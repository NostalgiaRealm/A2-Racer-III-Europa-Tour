// The race's 2D overlay: IDirectDrawSurface2::Blt calls with the back buffer as destination,
// made after the 3D scene and before Flip (gfx_main.cpp, text.cpp, Gfx_dasb.cpp; about 90 a frame
// on M25 South, 110 in Dortmund). On the original they write into the 640x480 back buffer; here
// each is a textured quad drawn over the 3D view in the same mode pixels, so the overlay keeps
// its pixels at any resolution. Sources are 16-bit (RGB 565) system-memory surfaces; with
// DDBLT_KEYSRC (0x8000) their colour key is transparent.
import * as THREE from 'three';

const MAX_QUADS = 1024;

/**
 * The HUD group of a part of the 640x480 overlay, from where the game draws it (both tours, probed
 * on M25 South and Dortmund): -1 for the top group (the statistics at the top right, the CHECKPOINT
 * counter at the top), 1 for the bottom group (the Speedometer group, the map at the bottom left),
 * 0 for the rest, which stays with the 3D view (game text, signs, the requestor, the start lights,
 * FINISHED). The right-hand column starts at x 474 in every state of the dashboard, the text in the
 * middle ends by x 464.
 */
export function hudGroup(l, t, r, b) {
  if (b <= 240 && (t < 60 || l >= COLUMN_LEFT)) return -1;
  if (t >= 320 && (l >= COLUMN_LEFT || r <= 200)) return 1;
  return 0;
}

const COLUMN_LEFT = 470;

/** How far a part moves, in mode pixels: up or down by its group, the column right, the map left. */
export function hudMove(l, t, r, b, shift, out) {
  const g = hudGroup(l, t, r, b);
  out.dy = g < 0 ? shift.top : g > 0 ? shift.bottom : 0;
  out.dx = !g ? 0 : l >= COLUMN_LEFT ? (g < 0 ? shift.rightTop : shift.rightBottom) : g > 0 ? shift.left : 0;
  return out;
}

export const NO_SHIFT = { top: 0, bottom: 0, left: 0, rightTop: 0, rightBottom: 0 };

export class Overlay2D {
  constructor() {
    this.scene = new THREE.Scene();
    this.scene.matrixWorldAutoUpdate = false;
    this.camera = new THREE.Camera();
    this.textures = new Map();   // surface -> { texture, generation, key }
    this.meshes = [];
    this.move = { dx: 0, dy: 0 };
    this.screenMap = new THREE.Matrix4();
    this.positions = new Float32Array(MAX_QUADS * 4 * 2);
    this.uvs = new Float32Array(MAX_QUADS * 4 * 2);
    const index = new Uint32Array(MAX_QUADS * 6);
    for (let q = 0; q < MAX_QUADS; q++) index.set([q * 4, q * 4 + 1, q * 4 + 2, q * 4, q * 4 + 2, q * 4 + 3], q * 6);
    this.index = new THREE.BufferAttribute(index, 1);
    // One attribute pair for every mesh: each mesh draws its own range of the same quads. Separate
    // BufferAttributes over these arrays would each get their own GL buffer, and those of meshes
    // after the first kept the quads of their first upload (Tour 2's HUD drawn at Tour 1's places).
    this.positionAttr = new THREE.BufferAttribute(this.positions, 2);
    this.uvAttr = new THREE.BufferAttribute(this.uvs, 2);
  }

  /** The surface as RGBA, converted again only when the game wrote to it or changed its key. */
  textureOf(surface, u16) {
    let e = this.textures.get(surface);
    if (!e) {
      e = { texture: null, generation: -1, key: null };
      this.textures.set(surface, e);
    }
    const key = surface.colorKey === -1 ? -1 : surface.colorKey & 0xffff;
    if (e.generation === surface.generation && e.key === key && e.texture) return e.texture;
    const { width: w, height: h } = surface;
    if (!e.texture || e.texture.image.width !== w || e.texture.image.height !== h) {
      if (e.texture) e.texture.dispose();
      e.texture = new THREE.DataTexture(new Uint8Array(w * h * 4), w, h, THREE.RGBAFormat);
      e.texture.magFilter = THREE.NearestFilter;
      // Below the mode's size (a view under 480 device pixels high) nearest sampling dropped whole
      // texel rows and columns, and thin strokes of the counters came and went as they moved.
      e.texture.minFilter = THREE.LinearFilter;
      e.texture.generateMipmaps = false;
      e.texture.flipY = false;
      e.texture.colorSpace = THREE.LinearSRGBColorSpace;
    }
    const out = e.texture.image.data;
    const ptr = surface.memory();
    const is565 = surface.format.g === 0x07e0;
    for (let y = 0; y < h; y++) {
      let s = (ptr + y * surface.pitch) >> 1;
      let d = y * w * 4;
      for (let x = 0; x < w; x++, s++, d += 4) {
        const c = u16[s];
        if (is565) {
          out[d] = (((c >> 11) & 31) * 527 + 23) >> 6;
          out[d + 1] = (((c >> 5) & 63) * 259 + 33) >> 6;
        } else {
          out[d] = (((c >> 10) & 31) * 527 + 23) >> 6;
          out[d + 1] = (((c >> 5) & 31) * 527 + 23) >> 6;
        }
        out[d + 2] = ((c & 31) * 527 + 23) >> 6;
        out[d + 3] = c === key ? 0 : 255;
      }
    }
    e.texture.needsUpdate = true;
    e.generation = surface.generation;
    e.key = key;
    return e.texture;
  }

  material(texture) {
    return new THREE.RawShaderMaterial({
      glslVersion: THREE.GLSL3,
      uniforms: { map: { value: texture }, uScreenMap: { value: this.screenMap }, uKeyed: { value: 1 } },
      vertexShader: `precision highp float;
        uniform mat4 uScreenMap; in vec2 position; in vec2 uv; out vec2 vUV;
        void main() { vUV = uv; gl_Position = uScreenMap * vec4(position, 0.0, 1.0); }`,
      fragmentShader: `precision highp float;
        uniform sampler2D map; uniform float uKeyed; in vec2 vUV; out vec4 c;
        void main() { vec4 t = texture(map, vUV); if (uKeyed > 0.5 && t.a < 0.5) discard; c = vec4(t.rgb, 1.0); }`,
      depthTest: false,
      depthWrite: false,
      transparent: false,
      // Screen y runs down, so the quads wind clockwise.
      side: THREE.DoubleSide,
    });
  }

  /**
   * blits: [{ src, dr, sr, keyed }] in call order. Runs of one source share a draw; order is
   * kept, so a later blit covers an earlier one as it did in the back buffer.
   */
  draw(three, blits, u16, screenMap, shift = NO_SHIFT) {
    if (!blits || !blits.length) return;
    this.screenMap.copy(screenMap);
    let used = 0;
    let q = 0;
    const flush = (src, keyed, first, count) => {
      if (!count) return;
      let mesh = this.meshes[used];
      if (!mesh) {
        const g = new THREE.BufferGeometry();
        g.setAttribute('position', this.positionAttr);
        g.setAttribute('uv', this.uvAttr);
        g.setIndex(this.index);
        g.boundingSphere = new THREE.Sphere(new THREE.Vector3(), Infinity);
        mesh = new THREE.Mesh(g, this.material(null));
        mesh.frustumCulled = false;
        mesh.matrixAutoUpdate = false;
        this.meshes[used] = mesh;
        this.scene.add(mesh);
      }
      mesh.visible = true;
      mesh.material.uniforms.map.value = this.textureOf(src, u16);
      mesh.material.uniforms.uKeyed.value = keyed ? 1 : 0;
      mesh.geometry.setDrawRange(first * 6, count * 6);
      mesh.renderOrder = used;
      used++;
    };
    let runSrc = null;
    let runKeyed = false;
    let runFirst = 0;
    for (const b of blits) {
      if (q >= MAX_QUADS) break;
      if (b.src !== runSrc || b.keyed !== runKeyed) {
        flush(runSrc, runKeyed, runFirst, q - runFirst);
        runSrc = b.src;
        runKeyed = b.keyed;
        runFirst = q;
      }
      const { dr, sr, src } = b;
      const p = this.positions;
      const u = this.uvs;
      const o = q * 8;
      // The groups stand at the screen's edges (D3DRenderer.setHudAnchors).
      const { dx, dy } = hudMove(dr.l, dr.t, dr.r, dr.b, shift, this.move);
      const t = dr.t + dy;
      const bt = dr.b + dy;
      const l = dr.l + dx;
      const r = dr.r + dx;
      p[o] = l; p[o + 1] = t; p[o + 2] = r; p[o + 3] = t;
      p[o + 4] = r; p[o + 5] = bt; p[o + 6] = l; p[o + 7] = bt;
      const w = src.width;
      const h = src.height;
      u[o] = sr.l / w; u[o + 1] = sr.t / h; u[o + 2] = sr.r / w; u[o + 3] = sr.t / h;
      u[o + 4] = sr.r / w; u[o + 5] = sr.b / h; u[o + 6] = sr.l / w; u[o + 7] = sr.b / h;
      q++;
    }
    flush(runSrc, runKeyed, runFirst, q - runFirst);
    for (let k = used; k < this.meshes.length; k++) this.meshes[k].visible = false;
    this.positionAttr.needsUpdate = true;
    this.uvAttr.needsUpdate = true;
    three.render(this.scene, this.camera);
  }

  dispose() {
    for (const e of this.textures.values()) if (e.texture) e.texture.dispose();
    this.textures.clear();
  }
}
