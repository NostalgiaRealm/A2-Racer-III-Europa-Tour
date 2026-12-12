var tu=Object.defineProperty;var h=(s,t)=>tu(s,"name",{value:t,configurable:!0});var rn=(s,t,e)=>()=>{if(e)throw e[0];try{return s&&(t=s(s=0)),t}catch(i){throw e=[i],i}};var Rr=(s,t)=>{for(var e in t)tu(s,e,{get:t[e],enumerable:!0})};function ri(s){let t=s.replace(/\\/g,"/").toLowerCase();return t=t.replace(/^[a-z]:\//,"").replace(/^\.\//,"").replace(/^\/+/,""),t=t.replace(/\/\.\//g,"/"),t.startsWith("tour/")&&(t=t.slice(5)),t.startsWith("data/")?t=t.slice(5):(t==="data"||t==="tour")&&(t=""),t}function Sf(s){let t="";for(let i=0;i<s.length;i+=8192)t+=String.fromCharCode.apply(null,s.subarray(i,i+8192));return t}function gl(s){let t=new Uint8Array(s.length);for(let e=0;e<s.length;e++)t[e]=s.charCodeAt(e)&255;return t}function Mf(s){let t=s.indexOf(";");return(t<0?s:s.slice(0,t)).trim()}var Pr,ml,Ir=rn(()=>{h(ri,"normalizePath");Pr=class{static{h(this,"Vfs")}constructor(){this.files=new Map,this.ini=new Map,this.onWrite=null,this.onRead=null,this.onMissing=null}add(t,e){let i=ri(t);this.files.set(i,{name:t,data:e,size:e.length}),this.ini.delete(i)}addLazy(t,e,i){let n=ri(t);this.files.has(n)||this.files.set(n,{name:t,data:null,size:e,loader:i})}exists(t){return this.files.has(ri(t))}isDirectory(t){let e=ri(t).replace(/\/$/,"");if(e==="")return!0;let i=e+"/";for(let n of this.files.keys())if(n.startsWith(i))return!0;return!1}stat(t){return this.files.get(ri(t))||null}read(t){let e=ri(t),i=this.files.get(e);if(this.onRead&&this.onRead(e),!i){if(this.onMissing){let n=this.onMissing(e);if(n)return this.add(t,n),n}return null}return!i.data&&i.loader&&(i.data=i.loader()),i.data}write(t,e){this.add(t,e),this.onWrite&&this.onWrite(ri(t),e)}remove(t){let e=ri(t);this.files.delete(e),this.ini.delete(e),this.onRemove&&this.onRemove(e)}list(){return[...this.files.keys()]}parsedIni(t){let e=ri(t),i=this.ini.get(e);if(i)return i;let n=this.read(t);return i=new ml(n?Sf(n):""),this.ini.set(e,i),i}iniGet(t,e,i){return this.parsedIni(t).get(e,i)}iniSet(t,e,i,n){let r=this.parsedIni(t);r.set(e,i,n);let a=ri(t),o=gl(r.serialize()),l=this.files.get(a);l?(l.data=o,l.size=o.length):this.files.set(a,{name:t,data:o,size:o.length}),this.onWrite&&this.onWrite(a,o)}};h(Sf,"latin1");h(gl,"encodeLatin1");h(Mf,"win9xValue");ml=class{static{h(this,"IniFile")}constructor(t){this.lines=t.split(/\r?\n/),this.index=new Map;let e=null;this.lines.forEach((i,n)=>{let r=i.trim();if(!r)return;if(r[0]==="["){let u=r.indexOf("]");u>0&&(e=r.slice(1,u).trim().toLowerCase(),this.index.has(e)||this.index.set(e,{line:n,name:r.slice(1,u).trim(),keys:new Map}));return}if(r[0]===";"||e===null)return;let a=r.indexOf("=");if(a<0)return;let o=r.slice(0,a).trim(),l=this.index.get(e),c=o.toLowerCase();l.keys.has(c)||l.keys.set(c,{line:n,name:o,value:Mf(r.slice(a+1))})})}get(t,e){let i=this.index.get(t.toLowerCase());if(!i)return null;let n=i.keys.get(e.toLowerCase());return n?n.value:null}sections(){return[...this.index.values()].map(t=>t.name)}keys(t){let e=this.index.get(t.toLowerCase());return e?[...e.keys.values()].map(i=>i.name):[]}set(t,e,i){let n=t.toLowerCase(),r=this.index.get(n);if(!r){if(i===null)return;this.lines.length&&this.lines[this.lines.length-1]===""&&this.lines.pop(),this.lines.push("["+t+"]"),r={line:this.lines.length-1,name:t,keys:new Map},this.index.set(n,r),this.lines.push("")}if(e===null)return;let a=e.toLowerCase(),o=r.keys.get(a);if(i===null){o&&(this.lines[o.line]=";"+this.lines[o.line],r.keys.delete(a));return}if(o){o.value=i,this.lines[o.line]=o.name+"="+i;return}let l=r.line;for(let c of r.keys.values())l=Math.max(l,c.line);l+=1,this.lines.splice(l,0,e+"="+i);for(let c of this.index.values()){c.line>=l&&c!==r&&(c.line+=1);for(let u of c.keys.values())u.line>=l&&(u.line+=1)}r.keys.set(a,{line:l,name:e,value:i})}serialize(){return this.lines.join(`\r
`)}}});function ye(s,t=0){if(s==null)return t;if(typeof s=="object"&&s.ident)return Pv[s.ident]??t;if(typeof s=="string"){let e=/^\s*(0x|\$)/i.test(s)?parseInt(s.replace(/^\s*(0x|\$)/i,""),16):parseInt(s,10);return Number.isNaN(e)?t:e}return typeof s=="number"?s:t}function Qi(s,t=0){let e=ye(s,t);return`rgb(${e&255},${e>>8&255},${e>>16&255})`}function zi(s){return new TextDecoder("windows-1252").decode(s)}function Iv(){return Wc||(Wc=document.createElement("canvas").getContext("2d")),Wc}function Lv(s){if(!s)return null;let t=Kd.get(s);if(t)return t;t=document.createElement("canvas"),t.width=s.naturalWidth,t.height=s.naturalHeight;let e=t.getContext("2d",{willReadFrequently:!0});e.drawImage(s,0,0);let i=e.getImageData(0,0,t.width,t.height),n=i.data,r=(t.height-1)*t.width*4,[a,o,l]=[n[r],n[r+1],n[r+2]];for(let c=0;c<n.length;c+=4)n[c]===a&&n[c+1]===o&&n[c+2]===l&&(n[c+3]=0);return e.putImageData(i,0,0),Kd.set(s,t),t}function Fv(s){let t=document.createElement("canvas");t.width=s.naturalWidth,t.height=s.naturalHeight;let e=t.getContext("2d",{willReadFrequently:!0});e.drawImage(s,0,0);let i=e.getImageData(0,0,t.width,t.height).data,n={w:t.width,h:t.height,inside:new Uint8Array(t.width*t.height)};for(let r=0;r<n.inside.length;r++)n.inside[r]=i[r*4]|i[r*4+1]|i[r*4+2]?1:0;return n}function Jo(s,t,e,i,n=0,r=0){let a=String(e??"");if(!a)return;s.font=t.css(),s.fillStyle=t.cssColor,s.textBaseline="alphabetic";let o=s.measureText(a),l=o.fontBoundingBoxAscent??t.px*.8,c=o.fontBoundingBoxDescent??t.px*.2,u=l+c,f=i.x;n===1?f=i.x+Math.floor((i.w-o.width)/2):n===2&&(f=i.x+i.w-o.width);let d=i.y;r===1?d=i.y+Math.floor((i.h-u)/2):r===2&&(d=i.y+i.h-u),s.fillText(a,f,d+l)}function Mr(s,t,e){let i=[];for(let n of String(t).split(/\r?\n/)){let r=n.split(" "),a="";for(let o of r){let l=a?a+" "+o:o;a&&s.measureText(l).width>e?(i.push(a),a=o):a=l}i.push(a)}return i}function jd(s){return Zd[s]?Zd[s]:Uv.has(s)?null:"TGameMenuScreen"}function Ov(s,t){let e=[];for(let o=t;o;o=jd(o)){let l=s[o.toUpperCase()];l&&e.unshift(l)}let i={class:t,name:t.slice(1),props:{},children:[]},n=new Map,r=h((o,l,c)=>{let u=$d.has(l.class),f=o.children.filter(_=>$d.has(_.class)===u),d=f[Math.max(0,Math.min(c,f.length-1))];if(!d||d===l)return;let x=o.children.indexOf(l);o.children.splice(x,1);let p=o.children.indexOf(d);o.children.splice(f.indexOf(l)<f.indexOf(d)?p+1:p,0,l)},"reorder"),a=h((o,l)=>{for(let c of l){let u=n.get(c.name);u?(Object.assign(u.props,c.props),c.children&&a(u,c.children)):(u={class:c.class,name:c.name,props:{...c.props},children:[],parent:o===i?null:o.name},n.set(c.name,u),o.children.push(u),c.children&&a(u,c.children)),c.childPos!=null&&r(o,u,c.childPos)}},"merge");for(let o of e)Object.assign(i.props,o.props),a(i,o.children||[]);return i}var Pv,ui,Yo,Wc,Kd,ii,Zo,Rs,di,Ps,Xc,Ko,Jd,ze,qc,tn,bi,$o,Yc,Is,zn,Dv,$d,Nv,Zd,Uv,Tn,kv,Ls=rn(()=>{Pv={clBlack:0,clMaroon:128,clGreen:32768,clOlive:32896,clNavy:8388608,clPurple:8388736,clTeal:8421376,clGray:8421504,clSilver:12632256,clRed:255,clLime:65280,clYellow:65535,clBlue:16711680,clFuchsia:16711935,clAqua:16776960,clWhite:16777215,clWindowText:0,clWindow:16777215,clBtnFace:12632256,clBtnText:0,clInfoBk:14811135};h(ye,"colorValue");h(Qi,"cssColor");ui=class{static{h(this,"Ini")}constructor(t=""){this.sections=new Map,this.raw=t.split(/\r?\n/);let e=null;for(let i of this.raw){let n=i.replace(/^\s+/,"");if(!n||n[0]===";")continue;if(n[0]==="["){let o=n.indexOf("]"),l=n.slice(1,o<0?void 0:o).trim().toLowerCase();e=this.sections.get(l)||new Map,this.sections.set(l,e);continue}let r=n.indexOf("=");if(r<0||!e)continue;let a=n.slice(0,r).trim().toLowerCase();e.has(a)||e.set(a,n.slice(r+1).replace(/\s+$/,""))}}get(t,e,i=void 0){let n=this.sections.get(String(t).toLowerCase()),r=n&&n.get(String(e).toLowerCase());return r===void 0?i:r}int(t,e,i=0){let n=this.get(t,e);if(n===void 0)return i;let r=ye(n.trim(),NaN);return Number.isNaN(r)?i:r}section(t){return this.sections.get(String(t).toLowerCase())||new Map}rawSection(t){let e=`[${t}]`.toUpperCase(),i=this.raw.findIndex(r=>r.toUpperCase()===e);if(i<0)return[];let n=[];for(let r=i+1;r<this.raw.length&&!this.raw[r].startsWith("[");r++)n.push(this.raw[r]);return n}};h(zi,"decodeText");Yo=class{static{h(this,"MenuAssets")}constructor(t){this.base=`assets/tour${t}/menu/`,this.images=new Map,this.sounds=new Map,this.names=new Map}async load(){let[t,e,i]=await Promise.all(["forms.json","files.json","avi.json"].map(r=>fetch(this.base+r).then(a=>a.json())));this.forms=t,this.avi=i;for(let r of e){let a=typeof r=="string"?r:r.name;this.names.set(a.toLowerCase(),a)}let n=[];for(let r of this.forms.TDATA.children){if(r.class!=="TDaviEmbeddedFont"||!r.props.Data)continue;let a=new FontFace(r.props.FaceName,`url(${this.base}form/${r.props.Data.file})`);n.push(a.load().then(o=>document.fonts.add(o)).catch(()=>{}))}await Promise.all(n)}path(t){let e=t.toLowerCase(),i=this.names.get(e)||this.names.get(e.replace(/\.bmp$/,".png"))||t;return this.base+encodeURIComponent(i.replace(/\.bmp$/i,".png"))}async bytes(t){let e=await fetch(this.path(t));return e.ok?new Uint8Array(await e.arrayBuffer()):null}image(t){let e;t&&typeof t=="object"?e=`${this.base}form/${t.file}`:/^[0-9a-f]{16}\.png$/.test(t)?e=`${this.base}form/${t}`:e=this.path(/\.\w+$/.test(t)?t:t+".bmp");let i=this.images.get(e);return i||(i=new Promise(n=>{let r=new Image;r.onload=()=>n(r),r.onerror=()=>n(null),r.src=e}),this.images.set(e,i)),i}soundUrl(t){return t&&typeof t=="object"?`${this.base}form/${t.file}`:/^[0-9a-f]{16}\.wav$/.test(t)?`${this.base}form/${t}`:this.path(/\.\w+$/.test(t)?t:t+".wav")}sound(t,e){let i=this.soundUrl(e),n=this.sounds.get(i);return n||(n=fetch(i).then(r=>r.ok?r.arrayBuffer():null).then(r=>r?t.decodeAudioData(r):null).catch(()=>null),this.sounds.set(i,n)),n}async animation(t){let e=String(t).replace(/\.avi$/i,"").toLowerCase(),i=this.avi[e];if(!i)return null;let n=await this.image(i.file);return n?{...i,img:n}:null}},Wc=null;h(Iv,"measureContext");Kd=new WeakMap;h(Lv,"transparentImage");h(Fv,"regionOf");ii=class s{static{h(this,"Font")}constructor({face:t="MS Sans Serif",px:e=11,color:i=16777215,bold:n=!1,italic:r=!1}={}){Object.assign(this,{face:t,px:e,color:i,bold:n,italic:r})}clone(){return new s(this)}css(){let t=this.face==="MS Sans Serif"?'"Microsoft Sans Serif",Tahoma,Arial,sans-serif':"Arial,sans-serif";return`${this.italic?"italic ":""}${this.bold?"bold ":""}${this.px}px "${this.face}",${t}`}get cssColor(){return Qi(this.color)}static fromProps(t,e="Font",i={}){let n=t[`${e}.Height`],r=t[`${e}.Style`]&&t[`${e}.Style`].set||[];return new s({face:t[`${e}.Name`]||i.face||"MS Sans Serif",px:n?Math.abs(n):i.px??11,color:ye(t[`${e}.Color`],i.color??0),bold:r.includes("fsBold"),italic:r.includes("fsItalic")})}},Zo=h(s=>Number(s)===1?"HandelGotDLig":"Square721 Ex BT","menuFace"),Rs=h(s=>Math.round(Number(s)*96/72),"pointsToPx");h(Jo,"drawText");h(Mr,"wrapLines");di=class{static{h(this,"Component")}constructor(t,e){let i=e.props;this.form=t,this.name=e.name,this.cls=e.class,this.props=i,this.x=i.Left||0,this.y=i.Top||0,this.w=i.Width??0,this.h=i.Height??0,this.visible=i.Visible!==!1,this.enabled=i.Enabled!==!1,this.tabOrder=i.TabOrder??999,this.tabStop=i.TabStop!==!1,this.hint=i.Hint||"",this.tag=i.Tag||0,this.align=i.Align&&i.Align.ident}get windowed(){return!1}get canFocus(){return this.windowed&&this.visible&&this.enabled}contains(t,e){return t>=this.x&&e>=this.y&&t<this.x+this.w&&e<this.y+this.h}applyCaps(t){t.Hint!==void 0&&(this.hint=t.Hint),t.Left!==void 0&&(this.x=Number(t.Left)),t.Top!==void 0&&(this.y=Number(t.Top))}invalidate(){this.form.invalidate()}setVisible(t){this.visible=!!t,this.invalidate(),!t&&this.form.focus===this&&(this.form.focus=null)}setEnabled(t){this.enabled=!!t,this.invalidate()}draw(){}},Ps=class extends di{static{h(this,"DaviImage")}constructor(t,e){super(t,e);let i=e.props;this.autoSize=!!i.AutoSize,this.center=!!i.Center,this.stretch=!!i.Stretch,this.transparent=!!i.Transparent,this.picture=null,this.onDblClick=i.OnDblClick&&i.OnDblClick.ident,i["Picture.Data"]&&i["Picture.Data"].file&&t.pending.push(t.rt.assets.image(i["Picture.Data"]).then(n=>this.setPicture(n)))}setPicture(t){this.picture=t||null,t&&this.autoSize&&(this.w=t.naturalWidth||t.width,this.h=t.naturalHeight||t.height),this.invalidate()}async load(t){let e=this.loadToken=(this.loadToken||0)+1,i=t?await this.form.rt.assets.image(t):null;e===this.loadToken&&this.setPicture(i)}clear(){this.loadToken=(this.loadToken||0)+1,this.setPicture(null)}draw(t){let e=this.transparent?Lv(this.picture):this.picture;if(!e)return;let i=e.naturalWidth||e.width,n=e.naturalHeight||e.height,r=this.align==="alClient"?this.form.w:this.w,a=this.align==="alClient"?this.form.h:this.h,o=this.align==="alClient"?0:this.x,l=this.align==="alClient"?0:this.y;t.save(),t.beginPath(),t.rect(o,l,r,a),t.clip(),this.stretch?t.drawImage(e,o,l,r,a):this.center?t.drawImage(e,o+Math.floor((r-i)/2),l+Math.floor((a-n)/2)):t.drawImage(e,o,l),t.restore()}},Xc=class extends di{static{h(this,"DaviLabel")}constructor(t,e){super(t,e);let i=e.props;this.caption=i.Caption??"",this.font=ii.fromProps(i,"Font",t.fontDefault),this.alignment=i.Alignment&&i.Alignment.ident||"taLeftJustify",this.layout=i.Layout&&i.Layout.ident||"tlTop",this.wordWrap=!!i.WordWrap,this.autoSize=i.AutoSize!==!1,this.transparent=!!i.Transparent,this.color=i.Color!==void 0?ye(i.Color):null,this.adjustBounds()}adjustBounds(){if(!this.autoSize||this.wordWrap)return;let t=Iv();t.font=this.font.css();let e=String(this.caption).replace(/&(.)/g,"$1").split(/\r?\n/),i=Math.ceil(Math.max(0,...e.map(a=>t.measureText(a).width))),n=t.measureText("Hg"),r=Math.ceil((n.fontBoundingBoxAscent??this.font.px*.8)+(n.fontBoundingBoxDescent??this.font.px*.2));this.alignment==="taRightJustify"&&(this.x+=this.w-i),this.w=i,this.h=r*e.length}applyCaps(t){this.font.face=Zo(t.Font??1),this.adjustBounds(),this.caption=t.Caption??"<No Value>",this.adjustBounds(),t.Hint!==void 0&&(this.hint=t.Hint),this.font.px=Rs(t.FontSize??10),this.adjustBounds(),this.font.color=ye(t.FontColor,16777215),t.Left!==void 0&&(this.x=Number(t.Left)),t.Top!==void 0&&(this.y=Number(t.Top))}setCaption(t){this.caption=t==null?"":String(t),this.adjustBounds(),this.invalidate()}setAlignment(t){this.alignment=t,this.invalidate()}draw(t){if(this.color!==null&&!this.transparent&&this.cls==="TLabel"&&this.props.Color!==void 0&&(t.fillStyle=Qi(this.color),t.fillRect(this.x,this.y,this.w,this.h)),!this.caption)return;t.font=this.font.css(),t.fillStyle=this.font.cssColor,t.textBaseline="alphabetic";let e=t.measureText("Hg"),i=e.fontBoundingBoxAscent??this.font.px*.8,n=i+(e.fontBoundingBoxDescent??this.font.px*.2),r=this.caption.replace(/&(.)/g,"$1"),a=this.wordWrap?Mr(t,r,this.w):r.split(/\r?\n/),o=this.w,l=this.y,c=a.length*n;this.layout==="tlCenter"?l+=Math.floor((this.h-c)/2):this.layout==="tlBottom"&&(l+=this.h-c);for(let u of a){let f=this.x,d=t.measureText(u).width;this.alignment==="taCenter"?f+=Math.floor((o-d)/2):this.alignment==="taRightJustify"&&(f+=o-d),t.fillText(u,f,l+i),l+=n}}},Ko=class{static{h(this,"GraphicDef")}constructor(t,e){let i=e.props;this.name=e.name,this.w=i.Width??104,this.h=i.Height??24,this.states={},this.stateChange=i.OnButtonStateChange&&i.OnButtonStateChange.ident;let n=[];for(let r of["Up","Down","Focused","Hovered","Disabled"]){let a=i[r+".Data"];a&&n.push(t.assets.image(a).then(o=>{this.states[r]=o}))}i["RegionBmp.Data"]&&n.push(t.assets.image(i["RegionBmp.Data"]).then(r=>{r&&(this.region=Fv(r),this.w=this.region.w,this.h=this.region.h)})),this.ready=Promise.all(n)}hit(t,e){if(!this.region)return!0;let i=this.region,n=Math.floor(t),r=Math.floor(e);return n>=0&&r>=0&&n<i.w&&r<i.h&&i.inside[r*i.w+n]===1}},Jd=["Up","Down","Focused","Hovered","Disabled","Down"],ze=class s extends di{static{h(this,"DaviButton")}constructor(t,e){super(t,e);let i=e.props;this.caption=i.Caption??"",this.def=t.rt.graphicDef(i.Definition&&i.Definition.ident),this.def&&(this.w=this.def.w,this.h=this.def.h),this.font=ii.fromProps(i,"Font",t.fontDefault),this.disabledColor=ye(i.DisabledFontColor,12632256),this.isDefault=!!i.Default,this.isCancel=!!i.Cancel,this.modalResult=i.ModalResult||0,this.onClick=i.OnClick&&i.OnClick.ident,this.onDblClick=i.OnDblClick&&i.OnDblClick.ident,this.pressed=!1,this.hovered=!1,this.checked=!!i.Checked,this.isCheck=e.class==="TDaviGraphicCheckBox"||e.class==="TDaviGraphicRadioButton",this.isRadio=e.class==="TDaviGraphicRadioButton",this.lastState=-1}get windowed(){return!0}applyCaps(t){this.font.face=Zo(t.Font??1),this.caption=t.Caption??"<No Value>",this.font.px=Rs(t.FontSize??10),this.font.color=ye(t.FontColor,16777215),super.applyCaps(t),this.disabledColor=ye(t.DisabledFontColor,12632256)}contains(t,e){return super.contains(t,e)?!this.def||this.def.hit(t-this.x,e-this.y):!1}state(){return this.enabled?this.isCheck?this.checked?5:this.pressed?1:this.hovered?3:this.form.focus===this?2:0:this.pressed?1:this.hovered?3:this.form.focus===this||this.isDefault&&!(this.form.focus instanceof s)?2:0:4}noteState(){let t=this.state();return t!==this.lastState&&(t===1&&this.lastState!==-1&&this.def&&this.form.rt.buttonStateChange(this.def,t),this.lastState=t),t}setCaption(t){this.caption=t==null?"":String(t),this.invalidate()}setChecked(t){if(this.checked=!!t,t&&this.isRadio)for(let e of this.form.components)e!==this&&e.isRadio&&e.parent===this.parent&&(e.checked=!1);this.invalidate()}draw(t){let e=this.noteState(),i=this.def&&(this.def.states[Jd[e]]||this.def.states.Up);if(i&&t.drawImage(i,this.x,this.y),!this.caption)return;let n=this.font.clone();e===4&&!this.isCheck&&(n.color=this.disabledColor),Jo(t,n,this.caption.replace(/&(.)/g,"$1"),{x:this.x,y:this.y,w:i?i.naturalWidth:this.w,h:i?i.naturalHeight:this.h},1,1)}click(){if(!this.visible||!this.enabled)return;this.isRadio?this.setChecked(!0):this.isCheck&&this.setChecked(!this.checked);let t=this.onClick&&this.form[this.onClick];t&&t.call(this.form,this),this.modalResult&&this.form.close(this.modalResult)}},qc=class extends di{static{h(this,"StatusIndicator")}constructor(t,e){super(t,e);let i=e.props;this.min=i.Min??0,this.max=i.Max??100,this.position=i.Position??0,this.delta=i.Delta??0,this.back=ye(i.BackColor,0),this.color=ye(i.Color,32768),this.deltaColor=ye(i.DeltaColor,16711680)}set(t,e=this.delta){t===this.position&&e===this.delta||(this.position=t,this.delta=e,this.invalidate())}draw(t){let e=this.w,i=this.max-this.min,n=i>0?Math.trunc((this.position-this.min)*e/i):0,r=i>0?Math.trunc(e*this.delta/i):0,a=h((o,l,c)=>{t.fillStyle=Qi(o),t.fillRect(this.x+Math.min(l,c),this.y,Math.abs(c-l),this.h)},"fill");r<1?(a(this.color,0,n+r),a(this.deltaColor,n+r,n),a(this.back,n,e)):(a(this.color,0,n),a(this.deltaColor,n,n+r),a(this.back,n+r,e))}},tn=class extends di{static{h(this,"Grid")}constructor(t,e){super(t,e);let i=e.props;this.colCount=i.ColCount??5,this.rowCount=i.RowCount??5,this.rowHeight=i.RowHeight??24,this.row=i.Row??0,this.topRow=i.TopRow??0,this.colWidths=Array(this.colCount).fill(64),this.font=ii.fromProps(i,"Font",t.fontDefault),this.fontHighlight=this.font.clone(),this.fontHeader=this.font.clone(),this.borderColor=ye(i.BorderColor,12632256),this.lineColor=ye(i.GridLineColor,12632256),this.showBorder=i.ShowBorder!==!1,this.showLines=i.ShowGridLines!==!1,this.mouseTracking=!!i.MouseTracking,this.onDrawCell=i.OnDrawCell&&i.OnDrawCell.ident,this.onClick=i.OnClick&&i.OnClick.ident,this.onDblClick=i.OnDblClick&&i.OnDblClick.ident}applyCaps(t){let e=Zo(t.Font??1);this.font=new ii({face:e,px:Rs(t.FontSize??10),color:ye(t.FontColor,16777215)}),this.fontHighlight=new ii({face:e,px:Rs(t.HighlightSize??10),color:ye(t.HighlightColor,65535)}),this.fontHeader=new ii({face:e,px:Rs(t.HeaderSize??10),color:ye(t.HeaderColor,16777215)}),super.applyCaps(t);for(let i=0;i<Math.min(this.colCount,10);i++)this.colWidths[i]=Number(t["ColWidth"+i]??100)}visibleRows(){return Math.max(1,Math.floor(this.h/this.rowHeight))}cellRect(t,e){let i=this.x;for(let n=0;n<t;n++)i+=this.colWidths[n]??64;return{x:i,y:this.y+(e-this.topRow)*this.rowHeight,w:this.colWidths[t]??64,h:this.rowHeight}}setRowCount(t){this.rowCount=t,this.row>=t&&(this.row=Math.max(0,t-1)),this.invalidate()}setRow(t){t<0||t>=this.rowCount||(this.row=t,this.invalidate())}ensureVisible(){this.row<this.topRow?this.topRow=this.row:this.row>=this.topRow+this.visibleRows()&&(this.topRow=this.row-this.visibleRows()+1),this.invalidate()}setTopRow(t){this.topRow=Math.max(0,t),this.invalidate()}draw(t){this.showBorder&&(t.strokeStyle=Qi(this.borderColor),t.lineWidth=1,t.strokeRect(this.x+.5,this.y+.5,this.w-1,this.h-1));let e=this.onDrawCell&&this.form[this.onDrawCell],i=Math.min(this.rowCount,this.topRow+this.visibleRows());for(let n=this.topRow;n<i;n++)for(let r=0;r<this.colCount;r++){let a=this.cellRect(r,n);this.showLines&&(t.strokeStyle=Qi(this.lineColor),t.beginPath(),t.moveTo(a.x,a.y+a.h-.5),t.lineTo(a.x+a.w-.5,a.y+a.h-.5),t.lineTo(a.x+a.w-.5,a.y-1),t.stroke()),e&&e.call(this.form,this,t,a,n===this.row,r,n)}}text(t,e,i,n,r=0,a=0){Jo(t,e,i,n,r,a)}},bi=class extends di{static{h(this,"Slider")}constructor(t,e){super(t,e);let i=e.props;this.vertical=e.class==="TDaviGraphicScrollbar",this.min=i.Min??0,this.max=i.Max??100,this.position=i.Position??0,this.largeStep=i.LargeStep??5,this.marginH=i.MarginHorz??5,this.marginV=i.MarginVert??5,this.delayTime=i.DelayTime??250,this.repeatTime=i.RepeatTime??50,this.def=t.rt.graphicDef(i.Definition&&i.Definition.ident),this.back=null,i["BackImage.Data"]&&t.pending.push(t.rt.assets.image(i["BackImage.Data"]).then(n=>{this.back=n})),this.onChange=i.OnChange&&i.OnChange.ident,this.dragging=null,this.pressed=!1,this.hovered=!1,this.lastState=-1}get windowed(){return!0}needleSize(){return this.def?{w:this.def.w,h:this.def.h}:{w:14,h:16}}track(){let t=this.needleSize();return this.vertical?this.h-t.h-2*this.marginV:this.w-t.w-2*this.marginH}needle(){let t=this.needleSize(),e=this.max-this.min,i=e>0?Math.trunc(this.track()*(this.position-this.min)/e):0;return this.vertical?{x:this.x+this.marginH,y:this.y+this.marginV+i,w:t.w,h:t.h}:{x:this.x+this.marginH+i,y:this.y+this.marginV,w:t.w,h:t.h}}setPosition(t){this.position=Math.max(this.min,Math.min(this.max,Math.trunc(t))),this.invalidate();let e=this.onChange&&this.form[this.onChange];e&&e.call(this.form,this)}inNeedle(t,e){let i=this.needle();return t>=i.x&&e>=i.y&&t<i.x+i.w&&e<i.y+i.h}stepTowards(t,e){let i=this.needle(),n=this.vertical?e<i.y:t<i.x;this.setPosition(this.position+(n?-this.largeStep:this.largeStep))}dragTo(t,e){let i=this.dragging,n=this.max-this.min,r=Math.max(1,this.track()),a=(this.vertical?e-i.y:t-i.x)+i.off;a=Math.max(0,Math.min(r,a)),this.setPosition(this.min+Math.trunc(a*n/r))}key(t){let e=this.vertical?{33:-this.largeStep,34:this.largeStep,38:-1,40:1}:{33:this.largeStep,34:-this.largeStep,37:-1,40:-1,39:1,38:1};if(t===35)this.setPosition(this.vertical?this.max:this.min);else if(t===36)this.setPosition(this.vertical?this.min:this.max);else if(e[t]!==void 0)this.setPosition(this.position+e[t]);else return!1;return!0}draw(t){this.back&&t.drawImage(this.back,this.x,this.y);let e=this.needle(),i=0;this.enabled?this.dragging||this.pressed?i=1:this.hovered?i=3:this.form.focus===this&&(i=2):i=4;let n=this.def&&(this.def.states[Jd[i]]||this.def.states.Up);n&&t.drawImage(n,e.x,e.y)}},$o=class extends di{static{h(this,"Animate")}get windowed(){return!0}get canFocus(){return!1}constructor(t,e){super(t,e),this.anim=null,this.frame=0,this.active=!1,this.started=0}async open(t){let e=this.token=(this.token||0)+1,i=t?await this.form.rt.assets.animation(t):null;e===this.token&&(this.anim=i,this.frame=0,this.started=performance.now(),this.invalidate())}setActive(t){t&&!this.active&&(this.started=performance.now()),this.active=!!t,this.invalidate()}tick(t){if(!this.active||!this.anim||!this.visible)return!1;let e=Math.floor((t-this.started)/this.anim.frameMs)%this.anim.frames;return e===this.frame?!1:(this.frame=e,!0)}draw(t){let e=this.anim;if(!e)return;let i=this.x+Math.round((this.w-e.width)/2),n=this.y+Math.round((this.h-e.height)/2);t.save(),t.beginPath(),t.rect(this.x,this.y,this.w,this.h),t.clip(),t.drawImage(e.img,0,this.frame*e.height,e.width,e.height,i,n,e.width,e.height),t.restore()}},Yc=class extends di{static{h(this,"Shape")}draw(t){t.fillStyle=Qi(this.props["Brush.Color"],16777215),t.fillRect(this.x,this.y,this.w,this.h)}},Is=class extends di{static{h(this,"Memo")}get windowed(){return!0}constructor(t,e){super(t,e),this.text="",this.top=0,this.font=ii.fromProps(e.props,"Font",t.fontDefault),this.color=ye(e.props.Color,16777215),this.lineCount=0,this.pageLines=1}setText(t){this.text=t,this.top=0,this.invalidate()}scroll(t){this.top=Math.max(0,Math.min(Math.max(0,this.lineCount-this.pageLines),this.top+t)),this.invalidate()}draw(t){t.fillStyle=Qi(this.color),t.fillRect(this.x,this.y,this.w,this.h),t.font=this.font.css(),t.fillStyle=this.font.cssColor,t.textBaseline="top";let e=Math.round(this.font.px*1.25),i=Mr(t,this.text,this.w-20);this.lineCount=i.length,this.pageLines=Math.max(1,Math.floor(this.h/e)),t.save(),t.beginPath(),t.rect(this.x,this.y,this.w,this.h),t.clip();for(let n=this.top,r=this.y+1;n<i.length&&r<this.y+this.h;n++,r+=e)t.fillText(i[n],this.x+2,r);t.restore()}},zn=class extends di{static{h(this,"Edit")}constructor(t,e){super(t,e),this.text=e.props.Text??"",this.maxLength=e.props.MaxLength||0,this.onChange=e.props.OnChange&&e.props.OnChange.ident,this.font=ii.fromProps(e.props,"Font",t.fontDefault),this.color=ye(e.props.Color,16777215)}get windowed(){return!0}applyCaps(t){this.font.face=Zo(t.Font??1),this.font.px=Rs(t.FontSize??10),this.font.color=ye(t.FontColor,0),super.applyCaps(t)}setText(t){this.text=String(t??""),this.form.rt.syncEdit(!0);let e=this.onChange&&this.form[this.onChange];e&&e.call(this.form,this)}draw(t){t.fillStyle=Qi(this.color),t.fillRect(this.x,this.y,this.w,this.h)}},Dv={TImage:Ps,TLabel:Xc,TDaviGraphicButton:ze,TDaviGraphicCheckBox:ze,TDaviGraphicRadioButton:ze,TDaviStatusIndicator:qc,TDaviGraphicGrid:tn,TDaviGraphicSlider:bi,TDaviGraphicScrollbar:bi,TAnimate:$o,TShape:Yc,TMemo:Is,TEdit:zn},$d=new Set(["TDaviGraphicButton","TDaviGraphicCheckBox","TDaviGraphicRadioButton","TDaviGraphicSlider","TDaviGraphicScrollbar","TAnimate","TMemo","TEdit","TMediaPlayer"]),Nv=new Set(["TLabel","TDaviGraphicButton","TDaviGraphicCheckBox","TDaviGraphicRadioButton","TEdit","TImage","TDaviStatusIndicator","TDaviGraphicGrid"]),Zd={TfrmMenuDialog:"TCaptionForm",TSingletonForm:"TCaptionForm",TGameMenuScreen:"TSingletonForm",TfrmPlayerName:"TCaptionForm",TfrmOptionsMenuSide:"TfrmOptionsMenuBase",TfrmOptionsMenuFlow:"TfrmOptionsMenuBase",TfrmHallOfFameSide:"TfrmHallOfFameBase",TfrmHallOfFameFlow:"TfrmHallOfFameBase",TfrmLeagueResults1Flow:"TfrmLeagueResults1Base",TfrmLeagueResults1Side:"TfrmLeagueResults1Base",TfrmLeagueResults2Flow:"TfrmLeagueResults2Base",TfrmLeagueResults2Side:"TfrmLeagueResults2Base"},Uv=new Set(["TCaptionForm","TForm","TfrmMain"]);h(jd,"parentClass");h(Ov,"mergedTree");Tn=class{static{h(this,"DaviForm")}static className=null;constructor(t){this.rt=t,this.className=this.constructor.className||this.constructor.name,this.components=[],this.byName={},this.pending=[],this.focus=null,this.modalResult=0,this.visible=!1,this.timers=[],this.previous=null;let e=Ov(t.assets.forms,this.className);this.props=e.props,this.fontDefault={face:e.props["Font.Name"]||"MS Sans Serif",px:Math.abs(e.props["Font.Height"]||11),color:ye(e.props["Font.Color"],0)},this.w=e.props.ClientWidth||640,this.h=e.props.ClientHeight||480,this.isScreen&&(this.w=640,this.h=480),this.color=ye(e.props.Color,0),this.keyPreview=!!e.props.KeyPreview,this.oldCreateOrder=e.props.OldCreateOrder!==!1,this.build(e.children,null)}get isScreen(){for(let t=this.className;t;t=jd(t))if(t==="TGameMenuScreen")return!0;return!1}build(t,e){for(let i of t){let n=Dv[i.class],r;n?(r=new n(this,i),this.components.push(r)):r={name:i.name,cls:i.class,props:i.props,visible:!1},r.parent=e,this.byName[i.name]=r,i.name in this||(this[i.name]=r),i.children&&i.children.length&&this.build(i.children,i.name)}}applyCaps(){let t=this.rt.caps,e=h(r=>kv[r.toLowerCase()]||r.replace(/^colwidth(\d)$/i,"ColWidth$1"),"fix"),i={};for(let[r,a]of t.section("DEFAULT"))i[e(r)]=a;let n=new Map;for(let[r,a]of t.section(this.className)){let o=r.indexOf(".");if(o<0)continue;let l=r.slice(0,o);n.has(l)||n.set(l,{}),n.get(l)[e(r.slice(o+1))]=a}for(let r of this.components)Nv.has(r.cls)&&r.applyCaps({...i,...n.get(r.name.toLowerCase())||{}})}async create(){await Promise.all(this.pending),this.oldCreateOrder&&this.FormCreate&&await this.FormCreate(),this.applyCaps(),!this.oldCreateOrder&&this.FormCreate&&await this.FormCreate(),await Promise.all(this.pending)}invalidate(){this.rt.dirty=!0}async gotoScreen(t){let e=await this.rt.singleton(t);return e.previous=this,await this.rt.showScreen(e),e}async goBack(){this.previous&&await this.rt.showScreen(this.previous)}async btnHelpClick(){(await this.gotoScreen(this.rt.classes.TfrmHelp)).selectByClass(this.helpTopic||this.className)}btnContextHelpClick(){this.rt.startContextHelp()}focusables(t=!0){return this.components.filter(e=>e.canFocus&&(!t||e.tabStop)).sort((e,i)=>e.tabOrder-i.tabOrder)}setFocus(t){t&&!t.canFocus||(this.focus=t,this.invalidate())}moveFocus(t,e=!0){let i=this.focusables(e);if(!i.length)return;let n=i.indexOf(this.focus),r=n<0?t>0?-1:i.length:n;this.setFocus(i[(r+t+i.length)%i.length])}defaultFocus(){this.focus&&this.focus.canFocus||(this.focus=this.focusables()[0]||null)}setTimer(t,e,i=!1){let n=i?setInterval(e,t):setTimeout(e,t);return this.timers.push(n),n}clearTimers(){for(let t of this.timers)clearTimeout(t),clearInterval(t);this.timers.length=0}close(t=2){this.modalResult=t,this.rt.closeModal(this)}draw(t){t.fillStyle=Qi(this.color),t.fillRect(0,0,this.w,this.h);let e=h(i=>i.visible&&(!i.parent||this.byName[i.parent]?.visible!==!1),"shown");for(let i of this.components)!i.windowed&&e(i)&&i.draw(t);for(let i of this.components)i.windowed&&e(i)&&i.draw(t)}tick(t){let e=!1;for(let i of this.components)i instanceof $o&&i.tick(t)&&(e=!0);e&&this.invalidate()}},kv={caption:"Caption",font:"Font",fontsize:"FontSize",fontcolor:"FontColor",left:"Left",top:"Top",hint:"Hint",disabledfontcolor:"DisabledFontColor",highlightsize:"HighlightSize",highlightcolor:"HighlightColor",headersize:"HeaderSize",headercolor:"HeaderColor"}});function Qd(s){let t={Backspace:8,Tab:9,Enter:13,Shift:16,Control:17,Alt:18,Pause:19,CapsLock:20,Escape:27," ":32,PageUp:33,PageDown:34,End:35,Home:36,ArrowLeft:37,ArrowUp:38,ArrowRight:39,ArrowDown:40,Insert:45,Delete:46,ContextMenu:93,NumLock:144,ScrollLock:145};if(s.code&&/^Numpad\d$/.test(s.code))return 96+Number(s.code.slice(6));let e={NumpadMultiply:106,NumpadAdd:107,NumpadSubtract:109,NumpadDecimal:110,NumpadDivide:111,NumpadEnter:13};return e[s.code]?e[s.code]:t[s.key]!==void 0?t[s.key]:/^F\d{1,2}$/.test(s.key)?111+Number(s.key.slice(1)):s.code&&/^Key[A-Z]$/.test(s.code)?s.code.charCodeAt(3):s.code&&/^Digit\d$/.test(s.code)?48+Number(s.code.slice(5)):{Semicolon:186,Equal:187,Comma:188,Minus:189,Period:190,Slash:191,Backquote:192,BracketLeft:219,Backslash:220,BracketRight:221,Quote:222}[s.code]||0}function tf(s){return 10**(-Math.min(4e3,Math.max(100,Math.round(100*40**((100-s)/100))))/2e3)}var Bv,jo,ef=rn(()=>{Ls();h(Qd,"vkOf");h(tf,"volumeGain");Bv=h(s=>s instanceof ze||s instanceof bi||s instanceof tn||s instanceof zn||s instanceof Is||s instanceof Ps&&s.onDblClick,"isInteractive"),jo=class{static{h(this,"MenuRuntime")}constructor(t,e){this.app=t,this.assets=e,this.canvas=t.canvasMenu,this.g=this.canvas.getContext("2d"),this.instances=new Map,this.screen=null,this.modals=[],this.defs=new Map,this.waves={},this.dirty=!0,this.scale=1,this.offX=0,this.offY=0,this.press=null,this.hover=null,this.edit=null,this.listeners=[],this.music=null,this.hint=null,this.contextHelp=!1,this.overlay=null,this.classes={}}async load(){this.caps=new ui(zi(await this.assets.bytes("MenuCaps.ini")));for(let t of this.assets.forms.TDATA.children)t.class==="TDaviGraphicDef"&&this.defs.set("Data."+t.name,new Ko(this,t)),t.class==="TDaviWave"&&t.props.WavFileData&&(this.waves[t.name]=t.props.WavFileData);await Promise.all(Array.from(this.defs.values(),t=>t.ready)),this.bind()}graphicDef(t){return t&&this.defs.get(t)||null}get top(){return this.modals[this.modals.length-1]||this.screen}async singleton(t){let e=this.instances.get(t);return e||(e=new t(this),this.instances.set(t,e),await e.create(),e.created=!0),e}async showScreen(t){this.screen&&this.screen!==t&&this.hideScreen(this.screen),this.screen=t,t.visible=!0,this.resetPointer(),t.focus=null,t.FormShow&&await t.FormShow(),t.defaultFocus(),this.syncEdit(!0),this.dirty=!0,t.afterShow&&await t.afterShow()}hideScreen(t){t.visible=!1;for(let e of t.components)e.setActive&&e.setActive(!1);this.screen===t&&(this.screen=null)}async showModal(t,e){let i=typeof t=="function"?new t(this):t;i.created||(await i.create(),i.created=!0),e&&await e(i);let n=new Promise(a=>{i.resolveModal=a});i.modalResult=0,i.visible=!0,this.modals.push(i),this.resetPointer(),i.focus=null,i.FormShow&&await i.FormShow(),i.defaultFocus(),this.syncEdit(!0),this.dirty=!0;let r=await n;return i.FormClose&&i.FormClose(),r}closeModal(t){let e=this.modals.indexOf(t);e<0||(this.modals.splice(e,1),t.visible=!1,this.resetPointer(),this.syncEdit(!0),this.dirty=!0,t.resolveModal&&t.resolveModal(t.modalResult))}dialog(t,e,i=!0){return this.showModal(this.classes.TfrmMenuDialog,n=>n.setup(t,e,i))}resetPointer(){this.press&&this.press.target&&(this.press.target.pressed=!1,this.press.target.dragging=null),this.press=null,this.hover&&(this.hover.hovered=!1),this.hover=null,this.stopRepeat()}relayout(){let t=window.devicePixelRatio||1,e=window.innerWidth,i=window.innerHeight;this.canvas.width=Math.round(e*t),this.canvas.height=Math.round(i*t),this.canvas.style.width=e+"px",this.canvas.style.height=i+"px",this.scale=Math.min(e/640,i/480),this.offX=(e-640*this.scale)/2,this.offY=(i-480*this.scale)/2,this.dpr=t,this.syncEdit(!1),this.dirty=!0}origin(t){return t.dragX!==void 0?{x:t.dragX,y:t.dragY}:{x:Math.round((640-t.w)/2),y:Math.round((480-t.h)/2)}}frame(t=performance.now()){this.screen&&this.screen.tick(t);for(let n of this.modals)n.tick(t);if(this.overlay&&this.overlay.tick&&this.overlay.tick(t),!this.dirty)return;this.dirty=!1;let e=this.g;e.setTransform(1,0,0,1,0,0),e.fillStyle="#000",e.fillRect(0,0,this.canvas.width,this.canvas.height);let i=this.scale*this.dpr;e.imageSmoothingEnabled=!0,e.imageSmoothingQuality="high";for(let n of[this.screen,...this.modals]){if(!n)continue;let r=this.origin(n);e.setTransform(i,0,0,i,(this.offX+r.x*this.scale)*this.dpr,(this.offY+r.y*this.scale)*this.dpr),e.save(),e.beginPath(),e.rect(0,0,n.w,n.h),e.clip(),n.draw(e),e.restore()}e.setTransform(i,0,0,i,this.offX*this.dpr,this.offY*this.dpr),this.overlay&&this.overlay.draw&&this.overlay.draw(e),this.hint&&this.drawHint(e)}drawHint(t){let e=this.hint;t.fillStyle="#ffffe1",t.fillRect(e.x,e.y,e.w,e.h),t.strokeStyle="#000",t.lineWidth=1,t.strokeRect(e.x+.5,e.y+.5,e.w-1,e.h-1),t.font=new ii({px:11}).css(),t.fillStyle="#000",t.textBaseline="top";let i=e.y+4;for(let n of Mr(t,e.text,e.w-8))t.fillText(n,e.x+4,i),i+=13}toForm(t,e=this.top){let i=this.canvas.getBoundingClientRect(),n=(t.clientX-i.left-this.offX)/this.scale,r=(t.clientY-i.top-this.offY)/this.scale,a=e?this.origin(e):{x:0,y:0};return{f:e,x:n-a.x,y:r-a.y,sx:n,sy:r}}hit(t,e,i,n=!1){let r=[...t.components.filter(a=>!a.windowed),...t.components.filter(a=>a.windowed)];for(let a=r.length-1;a>=0;a--){let o=r[a];if(!(!n&&(!o.visible||!o.enabled||!Bv(o)||o.parent&&t.byName[o.parent]&&t.byName[o.parent].visible===!1))&&o.contains(e,i))return o}return null}bind(){let t=h((i,n,r,a)=>{i.addEventListener(n,r,a),this.listeners.push(()=>i.removeEventListener(n,r,a))},"on"),e=this.canvas;t(e,"pointerdown",i=>this.pointerDown(i)),t(e,"pointermove",i=>this.pointerMove(i)),t(e,"pointerup",i=>this.pointerUp(i,!1)),t(e,"pointercancel",i=>this.pointerUp(i,!0)),t(e,"dblclick",i=>this.doubleClick(i)),t(e,"wheel",i=>this.wheel(i),{passive:!0}),t(e,"pointerleave",()=>{this.hover&&(this.hover.hovered=!1,this.hover=null,this.dirty=!0)}),t(window,"keydown",i=>this.keyDown(i)),t(window,"keyup",i=>this.keyUp(i))}active(){return this.app.mode==="menu"&&(!!this.top||!!this.overlay)}capture(t){try{this.canvas.setPointerCapture(t.pointerId)}catch{}}pointerDown(t){if(!this.active())return;if(t.preventDefault(),this.overlay){this.overlay.pointerDown&&this.overlay.pointerDown(t);return}if(this.hint){this.hint=null,this.dirty=!0;return}let{f:e,x:i,y:n}=this.toForm(t);if(this.contextHelp){this.contextHelp=!1,this.canvas.style.cursor="",this.showContextHint(e,i,n);return}let r=this.hit(e,i,n);if(!r){if(e.draggable&&i>=0&&n>=0&&i<e.w&&n<e.h){let a=this.origin(e);this.press={form:e,drag:{dx:i,dy:n,ox:a.x,oy:a.y},id:t.pointerId},this.capture(t)}return}if(this.capture(t),this.press={form:e,target:r,id:t.pointerId},r instanceof ze)r.pressed=!0,e.setFocus(r);else if(r instanceof bi)if(e.setFocus(r),r.inNeedle(i,n)){let a=r.needle();r.dragging={x:i,y:n,off:r.vertical?a.y-r.y-r.marginV:a.x-r.x-r.marginH}}else r.stepTowards(i,n),this.startRepeat(r,i,n);else r instanceof tn?r.setRow(r.topRow+Math.floor((n-r.y)/r.rowHeight)):r instanceof zn&&this.edit&&this.edit.el.focus();e.invalidate()}startRepeat(t,e,i){this.stopRepeat(),this.repeat={t,x:e,y:i},this.repeatTimer=setTimeout(()=>{this.repeatTimer=setInterval(()=>{let n=this.repeat;if(!n||n.t.inNeedle(n.x,n.y)){this.stopRepeat();return}n.t.stepTowards(n.x,n.y)},t.repeatTime)},t.delayTime)}stopRepeat(){clearTimeout(this.repeatTimer),clearInterval(this.repeatTimer),this.repeatTimer=0,this.repeat=null}pointerMove(t){if(!this.active()||this.overlay)return;let e=this.press;if(e&&e.id===t.pointerId){let{x:l,y:c}=this.toForm(t,e.form);if(e.drag){e.form.dragX=Math.round(e.drag.ox+l-e.drag.dx),e.form.dragY=Math.round(e.drag.oy+c-e.drag.dy),e.drag.ox=e.form.dragX,e.drag.oy=e.form.dragY,this.syncEdit(!1),this.dirty=!0;return}let u=e.target;if(u instanceof bi)u.dragging?u.dragTo(l,c):this.repeat&&(this.repeat.x=l,this.repeat.y=c);else if(u instanceof ze){let f=u.contains(l,c);f!==u.pressed&&(u.pressed=f,e.form.invalidate())}else u instanceof tn&&(u.mouseTracking||u.contains(l,c))&&u.setRow(u.topRow+Math.floor((c-u.y)/u.rowHeight));return}if(t.pointerType!=="mouse")return;let{f:i,x:n,y:r}=this.toForm(t),a=this.hit(i,n,r),o=a instanceof ze||a instanceof bi?a:null;o!==this.hover&&(this.hover&&(this.hover.hovered=!1),this.hover=o,o&&(o.hovered=!0),i.invalidate())}pointerUp(t,e){if(this.overlay){this.overlay.pointerUp&&this.overlay.pointerUp(t);return}let i=this.press;if(!i||i.id!==t.pointerId)return;this.press=null,this.stopRepeat();let n=i.target;if(!n)return;if(n instanceof bi){n.dragging=null,i.form.invalidate();return}let{x:r,y:a}=this.toForm(t,i.form);if(n instanceof ze){let o=n.pressed&&!e;n.pressed=!1,t.pointerType!=="mouse"&&(n.hovered=!1),i.form.invalidate(),o&&n.click()}else if(n instanceof tn&&!e&&n.contains(r,a)){let o=n.onClick&&i.form[n.onClick];o&&o.call(i.form,n)}}doubleClick(t){if(!this.active()||this.overlay)return;let{f:e,x:i,y:n}=this.toForm(t),r=this.hit(e,i,n);r&&(r instanceof ze?r.click():(r instanceof tn||r instanceof Ps)&&r.onDblClick&&e[r.onDblClick]&&e[r.onDblClick](r))}wheel(t){if(!this.active()||this.overlay)return;let{f:e,x:i,y:n}=this.toForm(t),r=this.hit(e,i,n),a=t.deltaY>0?1:-1;r instanceof Is?r.scroll(a*3):e.onWheel&&e.onWheel(a,r)}keyDown(t){if(!this.active())return;if(this.overlay){this.overlay.keyDown&&this.overlay.keyDown(t),t.preventDefault();return}let e=this.top,i=Qd(t);this.hint&&(this.hint=null,this.dirty=!0);let n=t.target&&t.target.tagName==="INPUT";if(e.keyPreview&&e.FormKeyDown&&e.FormKeyDown(i,t)===!0){t.preventDefault();return}let r=e.focus;if(i===9)t.preventDefault(),e.moveFocus(t.shiftKey?-1:1);else if(i===13){t.preventDefault();let a=r instanceof ze?r:e.components.find(o=>o instanceof ze&&o.isDefault&&o.canFocus);a&&a.click()}else if(i===32&&!n)t.preventDefault(),r instanceof ze&&!t.repeat&&(r.pressed=!0,this.spaceDown=r,e.invalidate());else if(i===27){t.preventDefault();let a=e.components.find(o=>o instanceof ze&&o.isCancel&&o.visible&&o.enabled);a&&a.click()}else r instanceof bi&&r.key(i)?t.preventDefault():i>=37&&i<=40&&!n&&(t.preventDefault(),e.moveFocus(i===37||i===38?-1:1,!1))}keyUp(t){if(Qd(t)===32&&this.spaceDown){let e=this.spaceDown;this.spaceDown=null;let i=e.pressed;e.pressed=!1,e.form.invalidate(),i&&this.active()&&e.click()}}startContextHelp(){this.contextHelp=!0,this.canvas.style.cursor="help"}showContextHint(t,e,i){let n=this.hit(t,e,i,!0);if(!n||!n.hint)return;let r=this.origin(t),a=this.g;a.font=new ii({px:11}).css();let o=Mr(a,n.hint,192);this.hint={x:r.x+e,y:r.y+i,w:200,h:o.length*13+12,text:n.hint},this.dirty=!0}syncEdit(t){let e=this.top,i=e&&e.components.find(a=>a instanceof zn&&a.visible);if(!i||this.app.mode!=="menu"){this.edit&&this.edit.el.remove(),this.edit=null;return}if(!this.edit||this.edit.comp!==i){this.edit&&this.edit.el.remove();let a=document.createElement("input");a.type="text",a.className="menu-edit",a.autocomplete="off",a.spellcheck=!1,a.enterKeyHint="done",i.maxLength&&(a.maxLength=i.maxLength),a.addEventListener("input",()=>{i.text=a.value;let o=i.onChange&&i.form[i.onChange];o&&o.call(i.form,i)}),document.body.appendChild(a),this.edit={el:a,comp:i}}let{el:n}=this.edit;n.value!==i.text&&(n.value=i.text);let r=this.origin(e);Object.assign(n.style,{left:`${this.offX+(r.x+i.x)*this.scale}px`,top:`${this.offY+(r.y+i.y)*this.scale}px`,width:`${i.w*this.scale}px`,height:`${i.h*this.scale}px`,fontSize:`${Math.max(12,i.font.px*this.scale)}px`}),t&&setTimeout(()=>{!this.edit||this.edit.el!==n||(n.focus({preventScroll:!0}),i.selectAll&&n.select())},0)}get settings(){return this.data&&this.data.save?this.data.save.settings:null}async playSfx(t,e){if(!this.data||!this.data.soundOn)return;let i=this.settings;i&&!i.sfxOn||await this.playBuffer(t,i?tf(e??i.sfxVolume):1,!1)}playWave(t,e){return this.waves[t]?this.playSfx(this.waves[t],e):Promise.resolve()}async playBuffer(t,e,i){let n=this.app.getAudioContext(),r=this.app.getMasterOutput();if(!n||!r)return null;let a=await this.assets.sound(n,t);if(!a)return null;let o=n.createBufferSource();o.buffer=a,o.loop=i;let l=n.createGain();return l.gain.value=e,o.connect(l).connect(r),o.start(),{src:o,gain:l,stop:h(()=>{try{o.stop()}catch{}},"stop")}}async startMusic(){if(this.music||!this.data.soundOn)return;let t=this.data,e=t.music[t.musicLast];if(!e)return;this.music={pending:!0};let i=await this.playBuffer(e+".wav",0,!0);if(!i){this.music=null;return}if(!this.music){i.stop();return}this.music=i,this.applyMusicVolume()}applyMusicVolume(t,e){if(!this.music||!this.music.gain)return;let i=this.settings,n=t??(i?i.musicVolume:100),r=e??(i?i.musicOn:!0);this.music.gain.gain.value=r&&n>0?tf(n):0}buttonStateChange(t){let i={btnDefButtonStateChange:"wavReNo",btnHelpLeftButtonStateChange:"wavHuUi",btnValRightButtonStateChange:"wavReYe",btnRadioDefButtonStateChange:"wavReYe",btnBrakesButtonStateChange:"wavBrakes",btnTurboButtonStateChange:"wavTurbo",btnGearButtonStateChange:"wavGear",btnMotorButtonStateChange:"wavMotor",btnTyreButtonStateChange:"wavTyre"}[t.stateChange];i&&this.playWave(i)}close(){for(let t of this.instances.values())t.clearTimers();for(let t of this.modals)t.resolveModal&&t.resolveModal(2);this.modals.length=0,this.screen=null,this.overlay=null;for(let t of this.listeners)t();this.listeners.length=0,this.edit&&this.edit.el.remove(),this.edit=null,this.music&&this.music.stop&&this.music.stop(),this.music=null,this.stopRepeat()}}});function il(s,t){let e=h((i,n)=>{let r=i,a;do{a=r;let o=n,l=s[r+n>>1];do{for(;t(s[a],l)<0;)a++;for(;t(s[o],l)>0;)o--;if(a<=o){let c=s[a];s[a]=s[o],s[o]=c,a++,o--}}while(a<=o);r<o&&e(r,o),r=a}while(a<n)},"qs");return s.length>1&&e(0,s.length-1),s}function br(s,t,e){let i=s.tracks[t];if(!i)return[];let n=h((a,o)=>a.isPlayer?o.isPlayer:!o.isPlayer&&a.car===o.car,"same"),r=i.results.map(a=>{let o=0;for(let l=0;l<=t;l++)for(let c of s.tracks[l].results)n(a,c)&&(o+=e[c.position]??0);return{points:o,isPlayer:a.isPlayer,league:a.league,car:a.car}});return il(r,(a,o)=>o.points-a.points)}function zv(s){let t=h((a,o,l=0)=>Te(s.get(a,o),l),"i"),e=t("PLAYER","LAPCOUNT"),i=[];for(let a=1;a<=e;a++){let o=s.get("PLAYER",`LAP_${a}_TIME`);o!=null&&i.push(Te(o))}let n=t("RACERS","COUNT"),r=[];for(let a=0;a<n;a++){let[o,l,c]=Hi(s.get("RACERS",String(a))).map(f=>Te(f)),u=5-o;if(u<0||u>5)throw new Error(`racer index out of bounds: ${u}`);r.push({car:u,position:l,time:c})}return{etappe:t("ETAPPE","ETAPPE"),damage:t("PLAYER","DAMAGE"),money:t("PLAYER","MONEY"),finished:t("PLAYER","FINISHED")!==0,trackTime:t("PLAYER","TRACKTIME"),position:t("PLAYER","POSITION"),lapCount:e,laps:i,checkpointMoney:t("PLAYER","CHECKPOINT_MONEY"),radarBonus:t("PLAYER","RADARBONUS"),racers:r}}function Zc(s){return Math.max(1,Math.min(100,100-Math.trunc(10**(2*(100-s)/100))))}var Re,Vv,Qo,tl,Hi,Te,Jc,Gi,nf,sf,Hn,el,wr=rn(()=>{Ls();Ir();Re="MenuData/",Vv=["menu.ini","Static.ini","Scores.dat","MenuCaps.ini","MenuHelp.ini"],Qo=class{static{h(this,"Reader")}constructor(t){this.b=t,this.v=new DataView(t.buffer,t.byteOffset,t.byteLength),this.p=0}need(t){if(this.p+t>this.b.length)throw new Error("Stream read error")}i32(){this.need(4);let t=this.v.getInt32(this.p,!0);return this.p+=4,t}u8(){return this.need(1),this.b[this.p++]}f64(){this.need(8);let t=this.v.getFloat64(this.p,!0);return this.p+=8,t}skip(t){this.need(t),this.p+=t}str32(){this.need(33);let t=Math.min(32,this.b[this.p]),e=zi(this.b.subarray(this.p+1,this.p+1+t));return this.p+=33,e}list(t){let e=this.i32();if(e<0||e>1e5)throw new Error("Stream read error");return Array.from({length:e},()=>t(this))}ints(){return this.list(t=>t.i32())}bools(){return this.list(t=>t.u8()!==0)}},tl=class{static{h(this,"Writer")}constructor(){this.b=new Uint8Array(4096),this.p=0}grow(t){if(this.p+t<=this.b.length)return;let e=new Uint8Array(Math.max(this.b.length*2,this.p+t));e.set(this.b),this.b=e}i32(t){this.grow(4),new DataView(this.b.buffer).setInt32(this.p,t|0,!0),this.p+=4}u8(t){this.grow(1),this.b[this.p++]=t&255}f64(t){this.grow(8),new DataView(this.b.buffer).setFloat64(this.p,t,!0),this.p+=8}zero(t){this.grow(t),this.p+=t}str32(t){let e=gl(String(t).slice(0,32));this.grow(33),this.b[this.p]=e.length,this.b.set(e,this.p+1),this.b.fill(0,this.p+1+e.length,this.p+33),this.p+=33}list(t,e){this.i32(t.length);for(let i of t)e(this,i)}ints(t){this.list(t,(e,i)=>e.i32(i))}bools(t){this.list(t,(e,i)=>e.u8(i?1:0))}bytes(){return this.b.slice(0,this.p)}},Hi=h(s=>s==null?[]:String(s).split(","),"csv"),Te=h((s,t=0)=>{let e=parseInt(s,10);return Number.isNaN(e)?t:e},"num");h(il,"delphiSort");h(br,"pointsUpTo");Jc=class{static{h(this,"Static")}constructor(t,e){let i=new ui(t),n=new ui(e),r=i.int("TRACKS","count");this.tracks=[];for(let l=0;l<r;l++){let[c,u,f,d,x]=Hi(i.get("TRACKS",String(l)));this.tracks.push({index:l,id:Te(c),name:u||"",small:(f||"").trim(),large:(d||"").trim(),highway:(x||"").trim()==="1"})}let a=i.int("LEAGUEPOINTS","count");this.leaguePoints=Array.from({length:a},(l,c)=>i.int("LEAGUEPOINTS",String(c))),this.startPos=i.int("INITIAL","STARTPOS"),this.devaluation=i.int("CARDEVALUATION","PERCENTAGE",100),this.qrPrize=Hi(i.get("QUICKRACEPRIZES","QRPRIZE")).map(l=>Te(l));let o=Hi(i.get("CUPBITMAPS","BMPFILE")).map(l=>l.trim());this.cupBitmaps={gold:o[0],silver:o[1],bronze:o[2],clock:(i.get("CUPBITMAPS","CLOCK")||"").trim()},this.leagues=[0,1,2].map(l=>{let c="LEAGUE"+l,u=i.int(c,"COUNT"),f=Array.from({length:u},(x,p)=>Hi(i.get(c,String(p))).map(_=>Te(_))),d=Array.from({length:10},(x,p)=>{let _=Hi(i.get(c,"CAR"+p)),g=Hi(n.get("league"+l,String(p)))[2]||"",m=["MOTOR","TIRES","TURBO","BRAKES","GEARS"].map(w=>{let[L,T,A,R,D,M]=Hi(i.get(c,`CAR${p}_${w}`));return{name:L||"",price:Te(T),speed:Te(A),accel:Te(R),brakes:Te(D),handling:Te(M)}});return{index:p,name:_[0]||"",price:Te(_[1]),avi:(_[2]||"").trim(),icon:(_[3]||"").trim(),image:(_[4]||"").trim(),repair:Te(_[5]),speed:Te(_[6]),accel:Te(_[7]),brakes:Te(_[8]),handling:Te(_[9]),lockText:_.slice(10).join(",").trim(),driver:g,tuneUps:m}});return{index:l,trackIdx:f.map(x=>x[0]),minPos:f.map(x=>x[1]),laps:f.map(x=>x[2]),prize:Hi(i.get(c,"PRIZE")).map(x=>Te(x)),ttQualify:this.tracks.map(x=>Te(Hi(i.get("TTQUALIFY",String(x.index)))[l])),cars:d,damageCost:i.int("DAMAGECOST",String(l),0),leagueQualify:i.int("LEAGUEQUALIFY",String(l),1),checkpointValue:i.int(c,"CHECKPOINTVALUE"),radarBonus:i.int(c,"RADARBONUS")}})}get trackCount(){return this.tracks.length}},Gi=class s{static{h(this,"HighScores")}constructor(t){this.leagues=[0,1,2].map(()=>Array.from({length:t},()=>({laps:[],totals:[]})))}static read(t,e){let i=new s(e),n=new Qo(t),r=h(a=>({name:a.str32(),league:a.i32()&255,car:a.i32()&255,time:a.i32(),isNew:!1}),"entry");return i.leagues=[0,1,2].map(()=>n.list(a=>({laps:a.list(r),totals:a.list(r)}))),i}write(){let t=new tl,e=h((i,n)=>{i.str32(n.name),i.i32(n.league),i.i32(n.car),i.i32(n.time)},"entry");for(let i of this.leagues)t.list(i,(n,r)=>{n.list(r.laps,e),n.list(r.totals,e)});return t.bytes()}track(t,e){return this.leagues[t][e]}static add(t,e){let i={...e,isNew:!0};return t.push(i),t.sort((n,r)=>n.time-r.time),t.length=Math.min(t.length,3),t.includes(i)}clearNew(){for(let t of this.leagues)for(let e of t)for(let i of[...e.laps,...e.totals])i.isNew=!1}},nf=h(s=>({isPlayer:s.u8()!==0,position:s.i32(),time:s.i32(),league:s.u8(),car:s.u8(),name:s.str32()}),"racerResult"),sf=h((s,t)=>{s.u8(t.isPlayer?1:0),s.i32(t.position),s.i32(t.time),s.u8(t.league),s.u8(t.car),s.str32(t.name)},"writeRacerResult"),Hn=class s{static{h(this,"SaveGame")}static createNew(t,e){if(!t)throw new Error("Player must have a name.");let i=new s,n=e.trackCount;return i.name=t.slice(0,12),i.money=0,i.b30=0,i.b31=0,i.date=0,i.garage={selected:0,cars:[{damage:0,tuneUps:[0,0,0,0,0],league:0,car:0}]},i.settings={resolution:0,sfxVolume:100,musicVolume:60,policeVolume:100,sfxOn:!0,musicOn:!0,police:!0,traffic:!0,startInfo:!0,damage:!0,policeSound:!0},i.controls={up:38,down:40,left:37,right:39,extra1:17,extra2:18,extra3:32,device:1,sensitivity:50},i.tournament={current:0,open:[!0,!1,!1],checkpointMoney:0,radarBonus:0,standings:[0,1,2].map(r=>({state:0,slot:0,flags:Array.from({length:10},(a,o)=>r===0&&o===0?1:0),tracks:[],points:[]}))},i.qr={car:0,league:0,track:0,laps:3},i.tt={car:0,league:0,track:0,laps:0},i.results={carOpen:[0,1,2].map(()=>Array.from({length:10},(r,a)=>a<2)),trackOpen:Array.from({length:n},(r,a)=>a<n-2),bestPos:Array(n).fill(7),ttQualified:Array(n).fill(!1),table:[],laps:[]},i.setMoney(0,e),i.modified=!0,i}setMoney(t,e){this.money=t;for(let i of e.leagues)for(let n=0;n<=5;n++)i.cars[n].price<=t&&(this.results.carOpen[i.index][n]=!0);this.modified=!0}get garageCar(){return this.garage.cars[this.garage.selected]||null}static read(t){let e=new Qo(t),i=new s;e.i32(),i.name=e.str32(),e.skip(3),i.money=e.i32(),i.b30=e.u8(),i.b31=e.u8(),e.skip(2),i.date=e.f64(),i.garage={selected:e.i32(),cars:e.list(o=>({damage:o.i32(),tuneUps:[o.u8(),o.u8(),o.u8(),o.u8(),o.u8()],league:o.u8(),car:o.u8()}))};let n={};n.resolution=e.i32(),n.sfxVolume=e.i32(),n.musicVolume=e.i32(),n.policeVolume=e.i32();for(let o of["sfxOn","musicOn","police","traffic","startInfo","damage","policeSound"])n[o]=e.u8()!==0;i.settings=n,i.controls={};for(let o of["up","down","left","right","extra1","extra2","extra3","device","sensitivity"])i.controls[o]=e.i32();let r={current:e.i32()&255,open:[e.u8()!==0,e.u8()!==0,e.u8()!==0],radarBonus:0};r.standings=[0,1,2].map(()=>({state:e.i32()&255,slot:e.i32(),flags:Array.from({length:10},()=>e.u8()),tracks:e.list(o=>({results:o.list(nf),laps:o.ints()})),points:e.list(o=>({points:o.i32(),isPlayer:o.u8()!==0,league:o.i32()&255,car:o.i32()&255}))})),r.checkpointMoney=e.i32(),i.tournament=r;let a=h(()=>({car:e.i32()&255,league:e.i32()&255,track:e.i32(),laps:e.i32()}),"qrtt");return i.qr=a(),i.tt=a(),i.results={carOpen:[0,1,2].map(()=>Array.from({length:10},()=>e.u8()!==0)),trackOpen:e.bools(),bestPos:e.ints(),ttQualified:e.bools(),table:e.list(nf),laps:e.ints()},i.modified=!1,i}write(){let t=new tl;t.i32(1380143619),t.str32(this.name),t.zero(3),t.i32(this.money),t.u8(this.b30),t.u8(this.b31),t.zero(2),t.f64(Date.now()/864e5+25569),t.i32(this.garage.selected),t.list(this.garage.cars,(r,a)=>{r.i32(a.damage);for(let o of a.tuneUps)r.u8(o);r.u8(a.league),r.u8(a.car)});let e=this.settings;for(let r of["resolution","sfxVolume","musicVolume","policeVolume"])t.i32(e[r]);for(let r of["sfxOn","musicOn","police","traffic","startInfo","damage","policeSound"])t.u8(e[r]?1:0);for(let r of["up","down","left","right","extra1","extra2","extra3","device","sensitivity"])t.i32(this.controls[r]);let i=this.tournament;t.i32(i.current);for(let r of i.open)t.u8(r?1:0);for(let r of i.standings){t.i32(r.state),t.i32(r.slot);for(let a of r.flags)t.u8(a);t.list(r.tracks,(a,o)=>{a.list(o.results,sf),a.ints(o.laps)}),t.list(r.points,(a,o)=>{a.i32(o.points),a.u8(o.isPlayer?1:0),a.i32(o.league),a.i32(o.car)})}t.i32(i.checkpointMoney);for(let r of[this.qr,this.tt])t.i32(r.car),t.i32(r.league),t.i32(r.track),t.i32(r.laps);let n=this.results;for(let r of n.carOpen)for(let a of r)t.u8(a?1:0);return t.bools(n.trackOpen),t.ints(n.bestPos),t.bools(n.ttQualified),t.list(n.table,sf),t.ints(n.laps),t.bytes()}};h(zv,"readGameIni");h(Zc,"raserVolume");el=class{static{h(this,"MenuData")}constructor(t,e,i){this.app=t,this.tour=e,this.assets=i,this.vfs=t.vfs}async load(){for(let i of Vv){if(this.vfs.exists(Re+i))continue;let n=await this.assets.bytes(i);n&&this.vfs.add(Re+i,n)}let t=h(i=>{let n=this.vfs.read(i);return n?zi(n):""},"text");this.menuIni=new ui(t(Re+"menu.ini")),this.firstTime=!!this.app.firstTimeRun,this.exitCode=this.menuIni.int("GENERAL","EXITCODE",0),this.previous=this.menuIni.int("GENERAL","PREVIOUS",0),this.timeFormat=this.menuIni.get("FORMAT","TIME","%d:%.2d:%.2d"),this.introAvi=this.menuIni.get("GENERAL","INTROAVI","");let e=this.menuIni.int("MUSIC","COUNT");this.music=Array.from({length:e},(i,n)=>this.menuIni.get("MUSIC",String(n))),this.musicLast=this.menuIni.int("MUSIC","LAST"),this.strings=this.menuIni.section("MENUSTRINGS"),this.ordinalWords=this.menuIni.section("ORDINALWORDS"),this.ordinalNumbers=this.menuIni.section("ORDINALNUMBERS"),this.raser=this.vfs.parsedIni("raser.ini"),this.soundOn=Te(this.raser.get("SOUND","ON"),1)!==0,this.game=zv(this.vfs.parsedIni("game.ini")),this.stat=new Jc(t(Re+"Static.ini"),t("Car_cfg.ini"));try{let i=this.vfs.read(Re+"Scores.dat");this.scores=i?Gi.read(i,this.stat.trackCount):new Gi(this.stat.trackCount)}catch{this.scores=new Gi(this.stat.trackCount)}this.save=null}string(t){return this.strings.get(String(t))??""}ordinal(t){return this.ordinalNumbers.get(String(t))??String(t)}ordinalWord(t){return this.ordinalWords.get(String(t))??String(t)}formatTime(t){let e=Math.max(0,Math.floor(t/10)),i=[Math.floor(e/6e3),Math.floor(e/100)%60,e%100],n=0;return this.timeFormat.replace(/%(\.\d+)?d/g,(r,a)=>{let o=i[n++]??0;return a?String(o).padStart(Number(a.slice(1)),"0"):String(o)})}hasCurrent(){return this.vfs.exists(Re+"Current.rcr")}loadCurrent(){try{return this.save=Hn.read(this.vfs.read(Re+"Current.rcr")),this.soundOn||Object.assign(this.save.settings,{musicOn:!1,sfxOn:!1,musicVolume:0,sfxVolume:0,policeVolume:0}),this.save}catch{return this.vfs.remove(Re+"Current.rcr"),this.save=null,null}}newGame(t){return this.save=Hn.createNew(t,this.stat),this.save}saveAs(){let t=0;for(;t<1e4&&this.vfs.exists(Re+`Save${String(t).padStart(4,"0")}.rcr`);)t++;this.vfs.write(Re+`Save${String(t).padStart(4,"0")}.rcr`,this.save.write())}savedGames(){return this.vfs.list().filter(t=>/^menudata\/save\d{4}\.rcr$/.test(t)).sort()}shutdown(){let t=this.vfs,e=Re+"menu.ini";t.iniSet(e,"GENERAL","PREVIOUS",String(this.previous)),t.iniSet(e,"GENERAL","EXITCODE",String(this.exitCode)),t.iniSet(e,"MUSIC","LAST",String(this.music.length?(this.musicLast+1)%this.music.length:0)),this.save&&(this.exitCode===40&&this.handoff(),t.write(Re+"Current.rcr",this.save.write())),t.write(Re+"Scores.dat",this.scores.write())}handoff(){let t=this.save,e=t.settings,i=t.controls,n=h((l,c,u)=>this.vfs.iniSet("game.ini",l,c,String(typeof u=="boolean"?u?1:0:u)),"set");n("PLAYER","MONEY",t.money),n("OPTIONS","POLICE",e.police),n("INPUT","DEVICE",i.device===4?3:i.device);for(let[l,c]of[["LEFT","left"],["RIGHT","right"],["UP","up"],["DOWN","down"],["EXTRA1","extra1"],["EXTRA2","extra2"],["EXTRA3","extra3"]])n("INPUT",l,i[c]);n("INPUT","SENSITIVITY",i.sensitivity);let r=h(l=>{n("PLAYER","MOTOR",l[0]),n("PLAYER","BANDEN",l[1]),n("PLAYER","TURBO",l[2]),n("PLAYER","ABS",l[3]),n("PLAYER","VERSNELLINGSBAK",l[4])},"upgrades"),a=this.stat;if(this.previous===0){let l=t.qr;n("OPTIONS","INVULNERABLE",!e.damage),n("PLAYER","CAR",l.car),n("PLAYER","DAMAGE",0),n("OPTIONS","TRAFFIC",e.traffic),r([1,1,1,1,1]),n("OPTIONS","NRLAPS",l.laps),n("ETAPPE","ETAPPE",a.tracks[l.track].id),n("LEAGUE","LEAGUE",l.league),n("OPTIONS","OPPONENTS",1),n("PLAYER","POSITION",4)}else if(this.previous===1){let l=t.tt;n("OPTIONS","INVULNERABLE",!e.damage),n("PLAYER","CAR",l.car),n("PLAYER","DAMAGE",0),n("OPTIONS","TRAFFIC",0),n("OPTIONS","OPPONENTS",0),r([1,1,1,1,1]),n("OPTIONS","NRLAPS",999),n("ETAPPE","ETAPPE",a.tracks[l.track].id),n("LEAGUE","LEAGUE",l.league),n("OPTIONS","POLICE",0)}else{let l=t.tournament.current,c=t.tournament.standings[l],u=a.leagues[l],f=t.garageCar;n("PLAYER","POSITION",c.points.length?this.playerLeagueRank(l):6),n("OPTIONS","INVULNERABLE",0),n("PLAYER","CAR",f.car),n("PLAYER","DAMAGE",f.damage),n("OPTIONS","TRAFFIC",1),r(f.tuneUps),n("OPTIONS","NRLAPS",u.laps[c.slot]),n("ETAPPE","ETAPPE",a.tracks[u.trackIdx[c.slot]].id),n("LEAGUE","LEAGUE",l),n("PLAYER","CHECKPOINT_VALUE",u.checkpointValue),n("OPTIONS","OPPONENTS",1),n("OPTIONS","POLICE",1)}let o=h((l,c)=>this.vfs.iniSet("raser.ini",l[0],l[1],String(c)),"raser");o(["PROGRAM","RESOLUTION"],e.resolution),o(["SOUND","MUSICVOLUME"],e.musicOn?Zc(e.musicVolume):0),o(["SOUND","SFXVOLUME"],e.sfxOn?Zc(e.sfxVolume):0),o(["SOUND","POLICEVOLUME"],e.policeSound?Zc(e.policeVolume):0)}playerLeagueRank(t){let e=this.save.tournament.standings[t].points,i=e.findIndex(n=>n.isPlayer);return i<0?e.length:i}rebuildPoints(t,e=this.save.tournament.standings[t].tracks.length-1){let i=this.save.tournament.standings[t];i.points=br(i,e,this.stat.leaguePoints)}}});var uh={};Rr(uh,{DLG_CANCEL_YES_NO:()=>jc,DLG_OK:()=>Se,DLG_YES_NO:()=>En,TGameMenuScreen:()=>Me,TfrmControlsMenu:()=>lh,TfrmHelp:()=>sh,TfrmIntro:()=>eh,TfrmMenuDialog:()=>Qc,TfrmOptionsMenuSide:()=>ah,TfrmPlayerMenu:()=>rh,TfrmPlayerName:()=>th,TfrmRaceMenu:()=>ih,TfrmSettingsMenu:()=>oh,TfrmStartInfo:()=>nh,controlTables:()=>nl,drawText:()=>Jo,formatMoney:()=>wi,formatMoneySplit:()=>Er,iconDrawer:()=>hh,keyName:()=>sl,keysOf:()=>rl,localeOf:()=>ch,startRace:()=>Fs});function wi(s,t){return s===0||s===2?"\xA3 "+t:s===4?t+" F":t+" DM"}function Er(s,t){return s===0||s===2?{sym:"\xA3",text:String(t),align:"taRightJustify"}:s===4?{sym:"",text:t+" F",align:"taLeftJustify"}:{sym:"",text:t+" DM",align:"taLeftJustify"}}function nl(s){let t=["UP","DOWN","LEFT","RIGHT","EXTRA1","EXTRA2","EXTRA3"].map(n=>s.get("CONTROLNAMES",n,"")),e=s.int("CONTROLKEYS","count");if(e>99)throw new Error("Too many available keys");let i=[];for(let n=0;n<e;n++){let r=s.get("CONTROLKEYS",String(n),""),a=r.indexOf(",");i.push({vk:parseInt(a<0?r:r.slice(0,a),10)||0,name:a<0?"":r.slice(a+1)})}return{names:t,keys:i}}function sl(s,t){let e=s.keys.find(n=>n.vk===t)||s.keys[0],i=e?e.name:"";return i.includes("Numeric Keypad")&&(i=i.slice(0,i.length-16)+"(Num)"),i}async function Fs(s,t){let e=s.data;e.previous=t,e.exitCode=40,e.save.settings.startInfo?await s.gotoScreen(s.rt.classes.TfrmStartInfo):s.rt.main.terminate()}function Hv(s){if(!s)return"";let t=new Date(Math.round((s-25569)*864e5));return`${t.getUTCDate()}-${t.getUTCMonth()+1}-${t.getUTCFullYear()}`}function hh(s){let t=new Map;return e=>{let i=e.toLowerCase();return t.has(i)?t.get(i):(t.set(i,null),s.assets.image(e).then(n=>{t.set(i,n),s.dirty=!0}),null)}}var rf,af,Tr,Se,En,jc,ch,rl,of,Me,Qc,th,eh,ih,nh,sh,rh,ah,oh,lh,al=rn(()=>{Ls();wr();rf=1,af=2,Tr=6,Se=1,En=12,jc=14,ch=h(s=>s===1?2:3,"localeOf");h(wi,"formatMoney");h(Er,"formatMoneySplit");h(nl,"controlTables");h(sl,"keyName");rl=h(s=>[s.up,s.down,s.left,s.right,s.extra1,s.extra2,s.extra3],"keysOf"),of={1:"keyboard1.bmp",2:"gamepad1.bmp",3:"joystick1.bmp",4:"steer1.bmp"},Me=class extends Tn{static{h(this,"TGameMenuScreen")}async FormCreate(){this.imgBackGround&&this.imgBackGround.load&&await this.imgBackGround.load("bkgr.bmp")}get data(){return this.rt.data}get save(){return this.rt.data.save}get stat(){return this.rt.data.stat}},Qc=class extends Tn{static{h(this,"TfrmMenuDialog")}draggable=!0;setup(t,e,i){this.lblDialogText.setCaption(t),this.lblDialogText.wordWrap=!!i,this.lblDialogText.autoSize=!1;let n={btnOk:e&1,btnCancel:e&2,btnYes:e&4,btnNo:e&8},r=["btnOk","btnYes","btnNo","btnCancel"],a=0;for(let l of r)this[l].visible=!!n[l],n[l]&&(a+=this[l].w);let o=Math.trunc((this.w-a)/2);for(let l of r)n[l]&&(this[l].x=o,o+=this[l].w-1);this.initial=n.btnYes?this.btnYes:n.btnOk?this.btnOk:null,this.rt.playWave("wavReYe")}FormShow(){this.initial&&this.setFocus(this.initial)}FormClose(){this.rt.playWave("wavReUi")}},th=class extends Tn{static{h(this,"TfrmPlayerName")}FormShow(){this.rt.playWave("wavReYe"),this.btnOk.setEnabled(this.txtPlayerName.text!==""),this.txtPlayerName.selectAll=!0,this.setFocus(this.txtPlayerName)}txtPlayerNameChange(){this.btnOk.setEnabled(this.txtPlayerName.text!=="")}FormClose(){this.rt.playWave("wavReUi")}FormKeyDown(){return!1}},eh=class extends Me{static{h(this,"TfrmIntro")}async FormShow(){let t=this.rt,e=document.createElement("video");e.className="menu-video",e.src=`assets/tour${t.data.tour}/media/intro.mp4`,e.playsInline=!0,e.preload="auto";let i=t.app.settings.get("volume");e.volume=Math.max(0,Math.min(1,(i??100)/100)),this.video=e,document.body.appendChild(e),t.overlay={keyDown:h(()=>this.stop(),"keyDown"),pointerDown:h(()=>this.stop(),"pointerDown"),draw:h(()=>{},"draw")},e.addEventListener("ended",()=>this.finish()),e.addEventListener("error",()=>this.finish()),this.layout();try{await e.play()}catch{e.muted=!0;try{await e.play()}catch{this.finish()}}}layout(){let t=this.rt;this.video&&Object.assign(this.video.style,{left:t.offX+"px",top:t.offY+"px",width:640*t.scale+"px",height:480*t.scale+"px"})}stop(){this.finish()}finish(){this.video&&(this.video.pause(),this.video.remove(),this.video=null,this.rt.overlay=null,this.rt.hideScreen(this),this.rt.dirty=!0,this.rt.main.newPlayerOrRaceMenu())}},ih=class extends Me{static{h(this,"TfrmRaceMenu")}FormShow(){let t=this.save;this.lblPlayerName.setCaption(t.name),this.lblMoney.setCaption(wi(this.data.locale,t.money));let e=t.garageCar;e?this.imgCar.load(this.stat.leagues[e.league].cars[e.car].icon+".bmp"):this.imgCar.clear(),this.setFocus(this.btnTournament)}btnTimeTrialClick(){this.data.gameMode=1,this.gotoScreen(this.rt.classes.TfrmTimeTrialMenu)}btnQuickRaceClick(){this.data.gameMode=0,this.gotoScreen(this.rt.classes.TfrmQuickRaceMenu)}btnTournamentClick(){this.data.gameMode=2,this.gotoScreen(this.rt.classes.TfrmTournamentMenu)}btnOptionsClick(){this.gotoScreen(this.rt.classes.TfrmOptionsMenuSide)}async btnExitClick(){this.data.exitCode=255,await this.rt.dialog(this.data.string(31),En,!0)===Tr&&this.rt.main.terminate()}grdPlayerInfoDrawCell(){}};h(Fs,"startRace");nh=class extends Me{static{h(this,"TfrmStartInfo")}FormShow(){let t=this.save,e=of[t.controls.device];e&&this.imgControl.load(e),this.chkDontShow.setChecked(!t.settings.startInfo),this.tables=nl(this.data.menuIni),this.keys=rl(t.controls);let i={0:77,1:78,3:79}[t.settings.resolution];i&&this.lblVideomode.setCaption(this.data.string(i)),this.setFocus(this.btnContinue)}grdKeysDrawCell(t,e,i,n,r,a){let o=r<2?a:a+4;if(o>=7||!this.tables)return;let l=r%2===0?this.tables.names[o]:sl(this.tables,this.keys[o]);t.text(e,r%2===0?t.font:t.fontHighlight,l,i,0,1)}btnOptionsClick(){this.gotoScreen(this.rt.classes.TfrmOptionsMenuSide)}btnContinueClick(){this.rt.main.terminate()}btnBackClick(){this.goBack()}chkDontShowClick(){this.save.settings.startInfo=!this.chkDontShow.checked,this.save.modified=!0}},sh=class extends Me{static{h(this,"TfrmHelp")}async FormCreate(){await super.FormCreate();let t=new ui(zi(this.rt.data.vfs.read(Re+"MenuHelp.ini")||new Uint8Array)),e=t.int("TOPICS","Count");this.topics=[];for(let i=0;i<e;i++){let n=t.get("TOPICS",String(i),""),r=n.indexOf(",");if(r<0)throw new Error("Illegal value");let a=n.slice(r+1);this.topics.push({title:n.slice(0,r),section:a,text:t.rawSection(a).join(`\r
`)})}this.current=-1}FormShow(){this.memHelpText.font=this.grdHelpTopics.font.clone(),this.memHelpText.font.px=11,this.grdHelpTopics.setRowCount(this.topics.length),this.current=-1,this.selectTopic(0)}selectTopic(t){t===this.current||t<0||t>=this.topics.length||(this.current=t,this.grdHelpTopics.setRow(t),this.grdHelpTopics.ensureVisible(),this.memHelpText.setText(this.topics[t].text))}selectByClass(t){let e=this.topics.findIndex(i=>i.section.toUpperCase()===String(t).toUpperCase());e>=0&&this.selectTopic(e)}grdHelpTopicsClick(){this.selectTopic(this.grdHelpTopics.row)}grdHelpTopicsDrawCell(t,e,i,n,r,a){a>=this.topics.length||t.text(e,n?t.fontHighlight:t.font,this.topics[a].title,i,0,1)}scrHelpTopicsChange(){}btnExitClick(){this.goBack()}onWheel(t){this.memHelpText.scroll(t*3)}},rh=class extends Me{static{h(this,"TfrmPlayerMenu")}FormShow(){this.playerChanged=!1,this.rescan(),this.refresh(),this.setFocus(this.btnNewPlayer),Object.assign(this.grdCurrent.colWidths,[146,130,70]),Object.assign(this.grdSaveGames.colWidths,[97,123,70,73])}rescan(){let t=this.data;this.saves=[];for(let e of t.savedGames()){let i=t.vfs.read(e);if(!i||i.length<56||i[0]!==3||i[1]!==82||i[2]!==67||i[3]!==82)continue;let n=new DataView(i.buffer,i.byteOffset,i.byteLength),r=Math.min(32,i[4]);this.saves.push({path:e,name:zi(i.subarray(5,5+r)),money:n.getInt32(40,!0),league:i[44],car:i[45],date:n.getFloat64(48,!0)})}}refresh(){let t=this.saves.length;this.grdSaveGames.setRowCount(t),this.Scrollbar.max=Math.max(0,t),this.btnDeletePlayer.setEnabled(t>0),this.btnLoad.setEnabled(t>0),this.btnChangeName.setEnabled(!!this.save),this.btnSave.setEnabled(!!this.save),this.invalidate()}carIcon(t,e){let i=this.stat.leagues[t]&&this.stat.leagues[t].cars[e];return i?i.icon+".bmp":null}drawIcon(t,e,i,n=0){if(!e)return;let r=this.rt.iconCache(e);r&&t.drawImage(r,i.x+Math.trunc((i.w-r.naturalWidth)/2)+n,i.y)}grdSaveGamesDrawCell(t,e,i,n,r,a){let o=this.saves[a];if(!o)return;let l=n?t.fontHighlight:t.font;r===0?t.text(e,l,o.name,i,0,0):r===1?t.text(e,l,wi(this.data.locale,o.money),i,2,0):r===2?this.drawIcon(e,this.carIcon(o.league,o.car),i):t.text(e,l,Hv(o.date),i,2,0)}grdCurrentDrawCell(t,e,i,n,r){let a=this.save;a&&(r===0?t.text(e,t.font,a.name,i,0,0):r===1?t.text(e,t.font,wi(this.data.locale,a.money),i,0,0):r===2&&a.garage.cars.length&&this.drawIcon(e,this.carIcon(a.garageCar.league,a.garageCar.car),i,24))}saveAsNew(){let t=this.save,e=t.garageCar;e&&(t.b30=e.league,t.b31=e.car),this.data.saveAs()}async btnNewPlayerClick(){let t=7;if(this.save&&this.save.modified&&(t=await this.rt.dialog(this.data.string(14),jc,!0),t===Tr&&this.saveAsNew()),t!==af){let e=this.rt.playerName;if(e.txtPlayerName.text="",e.btnCancel.visible=!0,e.btnOk.x=91,await this.rt.showModal(e)===rf){let i=this.save?this.save.controls:null,n=Hn.createNew(e.txtPlayerName.text,this.stat);i&&(n.controls=i),this.data.save=n,this.playerChanged=!0}}this.rescan(),this.refresh()}async btnChangeNameClick(){let t=this.rt.playerName;t.txtPlayerName.text=this.save.name,await this.rt.showModal(t)===rf&&(this.save.name=t.txtPlayerName.text.slice(0,12),this.save.modified=!0,this.refresh())}async btnDeletePlayerClick(){let t=this.saves[this.grdSaveGames.row];t&&await this.rt.dialog(this.data.string(15).replace("%s",t.name),En,!0)===Tr&&(this.data.vfs.remove(t.path),this.rescan(),this.refresh())}async btnSaveClick(){this.save&&(this.save.garage.cars.length?this.saveAsNew():await this.rt.dialog(this.data.string(47),Se,!0)),this.rescan(),this.refresh()}async btnLoadClick(){let t=this.saves[this.grdSaveGames.row];if(!t)return;let e=7;if(this.save&&this.save.modified&&(e=await this.rt.dialog(this.data.string(16),jc,!0),e===Tr&&(this.data.saveAs(),this.rescan(),this.refresh())),e!==af&&await this.rt.dialog(this.data.string(17).replace("%s",t.name),En,!0)===Tr){try{this.data.save=Hn.read(this.data.vfs.read(t.path))}catch{await this.rt.dialog(this.data.string(16),Se,!0);return}this.playerChanged=!0,this.refresh()}}btnOkClick(){this.playerChanged?this.gotoScreen(this.rt.classes.TfrmRaceMenu):this.goBack()}ScrollbarChange(){this.grdSaveGames.setTopRow(this.Scrollbar.position)}onWheel(t){this.Scrollbar.setPosition(this.Scrollbar.position+t)}};h(Hv,"dateToStr");ah=class extends Me{static{h(this,"TfrmOptionsMenuSide")}FormShow(){let t=this.save;this.tables=nl(this.data.menuIni),this.keys=rl(t.controls);let e=of[t.controls.device];e&&this.imgControl.load(e);let i={0:44,1:45,3:46}[t.settings.resolution];i&&this.lblVideoMode.setCaption(this.data.string(i)),this.setFocus(this.btnBack)}grdKeysDrawCell(t,e,i,n,r,a){let o=r<2?a:a+4;if(o>=7||!this.tables)return;let l=r%2===0?this.tables.names[o]:sl(this.tables,this.keys[o]);t.text(e,r%2===0?t.font:t.fontHighlight,l,i,0,1)}btnControlsClick(){this.gotoScreen(this.rt.classes.TfrmControlsMenu)}btnSettingsClick(){this.gotoScreen(this.rt.classes.TfrmSettingsMenu)}btnPlayerClick(){this.gotoScreen(this.rt.classes.TfrmPlayerMenu)}btnBackClick(){this.goBack()}get helpTopic(){return"TfrmOptionsMenuBase"}},oh=class extends Me{static{h(this,"TfrmSettingsMenu")}FormShow(){let t=this.save.settings;if(this.chkMusic.setChecked(t.musicOn),this.chkSfx.setChecked(t.sfxOn),this.chkPolice.setChecked(t.policeSound),this.chkStartInfo.setChecked(t.startInfo),this.showing=!0,this.trkMusicVolume.setPosition(t.musicVolume),this.trkSfxVolume.setPosition(t.sfxVolume),this.trkPoliceVolume.setPosition(t.policeVolume),this.showing=!1,!this.data.soundOn)for(let i of[this.trkMusicVolume,this.trkSfxVolume,this.trkPoliceVolume])i.position=0,i.setEnabled(!1);let e={0:this.optVideoMode1,1:this.optVideoMode2,3:this.optVideoMode3}[t.resolution];for(let i of[this.optVideoMode1,this.optVideoMode2,this.optVideoMode3])i.checked=!1;e&&e.setChecked(!0),this.lblLowRes.setCaption(this.data.string(44)),this.lblMediumRes.setCaption(this.data.string(45)),this.lblHighRes.setCaption(this.data.string(46)),this.setFocus(this.btnOk)}trkMusicVolumeChange(){this.rt.applyMusicVolume(this.trkMusicVolume.position,this.chkMusic.checked)}trkSfxVolumeChange(){this.showing||this.rt.playWave("wavSlider",this.trkSfxVolume.position)}trkPoliceVolumeChange(){this.showing||this.rt.playWave("wavSlider",this.trkPoliceVolume.position)}chkMusicClick(){this.rt.applyMusicVolume(this.trkMusicVolume.position,this.chkMusic.checked)}btnOkClick(){let t=this.save.settings;t.musicOn=this.chkMusic.checked,t.sfxOn=this.chkSfx.checked,t.policeSound=this.chkPolice.checked,t.startInfo=this.chkStartInfo.checked,t.musicVolume=this.trkMusicVolume.position,t.sfxVolume=this.trkSfxVolume.position,t.policeVolume=this.trkPoliceVolume.position,this.optVideoMode1.checked?t.resolution=0:this.optVideoMode2.checked?t.resolution=1:this.optVideoMode3.checked&&(t.resolution=3),t.sfxOn||(t.sfxVolume=0),this.save.modified=!0,this.data.soundOn&&this.rt.applyMusicVolume(),this.goBack()}btnCancelClick(){this.goBack()}},lh=class extends Me{static{h(this,"TfrmControlsMenu")}async FormCreate(){await super.FormCreate(),this.tables=nl(this.rt.data.menuIni),this.mode=0,this.sel=0}FormShow(){let t=this.save.controls,e={1:this.optKeyboard,2:this.optGamepad,3:this.optJoystick,4:this.optSteer}[t.device];e&&e.setChecked(!0),this.trkSteerSensitivity.position=t.sensitivity,this.btnConfigure.setEnabled(this.optKeyboard.checked),this.keys=rl(t),this.setMode(0),this.lblHint.setCaption(this.data.string(41)),this.setFocus(this.btnOk)}setMode(t){if(t===this.mode&&t===0)return;this.mode=t;let e=t===0;for(let i of[this.btnOk,this.btnConfigure,this.btnCancel,this.optKeyboard,this.optJoystick,this.optSteer,this.optGamepad,this.trkSteerSensitivity])i.setEnabled(e);this.focus=null,this.lblHint.setCaption(this.data.string({0:41,1:42,2:43}[t])),this.invalidate()}keysUnique(){for(let t=0;t<7;t++)for(let e=0;e<7;e++)if(t!==e&&this.keys[t]===this.keys[e])return!1;return!0}FormKeyDown(t){return this.mode===1?(t===13?this.setMode(2):t===27?this.keysUnique()?(this.setMode(0),this.btnConfigure.setEnabled(!0)):this.rt.dialog(this.data.string(61),Se,!0):t===37?this.sel={4:0,5:1,6:2}[this.sel]??this.sel:t===39?this.sel={0:4,1:5,2:6,3:6}[this.sel]??this.sel:t===38?this.sel>0&&this.sel--:t===40&&this.sel<6&&this.sel++,this.invalidate(),!0):this.mode===2?(t!==27&&(this.keys[this.sel]=t),this.setMode(1),!0):!1}grdKeysClick(t){if(this.mode!==1)return;let e=t.lastCol>=2?t.row+4:t.row;e>6||(e===this.sel&&this.setMode(2),this.sel=e,this.invalidate())}grdKeysDrawCell(t,e,i,n,r,a){let o=r<2?a:a+4;if(o>=7)return;let l=r%2===0?this.tables.names[o]:sl(this.tables,this.keys[o]),c=t.font;o===this.sel&&this.mode===1?c=Object.assign(t.fontHighlight.clone(),{px:12}):o===this.sel&&this.mode===2&&(c=Object.assign(t.fontHeader.clone(),{px:12})),t.text(e,c,l,i,0,1)}optRadioClick(){this.btnConfigure.setEnabled(this.optKeyboard.checked)}btnConfigureClick(){this.setMode(1),this.btnConfigure.setEnabled(!1)}btnOkClick(){let t=this.save.controls;t.device=this.optKeyboard.checked?1:this.optGamepad.checked?2:this.optJoystick.checked?3:this.optSteer.checked?4:t.device,t.sensitivity=this.trkSteerSensitivity.position,[t.up,t.down,t.left,t.right,t.extra1,t.extra2,t.extra3]=this.keys,this.save.modified=!0,this.goBack()}btnCancelClick(){this.goBack()}};h(hh,"iconDrawer")});var bh={};Rr(bh,{MENU_DIR:()=>Re,TfrmBonus1stPlace:()=>xh,TfrmHallOfFameFlow:()=>Mh,TfrmHallOfFameSide:()=>Sh,TfrmQuickRaceMenu:()=>ph,TfrmQuickRaceResultsMenu:()=>gh,TfrmTTBonusCar:()=>_h,TfrmTimeTrialMenu:()=>mh,TfrmTimeTrialResults:()=>vh,TfrmTrackInfo:()=>yh});var dh,fh,lf,Gv,ol,ph,mh,gh,xh,vh,_h,yh,ll,Sh,Mh,cf=rn(()=>{Ls();wr();al();dh=[0,1,0,1,0,1,0,0,0,0],fh=[0,0,1,1,2,2,3,4,5,6],lf=[0,2,4,6,7,8,9,1,3,5,6,7,8,9],Gv=[2,2,2,1,1,1,1],ol=class extends Me{static{h(this,"CarTrackScreen")}get state(){return this.mode==="tt"?this.save.tt:this.save.qr}get car(){return this.stat.leagues[this.state.league].cars[this.state.car]}get track(){return this.stat.tracks[this.state.track]}carOpen(t=this.state.league,e=this.state.car){return!!this.save.results.carOpen[t][e]}setCar(t){this.state.car=t,this.save.modified=!0,this.aviCurrentCar.setActive(!1),this.aviCurrentCar.visible=!1,this.aviCurrentCar.open(this.car.avi),this.update()}updateCar(){let t=this.state;this.btnColor.setEnabled(Gv[fh[t.car]]>1),this.lblTrackLocked.setCaption(this.save.results.trackOpen[t.track]?"":this.data.string(19)),this.carOpen()?(this.aviCurrentCar.visible=!0,this.aviCurrentCar.setActive(!0),this.lblCarLocked.setCaption("")):(this.lblCarLocked.setCaption(this.car.lockText),this.aviCurrentCar.setActive(!1));let e=this.car;this.stiSpeed.set(e.speed),this.stiAcceleration.set(e.accel),this.stiHandling.set(e.handling),this.stiBrakes.set(e.brakes)}cycleCar(t){let e=this.state,i=dh[e.car],n=fh[e.car],r=this.mode==="tt"?6:5,a=this.save.results.carOpen[0][this.mode==="tt"?9:8];t>0?n===4?n=a?r:0:n===r?n=0:n+=1:n===0?n=a?r:4:n===r?n=4:n-=1,this.setCar(lf[n+i*7])}btnNextCarClick(){this.cycleCar(1)}btnPrevCarClick(){this.cycleCar(-1)}btnNextColorClick(){let t=this.state,e=dh[t.car]===1?0:dh[t.car]+1;this.setCar(lf[fh[t.car]+e*7])}btnNextTrackClick(){let t=this.stat.trackCount;this.setTrack((this.state.track+1)%t)}btnPrevTrackClick(){let t=this.stat.trackCount;this.setTrack((this.state.track+t-1)%t)}setLeague(t){this.state.league=t,this.setCar(0),this.update()}btnLeague1Click(){this.setLeague(0)}btnLeague2Click(){this.setLeague(1)}btnLeague3Click(){this.setLeague(2)}btnDamageOnClick(){this.save.settings.damage=this.btnDamageOn.checked,this.save.modified=!0,this.update()}async btnTrackInfoClick(){(await this.rt.singleton(this.rt.classes.TfrmTrackInfo)).loadTrack(this.state.track),this.gotoScreen(this.rt.classes.TfrmTrackInfo)}btnOptionsClick(){this.gotoScreen(this.rt.classes.TfrmOptionsMenuSide)}btnHallOfFameClick(){this.gotoScreen(this.rt.classes.TfrmHallOfFameSide)}btnExitClick(){this.gotoScreen(this.rt.classes.TfrmRaceMenu)}checkLeagueRadio(){let t=[this.btnLeague1,this.btnLeague2,this.btnLeague3][this.state.league];t&&t.setChecked(!0)}FormHide(){this.aviCurrentCar.setActive(!1)}},ph=class extends ol{static{h(this,"TfrmQuickRaceMenu")}mode="qr";FormShow(){this.setCar(this.state.car),this.setTrack(this.state.track);let t=Er(this.data.locale,this.save.money);this.lblPound.setCaption(t.sym),this.lblMoney.setCaption(t.text),this.lblMoney.alignment=t.align,this.checkLeagueRadio(),this.setFocus(this.btnContinue)}setTrack(t){this.state.track=t,this.imgCurrentTrack.load(this.track.small+".bmp"),this.track.highway&&(this.state.laps=1),this.update()}update(){let t=this.state,e=this.save.settings,i=this.stat.cupBitmaps,n=this.save.results.bestPos[t.track],r=[i.gold,i.silver,i.bronze][n];r?this.imgCup.load(r+".bmp"):this.imgCup.clear(),this.btnDecrLaps.setEnabled(t.laps>1&&!this.track.highway),this.btnIncLaps.setEnabled(t.laps<5&&!this.track.highway),this.lblNrOfLaps.setCaption(String(t.laps)),this.btnPoliceOn.setChecked(e.police),this.chkTraficOn.setChecked(e.traffic),this.btnDamageOn.setChecked(e.damage),this.updateCar()}btnIncLapsClick(){this.state.laps+=1,this.update()}btnDecrLapsClick(){this.state.laps-=1,this.update()}btnPoliceOnClick(){this.save.settings.police=this.btnPoliceOn.checked,this.update()}chkTraficOnClick(){this.save.settings.traffic=this.chkTraficOn.checked,this.update()}async btnContinueClick(){this.carOpen()?this.save.results.trackOpen[this.state.track]?await Fs(this,0):await this.rt.dialog(this.data.string(32),Se,!0):await this.rt.dialog(this.data.string(18),Se,!0)}},mh=class extends ol{static{h(this,"TfrmTimeTrialMenu")}mode="tt";FormShow(){this.setCar(this.state.car),this.setTrack(this.state.track),this.checkLeagueRadio(),this.setFocus(this.btnContinue)}setTrack(t){this.state.track=t,this.imgCurrentTrack.load(this.track.small+".bmp"),this.update()}update(){let t=this.state;this.save.results.ttQualified[t.track]?this.imgClock.load(this.stat.cupBitmaps.clock+".bmp"):this.imgClock.clear(),this.btnDamageOn.setChecked(this.save.settings.damage),this.lblQualTime.setCaption(this.data.formatTime(this.stat.leagues[t.league].ttQualify[t.track])),this.updateCar()}async btnContinueClick(){this.save.results.trackOpen[this.state.track]?this.carOpen()?await Fs(this,1):await this.rt.dialog(this.data.string(18),Se,!0):await this.rt.dialog(this.data.string(32),Se,!0)}imgSaluteDblClick(){let t=this.save.name;(t==="Peter A"||t==="Frits B")&&this.rt.dialog(`The Game Menu salutes its makers Peter Aarsen and\r
Frits Broekhuis.`,Se,!0)}},gh=class extends Me{static{h(this,"TfrmQuickRaceResultsMenu")}FormShow(){let t=this.data,e=this.save.qr;this.trackIdx=e.track,this.league=e.league,this.imgCurrentTrack.load(this.stat.tracks[e.track].small+".bmp");let i=this.save.results.table;this.cells=[],this.playerRow=-1,i.forEach((a,o)=>{this.cells[o]=[String(o+1),"","+ "+t.formatTime(a.time-i[0].time)],a.isPlayer&&(this.playerRow=o)}),i.length&&(this.cells[0][2]=t.formatTime(i[0].time));let n=this.save.results.laps;this.lapCells=[];for(let a=0;a<e.laps;a++)this.lapCells[a]=[`${t.string(69)} ${a+1}`,t.formatTime(n[a]??0)];let r=i[this.playerRow];this.lapCells[e.laps]=[t.string(68),t.formatTime(r?r.time:0)],this.grdPlayerTimes.setRowCount(e.laps+1),this.setFocus(this.btnContinue)}grdPositionsDrawCell(t,e,i,n,r,a){let o=this.save.results.table[a];if(!(!o||!this.cells[a])){if(r===1){let l=this.rt.iconCache(this.stat.leagues[o.league].cars[o.car].icon+".bmp");l&&e.drawImage(l,i.x,i.y);return}t.text(e,a===this.playerRow?t.fontHighlight:t.font,this.cells[a][r],i,0,0)}}grdPlayerTimesDrawCell(t,e,i,n,r,a){let o=this.lapCells&&this.lapCells[a];o&&t.text(e,t.font,o[r],i,0,r===1?2:0)}btnContinueClick(){!this.save.results.bestPos.some(e=>e>0)&&!this.save.results.carOpen[this.league][8]?this.gotoScreen(this.rt.classes.TfrmTTBonusCar):this.gotoScreen(this.rt.classes.TfrmQuickRaceMenu)}btnHallOfFameClick(){this.gotoScreen(this.rt.classes.TfrmHallOfFameSide)}},xh=class extends Me{static{h(this,"TfrmBonus1stPlace")}async FormCreate(){await super.FormCreate(),await this.imgCup.load("firstgoldcup.bmp")}FormShow(){this.league=this.save.qr.league,this.lblCongratulations.setCaption(this.data.string(28)),this.setFocus(this.btnContinue)}btnContinueClick(){let t=this.data.scores.track(this.league,this.save.qr.track);[...t.laps,...t.totals].some(e=>e.isNew)?this.gotoScreen(this.rt.classes.TfrmHallOfFameFlow):this.gotoScreen(this.rt.classes.TfrmQuickRaceResultsMenu)}},vh=class extends Me{static{h(this,"TfrmTimeTrialResults")}FormShow(){let t=this.save.tt;this.imgCurrentTrack.load(this.stat.tracks[t.track].small+".bmp");let e=this.save.results.laps;this.grdLaps.setRowCount(Math.min(5,e.length)),this.rows=e.slice(0,5).map((i,n)=>[String(n+1),this.data.formatTime(i)]),this.setFocus(this.btnContinue)}grdLapsDrawCell(t,e,i,n,r,a){let o=this.rows&&this.rows[a];o&&t.text(e,t.font,o[r],i,0,0)}btnContinueClick(){this.gotoScreen(this.rt.classes.TfrmTimeTrialMenu)}btnHallOfFameClick(){this.gotoScreen(this.rt.classes.TfrmHallOfFameSide)}},_h=class extends Me{static{h(this,"TfrmTTBonusCar")}FormShow(){let t=this.data,e=this.save;this.league=e.tt.league,this.trackIdx=e.tt.track;let i=t.gameMode===1,n=i?9:8;this.lblTitle.setCaption(t.string(i?62:63)),this.imgCar.load(this.stat.leagues[this.league].cars[n].image+".bmp"),this.lblCongratulations.setCaption(t.string(i?34:33));for(let r of e.results.carOpen)r[n]=!0;e.modified=!0,this.setFocus(this.btnContinue)}btnContinueClick(){this.data.scores.track(this.league,this.trackIdx).laps.some(e=>e.isNew)?this.gotoScreen(this.rt.classes.TfrmHallOfFameFlow):this.data.gameMode===1?this.gotoScreen(this.rt.classes.TfrmTimeTrialMenu):this.gotoScreen(this.rt.classes.TfrmQuickRaceMenu)}},yh=class extends Me{static{h(this,"TfrmTrackInfo")}async FormCreate(){await super.FormCreate(),await this.imgBackGround.load("trackinfo_bkgr.bmp")}async loadTrack(t){let e=this.stat.tracks[t],i=await this.rt.assets.bytes("TrackTxt.ini"),n=new ui(i?zi(i):""),r=`[${e.name}]`.toUpperCase(),a=n.raw.findIndex(l=>l.toUpperCase()===r),o=[];if(a>=0)for(let l=a+1;l<n.raw.length&&!n.raw[l].startsWith("[");l++)o.push(n.raw[l]);this.lblTrackInfoText.setCaption(o.join(`\r
`)),this.lblTitle.setCaption(e.name),this.imgOverlay.load(e.large+".bmp")}btnBackClick(){this.goBack()}},ll=class extends Me{static{h(this,"HallOfFame")}get helpTopic(){return"TfrmHallOfFameBase"}FormShow(){let t=this.data,e=this.save;this.trackIdx=-1;let i,n;if(t.gameMode===0)({league:i,track:n}=e.qr);else if(t.gameMode===1)({league:i,track:n}=e.tt);else{i=e.tournament.current;let r=e.tournament.standings[i];n=this.stat.leagues[i].trackIdx[r.slot]??0}this.league=i,this.setTrack(n),[this.btnLeague1,this.btnLeague2,this.btnLeague3][i].setChecked(!0),this.refresh()}setTrack(t){this.trackIdx=t,this.imgCurrentTrack.load(this.stat.tracks[t].small+".bmp"),this.refresh()}refresh(){this.trackIdx>=0&&this.trackIdx<this.stat.trackCount&&(this.hs=this.data.scores.track(this.league,this.trackIdx)),this.invalidate()}setLeague(t){this.league=t,this.refresh()}btnLeague1Click(){this.setLeague(0)}btnLeague2Click(){this.setLeague(1)}btnLeague3Click(){this.setLeague(2)}btnNextTrackClick(){this.setTrack((this.trackIdx+1)%this.stat.trackCount)}btnPrevTrackClick(){let t=this.stat.trackCount;this.setTrack((this.trackIdx+t-1)%t)}drawEntry(t,e,i,n,r,a){let o=t&&t[a];if(!o)return;let l=(o.isNew?this.grdLaps.fontHighlight:this.grdLaps.font).clone();if(r===0)e.text(i,l,o.name,n,0,0);else if(r===1){let c=this.rt.iconCache(this.stat.leagues[o.league].cars[o.car].icon+".bmp");c&&i.drawImage(c,n.x,n.y)}else r===2&&e.text(i,l,this.data.formatTime(o.time),n,0,0)}grdLapsDrawCell(t,e,i,n,r,a){this.drawEntry(this.hs&&this.hs.laps,t,e,i,r,a)}grdTotalsDrawCell(t,e,i,n,r,a){this.drawEntry(this.hs&&this.hs.totals,t,e,i,r,a)}},Sh=class extends ll{static{h(this,"TfrmHallOfFameSide")}btnBackClick(){this.goBack()}},Mh=class extends ll{static{h(this,"TfrmHallOfFameFlow")}FormShow(){super.FormShow(),this.setFocus(this.btnContinue)}async afterShow(){if(this.asked)return;this.asked=!0;let t=this.hs,e=t.laps.some(o=>o.isNew),i=t.totals.some(o=>o.isNew),n=e&&i?10:e?11:i?12:0;n&&await this.rt.dialog(this.data.string(n),Se,!0);let r=this.rt.playerName;r.btnCancel.visible=!1,r.btnOk.x=Math.trunc((r.w-r.btnOk.w)/2),r.txtPlayerName.text=this.save.name;do await this.rt.showModal(r);while(r.txtPlayerName.text==="");let a=r.txtPlayerName.text.slice(0,32);for(let o of[...t.laps,...t.totals])o.isNew&&(o.name=a);this.invalidate(),this.setFocus(this.btnContinue)}btnContinueClick(){let t=this.data.gameMode;t===0?this.gotoScreen(this.rt.classes.TfrmQuickRaceResultsMenu):t===1?this.gotoScreen(this.rt.classes.TfrmTimeTrialResults):this.gotoScreen(this.rt.classes.TfrmLeagueResults1Flow)}}});var Hh={};Rr(Hh,{TfrmBonusCar:()=>Nh,TfrmFinishedLeague1:()=>Oh,TfrmFinishedTournament:()=>kh,TfrmGarage:()=>Bh,TfrmLeagueMenu:()=>Ph,TfrmLeagueResults1Flow:()=>Ih,TfrmLeagueResults1Side:()=>Lh,TfrmLeagueResults2Flow:()=>Fh,TfrmLeagueResults2Side:()=>Dh,TfrmShowRoom:()=>Vh,TfrmTournamentMenu:()=>Ch,TfrmTryAgain:()=>Uh,TfrmWelcomeLeague:()=>Rh});var zh,wh,Th,Eh,Ah,Wv,ni,Ch,Rh,Ph,cl,Ih,Lh,hl,Fh,Dh,Nh,Uh,Oh,kh,ul,Bh,Vh,hf=rn(()=>{al();wr();zh=6,wh=[0,1,0,1,0,1,0,0],Th=[0,0,1,1,2,2,3,4],Eh=[0,2,4,6,7,8,9,1,3,5,6,7,8,9],Ah=["chkMotor","chkTires","chkTurbo","chkBrakes","chkGears"],Wv=["wavTUmotor","wavTUTires","wavTUturbo","wavTUbrakes","wavTUgears"],ni=class extends Me{static{h(this,"TournamentScreen")}get ts(){return this.save.tournament}get L(){return this.ts.current}get standing(){return this.ts.standings[this.L]}get league(){return this.stat.leagues[this.L]}duckMusic(){let t=this.save.settings;this.rt.applyMusicVolume(Math.min(t.musicVolume,20),t.musicOn)}restoreMusic(){this.rt.applyMusicVolume()}hasNewRecord(t,e){let i=this.stat.leagues[t].trackIdx[e],n=this.data.scores.track(t,i);return[...n.laps,...n.totals].some(r=>r.isNew)}setMoneyLabels(t,e,i){let n=Er(this.data.locale,i);t.setCaption(n.sym),e.setCaption(n.text),e.alignment=n.align}},Ch=class extends ni{static{h(this,"TfrmTournamentMenu")}FormShow(){this.setFocus(this.btnLeague1)}enterLeague(t){let e=this.ts.standings[t];if(this.ts.current=t,this.save.modified=!0,e.state===1){this.gotoScreen(this.rt.classes.TfrmLeagueMenu);return}e.state===2&&(e.tracks=[]),e.slot=0,e.state=1,this.gotoScreen(this.rt.classes.TfrmWelcomeLeague)}async lockedLeague(t){let e=this.data,i=e.string(27).replace(/%s/g,()=>"\0").split("\0"),n=t===1?[e.string(66),e.string(65),e.string(66)]:[e.string(67),e.string(66),e.string(67)];await this.rt.dialog(i.map((r,a)=>r+(n[a]??"")).join(""),Se,!0)}btnLeague1Click(){this.enterLeague(0)}btnLeague2Click(){this.ts.open[1]?this.enterLeague(1):this.lockedLeague(1)}btnLeague3Click(){this.ts.open[2]?this.enterLeague(2):this.lockedLeague(2)}btnOptionsClick(){this.gotoScreen(this.rt.classes.TfrmOptionsMenuSide)}btnExitClick(){this.gotoScreen(this.rt.classes.TfrmRaceMenu)}},Rh=class extends ni{static{h(this,"TfrmWelcomeLeague")}FormShow(){let t=this.data;this.duckMusic(),this.idx=this.standing.tracks.length===0?this.L:this.L+1;let e=[48,52,56][this.idx];this.voice=null,this.rt.playWave(`wavWelcome${this.idx+1}`).then(i=>{this.voice=i}),this.lblText.setCaption([0,1,2,3].map(i=>t.string(e+i)).join(`
\r`)),this.lblWelcome.setCaption(t.string(7).replace("%s",String.fromCharCode(65+this.idx))),this.setFocus(this.btnContinue)}btnContinueClick(){this.restoreMusic(),this.voice&&this.voice.stop(),this.gotoScreen(this.rt.classes.TfrmLeagueMenu)}},Ph=class extends ni{static{h(this,"TfrmLeagueMenu")}advanceLeague=!1;FormShow(){let t=this.data,e=this.ts;if(this.advanceLeague)e.current+=1,this.standing.slot=0,this.advanceLeague=!1;else{let o=this.standing;o.slot<this.league.trackIdx.length-1&&(o.slot=o.tracks.length)}let i=this.L,n=this.standing;n.state=1,this.save.modified=!0,this.lblTitle.setCaption(t.string(65+i)),this.lblLeagueDes.setCaption(t.string(35+i)),this.setMoneyLabels(this.lblPound,this.lblMoney,this.save.money),this.lblPosition.setCaption(t.ordinal(n.points.length?t.playerLeagueRank(i)+1:this.stat.startPos+1));let r=t.locale===0||t.locale===2?[[1,4,7],[2,7,6]]:[[1,7,7],[2,8,8]];for(let[o,l,c]of r)i===o&&n.slot===l&&(this.save.results.trackOpen[c]=!0);this.btnResults.setEnabled(n.tracks.length>0),this.imgCurrentTrack.load(this.stat.tracks[this.league.trackIdx[n.slot]].small+".bmp");let a=this.save.garageCar;a?(this.aviCurrentCar.open(this.stat.leagues[a.league].cars[a.car].avi),this.aviCurrentCar.visible=!0,this.aviCurrentCar.setActive(!0),this.stiDamage.set(a.damage)):this.aviCurrentCar.setActive(!1),this.setFocus(this.btnContinue)}FormHide(){this.aviCurrentCar.setActive(!1)}grdPrizesDrawCell(t,e,i,n,r,a){r===0?t.text(e,t.font,String(a+1),i,0,0):t.text(e,t.font,wi(this.data.locale,this.league.prize[a]??0),i,2,0)}async btnRestartClick(){if(await this.rt.dialog(this.data.string(3),En,!0)!==zh)return;let t=this.standing;t.tracks=[],t.slot=0,this.save.modified=!0,this.imgCurrentTrack.load(this.stat.tracks[this.league.trackIdx[0]].small+".bmp"),this.lblPosition.setCaption(this.data.ordinal(7)),this.btnResults.setEnabled(!1),this.setFocus(this.btnContinue)}async btnContinueClick(){let t=this.save.garageCar;t?t.league===this.L?await Fs(this,2):await this.rt.dialog(this.data.string(30),Se,!0):await this.rt.dialog(this.data.string(2),Se,!0)}async btnTrackInfoClick(){await(await this.rt.singleton(this.rt.classes.TfrmTrackInfo)).loadTrack(this.league.trackIdx[this.standing.slot]),this.gotoScreen(this.rt.classes.TfrmTrackInfo)}btnGarageClick(){this.gotoScreen(this.rt.classes.TfrmGarage)}btnShowRoomClick(){this.gotoScreen(this.rt.classes.TfrmShowRoom)}btnResultsClick(){this.gotoScreen(this.rt.classes.TfrmLeagueResults1Side)}btnOptionsClick(){this.gotoScreen(this.rt.classes.TfrmOptionsMenuSide)}btnExitClick(){this.gotoScreen(this.rt.classes.TfrmRaceMenu)}},cl=class extends ni{static{h(this,"LeagueResults1")}get helpTopic(){return"TfrmLeagueResults1Base"}FormShow(){this.showSlot(this.standing.tracks.length-1)}showSlot(t){this.k=Math.max(t,0);let e=this.standing;this.points=br(e,this.k,this.stat.leaguePoints),this.imgCurrentTrack.load(this.stat.tracks[this.league.trackIdx[this.k]].small+".bmp");let i=e.tracks[this.k];this.winnerTime=i&&i.results.length?i.results[0].time:0,this.invalidate()}grdPositionsDrawCell(t,e,i,n,r,a){let o=this.standing.tracks[this.k],l=o&&o.results[a];if(!l)return;let c=l.isPlayer?t.fontHighlight:t.font;r===0?t.text(e,c,String(a+1),i,0,0):r===1?this.drawIcon(e,l.league,l.car,i):r===2&&t.text(e,c,a===0?this.data.formatTime(l.time):"+ "+this.data.formatTime(l.time-this.winnerTime),i,0,0)}grdPointsDrawCell(t,e,i,n,r,a){let o=this.points&&this.points[a];if(!o)return;let l=o.isPlayer?t.fontHighlight:t.font;r===0?t.text(e,l,String(a+1),i,0,0):r===1?this.drawIcon(e,this.L,o.car,i):t.text(e,l,String(o.points),i,2,0)}drawIcon(t,e,i,n){let r=this.stat.leagues[e]&&this.stat.leagues[e].cars[i],a=r&&this.rt.iconCache(r.icon+".bmp");a&&t.drawImage(a,n.x,n.y)}btnPrevTrackClick(){let t=this.standing.tracks.length;t&&this.showSlot((this.k+t-1)%t)}btnNextTrackClick(){let t=this.standing.tracks.length;t&&this.showSlot((this.k+1)%t)}btnHallOfFameClick(){this.gotoScreen(this.rt.classes.TfrmHallOfFameSide)}},Ih=class extends cl{static{h(this,"TfrmLeagueResults1Flow")}FormShow(){super.FormShow(),this.setFocus(this.btnContinue)}btnContinueClick(){this.gotoScreen(this.rt.classes.TfrmLeagueResults2Flow)}},Lh=class extends cl{static{h(this,"TfrmLeagueResults1Side")}FormShow(){super.FormShow(),this.setFocus(this.btnContinue)}btnContinueClick(){this.gotoScreen(this.rt.classes.TfrmLeagueResults2Side)}btnBackClick(){this.goBack()}},hl=class extends ni{static{h(this,"LeagueResults2")}get helpTopic(){return"TfrmLeagueResults2Base"}FormShow(){this.showSlot(this.standing.tracks.length-1)}showSlot(t){this.k=Math.max(0,t);let e=this.standing.tracks[this.k];this.imgCurrentTrack.load(this.stat.tracks[this.league.trackIdx[this.k]].small+".bmp");let i=e&&e.results.find(n=>n.isPlayer);this.playerTotal=i?i.time:0,this.grdPlayerTimes.setRowCount((this.league.laps[this.k]??0)+1),this.invalidate()}grdPlayerTimesDrawCell(t,e,i,n,r,a){let o=this.data,l=a===this.grdPlayerTimes.rowCount-1;if(r===0)t.text(e,t.font,l?o.string(68):`${o.string(69)} ${a+1}`,i,0,0);else{let c=this.standing.tracks[this.k],u=l?this.playerTotal:c?c.laps[a]??0:0;t.text(e,t.font,o.formatTime(u),i,2,0)}}btnPrevTrackClick(){let t=this.standing.tracks.length;t&&this.showSlot((this.k+t-1)%t)}btnNextTrackClick(){let t=this.standing.tracks.length;t&&this.showSlot((this.k+1)%t)}btnBackClick(){this.goBack()}btnHallOfFameClick(){this.gotoScreen(this.rt.classes.TfrmHallOfFameSide)}},Fh=class extends hl{static{h(this,"TfrmLeagueResults2Flow")}oldMoney=0;prize=0;radarMoney=0;FormShow(){super.FormShow(),this.setFocus(this.btnContinue)}grdBonusDrawCell(t,e,i,n,r,a){let o=this.data,l=[this.oldMoney,this.ts.checkpointMoney,this.radarMoney,this.prize,this.save.money];a>4||(r===0?t.text(e,t.font,o.string(70+a),i,0,0):t.text(e,t.font,wi(o.locale,l[a]),i,2,0))}btnContinueClick(){let t=this.rt.classes,e=this.data.playerLeagueRank(this.L),i=this.standing,n=this.league.leagueQualify;i.slot<this.league.trackIdx.length-1?this.gotoScreen(t.TfrmLeagueMenu):e>n?this.gotoScreen(e<3&&!i.flags[6]?t.TfrmBonusCar:t.TfrmTryAgain):e<=3&&!i.flags[6]?this.gotoScreen(t.TfrmBonusCar):this.L===2?(i.state=2,this.gotoScreen(t.TfrmTournamentMenu)):this.gotoScreen(t.TfrmWelcomeLeague)}},Dh=class extends hl{static{h(this,"TfrmLeagueResults2Side")}FormShow(){super.FormShow(),this.setFocus(this.btnContinue)}btnContinueClick(){this.gotoScreen(this.rt.classes.TfrmLeagueMenu)}},Nh=class extends ni{static{h(this,"TfrmBonusCar")}FormShow(){let t=this.L,e=this.standing;if(e.flags[6])throw new Error("Entered Bonus Car screen, but car already unlocked.");this.imgBonusCar.load(this.stat.leagues[t].cars[6].image+".bmp"),e.flags[6]=1,this.save.results.carOpen[t][6]=!0,this.save.modified=!0,this.lblCongratulations.setCaption(this.data.string(6).replace("%s",this.data.string(65+t))),this.setFocus(this.btnContinue)}btnContinueClick(){let t=this.rt.classes;this.standing.state===2?this.gotoScreen(this.L!==2?t.TfrmWelcomeLeague:t.TfrmTournamentMenu):this.gotoScreen(t.TfrmTryAgain)}},Uh=class extends ni{static{h(this,"TfrmTryAgain")}FormShow(){let t=this.data;this.lblTooBad.setCaption(t.string(1).replace("%s",t.ordinalWord(t.playerLeagueRank(this.L)+1))),this.lblGoal.setCaption(t.string(60)),this.imgTooBad.load("toobad.bmp"),this.setFocus(this.btnTryAgain)}btnTryAgainClick(){let t=this.standing;t.slot=0,t.tracks=[],this.save.modified=!0,this.gotoScreen(this.rt.classes.TfrmLeagueMenu)}btnExitClick(){this.standing.state=2,this.save.modified=!0,this.gotoScreen(this.rt.classes.TfrmRaceMenu)}},Oh=class extends ni{static{h(this,"TfrmFinishedLeague1")}FormShow(){let t=this.L;this.wonLeague=t,this.duckMusic(),t===0?this.rt.playWave("wavFinLeague1"):t===1&&this.rt.playWave("wavFinLeague2"),this.ts.open[t+1]=!0;let e=this.save.garage;e.cars.push({damage:0,tuneUps:[0,0,0,0,0],league:t+1,car:0}),e.selected=e.cars.length-1,this.save.modified=!0,this.imgCar.load(this.stat.leagues[t+1].cars[0].image+".bmp"),this.lblWinCar.setCaption(this.data.string(9)),this.setFocus(this.btnContinue)}btnContinueClick(){this.restoreMusic();let t=this.wonLeague,e=this.stat.leagues[t].trackIdx.length-1;this.gotoScreen(this.hasNewRecord(t,e)?this.rt.classes.TfrmHallOfFameFlow:this.rt.classes.TfrmLeagueResults1Flow)}},kh=class extends ni{static{h(this,"TfrmFinishedTournament")}FormShow(){this.imgCar.load(this.stat.leagues[this.L].cars[7].image+".bmp"),this.duckMusic(),this.rt.playWave("wavFinLeague3");for(let t=0;t<3;t++)this.ts.standings[t].flags[7]=1,this.save.garage.cars.push({damage:0,tuneUps:[1,1,1,1,1],league:t,car:7}),this.save.results.carOpen[t][7]=!0;this.save.setMoney(this.save.money+1e6,this.stat),this.setFocus(this.btnContinue)}btnContinueClick(){this.restoreMusic();let t=this.stat.leagues[2].trackIdx.length-1;this.gotoScreen(this.hasNewRecord(2,t)?this.rt.classes.TfrmHallOfFameFlow:this.rt.classes.TfrmLeagueResults1Flow)}},ul=h(s=>({selected:s.selected,cars:s.cars.map(t=>({...t,tuneUps:[...t.tuneUps]}))}),"copyGarage"),Bh=class extends ni{static{h(this,"TfrmGarage")}FormShow(){this.pending=!1,this.garage=ul(this.save.garage);let t=this.data.locale===0||this.data.locale===2?"\xA3":"";this.lblPound.setCaption(t),this.lblPound3.setCaption(t),this.setLocalMoney(this.save.money),this.garage.cars.length&&this.selectCar(this.garage.selected),this.refresh(),this.duckMusic(),this.setFocus(this.btnOk)}FormHide(){this.aviCurrentCar.setActive(!1)}setLocalMoney(t){this.money=t,this.lblPlayerMoney.setCaption(wi(this.data.locale,t))}get car(){return this.garage.cars[this.garage.selected]||null}staticCar(t=this.car){return this.stat.leagues[t.league].cars[t.car]}selectCar(t){if(!this.garage.cars.length){this.aviCurrentCar.setActive(!1);return}this.garage.selected=t;let e=this.staticCar();this.aviCurrentCar.open(e.avi),this.aviCurrentCar.visible=!0,this.aviCurrentCar.setActive(!0),this.repairCost=this.car.damage*e.repair,this.pending=!1,this.refresh()}refresh(){let t=this.garage.cars.length;this.btnSell.setEnabled(t>0),this.btnPrevCar.setEnabled(t>0),this.btnNextCar.setEnabled(t>0),this.btnBuyTuneUp.setEnabled(this.pending),this.lblTuneUpValue.setCaption("");let e=this.car;if(!e){for(let o of[this.stiSpeed,this.stiAcceleration,this.stiHandling,this.stiBrakes,this.stiDamage])o.set(0,0);for(let o of Ah)this[o].checked=!1,this[o].setEnabled(!1);this.btnRepair.setEnabled(!1),this.lblLeague.setCaption(""),this.lblValue.setCaption(""),this.lblDamageValue.setCaption("");return}let i=this.staticCar();this.lblLeague.setCaption(this.data.string(65+e.league)),this.stiDamage.set(e.damage),this.setMoneyLabels(this.lblPound3,this.lblDamageValue,this.repairCost),this.btnRepair.setEnabled(e.damage>=1&&this.money>=i.repair*5),Ah.forEach((o,l)=>{this[o].checked=!!e.tuneUps[l]||this.pending&&this.selected===l,this[o].setEnabled(!e.tuneUps[l])}),this.pending&&this.lblTuneUpValue.setCaption(wi(this.data.locale,i.tuneUps[this.selected].price));let n={speed:i.speed,accel:i.accel,brakes:i.brakes,handling:i.handling},r=i.price;e.tuneUps.forEach((o,l)=>{if(!o)return;let c=i.tuneUps[l];for(let u of Object.keys(n))n[u]+=c[u];r+=c.price});let a=this.pending?i.tuneUps[this.selected]:{speed:0,accel:0,brakes:0,handling:0};this.stiSpeed.set(n.speed,a.speed),this.stiAcceleration.set(n.accel,a.accel),this.stiHandling.set(n.handling,a.handling),this.stiBrakes.set(n.brakes,a.brakes),this.value=Math.trunc(r*this.stat.devaluation/100)-this.stat.leagues[e.league].damageCost*(e.damage*2),this.setMoneyLabels(this.lblPound,this.lblValue,this.value),this.pending||this.lblTuneUpValue.setCaption(wi(this.data.locale,0)),this.invalidate()}tuneClick(t){this[Ah[t]].checked&&(this.selected=t,this.pending=!0),this.refresh()}chkMotorClick(){this.tuneClick(0)}chkTiresClick(){this.tuneClick(1)}chkTurboClick(){this.tuneClick(2)}chkBrakesClick(){this.tuneClick(3)}chkGearsClick(){this.tuneClick(4)}async btnBuyTuneUpClick(){let t=this.car,e=this.staticCar().tuneUps[this.selected];this.selected===2&&!t.tuneUps[0]?(this.rt.playWave("wavMotorBeforeTurbo"),await this.rt.dialog(this.data.string(64),Se,!0)):this.money<e.price?await this.rt.dialog(this.data.string(5),Se,!0):(this.setLocalMoney(this.money-e.price),t.tuneUps[this.selected]=1,this.pending=!1,this.rt.playWave(Wv[this.selected]),this.refresh())}btnRepairClick(){let t=this.staticCar().repair*5;this.car.damage=Math.max(this.car.damage-5,0),this.repairCost=Math.max(this.repairCost-t,0),this.setLocalMoney(this.money-t),this.repaired=!0,this.refresh()}async btnSellCarClick(){let t=this.data;if(this.money+this.value<this.stat.leagues[0].cars[0].price&&this.garage.cars.length===1){await this.rt.dialog(t.string(4),Se,!0);return}await this.rt.dialog(t.string(39),En,!0)===zh&&(this.setLocalMoney(this.money+this.value),this.garage.cars.splice(this.garage.selected,1),this.garage.selected=0,this.pending=!1,this.selectCar(0),this.refresh())}btnPrevCarClick(){let t=this.garage.cars.length;t&&this.selectCar((this.garage.selected+t-1)%t)}btnNextCarClick(){let t=this.garage.cars.length;t&&this.selectCar((this.garage.selected+1)%t)}btnOkClick(){this.save.garage=ul(this.garage),this.save.setMoney(this.money,this.stat),this.restoreMusic(),this.goBack()}btnCancelClick(){this.restoreMusic(),this.goBack()}},Vh=class extends ni{static{h(this,"TfrmShowRoom")}FormShow(){this.garage=ul(this.save.garage),this.setLocalMoney(this.save.money),this.showCar(0),(this.data.locale===1||this.data.locale===3)&&(this.lblCarName.font.px=Math.round((this.L===2?8:10)*96/72)),this.setFocus(this.btnOk)}FormHide(){this.aviCurrentCar.setActive(!1)}setLocalMoney(t){this.money=t,this.lblPlayerMoney.setCaption(wi(this.data.locale,t))}showCar(t){this.c=t,this.carLeague=this.L;let e=this.stat.leagues[this.carLeague].cars[t];this.aviCurrentCar.visible=!1,this.aviCurrentCar.setActive(!1),this.aviCurrentCar.open(e.avi),this.lblCarName.setCaption(e.name),this.price=e.price,this.setMoneyLabels(this.lblPound,this.lblCarPrice,e.price),this.standing.flags[t]===1?(this.btnBuyCar.setEnabled(!0),this.aviCurrentCar.visible=!0,this.aviCurrentCar.setActive(!0)):(this.lblLocked.setCaption(e.lockText),this.btnBuyCar.setEnabled(!1)),this.stiSpeed.set(e.speed),this.stiAcceleration.set(e.accel),this.stiHandling.set(e.handling),this.stiBrakes.set(e.brakes)}btnPrevCarClick(){let t=(Th[this.c]+4)%5;this.showCar(Eh[wh[this.c]*7+t])}btnNextCarClick(){let t=(Th[this.c]+1)%5;this.showCar(Eh[wh[this.c]*7+t])}btnNextColorClick(){this.showCar(Eh[(1-wh[this.c])*7+Th[this.c]])}async btnBuyCarClick(){let t=this.data;if(this.money<this.price){await this.rt.dialog(t.string(22),Se,!0);return}await this.rt.dialog(t.string(40),En,!0)===zh&&(this.setLocalMoney(this.money-this.price),this.garage.cars.push({damage:0,tuneUps:[0,0,0,0,0],league:this.carLeague,car:this.c}),this.garage.selected=this.garage.cars.length-1)}btnOkClick(){this.save.garage=ul(this.garage),this.save.setMoney(this.money,this.stat),this.goBack()}btnCancelClick(){this.goBack()}}});var uf={};Rr(uf,{MENU_DIR:()=>Re,TourMenu:()=>Gh});function qv(){let s={};for(let[t,e]of Object.entries(Xv))/^Tfrm/.test(t)&&typeof e=="function"&&(s[t]=e);return s}var Xv,Gh,df=rn(()=>{Ls();ef();wr();al();cf();hf();Xv={...uh,...bh,...Hh};h(qv,"formClasses");Gh=class{static{h(this,"TourMenu")}constructor(t,e){this.app=t,this.tour=e,this.firstTime=!0}async load(){this.assets=new Yo(this.tour),await this.assets.load()}async run(t){if(t){await this.startProcess(!1);let e=this.rt.classes[t]||Object.assign(class extends Tn{},{className:t});this.data.hasCurrent()&&this.data.loadCurrent(),this.data.save||this.data.newGame(this.data.string(75)||"Speler");let i=await this.rt.singleton(e);await this.rt.showScreen(i);return}await this.startProcess(!0)}async startProcess(t){let e=this.app;this.rt=new jo(e,this.assets),this.rt.classes=qv(),this.rt.main=this,this.rt.iconCache=hh(this.rt),await this.rt.load(),this.data=new el(e,this.tour,this.assets),e.firstTimeRun=this.firstTime,await this.data.load(),this.data.locale=ch(this.tour),this.data.gameMode=3,this.rt.data=this.data,this.rt.playerName=new this.rt.classes.TfrmPlayerName(this.rt),await this.rt.playerName.create(),this.rt.playerName.created=!0,this.rt.relayout(),this.ended=!1,t&&await this.formActivate()}async formActivate(){let t=this.data;t.gameMode=3,this.firstTime?(this.firstTime=!1,await this.playIntro()):t.hasCurrent()?t.previous===0?await this.returnQuickRace():t.previous===1?await this.returnTimeTrial():t.previous===2&&await this.returnTournament():await this.newPlayerOrRaceMenu()}async playIntro(){let t=await this.rt.singleton(this.rt.classes.TfrmIntro);await this.rt.showScreen(t)}async loadPlayerAndMusic(){let t=this.data;return t.hasCurrent()&&!t.loadCurrent()?(await this.rt.dialog("De gegevens van de speler zijn beschadigd. De gegevens gaan verloren.",Se,!0),await this.newPlayerOrRaceMenu(),!1):(this.rt.startMusic(),!0)}async newPlayerOrRaceMenu(){if(!await this.loadPlayerAndMusic())return;let t=this.data;if(!t.save){let e=this.rt.playerName;e.btnCancel.visible=!1,e.btnOk.x=Math.trunc((e.w-e.btnOk.w)/2),e.txtPlayerName.text=t.string(75);do await this.rt.showModal(e);while(e.txtPlayerName.text==="");t.newGame(e.txtPlayerName.text)}await this.rt.showScreen(await this.rt.singleton(this.rt.classes.TfrmRaceMenu))}async show(t){await this.rt.showScreen(await this.rt.singleton(this.rt.classes[t]))}raceRows(t,e){let i=this.data,n=i.game,r=n.racers.map(a=>({isPlayer:!1,position:a.position,time:a.time,league:t,car:a.car,name:i.stat.leagues[t].cars[a.car].driver}));return r.push({isPlayer:!0,position:n.position,time:n.trackTime,league:t,car:e,name:i.save.name}),il(r,(a,o)=>a.time-o.time)}async returnQuickRace(){if(!await this.loadPlayerAndMusic())return;let t=this.data,e=t.save,i=e.qr,n=t.game;t.gameMode=0;let r=t.scores.track(i.league,i.track);if(!n.finished)return this.show("TfrmQuickRaceMenu");let a=e.results.bestPos[i.track]===0;if(e.results.bestPos[i.track]>n.position&&(e.results.bestPos[i.track]=n.position),e.results.table=this.raceRows(i.league,i.car),n.lapCount!==i.laps)throw new Error(`GAME.INI lapcount = ${n.lapCount}, while quickrace nr of laps = ${i.laps}.`);if(e.results.laps=n.laps.slice(),t.scores.clearNew(),i.car!==7)for(let o of n.laps)Gi.add(r.laps,{name:e.name,league:i.league,car:i.car,time:o});return e.setMoney(e.money+(t.stat.qrPrize[n.position]??0),t.stat),n.position===0&&!a?this.show("TfrmBonus1stPlace"):r.laps.some(o=>o.isNew)?this.show("TfrmHallOfFameFlow"):this.show("TfrmQuickRaceResultsMenu")}async returnTimeTrial(){if(!await this.loadPlayerAndMusic())return;let t=this.data,e=t.save,i=e.tt,n=t.game;t.gameMode=1;let r=t.scores.track(i.league,i.track);if(i.laps=n.lapCount,i.laps===0)return this.show("TfrmTimeTrialMenu");e.results.laps=il(n.laps.slice(),(l,c)=>l-c),e.results.laps.length&&e.results.laps[0]<t.stat.leagues[i.league].ttQualify[i.track]&&(e.results.ttQualified[i.track]=!0),t.scores.clearNew();let a=e.garageCar;if(!a||a.car!==7)for(let l of n.laps)Gi.add(r.laps,{name:e.name,league:i.league,car:i.car,time:l});return r.totals.length=Math.min(r.totals.length,3),e.modified=!0,e.results.ttQualified.every(Boolean)&&!e.results.carOpen[0][9]?this.show("TfrmTTBonusCar"):r.laps.some(l=>l.isNew)?this.show("TfrmHallOfFameFlow"):this.show("TfrmTimeTrialResults")}async returnTournament(){if(!await this.loadPlayerAndMusic())return;let t=this.data,e=t.save,i=t.game,n=e.garageCar;if(!n)throw new Error("Assertion failed: garage is empty");let r=e.tournament,a=r.current,o=r.standings[a],l=t.stat.leagues[a],c=o.slot;t.gameMode=2;let u=await this.rt.singleton(this.rt.classes.TfrmLeagueMenu);if(!i.finished)return this.show("TfrmLeagueMenu");let f=this.raceRows(a,n.car);if(i.lapCount!==l.laps[c])throw new Error(`GAME.INI lapcount = ${i.lapCount}, while league nr of laps = ${l.laps[c]}.`);o.tracks.push({results:f,laps:i.laps.slice()}),o.points=br(o,c,t.stat.leaguePoints);let d=t.playerLeagueRank(a)<=l.leagueQualify&&c===l.trackIdx.length-1;d&&(o.state=2),r.checkpointMoney=i.checkpointMoney,r.radarBonus=i.radarBonus;let x=l.radarBonus*i.radarBonus,p=l.prize[f.findIndex(m=>m.isPlayer)]??0,_=await this.rt.singleton(this.rt.classes.TfrmLeagueResults2Flow);Object.assign(_,{oldMoney:e.money,prize:p,radarMoney:x}),e.setMoney(e.money+p+x+i.checkpointMoney,t.stat),n.damage=i.damage,t.scores.clearNew();let g=t.scores.track(a,l.trackIdx[c]);if(n.car!==7){let m={name:e.name,league:a,car:n.car};for(let w of i.laps)Gi.add(g.laps,{...m,time:w});Gi.add(g.totals,{...m,time:i.trackTime})}return u.advanceLeague=!1,d&&a===2?this.show("TfrmFinishedTournament"):d?(u.advanceLeague=!0,this.show("TfrmFinishedLeague1")):[...g.laps,...g.totals].some(m=>m.isNew)?this.show("TfrmHallOfFameFlow"):this.show("TfrmLeagueResults1Flow")}async terminate(){if(this.ended)return;this.ended=!0;let t=this.data;t.shutdown(),this.rt.close(),this.rt=null,t.exitCode===40?(await this.app.startRace(),await this.startProcess(!0)):this.app.backToChooser()}close(){this.rt&&this.rt.close(),this.rt=null}hideAll(){this.rt&&this.rt.edit&&this.rt.edit.el.remove(),this.rt&&(this.rt.edit=null)}relayout(){if(!this.rt)return;this.rt.relayout();let t=this.rt.instances.get(this.rt.classes.TfrmIntro);t&&t.video&&t.layout()}frame(){this.rt&&this.rt.frame()}visibility(){}}});Ir();var Cn="files",Lr=class{static{h(this,"Persist")}constructor(t){this.name=t,this.db=null}close(){this.db&&this.db.close(),this.db=null}open(){return new Promise(t=>{try{let e=indexedDB.open(this.name,1);e.onupgradeneeded=()=>e.result.createObjectStore(Cn),e.onsuccess=()=>{this.db=e.result,t()},e.onerror=()=>t(),e.onblocked=()=>t()}catch{t()}})}save(t,e){if(this.db)try{this.db.transaction(Cn,"readwrite").objectStore(Cn).put(new Uint8Array(e),t)}catch{}}remove(t){if(this.db)try{this.db.transaction(Cn,"readwrite").objectStore(Cn).delete(t)}catch{}}restoreInto(t){return this.db?new Promise(e=>{try{let i=this.db.transaction(Cn,"readonly").objectStore(Cn).openCursor();i.onsuccess=()=>{let n=i.result;if(!n){e();return}t.add(String(n.key),n.value),n.continue()},i.onerror=()=>e()}catch{e()}}):Promise.resolve()}};var bf={sin:Math.sin,cos:Math.cos,tan:Math.tan,atan2:Math.atan2,log2:Math.log2,pow2m1:h(s=>Math.expm1(s*Math.LN2),"pow2m1"),pow2:h(s=>Math.pow(2,s),"pow2"),fmod:h((s,t)=>s%t,"fmod"),frem:h((s,t)=>s-t*wf(s/t),"frem"),acos:Math.acos,asin:Math.asin,pow:Math.pow,atan:Math.atan,exp:Math.exp,log:Math.log,log10:Math.log10,sinh:Math.sinh,cosh:Math.cosh,tanh:Math.tanh};function wf(s){let t=Math.round(s);return Math.abs(s%1)===.5&&t%2!==0?t-1:t}h(wf,"nearestEven");var Ai=class extends Error{static{h(this,"GameExit")}constructor(t){super("game exit "+t),this.code=t}},Fr=class{static{h(this,"Machine")}constructor(t){this.meta=t,this.layout=t.layout,this.thunks=new Array(t.layout.N_THUNKS).fill(null),this.thunkNames=new Array(t.layout.N_THUNKS).fill(null),this.nextThunk=t.firstFreeThunk,this.esp=t.layout.STACK_TOP,this.vtables=new Map,this.objects=new Map,this.comBump=131072,this.onUnimplemented=e=>{throw new Error("Host function not implemented: "+e)},this.apiCount=new Map,this.traceApi=!1}async instantiate(t){let e={...bf,trace:h((f,d,x,p,_)=>{this.onTrace&&this.onTrace(f>>>0,d>>>0,x>>>0,p>>>0,_>>>0)},"trace"),host:h((f,d,x,p,_)=>(this.esp=d,this.thunks[f](d,p,_,x)|0),"host")},i=t instanceof WebAssembly.Module?{instance:await WebAssembly.instantiate(t,{env:e})}:await WebAssembly.instantiate(t,{env:e});this.instance=i.instance;let n=i.instance.exports;this.exports=n,this.mem=n.memory,this.__call=n.__call,this.gEsp=n.g_esp,this.gEdx=n.g_edx,this.gSt0=n.g_st0,this.gCw=n.g_cw;let r=n.memory.buffer;this.u8=new Uint8Array(r),this.i8=new Int8Array(r),this.u16=new Uint16Array(r),this.i16=new Int16Array(r),this.u32=new Uint32Array(r),this.i32=new Int32Array(r),this.f32=new Float32Array(r),this.f64=new Float64Array(r),this.view=new DataView(r);let{CODE_MAP:a,MAP_LO:o}=this.layout;for(let[f,d]of this.meta.codeMap)this.u16[a+(f-o)*2>>1]=d;for(let[f,d]of Object.entries(this.meta.thunks)){let x=Number(f);this.thunkNames[x]=d,this.thunks[x]=()=>this.onUnimplemented(d)}for(let f=0;f<this.thunks.length;f++)this.thunks[f]||(this.thunks[f]=()=>this.onUnimplemented("thunk#"+f));let{TIB_BASE:l,STACK_TOP:c,STACK_LOW:u}=this.layout;return this.u32[l>>2]=4294967295,this.u32[l+4>>2]=c,this.u32[l+8>>2]=u,this.u32[l+24>>2]=l,this}bindRaw(t,e,i){let n=this.thunkId(t);this.thunks[n]=i,this.u32[this.layout.POP_TABLE+n*4>>2]=e}thunkId(t){if(!this._ids){this._ids=new Map;for(let[i,n]of Object.entries(this.meta.thunks))this._ids.set(n,Number(i))}let e=this._ids.get(t);if(e===void 0)throw new Error("unknown thunk "+t);return e}api(t,e,i){if(this._ids||this.thunkId(t),!this._ids.has(t))return;let n=this.u32,r=h(a=>{switch(e){case 0:return i();case 1:return i(n[a+4>>2]);case 2:return i(n[a+4>>2],n[a+8>>2]);case 3:return i(n[a+4>>2],n[a+8>>2],n[a+12>>2]);case 4:return i(n[a+4>>2],n[a+8>>2],n[a+12>>2],n[a+16>>2]);default:{let o=new Array(e);for(let l=0;l<e;l++)o[l]=n[a+4+l*4>>2];return i(...o)}}},"wrapped");this.bindRaw(t,e*4,r)}makeThunk(t,e,i){let n=this.nextThunk++;if(n>=this.thunks.length)throw new Error("out of host thunks");return this.thunks[n]=i,this.thunkNames[n]=t,this.u32[this.layout.POP_TABLE+n*4>>2]=e,this.layout.THUNK_BASE+n}lowAlloc(t){let e=this.comBump+15&-16;if(this.comBump=e+t,this.comBump>983040)throw new Error("COM area full");return e}defineInterface(t,e){let i=this.lowAlloc(e.length*4),n=this.u32;return e.forEach((r,a)=>{let o=t+"::"+(r?r[0]:"slot"+a);if(!r){let d=this.makeThunk(o,0,()=>this.onUnimplemented(o));n[i+a*4>>2]=d;return}let[,l,c]=r,u=this.objects,f=h(d=>{let x=u.get(n[d+4>>2]);switch(l){case 0:return c(x);case 1:return c(x,n[d+8>>2]);case 2:return c(x,n[d+8>>2],n[d+12>>2]);case 3:return c(x,n[d+8>>2],n[d+12>>2],n[d+16>>2]);default:{let p=new Array(l);for(let _=0;_<l;_++)p[_]=n[d+8+_*4>>2];return c(x,...p)}}},"thunk");n[i+a*4>>2]=this.makeThunk(o,(l+1)*4,f)}),this.vtables.set(t,i),i}newObject(t,e,i=0){let n=this.lowAlloc(16+i);return this.u32[n>>2]=this.vtables.get(t),e.addr=n,e.refs=1,this.objects.set(n,e),n}call(t,e=[],i=0,n=0){let r=this.esp,a=r-64&-4;a-=e.length*4;for(let l=0;l<e.length;l++)this.u32[a+l*4>>2]=e[l]>>>0;a-=4,this.u32[a>>2]=0,this.esp=a;let o=this.__call(t,a,0,i,n);return this.esp=r,o}cstr(t){let e=this.u8,i="";for(let n=e[t];n;n=e[++t])i+=String.fromCharCode(n);return i}writeCStr(t,e,i=2147483647){let n=this.u8,r=Math.min(e.length,i-1);for(let a=0;a<r;a++)n[t+a]=e.charCodeAt(a)&255;return n[t+r]=0,r}};Ir();var Ds=4294967295,xl="C:\\TOUR",Tf="D",vl=class{static{h(this,"Heap")}constructor(t,e,i){this.m=t,this.bump=e,this.limit=i,this.free=new Map,this.pageBump=i,this.bytesInUse=0,this.peakInUse=0,this.allocs=0,this.base=e}stats(){let t=0;for(let[e,i]of this.free)t+=e*i.length;return{regionBytes:this.limit-this.base,bumpBytes:this.bump-this.base,pageBytes:this.limit-this.pageBump,liveBytes:this.bytesInUse,peakLiveBytes:this.peakInUse,freeListBytes:t,allocs:this.allocs}}alloc(t,e=!1){let i=Math.max(16,t+15&-16),n=this.free.get(i),r;if(n&&n.length)r=n.pop(),e&&this.m.u8.fill(0,r,r+i);else if(r=this.bump+16,this.bump=r+i,this.bump>=this.pageBump)throw new Error("out of game memory");return this.m.u32[r-16>>2]=i,this.m.u32[r-12>>2]=t,this.bytesInUse+=i,this.allocs++,this.bytesInUse>this.peakInUse&&(this.peakInUse=this.bytesInUse),r}sizeOf(t){return this.m.u32[t-12>>2]}release(t){if(!t)return;let e=this.m.u32[t-16>>2],i=this.free.get(e);i||(i=[],this.free.set(e,i)),i.push(t),this.bytesInUse-=e}realloc(t,e,i=!1){let n=this.m.u32[t-16>>2],r=this.m.u32[t-12>>2];if(Math.max(16,e+15&-16)<=n)return this.m.u32[t-12>>2]=e,i&&e>r&&this.m.u8.fill(0,t+r,t+e),t;let o=this.alloc(e,i);return this.m.u8.copyWithin(o,t,t+Math.min(r,e)),this.release(t),o}pages(t){let e=t+65535&-65536;if(this.pageBump-=e,this.pageBump<=this.bump)throw new Error("out of game memory (pages)");return this.pageBump}},Dr=class{static{h(this,"VirtualClock")}constructor(){this.seconds=0,this.queries=0,this.freq=1193182}advance(t){this.seconds+=t,this.queries=0}query(){return++this.queries>2e3&&(this.seconds+=5e-4),this.seconds}};function eu(s,t){let{vfs:e,clock:i}=t,{u8:n,u16:r,u32:a,i32:o}=s,l=new vl(s,s.layout.HEAP_BASE,s.layout.MEM_PAGES*65536);t.heap=l;let c=0,u=new Map,f=256,d=s.lowAlloc(32);s.writeCStr(d,"spel.dat");let x=s.lowAlloc(8),p="KERNEL32.DLL!",_="USER32.DLL!",g="GDI32.DLL!",m="WINMM.DLL!";s.api(p+"GetVersion",0,()=>-1073739260),s.api(p+"GetVersionExA",1,y=>(a[y+4>>2]=4,a[y+8>>2]=10,a[y+12>>2]=67766446,a[y+16>>2]=1,n[y+20]=0,1)),s.api(p+"GetCommandLineA",0,()=>d),s.api(p+"GetStartupInfoA",1,y=>(n.fill(0,y,y+68),a[y>>2]=68,0)),s.api(p+"GetModuleHandleA",1,y=>y?0:4194304),s.api(p+"GetModuleFileNameA",3,(y,C,F)=>s.writeCStr(C,xl+"\\spel.dat",F)),s.api(p+"LoadLibraryA",1,()=>0),s.api(p+"GetProcAddress",2,()=>0),s.api(p+"ExitProcess",1,y=>{throw new Ai(y)}),s.api(p+"TerminateProcess",2,(y,C)=>{throw new Ai(C)}),s.api(p+"GetCurrentProcess",0,()=>4294967295),s.api(p+"GetLastError",0,()=>c),s.api(p+"SetUnhandledExceptionFilter",1,()=>0),s.api(p+"UnhandledExceptionFilter",1,()=>0),s.api(p+"RaiseException",4,y=>{throw new Error("RaiseException "+y.toString(16))}),s.api(p+"RtlUnwind",4,()=>0),s.api(p+"OutputDebugStringA",1,()=>0),s.api(p+"IsBadWritePtr",2,()=>0),s.api(p+"IsBadReadPtr",2,()=>0),s.api(p+"IsBadCodePtr",1,()=>0),s.api(p+"SetHandleCount",1,y=>y),s.api(p+"GetStdHandle",1,y=>16+(y&7)),s.api(p+"SetStdHandle",2,()=>1),s.api(p+"GetEnvironmentStrings",0,()=>x),s.api(p+"GetEnvironmentStringsW",0,()=>x),s.api(p+"FreeEnvironmentStringsA",1,()=>1),s.api(p+"FreeEnvironmentStringsW",1,()=>1),s.api(p+"SetEnvironmentVariableA",2,()=>1),s.api(p+"GetComputerNameA",2,(y,C)=>{let F=s.writeCStr(y,"ARASER3");return a[C>>2]=F,1}),s.api("ADVAPI32.DLL!GetUserNameA",2,(y,C)=>{let F=s.writeCStr(y,"spieler");return a[C>>2]=F+1,1}),s.api(p+"GetSystemInfo",1,y=>(n.fill(0,y,y+36),a[y+4>>2]=4096,a[y+8>>2]=65536,a[y+12>>2]=2147418111,a[y+16>>2]=1,a[y+20>>2]=1,a[y+24>>2]=586,a[y+28>>2]=65536,0)),s.api(p+"GlobalMemoryStatus",1,y=>(a[y>>2]=32,a[y+4>>2]=50,a[y+8>>2]=256<<20,a[y+12>>2]=128<<20,a[y+16>>2]=512<<20,a[y+20>>2]=256<<20,a[y+24>>2]=2047<<20,a[y+28>>2]=1024<<20,0)),s.api(p+"HeapCreate",3,()=>1),s.api(p+"HeapDestroy",1,()=>1),s.api(p+"HeapAlloc",3,(y,C,F)=>l.alloc(F,(C&8)!==0)),s.api(p+"HeapFree",3,(y,C,F)=>(l.release(F),1)),s.api(p+"HeapReAlloc",4,(y,C,F,b)=>l.realloc(F,b,(C&8)!==0)),s.api(p+"HeapSize",3,(y,C,F)=>l.sizeOf(F)),s.api(p+"LocalAlloc",2,(y,C)=>l.alloc(C,(y&64)!==0)),s.api(p+"LocalFree",1,y=>(l.release(y),0)),s.api(p+"LocalReAlloc",3,(y,C,F)=>l.realloc(y,C,(F&64)!==0)),s.api(p+"VirtualAlloc",4,(y,C)=>y||l.pages(C)),s.api(p+"VirtualFree",3,(y,C,F)=>(F&16384&&C&&n.fill(0,y,y+C),1)),s.api(p+"QueryPerformanceFrequency",1,y=>(a[y>>2]=i.freq,a[y+4>>2]=0,1)),s.api(p+"QueryPerformanceCounter",1,y=>{let C=Math.floor(i.query()*i.freq);return a[y>>2]=C%4294967296,a[y+4>>2]=Math.floor(C/4294967296),1});let w=h(()=>Math.floor(i.query()*1e3)>>>0,"msNow");s.api(p+"GetTickCount",0,w),s.api(m+"timeGetTime",0,w);let L=h((y,C)=>{r[y>>1]=C.getUTCFullYear(),r[y+2>>1]=C.getUTCMonth()+1,r[y+4>>1]=C.getUTCDay(),r[y+6>>1]=C.getUTCDate(),r[y+8>>1]=C.getUTCHours(),r[y+10>>1]=C.getUTCMinutes(),r[y+12>>1]=C.getUTCSeconds(),r[y+14>>1]=C.getUTCMilliseconds()},"writeSystemTime"),T=h(()=>t.fixedDate?new Date(t.fixedDate):new Date,"nowDate");s.api(p+"GetSystemTime",1,y=>(L(y,T()),0)),s.api(p+"GetLocalTime",1,y=>{let C=T();return L(y,new Date(C.getTime()-C.getTimezoneOffset()*6e4)),0});let A=h((y,C)=>{let F=BigInt(Math.floor(C))*10000n+116444736000000000n;a[y>>2]=Number(F&0xFFFFFFFFn),a[y+4>>2]=Number(F>>32n)},"writeFileTime");s.api(p+"GetSystemTimeAsFileTime",1,y=>(A(y,T().getTime()),0)),s.api(p+"FileTimeToLocalFileTime",2,(y,C)=>(a[C>>2]=a[y>>2],a[C+4>>2]=a[y+4>>2],1)),s.api(p+"FileTimeToSystemTime",2,(y,C)=>{let F=BigInt(a[y+4>>2])<<32n|BigInt(a[y>>2]);return L(C,new Date(Number((F-116444736000000000n)/10000n))),1}),s.api(p+"GetTimeZoneInformation",1,y=>(n.fill(0,y,y+172),0)),s.api(p+"GetACP",0,()=>1252),s.api(p+"GetOEMCP",0,()=>437),s.api(p+"GetCPInfo",2,(y,C)=>(n.fill(0,C,C+18),a[C>>2]=1,n[C+4]=63,1)),s.api(p+"IsValidCodePage",1,()=>1),s.api(p+"IsValidLocale",2,()=>1),s.api(p+"EnumSystemLocalesA",2,()=>1),s.api(p+"GetUserDefaultLCID",0,()=>1043),s.api(p+"GetLocaleInfoA",4,(y,C,F,b)=>(b&&s.writeCStr(F,"",b),1)),s.api(p+"GetLocaleInfoW",4,(y,C,F,b)=>(b&&(r[F>>1]=0),1)),s.api(p+"MultiByteToWideChar",6,(y,C,F,b,E,U)=>{let k=b;if(k===4294967295){for(k=0;n[F+k];)k++;k++}if(!U)return k;k=Math.min(k,U);for(let et=0;et<k;et++)s.view.setUint16(E+et*2,n[F+et],!0);return k}),s.api(p+"WideCharToMultiByte",8,(y,C,F,b,E,U)=>{let k=b;if(k===4294967295){for(k=0;s.view.getUint16(F+k*2,!0);)k++;k++}if(!U)return k;k=Math.min(k,U);for(let et=0;et<k;et++){let H=s.view.getUint16(F+et*2,!0);n[E+et]=H<256?H:63}return k});let R=h(y=>{let C=0;return y>=65&&y<=90&&(C|=385),y>=97&&y<=122&&(C|=386),y>=48&&y<=57&&(C|=132),(y===32||y>=9&&y<=13)&&(C|=8),y===32&&(C|=64),(y<32||y===127)&&(C|=32),(y>=33&&y<=47||y>=58&&y<=64||y>=91&&y<=96||y>=123&&y<=126)&&(C|=16),(y>=65&&y<=70||y>=97&&y<=102)&&(C|=128),C},"ctype1");s.api(p+"GetStringTypeA",5,(y,C,F,b,E)=>{b===4294967295&&(b=2147483647);for(let U=0;U<b;U++){let k=n[F+U];if(s.view.setUint16(E+U*2,R(k),!0),!k&&b===2147483647)break}return 1}),s.api(p+"GetStringTypeW",4,(y,C,F,b)=>{F===4294967295&&(F=2147483647);for(let E=0;E<F;E++){let U=s.view.getUint16(C+E*2,!0);if(s.view.setUint16(b+E*2,R(U),!0),!U&&F===2147483647)break}return 1});let D=h((y,C)=>C&512&&y>=97&&y<=122?y-32:C&256&&y>=65&&y<=90?y+32:y,"lcmapChar");s.api(p+"LCMapStringA",6,(y,C,F,b,E,U)=>{if(b===4294967295){for(b=0;n[F+b];)b++;b++}if(!U)return b;b=Math.min(b,U);for(let k=0;k<b;k++)n[E+k]=D(n[F+k],C);return b}),s.api(p+"LCMapStringW",6,(y,C,F,b,E,U)=>{if(b===4294967295){for(b=0;s.view.getUint16(F+b*2,!0);)b++;b++}if(!U)return b;b=Math.min(b,U);for(let k=0;k<b;k++)s.view.setUint16(E+k*2,D(s.view.getUint16(F+k*2,!0),C),!0);return b}),s.api(p+"CompareStringA",6,(y,C,F,b,E,U)=>{let k=b===4294967295?s.cstr(F):M(F,b),et=U===4294967295?s.cstr(E):M(E,U),H=C&1?k.toLowerCase():k,q=C&1?et.toLowerCase():et;return H<q?1:H>q?3:2}),s.api(p+"CompareStringW",6,()=>2);function M(y,C){let F="";for(let b=0;b<C;b++)F+=String.fromCharCode(n[y+b]);return F}h(M,"latin1At"),s.api(p+"CreateFileA",7,(y,C,F,b,E)=>{let U=s.cstr(y),k=(C&1073741824)!==0,et=e.stat(U);if(!et&&(E===3||E===5)&&!e.read(U))return c=2,Ds;if(et&&E===1)return c=80,Ds;let H=f++,q={path:U,pos:0,write:k,data:null,size:0,stat:e.stat(U)};if(E===2||E===5||!et&&(E===1||E===4))q.data=new Uint8Array(0),q.size=0,q.dirty=!0,k&&E!==4&&e.add(U,q.data);else{let ct=e.stat(U);q.size=ct.size,q.rangeRead=ct.rangeRead||null,q.data=q.rangeRead?null:e.read(U),k&&(q.data=q.data.slice())}return u.set(H,q),c=0,H});let I=h((y,C,F,b)=>{y.rangeRead?y.rangeRead(C,F,n,b):n.set(y.data.subarray(C,C+F),b)},"readAt");s.api(p+"ReadFile",5,(y,C,F,b)=>{let E=u.get(y);if(!E)return b&&(a[b>>2]=0),y>=16&&y<24?1:0;let U=Math.max(0,Math.min(F,E.size-E.pos));return U&&I(E,E.pos,U,C),E.pos+=U,b&&(a[b>>2]=U),1}),s.api(p+"WriteFile",5,(y,C,F,b)=>{let E=u.get(y);if(b&&(a[b>>2]=F),!E){if(t.onStdout&&y>=16&&y<24){let k="";for(let et=0;et<F;et++)k+=String.fromCharCode(n[C+et]);t.onStdout(k)}return 1}let U=E.pos+F;if(U>E.data.length){let k=new Uint8Array(Math.max(U,E.data.length*2,256));k.set(E.data.subarray(0,E.size)),E.data=k}return E.data.set(n.subarray(C,C+F),E.pos),E.pos=U,E.size=Math.max(E.size,U),E.dirty=!0,1}),s.api(p+"SetFilePointer",4,(y,C,F,b)=>{let E=u.get(y);if(!E)return Ds;let U=o[s.esp+8>>2],k=b===0?0:b===1?E.pos:E.size;return E.pos=k+U,F&&(a[F>>2]=0),E.pos}),s.api(p+"SetEndOfFile",1,y=>{let C=u.get(y);return C&&(C.size=C.pos,C.dirty=!0),1}),s.api(p+"FlushFileBuffers",1,()=>1),s.api(p+"GetFileType",1,y=>u.has(y)?1:2),s.api(p+"CloseHandle",1,y=>{let C=u.get(y);return C&&(C.dirty&&e.write(C.path,C.data.slice(0,C.size)),u.delete(y)),1}),s.api(p+"GetFileAttributesA",1,y=>{let C=s.cstr(y);return e.exists(C)?128:e.isDirectory(C)?16:(c=2,Ds)}),s.api(p+"GetCurrentDirectoryA",2,(y,C)=>s.writeCStr(C,xl,y)),s.api(p+"GetFullPathNameA",4,(y,C,F,b)=>{let E=s.cstr(y),U=/^[a-zA-Z]:/.test(E)?E:xl+"\\"+E.replace(/^\.\\/,""),k=s.writeCStr(F,U,C);return b&&(a[b>>2]=F+U.lastIndexOf("\\")+1),k}),s.api(p+"GetDriveTypeA",1,y=>{let C=(y?s.cstr(y):"C:\\").toUpperCase();return C[0]==="C"?3:C[0]===Tf?5:1});let V=new Map,G=h((y,C,F)=>{n.fill(0,y,y+320),a[y>>2]=128,a[y+32>>2]=F,s.writeCStr(y+44,C,260)},"writeFind");s.api(p+"FindFirstFileA",2,(y,C)=>{let F=ri(s.cstr(y)),b=new RegExp("^"+F.replace(/[.+^${}()|[\]\\]/g,"\\$&").replace(/\*/g,".*").replace(/\?/g,".")+"$"),E=e.list().filter(k=>b.test(k));if(!E.length)return c=2,Ds;let U=f++;return V.set(U,{list:E,at:1}),G(C,E[0],e.stat(E[0]).size),U}),s.api(p+"FindClose",1,y=>(V.delete(y),1)),s.api(p+"GetPrivateProfileIntA",4,(y,C,F,b)=>{let E=e.iniGet(s.cstr(b),s.cstr(y),s.cstr(C));if(E===null||E==="")return F;let U=parseInt(E,10);return Number.isNaN(U)?0:U}),s.api(p+"GetPrivateProfileStringA",6,(y,C,F,b,E,U)=>{let k=s.cstr(U);if(!y||!C){let H=e.parsedIni(k),q=y?H.keys(s.cstr(y)):H.sections(),ct=b,Mt=b+E-1;for(let ut of q){if(ct+ut.length+1>=Mt)break;ct+=s.writeCStr(ct,ut)+1}return n[ct]=0,ct-b}let et=e.iniGet(k,s.cstr(y),s.cstr(C));return et===null?et=F?s.cstr(F):"":et.length>=2&&(et[0]==='"'&&et[et.length-1]==='"'||et[0]==="'"&&et[et.length-1]==="'")&&(et=et.slice(1,-1)),E?s.writeCStr(b,et,E):0}),s.api(p+"WritePrivateProfileStringA",4,(y,C,F,b)=>(e.iniSet(s.cstr(b),s.cstr(y),C?s.cstr(C):null,F?s.cstr(F):null),1));let X={proc:0,hwnd:4096,queue:[]};t.win=X;let Z=h((y,C=0,F=0)=>X.proc?s.call(X.proc,[X.hwnd,y,C,F]):0,"sendToWindow");t.sendToWindow=Z,t.postToWindow=(y,C=0,F=0)=>X.queue.push({msg:y,wParam:C,lParam:F}),s.api(_+"RegisterClassA",1,y=>(X.proc=a[y+4>>2],49152)),s.api(_+"CreateWindowExA",12,()=>{let y=X.hwnd;return Z(129,0,0),Z(1,0,0),y}),s.api(_+"ShowWindow",2,()=>(Z(28,1,0),Z(6,1,0),0)),s.api(_+"UpdateWindow",1,()=>1),s.api(_+"MoveWindow",6,()=>1),s.api(_+"LoadIconA",2,()=>8192),s.api(_+"LoadCursorA",2,()=>8193),s.api(_+"SetCursor",1,()=>0);let z=0;s.api(_+"ShowCursor",1,y=>z+=y?1:-1),s.api(_+"GetSystemMetrics",1,y=>y===0?t.screen.width:y===1?t.screen.height:0);let j=h((y,C,F,b,E)=>{o[y>>2]=C,o[y+4>>2]=F,o[y+8>>2]=b,o[y+12>>2]=E},"writeRect");s.api(_+"GetClientRect",2,(y,C)=>(j(C,0,0,t.screen.width,t.screen.height),1)),s.api(_+"SetRect",5,(y,C,F,b,E)=>(j(y,C|0,F|0,b|0,E|0),1)),s.api(_+"ClientToScreen",2,()=>1),s.api(_+"ScreenToClient",2,()=>1),s.api(_+"GetCursorPos",1,y=>(o[y>>2]=t.input?t.input.mouseX:0,o[y+4>>2]=t.input?t.input.mouseY:0,1)),s.api(_+"GetAsyncKeyState",1,y=>t.input&&t.input.keyDown(y)?32768:0),s.api(_+"PeekMessageA",5,(y,C,F,b,E)=>{if(!X.queue.length)return 0;let U=E&1?X.queue.shift():X.queue[0];return a[y>>2]=X.hwnd,a[y+4>>2]=U.msg,a[y+8>>2]=U.wParam,a[y+12>>2]=U.lParam,a[y+16>>2]=w(),a[y+20>>2]=0,a[y+24>>2]=0,1}),s.api(_+"TranslateMessage",1,()=>0),s.api(_+"DispatchMessageA",1,y=>Z(a[y+4>>2],a[y+8>>2],a[y+12>>2])),s.api(_+"PostMessageA",4,(y,C,F,b)=>(X.queue.push({msg:C,wParam:F,lParam:b}),1)),s.api(_+"PostQuitMessage",1,y=>(X.queue.push({msg:18,wParam:y,lParam:0}),0)),s.api(_+"DefWindowProcA",4,(y,C)=>(C===16&&Z(2),0)),s.api(_+"WaitMessage",0,()=>1),s.api(_+"BeginPaint",2,()=>0),s.api(_+"EndPaint",2,()=>1),s.api(_+"GetUpdateRect",3,()=>0),s.api(_+"KillTimer",2,()=>1),s.api(_+"MessageBeep",1,()=>1),s.api(_+"MessageBoxExA",5,(y,C,F)=>(t.onMessageBox(s.cstr(F),s.cstr(C)),1)),s.bindRaw(_+"wsprintfA",0,y=>{let C=a[y+4>>2],F=s.cstr(a[y+8>>2]),b=y+12,E=F.replace(/%(-?0?\d*)(l?)([sdxXuc%])/g,(U,k,et,H)=>{if(H==="%")return"%";let q=a[b>>2];b+=4;let ct;H==="s"?ct=s.cstr(q):H==="d"?ct=String(q|0):H==="u"?ct=String(q):H==="x"?ct=q.toString(16):H==="X"?ct=q.toString(16).toUpperCase():ct=String.fromCharCode(q&255);let Mt=parseInt(k,10);return Mt&&(ct=k[0]==="-"?ct.padEnd(Mt):ct.padStart(Mt,k[0]==="0"?"0":" ")),ct});return s.writeCStr(C,E)}),s.api(p+"lstrlenA",1,y=>y?s.cstr(y).length:0),s.api(g+"SetTextColor",2,()=>0),s.api(g+"SetBkColor",2,()=>0),s.api(g+"SetBkMode",2,()=>1),s.api(g+"ExtTextOutA",8,()=>1),s.api(g+"TextOutA",5,()=>1),s.api(g+"SelectObject",2,()=>0),s.api(g+"GetTextExtentPoint32A",4,(y,C,F,b)=>(o[b>>2]=F*8,o[b+4>>2]=16,1));let st=167,tt=65535,ot=h(y=>y===0&&t.joystickPresent,"present");return s.api(m+"joyGetDevCapsA",3,(y,C)=>{if(!ot(y))return st;s.u8.fill(0,C,C+404),s.u16[C>>1]=1118,s.writeCStr(C+4,"Virtual wheel",32);for(let[F,b]of[[36,0],[40,tt],[44,0],[48,tt],[52,0],[56,tt],[60,4],[64,10],[68,1e3],[88,2],[92,4],[96,2]])s.u32[C+F>>2]=b;return 0}),s.api(m+"joyGetPosEx",2,(y,C)=>{if(!ot(y))return st;let F=t.input,b=h(E=>Math.max(0,Math.min(tt,Math.round(((E||0)+1)*(tt/2)))),"axis");return s.u32[C+8>>2]=b(F&&F.joyX),s.u32[C+12>>2]=b(F&&F.joyY),s.u32[C+32>>2]=F&&F.joyButtons||0,0}),s.api(m+"mixerGetNumDevs",0,()=>0),s.api(m+"mixerOpen",5,()=>1),s.api(m+"mixerClose",1,()=>0),s.api(m+"mixerGetLineInfoA",3,()=>1),s.api(m+"mixerGetLineControlsA",3,()=>1),s.api(m+"mixerGetControlDetailsA",3,()=>1),s.api(m+"mixerSetControlDetails",3,()=>1),{heap:l,win:X,sendToWindow:Z}}h(eu,"installWin32");var Nr={IDirectDraw2:3014063072,IDirect3D2:1789796033,IDirectDrawSurface2:1468029061,IDirect3DTexture2:2468877570,IDirect3DRampDevice:4060637984,IDirectInputDevice2A:1497687682};function Ye(s,t){let e=new Array(s).fill(null);for(let[i,n,r,a]of t)e[i/4]=[n,r,a];return e}h(Ye,"slots");function iu(s,t){let{u8:e,u16:i,u32:n,i32:r,f32:a}=s,o=t.heap,l=h(()=>t.render,"render"),c=h(()=>t.audio,"audio"),u=h(b=>++b.refs,"addRef"),f=h(b=>(b.refs--,b.refs<=0&&b.onFree&&b.onFree(),Math.max(b.refs,0)),"release"),d=h(()=>0,"noop"),x={flags:64,bits:16,r:63488,g:2016,b:31,a:0},p={flags:65,bits:16,r:3840,g:240,b:15,a:61440},_={flags:96,bits:8,r:0,g:0,b:0,a:0},g=h(()=>t.screen.bits===8?_:x,"screenFormat"),m=h((b,E)=>{n[b>>2]=32,n[b+4>>2]=E.flags,n[b+8>>2]=0,n[b+12>>2]=E.bits,n[b+16>>2]=E.r,n[b+20>>2]=E.g,n[b+24>>2]=E.b,n[b+28>>2]=E.a},"writePixelFormat"),w=h(b=>({flags:n[b+4>>2],bits:n[b+12>>2],r:n[b+16>>2],g:n[b+20>>2],b:n[b+24>>2],a:n[b+28>>2]}),"readPixelFormat");class L{static{h(this,"Surface")}constructor(E){Object.assign(this,E),this.ptr=0,this.colorKey=-1,this.attached=[],this.textureId=-1,this.handle=0,this.generation=0}memory(){return this.ptr||(this.pitch=this.width*(this.format.bits>>3)+3&-4,this.ptr=o.alloc(this.pitch*this.height,!0)),this.ptr}free(){this.ptr&&o.release(this.ptr),this.ptr=0,this.textureId>=0&&l()&&l().freeTexture(this),this.handle&&X.delete(this.handle)}}let T="IDirectDrawSurface",A=h(b=>{let E=new L(b);return s.newObject(T,E),E.onFree=()=>{E.free(),s.objects.delete(E.addr)},E},"newSurface"),R=h((b,E,U)=>{let k=n[E+4>>2],et=n[E+104>>2],H=t.screen,q=k&4?n[E+12>>2]:H.width,ct=k&2?n[E+8>>2]:H.height,Mt=g();k&4096&&(Mt=w(E+72));let ut=(et&131072)!==0,Ft=(et&512)!==0;if(et&268435456&&!(et&67108864)&&(t.probeTextures=(t.probeTextures||0)+1,t.probeTextures>256/(Mt.bits>>3)))return t.probeTextures=0,-2005532447;let zt=A({width:q,height:ct,format:Mt,caps:et,isZ:ut,isPrimary:Ft,backBuffer:!1});if(ut?zt.format={flags:1024,bits:16,r:0,g:65535,b:0,a:0}:Mt===_&&et&8192&&!Ft&&(t.bufferScreen=zt),Ft&&k&32&&n[E+20>>2]>0){let Nt=A({width:q,height:ct,format:Mt,caps:8196,isZ:!1,isPrimary:!1,backBuffer:!0});zt.attached.push(Nt)}if(k&131072&&et&4194304){let Nt=n[E+24>>2],Ht=zt;zt.mipLevels=Nt;for(let Vt=1;Vt<Nt;Vt++){let Ut=Math.max(1,q>>Vt),Jt=Math.max(1,ct>>Vt),Qt=A({width:Ut,height:Jt,format:Mt,caps:et,isZ:!1,isPrimary:!1,backBuffer:!1,mipOf:zt,mipLevel:Vt});Ht.attached.push(Qt),Ht=Qt}}return n[U>>2]=zt.addr,0},"createSurface"),D=new Map,M=h((b,E,U,k,et,H)=>{let q=U?s.objects.get(U):null,ct=h((zt,Nt)=>zt?{l:r[zt>>2],t:r[zt+4>>2],r:r[zt+8>>2],b:r[zt+12>>2]}:{l:0,t:0,r:Nt.width,b:Nt.height},"rect"),Mt=ct(E,b),ut=b.isPrimary||b.backBuffer||b===t.bufferScreen;if(et&1024){let zt=n[H+80>>2];return ut&&l()?l().fillScreen(b,Mt,zt):I(b,Mt,zt),0}if(!q)return 0;let Ft=ct(k,q);return ut&&l()?(l().blitToScreen(b,Mt,q,Ft,et),0):(V(b,Mt,q,Ft,et),0)},"blt"),I=h((b,E,U)=>{let k=b.memory(),et=b.pitch;for(let H=E.t;H<E.b;H++)b.format.bits===8?e.fill(U,k+H*et+E.l,k+H*et+E.r):i.fill(U,k+H*et+E.l*2>>1,k+H*et+E.r*2>>1);b.generation++},"softFill"),V=h((b,E,U,k,et)=>{let H=b.memory(),q=U.memory(),ct=E.r-E.l,Mt=E.b-E.t,ut=k.r-k.l,Ft=k.b-k.t;if(ct<=0||Mt<=0||ut<=0||Ft<=0)return;let zt=(et&32768)!==0,Nt=U.colorKey&65535,Ht=U.format.bits>>3;if(ct===ut&&Mt===Ft&&!zt){let Vt=ct*Ht;for(let Ut=0;Ut<Mt;Ut++){let Jt=H+(E.t+Ut)*b.pitch+E.l*Ht,Qt=q+(k.t+Ut)*U.pitch+k.l*Ht;e.copyWithin(Jt,Qt,Qt+Vt)}}else if(Ht===1){let Vt=Nt&255,Ut=Math.floor(ut*65536/ct),Jt=Math.floor(Ft*65536/Mt);for(let Qt=0;Qt<Mt;Qt++){let ve=k.t+Math.floor(((Jt>>1)+Qt*Jt)/65536),re=H+(E.t+Qt)*b.pitch+E.l,ge=q+ve*U.pitch+k.l;for(let O=0;O<ct;O++){let Ee=e[ge+Math.floor(((Ut>>1)+O*Ut)/65536)];(!zt||Ee!==Vt)&&(e[re+O]=Ee)}}}else for(let Vt=0;Vt<Mt;Vt++){let Ut=k.t+Math.floor(Vt*Ft/Mt),Jt=H+(E.t+Vt)*b.pitch+E.l*2>>1,Qt=q+Ut*U.pitch+k.l*2>>1;for(let ve=0;ve<ct;ve++){let re=i[Qt+Math.floor(ve*ut/ct)];(!zt||re!==Nt)&&(i[Jt+ve]=re)}}b.generation++},"softBlit");s.defineInterface(T,Ye(36,[[0,"QueryInterface",2,(b,E,U)=>{if(n[E>>2]===Nr.IDirect3DTexture2){let et=b.textureObj;return et||(et={surface:b},s.newObject("IDirect3DTexture2",et),et.refs=0,b.textureObj=et),et.refs++,n[U>>2]=et.addr,0}return b.refs++,n[U>>2]=b.addr,0}],[4,"AddRef",0,u],[8,"Release",0,f],[12,"AddAttachedSurface",1,(b,E)=>(b.attached.push(s.objects.get(E)),0)],[20,"Blt",5,M],[44,"Flip",2,b=>(t.onFlip&&t.onFlip(),0)],[48,"GetAttachedSurface",2,(b,E,U)=>{let k=n[E>>2],et=b.attached.find(H=>k&4?H.backBuffer:!0);return et?(et.refs++,n[U>>2]=et.addr,0):-2005532417}],[68,"GetDC",1,(b,E)=>(n[E>>2]=12288,0)],[84,"GetPixelFormat",1,(b,E)=>(m(E,b.format),0)],[88,"GetSurfaceDesc",1,(b,E)=>(b.memory(),n[E+4>>2]=4111,n[E+8>>2]=b.height,n[E+12>>2]=b.width,n[E+16>>2]=b.pitch,n[E+36>>2]=b.ptr,m(E+72,b.format),n[E+104>>2]=b.caps,0)],[96,"IsLost",0,d],[100,"Lock",4,(b,E,U)=>{let k=b.memory();return n[U+4>>2]=4111,n[U+8>>2]=b.height,n[U+12>>2]=b.width,n[U+16>>2]=b.pitch,n[U+36>>2]=E?k+r[E+4>>2]*b.pitch+r[E>>2]*(b.format.bits>>3):k,m(U+72,b.format),n[U+104>>2]=b.caps,D.set(b.addr,!0),0}],[104,"ReleaseDC",1,d],[108,"Restore",0,d],[112,"SetClipper",1,d],[116,"SetColorKey",2,(b,E,U)=>(b.colorKey=U?n[U>>2]:-1,0)],[124,"SetPalette",1,d],[128,"Unlock",1,b=>(b.generation++,0)]])),s.defineInterface("IDirectDrawPalette",Ye(7,[[8,"Release",0,f],[16,"GetEntries",4,(b,E,U,k,et)=>(e.copyWithin(et,b.ptr+U*4,b.ptr+(U+k)*4),0)],[24,"SetEntries",4,(b,E,U,k,et)=>(e.copyWithin(b.ptr+U*4,et,et+k*4),l()&&l().setPalette&&l().setPalette(e.subarray(b.ptr,b.ptr+1024)),0)]]));let G=[[0,"QueryInterface",2,(b,E,U)=>{let k=n[E>>2];return k===Nr.IDirect3D2?(n[U>>2]=t.d3d.addr,0):k===Nr.IDirectDraw2?(n[U>>2]=t.dd2.addr,0):-2147467262}],[4,"AddRef",0,u],[8,"Release",0,f],[20,"CreatePalette",4,(b,E,U,k)=>{let et={ptr:o.alloc(1024,!0)};return e.copyWithin(et.ptr,U,U+1024),s.newObject("IDirectDrawPalette",et),t.palette=et,n[k>>2]=et.addr,0}],[24,"CreateSurface",3,R],[32,"EnumDisplayModes",4,()=>0],[80,"SetCooperativeLevel",2,d]];s.defineInterface("IDirectDraw",Ye(24,[...G,[84,"SetDisplayMode",3,(b,E,U)=>(t.screen.width=E,t.screen.height=U,0)]])),s.defineInterface("IDirectDraw2",Ye(24,[...G,[84,"SetDisplayMode",5,(b,E,U,k)=>(t.screen.width=E,t.screen.height=U,t.screen.bits=k,0)],[88,"WaitForVerticalBlank",2,d]])),t.dd={},s.newObject("IDirectDraw",t.dd),t.dd2={},s.newObject("IDirectDraw2",t.dd2),s.api("DDRAW.DLL!DirectDrawEnumerateA",2,()=>0),s.api("DDRAW.DLL!DirectDrawCreate",3,(b,E)=>(n[E>>2]=t.dd.addr,0)),s.api("DDRAW.DLL!DirectDrawCreateClipper",3,()=>0);let X=new Map,Z=1,z=new Map,j=1;s.defineInterface("IDirect3DTexture2",Ye(6,[[4,"AddRef",0,u],[8,"Release",0,b=>(b.refs--,Math.max(b.refs,0))],[12,"GetHandle",2,(b,E,U)=>{let k=b.surface;return k.handle||(k.handle=Z++,X.set(k.handle,k)),n[U>>2]=k.handle,0}],[20,"Load",1,(b,E)=>{let U=b.surface,k=s.objects.get(E).surface;return U.width=k.width,U.height=k.height,U.format=k.format,U.source=k,U.colorKeySource=k,U.generation++,l()&&l().loadTexture(U,k),0}]])),s.defineInterface("IDirect3DMaterial2",Ye(6,[[8,"Release",0,f],[12,"SetMaterial",1,(b,E)=>(b.diffuse=[a[E+4>>2],a[E+8>>2],a[E+12>>2],a[E+16>>2]],b.ambient=[a[E+20>>2],a[E+24>>2],a[E+28>>2],a[E+32>>2]],0)],[20,"GetHandle",2,(b,E,U)=>(b.handle||(b.handle=j++,z.set(b.handle,b)),n[U>>2]=b.handle,0)]]));let st=h(b=>({x:n[b+4>>2],y:n[b+8>>2],width:n[b+12>>2],height:n[b+16>>2],clipX:a[b+20>>2],clipY:a[b+24>>2],clipW:a[b+28>>2],clipH:a[b+32>>2],minZ:a[b+36>>2],maxZ:a[b+40>>2]}),"readViewport2");s.defineInterface("IDirect3DViewport2",Ye(18,[[8,"Release",0,f],[32,"SetBackground",1,(b,E)=>{let U=z.get(E);return U&&U.diffuse&&l()&&l().setBackground(U.diffuse),0}],[48,"Clear",3,(b,E,U,k)=>(l()&&l().clear(k),0)],[68,"SetViewport2",1,(b,E)=>(b.vp=st(E),l()&&l().setViewport(b.vp),0)]]));let tt={};s.defineInterface("IDirect3DDevice2",Ye(34,[[8,"Release",0,f],[12,"GetCaps",2,(b,E,U)=>{for(let k of[E,U]){let et=n[k>>2];e.fill(0,k+4,k+et),n[k+4>>2]=2147483647,n[k+116>>2]=8191,n[k+120>>2]=8191}return tt.ramp&&e.fill(0,E+4,E+n[E>>2]),0}],[24,"AddViewport",1,d],[36,"EnumTextureFormats",2,(b,E,U)=>{let k=s.lowAlloc(108);for(let et of tt.ramp?[_]:[x,p])if(e.fill(0,k,k+108),n[k>>2]=108,n[k+4>>2]=4096,n[k+104>>2]=4096,m(k+72,et),!s.call(E,[k,U]))break;return 0}],[40,"BeginScene",0,()=>(l()&&l().beginScene(),0)],[44,"EndScene",0,()=>(l()&&l().endScene(),0)],[52,"SetCurrentViewport",1,d],[92,"SetRenderState",2,(b,E,U)=>(E===1&&(t.renderState.texture=U&&X.get(U)||null),l()&&l().setRenderState(E,U),0)],[100,"SetLightState",2,(b,E,U)=>(l()&&l().setLightState(E,U),0)],[104,"SetTransform",2,(b,E,U)=>(l()&&l().setTransform(E,U),0)],[116,"DrawPrimitive",5,(b,E,U,k,et)=>(l()&&l().drawPrimitive(E,U,k,et),0)],[120,"DrawIndexedPrimitive",7,(b,E,U,k,et,H,q)=>(l()&&l().drawIndexed(E,U,k,et,H,q),0)]])),t.device=tt,t.renderState={texture:null},s.defineInterface("IDirect3D2",Ye(9,[[8,"Release",0,f],[12,"EnumDevices",2,d],[20,"CreateMaterial",2,(b,E)=>{let U={};return s.newObject("IDirect3DMaterial2",U),n[E>>2]=U.addr,0}],[24,"CreateViewport",2,(b,E)=>{let U={};return s.newObject("IDirect3DViewport2",U),n[E>>2]=U.addr,0}],[32,"CreateDevice",3,(b,E,U,k)=>(tt.addr||s.newObject("IDirect3DDevice2",tt),tt.target=s.objects.get(U),tt.ramp=n[E>>2]===Nr.IDirect3DRampDevice,l()&&l().setIndexed&&l().setIndexed(tt.ramp,t.screen),n[k>>2]=tt.addr,0)]])),t.d3d={},s.newObject("IDirect3D2",t.d3d);let ot={keyboard:{kind:"keyboard"},mouse:{kind:"mouse"},joystick:{kind:"joystick"}},y={keyboard:286331153,mouse:572662306,joystick:858993459},C="IDirectInputDeviceA";s.defineInterface(C,Ye(27,[[0,"QueryInterface",2,(b,E,U)=>(b.refs++,n[U>>2]=b.addr,0)],[8,"Release",0,f],[12,"GetCapabilities",1,(b,E)=>{let U=n[E>>2];if(e.fill(0,E+4,E+U),n[E+4>>2]=1,b.kind==="joystick"){let k=t.joystickCaps||{devType:1540,axes:2,buttons:4};n[E+8>>2]=k.devType,n[E+12>>2]=k.axes,n[E+16>>2]=k.buttons}else b.kind==="mouse"?(n[E+8>>2]=274,n[E+12>>2]=3,n[E+16>>2]=3):(n[E+8>>2]=771,n[E+16>>2]=101);return 0}],[20,"GetProperty",2,(b,E,U)=>(E===4&&(r[U+16>>2]=0,r[U+20>>2]=65535),0)],[24,"SetProperty",2,d],[28,"Acquire",0,d],[32,"Unacquire",0,d],[36,"GetDeviceState",2,(b,E,U)=>(t.input?t.input.fillDeviceState(b.kind,U,E):e.fill(0,U,U+E),0)],[44,"SetDataFormat",1,d],[52,"SetCooperativeLevel",2,d],[100,"Poll",0,d]]));for(let b of Object.keys(ot))ot[b].addrReady=!0;s.defineInterface("IDirectInputA",Ye(8,[[8,"Release",0,f],[12,"CreateDevice",3,(b,E,U)=>{let k=n[E>>2],et=k===1864182625?"keyboard":k===1864182624?"mouse":Object.keys(y).find(q=>y[q]===k),H=ot[et];return H.addr||s.newObject(C,H),n[U>>2]=H.addr,0}],[16,"EnumDevices",4,(b,E,U,k)=>{let et={2:"mouse",3:"keyboard",4:"joystick"}[E];if(!(et&&(et!=="joystick"||t.joystickPresent)))return 0;let q=s.lowAlloc(580);return e.fill(0,q,q+580),n[q>>2]=580,n[q+4>>2]=y[et],s.call(U,[q,k]),0}]])),t.dinput={},s.newObject("IDirectInputA",t.dinput),s.api("DINPUT.DLL!DirectInputCreateA",4,(b,E,U)=>(n[U>>2]=t.dinput.addr,0));let F="IDirectSoundBuffer";s.defineInterface(F,Ye(21,[[8,"Release",0,b=>{let E=f(b);return E===0&&b.ptr&&!b.dup&&o.release(b.ptr),E===0&&c()&&c().releaseBuffer(b),E===0&&s.objects.delete(b.addr),E}],[32,"GetFrequency",1,(b,E)=>(n[E>>2]=b.frequency,0)],[36,"GetStatus",1,(b,E)=>(n[E>>2]=c()&&c().isPlaying(b)?1:0,0)],[44,"Lock",7,(b,E,U,k,et,H,q)=>(b.ptr||(b.ptr=o.alloc(b.size)),n[k>>2]=b.ptr+E,n[et>>2]=U,H&&(n[H>>2]=0),q&&(n[q>>2]=0),0)],[48,"Play",3,(b,E,U,k)=>(c()&&!b.primary&&c().play(b,(k&1)!==0),0)],[52,"SetCurrentPosition",1,(b,E)=>(c()&&!b.primary&&c().setPosition(b,E),0)],[56,"SetFormat",1,d],[60,"SetVolume",1,(b,E)=>(b.volume=E|0,c()&&!b.primary&&c().setVolume(b,b.volume),0)],[64,"SetPan",1,(b,E)=>(b.pan=E|0,c()&&!b.primary&&c().setPan(b,b.pan),0)],[68,"SetFrequency",1,(b,E)=>(b.frequency=E||b.baseFrequency,c()&&!b.primary&&c().setFrequency(b,b.frequency),0)],[72,"Stop",0,b=>(c()&&!b.primary&&c().stop(b),0)],[76,"Unlock",4,b=>(c()&&!b.primary&&c().bufferFilled(b),0)]])),s.defineInterface("IDirectSound",Ye(11,[[8,"Release",0,f],[12,"CreateSoundBuffer",3,(b,E,U)=>{let et={primary:(n[E+4>>2]&1)!==0,ptr:0,volume:0,pan:0};if(!et.primary){et.size=n[E+8>>2];let H=n[E+16>>2];et.channels=i[H+2>>1],et.baseFrequency=n[H+4>>2],et.frequency=et.baseFrequency,et.bits=i[H+14>>1]}return s.newObject(F,et),n[U>>2]=et.addr,0}],[20,"DuplicateSoundBuffer",2,(b,E,U)=>{let k=s.objects.get(E),et={...k,dup:!0,volume:k.volume,pan:k.pan,source:k.source||k};return delete et.addr,s.newObject(F,et),c()&&c().duplicate(et,k),n[U>>2]=et.addr,0}],[24,"SetCooperativeLevel",2,d]])),t.dsound={},s.newObject("IDirectSound",t.dsound),s.api("DSOUND.DLL!DirectSoundEnumerateA",2,()=>0),s.api("DSOUND.DLL!DirectSoundCreate",3,(b,E)=>(n[E>>2]=t.dsound.addr,0))}h(iu,"installDirectX");var _l=class extends Error{static{h(this,"CxxThrow")}};function nu(s){let{u32:t}=s;s.bindRaw("hook!CxxThrowException",8,e=>{let i=t[e+8>>2],n=t[e+4>>2];throw new _l(`C++ exception thrown: throwinfo ${i.toString(16)} object ${n.toString(16)}`)})}h(nu,"installCoreHooks");var Or=class extends Error{static{h(this,"BootDone")}},Ci={INIT_MAIN:4433248,START_GAME:4400848,HANDLE_GAME:44e5,FRAMECOUNT_TIMING:4403200,WIN_MSG:4433056,KEY_DOWN:4609776,SCREENSHOT:4433984,FATAL:4603120,COP_RADIO:4266720,EXIT_MAIN:4433536},Ur={RUNNING:5088348,COP_RADIO_OBJ:4869144,TIMER:5135840,PAUSE_KIND:5088408,PLAYER:5089440},su=[0,3,11],pi={CTRL:17,P:80,ESC:27,J:74,Y:89,N:78,Q:81,F10:121},Ef=4803092,kr=class{static{h(this,"Race")}constructor(t,e){this.meta=t,this.tour=t.tour,this.host=e,this.m=new Fr(t),this.clock=new Dr,e.clock=this.clock,this.ended=!1,this.exitCode=null,this.tickSeconds=e.tickSeconds||1/60,this.clock.seconds=e.clockStart??Date.now()%1e5/1e3+1}async instantiate(t){let{m:e,host:i}=this;return await e.instantiate(t),eu(e,i),iu(e,i),nu(e,i),e.bindRaw("hook!WinMain",16,n=>{throw this.winMain=[e.u32[n+4>>2],e.u32[n+16>>2]],new Or}),this.installPause(),i.installHooks&&i.installHooks(e,this),this}installPause(){let{m:t}=this;t.bindRaw("hook!pauseBegin",0,()=>{let e=t.u32[Ur.PAUSE_KIND>>2],i=t.call(4649168,[4]);t.call(4649008,[4,0]);for(let n of su)t.call(4385392,[n]);return t.call(4306720),this.pause={kind:e,volume:i,stage:0,key:-1,scan:0,seen:!1},this.host.onPauseChange&&this.host.onPauseChange(e),0})}pollPause(){let{pause:t}=this,{vk:e}=this.host.input,i=h(n=>e[n]!==0&&!e[16],"down");if(t.kind===1){if(t.stage===0){i(pi.P)||(t.stage=1);return}if(t.stage===2){if(i(t.key))return;t.stage=1,t.scan=t.key+1}for(let n=t.scan;n<256;n++)if(i(n)){t.key=n,t.stage=2,t.seen=!0;return}t.scan=0,t.seen&&this.endPause();return}t.stage===0?i(pi.ESC)||(t.stage=1):t.stage===1?((i(pi.J)||i(pi.Y))&&(t.quit=!0,this.m.call(4400432,[4])),i(pi.ESC)||i(pi.N)?t.stage=2:t.quit&&this.endPause()):i(pi.ESC)||this.endPause()}endPause(){let{m:t,pause:e}=this;for(let i of su)t.call(4385504,[i]);t.call(4306816),t.call(4649008,[4,e.volume]),t.call(4493680,[],Ur.TIMER),this.pause=null,this.host.onPauseChange&&this.host.onPauseChange(0)}boot(){let{m:t}=this;try{t.__call(this.meta.entry,t.layout.STACK_TOP-64,0,0,0)}catch(e){if(!(e instanceof Or))throw e}t.esp=t.layout.STACK_TOP-256,t.call(Ci.INIT_MAIN,this.winMain),t.call(Ci.START_GAME),t.esp=t.layout.STACK_TOP-256}keyDown(t){return this.m.call(Ci.KEY_DOWN,[t])!==0}tick(t){let{m:e}=this;if(this.ended)return!1;try{if(this.clock.advance(t),this.pause)return this.pollPause(),!0;if(!e.u32[Ur.RUNNING>>2])return this.finish();if(e.call(Ci.HANDLE_GAME),e.call(Ci.FRAMECOUNT_TIMING),e.call(Ci.WIN_MSG)!==0)return this.finish();this.keyDown(pi.CTRL)&&this.keyDown(pi.Q)&&e.call(Ci.FATAL,[Ef]),this.keyDown(pi.CTRL)&&this.keyDown(pi.F10)&&e.call(Ci.SCREENSHOT),e.call(Ci.COP_RADIO,[],Ur.COP_RADIO_OBJ)}catch(i){if(i instanceof Ai)return this.ended=!0,this.exitCode=i.code,!1;throw i}return!0}finish(){let{m:t}=this;this.ended=!0;try{t.call(Ci.EXIT_MAIN)}catch(e){if(!(e instanceof Ai))throw e;this.exitCode=e.code}return!1}};var wu=0,Kl=1,Tu=2;var er=1,Eu=2,gs=3,yn=0,Fe=1,ci=2,qe=0,xs=1,$l=2,Zl=3,Jl=4,Ca=5;var ji=100,Au=101,Cu=102,Ru=103,Pu=104,ir=200,nr=201,Ra=202,Pa=203,sr=204,rr=205,Ia=206,La=207,Fa=208,Da=209,Na=210,Iu=211,Lu=212,Fu=213,Du=214,rs=0,as=1,os=2,Zi=3,ls=4,cs=5,hs=6,us=7,jl=0,Nu=1,Uu=2,ti=0,Ql=1,tc=2,ec=3,ic=4,nc=5,sc=6,rc=7;var ac=300,Sn=301,kn=302,Ua=303,Oa=304,ar=306,Nn=1e3,Ii=1001,aa=1002,se=1003,Ou=1004;var or=1005;var ue=1006,ka=1007;var Mn=1008;var De=1009,oc=1010,lc=1011,vs=1012,Ba=1013,Si=1014,ei=1015,Mi=1016,Va=1017,za=1018,_s=1020,cc=35902,hc=35899,uc=1021,dc=1022,Ne=1023,Li=1026,bn=1027,ys=1028,Ha=1029,wn=1030,Ga=1031;var Wa=1033,lr=33776,cr=33777,hr=33778,ur=33779,Xa=35840,qa=35841,Ya=35842,Ka=35843,$a=36196,Za=37492,Ja=37496,ja=37488,Qa=37489,dr=37490,to=37491,eo=37808,io=37809,no=37810,so=37811,ro=37812,ao=37813,oo=37814,lo=37815,co=37816,ho=37817,uo=37818,fo=37819,po=37820,mo=37821,go=36492,xo=36494,vo=36495,_o=36283,yo=36284,fr=36285,So=36286;var Bs=2300,oa=2301,sa=2302,Hl=2303,Gl=2400,Wl=2401,Xl=2402;var ku=3200;var fc=0,Bu=1,hi="",Ze="srgb",Je="srgb-linear",Vs="linear",ie="srgb";var ra=7680;var Vu=519,zu=512,Hu=513,Gu=514,Mo=515,Wu=516,Xu=517,bo=518,qu=519,pc=35044,pr=35048;var ki="300 es",_i=2e3,zs=2001;function Af(s){for(let t=s.length-1;t>=0;--t)if(s[t]>=65535)return!0;return!1}h(Af,"arrayNeedsUint32");function Cf(s){return ArrayBuffer.isView(s)&&!(s instanceof DataView)}h(Cf,"isTypedArray");function Hs(s){return document.createElementNS("http://www.w3.org/1999/xhtml",s)}h(Hs,"createElementNS");function Yu(){let s=Hs("canvas");return s.style.display="block",s}h(Yu,"createCanvasElement");var ru={},ds=null;function Gs(...s){let t="THREE."+s.shift();ds?ds("log",t,...s):console.log(t,...s)}h(Gs,"log");function Ku(s){let t=s[0];if(typeof t=="string"&&t.startsWith("TSL:")){let e=s[1];e&&e.isStackTrace?s[0]+=" "+e.getLocation():s[1]='Stack trace not available. Enable "THREE.Node.captureStackTrace" to capture stack traces.'}return s}h(Ku,"enhanceLogMessage");function Dt(...s){s=Ku(s);let t="THREE."+s.shift();if(ds)ds("warn",t,...s);else{let e=s[0];e&&e.isStackTrace?console.warn(e.getError(t)):console.warn(t,...s)}}h(Dt,"warn");function Ot(...s){s=Ku(s);let t="THREE."+s.shift();if(ds)ds("error",t,...s);else{let e=s[0];e&&e.isStackTrace?console.error(e.getError(t)):console.error(t,...s)}}h(Ot,"error");function Dn(...s){let t=s.join(" ");t in ru||(ru[t]=!0,Dt(...s))}h(Dn,"warnOnce");function $u(s,t,e){return new Promise(function(i,n){function r(){switch(s.clientWaitSync(t,s.SYNC_FLUSH_COMMANDS_BIT,0)){case s.WAIT_FAILED:n();break;case s.TIMEOUT_EXPIRED:setTimeout(r,e);break;default:i()}}h(r,"probe"),setTimeout(r,e)})}h($u,"probeAsync");var Zu={[rs]:as,[os]:hs,[ls]:us,[Zi]:cs,[as]:rs,[hs]:os,[us]:ls,[cs]:Zi},Fi=class{static{h(this,"EventDispatcher")}addEventListener(t,e){this._listeners===void 0&&(this._listeners={});let i=this._listeners;i[t]===void 0&&(i[t]=[]),i[t].indexOf(e)===-1&&i[t].push(e)}hasEventListener(t,e){let i=this._listeners;return i===void 0?!1:i[t]!==void 0&&i[t].indexOf(e)!==-1}removeEventListener(t,e){let i=this._listeners;if(i===void 0)return;let n=i[t];if(n!==void 0){let r=n.indexOf(e);r!==-1&&n.splice(r,1)}}dispatchEvent(t){let e=this._listeners;if(e===void 0)return;let i=e[t.type];if(i!==void 0){t.target=this;let n=i.slice(0);for(let r=0,a=n.length;r<a;r++)n[r].call(this,t);t.target=null}}},Oe=["00","01","02","03","04","05","06","07","08","09","0a","0b","0c","0d","0e","0f","10","11","12","13","14","15","16","17","18","19","1a","1b","1c","1d","1e","1f","20","21","22","23","24","25","26","27","28","29","2a","2b","2c","2d","2e","2f","30","31","32","33","34","35","36","37","38","39","3a","3b","3c","3d","3e","3f","40","41","42","43","44","45","46","47","48","49","4a","4b","4c","4d","4e","4f","50","51","52","53","54","55","56","57","58","59","5a","5b","5c","5d","5e","5f","60","61","62","63","64","65","66","67","68","69","6a","6b","6c","6d","6e","6f","70","71","72","73","74","75","76","77","78","79","7a","7b","7c","7d","7e","7f","80","81","82","83","84","85","86","87","88","89","8a","8b","8c","8d","8e","8f","90","91","92","93","94","95","96","97","98","99","9a","9b","9c","9d","9e","9f","a0","a1","a2","a3","a4","a5","a6","a7","a8","a9","aa","ab","ac","ad","ae","af","b0","b1","b2","b3","b4","b5","b6","b7","b8","b9","ba","bb","bc","bd","be","bf","c0","c1","c2","c3","c4","c5","c6","c7","c8","c9","ca","cb","cc","cd","ce","cf","d0","d1","d2","d3","d4","d5","d6","d7","d8","d9","da","db","dc","dd","de","df","e0","e1","e2","e3","e4","e5","e6","e7","e8","e9","ea","eb","ec","ed","ee","ef","f0","f1","f2","f3","f4","f5","f6","f7","f8","f9","fa","fb","fc","fd","fe","ff"];var yl=Math.PI/180,la=180/Math.PI;function dn(){let s=Math.random()*4294967295|0,t=Math.random()*4294967295|0,e=Math.random()*4294967295|0,i=Math.random()*4294967295|0;return(Oe[s&255]+Oe[s>>8&255]+Oe[s>>16&255]+Oe[s>>24&255]+"-"+Oe[t&255]+Oe[t>>8&255]+"-"+Oe[t>>16&15|64]+Oe[t>>24&255]+"-"+Oe[e&63|128]+Oe[e>>8&255]+"-"+Oe[e>>16&255]+Oe[e>>24&255]+Oe[i&255]+Oe[i>>8&255]+Oe[i>>16&255]+Oe[i>>24&255]).toLowerCase()}h(dn,"generateUUID");function $t(s,t,e){return Math.max(t,Math.min(e,s))}h($t,"clamp");function Rf(s,t){return(s%t+t)%t}h(Rf,"euclideanModulo");function Sl(s,t,e){return(1-e)*s+e*t}h(Sl,"lerp");function Pi(s,t){switch(t.constructor){case Float32Array:return s;case Uint32Array:return s/4294967295;case Uint16Array:return s/65535;case Uint8Array:case Uint8ClampedArray:return s/255;case Int32Array:return Math.max(s/2147483647,-1);case Int16Array:return Math.max(s/32767,-1);case Int8Array:return Math.max(s/127,-1);default:throw new Error("THREE.MathUtils: Invalid component type.")}}h(Pi,"denormalize");function oe(s,t){switch(t.constructor){case Float32Array:return s;case Uint32Array:return Math.round(s*4294967295);case Uint16Array:return Math.round(s*65535);case Uint8Array:case Uint8ClampedArray:return Math.round(s*255);case Int32Array:return Math.round(s*2147483647);case Int16Array:return Math.round(s*32767);case Int8Array:return Math.round(s*127);default:throw new Error("THREE.MathUtils: Invalid component type.")}}h(oe,"normalize");var Xt=class s{static{h(this,"Vector2")}static{s.prototype.isVector2=!0}constructor(t=0,e=0){this.x=t,this.y=e}get width(){return this.x}set width(t){this.x=t}get height(){return this.y}set height(t){this.y=t}set(t,e){return this.x=t,this.y=e,this}setScalar(t){return this.x=t,this.y=t,this}setX(t){return this.x=t,this}setY(t){return this.y=t,this}setComponent(t,e){switch(t){case 0:this.x=e;break;case 1:this.y=e;break;default:throw new Error("THREE.Vector2: index is out of range: "+t)}return this}getComponent(t){switch(t){case 0:return this.x;case 1:return this.y;default:throw new Error("THREE.Vector2: index is out of range: "+t)}}clone(){return new this.constructor(this.x,this.y)}copy(t){return this.x=t.x,this.y=t.y,this}add(t){return this.x+=t.x,this.y+=t.y,this}addScalar(t){return this.x+=t,this.y+=t,this}addVectors(t,e){return this.x=t.x+e.x,this.y=t.y+e.y,this}addScaledVector(t,e){return this.x+=t.x*e,this.y+=t.y*e,this}sub(t){return this.x-=t.x,this.y-=t.y,this}subScalar(t){return this.x-=t,this.y-=t,this}subVectors(t,e){return this.x=t.x-e.x,this.y=t.y-e.y,this}multiply(t){return this.x*=t.x,this.y*=t.y,this}multiplyScalar(t){return this.x*=t,this.y*=t,this}divide(t){return this.x/=t.x,this.y/=t.y,this}divideScalar(t){return this.multiplyScalar(1/t)}applyMatrix3(t){let e=this.x,i=this.y,n=t.elements;return this.x=n[0]*e+n[3]*i+n[6],this.y=n[1]*e+n[4]*i+n[7],this}min(t){return this.x=Math.min(this.x,t.x),this.y=Math.min(this.y,t.y),this}max(t){return this.x=Math.max(this.x,t.x),this.y=Math.max(this.y,t.y),this}clamp(t,e){return this.x=$t(this.x,t.x,e.x),this.y=$t(this.y,t.y,e.y),this}clampScalar(t,e){return this.x=$t(this.x,t,e),this.y=$t(this.y,t,e),this}clampLength(t,e){let i=this.length();return this.divideScalar(i||1).multiplyScalar($t(i,t,e))}floor(){return this.x=Math.floor(this.x),this.y=Math.floor(this.y),this}ceil(){return this.x=Math.ceil(this.x),this.y=Math.ceil(this.y),this}round(){return this.x=Math.round(this.x),this.y=Math.round(this.y),this}roundToZero(){return this.x=Math.trunc(this.x),this.y=Math.trunc(this.y),this}negate(){return this.x=-this.x,this.y=-this.y,this}dot(t){return this.x*t.x+this.y*t.y}cross(t){return this.x*t.y-this.y*t.x}lengthSq(){return this.x*this.x+this.y*this.y}length(){return Math.sqrt(this.x*this.x+this.y*this.y)}manhattanLength(){return Math.abs(this.x)+Math.abs(this.y)}normalize(){return this.divideScalar(this.length()||1)}angle(){return Math.atan2(-this.y,-this.x)+Math.PI}angleTo(t){let e=Math.sqrt(this.lengthSq()*t.lengthSq());if(e===0)return Math.PI/2;let i=this.dot(t)/e;return Math.acos($t(i,-1,1))}distanceTo(t){return Math.sqrt(this.distanceToSquared(t))}distanceToSquared(t){let e=this.x-t.x,i=this.y-t.y;return e*e+i*i}manhattanDistanceTo(t){return Math.abs(this.x-t.x)+Math.abs(this.y-t.y)}setLength(t){return this.normalize().multiplyScalar(t)}lerp(t,e){return this.x+=(t.x-this.x)*e,this.y+=(t.y-this.y)*e,this}lerpVectors(t,e,i){return this.x=t.x+(e.x-t.x)*i,this.y=t.y+(e.y-t.y)*i,this}equals(t){return t.x===this.x&&t.y===this.y}fromArray(t,e=0){return this.x=t[e],this.y=t[e+1],this}toArray(t=[],e=0){return t[e]=this.x,t[e+1]=this.y,t}fromBufferAttribute(t,e){return this.x=t.getX(e),this.y=t.getY(e),this}rotateAround(t,e){let i=Math.cos(e),n=Math.sin(e),r=this.x-t.x,a=this.y-t.y;return this.x=r*i-a*n+t.x,this.y=r*n+a*i+t.y,this}random(){return this.x=Math.random(),this.y=Math.random(),this}*[Symbol.iterator](){yield this.x,yield this.y}},Di=class{static{h(this,"Quaternion")}constructor(t=0,e=0,i=0,n=1){this.isQuaternion=!0,this._x=t,this._y=e,this._z=i,this._w=n}static slerpFlat(t,e,i,n,r,a,o){let l=i[n+0],c=i[n+1],u=i[n+2],f=i[n+3],d=r[a+0],x=r[a+1],p=r[a+2],_=r[a+3];if(f!==_||l!==d||c!==x||u!==p){let g=l*d+c*x+u*p+f*_;g<0&&(d=-d,x=-x,p=-p,_=-_,g=-g);let m=1-o;if(g<.9995){let w=Math.acos(g),L=Math.sin(w);m=Math.sin(m*w)/L,o=Math.sin(o*w)/L,l=l*m+d*o,c=c*m+x*o,u=u*m+p*o,f=f*m+_*o}else{l=l*m+d*o,c=c*m+x*o,u=u*m+p*o,f=f*m+_*o;let w=1/Math.sqrt(l*l+c*c+u*u+f*f);l*=w,c*=w,u*=w,f*=w}}t[e]=l,t[e+1]=c,t[e+2]=u,t[e+3]=f}static multiplyQuaternionsFlat(t,e,i,n,r,a){let o=i[n],l=i[n+1],c=i[n+2],u=i[n+3],f=r[a],d=r[a+1],x=r[a+2],p=r[a+3];return t[e]=o*p+u*f+l*x-c*d,t[e+1]=l*p+u*d+c*f-o*x,t[e+2]=c*p+u*x+o*d-l*f,t[e+3]=u*p-o*f-l*d-c*x,t}get x(){return this._x}set x(t){this._x=t,this._onChangeCallback()}get y(){return this._y}set y(t){this._y=t,this._onChangeCallback()}get z(){return this._z}set z(t){this._z=t,this._onChangeCallback()}get w(){return this._w}set w(t){this._w=t,this._onChangeCallback()}set(t,e,i,n){return this._x=t,this._y=e,this._z=i,this._w=n,this._onChangeCallback(),this}clone(){return new this.constructor(this._x,this._y,this._z,this._w)}copy(t){return this._x=t.x,this._y=t.y,this._z=t.z,this._w=t.w,this._onChangeCallback(),this}setFromEuler(t,e=!0){let i=t._x,n=t._y,r=t._z,a=t._order,o=Math.cos,l=Math.sin,c=o(i/2),u=o(n/2),f=o(r/2),d=l(i/2),x=l(n/2),p=l(r/2);switch(a){case"XYZ":this._x=d*u*f+c*x*p,this._y=c*x*f-d*u*p,this._z=c*u*p+d*x*f,this._w=c*u*f-d*x*p;break;case"YXZ":this._x=d*u*f+c*x*p,this._y=c*x*f-d*u*p,this._z=c*u*p-d*x*f,this._w=c*u*f+d*x*p;break;case"ZXY":this._x=d*u*f-c*x*p,this._y=c*x*f+d*u*p,this._z=c*u*p+d*x*f,this._w=c*u*f-d*x*p;break;case"ZYX":this._x=d*u*f-c*x*p,this._y=c*x*f+d*u*p,this._z=c*u*p-d*x*f,this._w=c*u*f+d*x*p;break;case"YZX":this._x=d*u*f+c*x*p,this._y=c*x*f+d*u*p,this._z=c*u*p-d*x*f,this._w=c*u*f-d*x*p;break;case"XZY":this._x=d*u*f-c*x*p,this._y=c*x*f-d*u*p,this._z=c*u*p+d*x*f,this._w=c*u*f+d*x*p;break;default:Dt("Quaternion: .setFromEuler() encountered an unknown order: "+a)}return e===!0&&this._onChangeCallback(),this}setFromAxisAngle(t,e){let i=e/2,n=Math.sin(i);return this._x=t.x*n,this._y=t.y*n,this._z=t.z*n,this._w=Math.cos(i),this._onChangeCallback(),this}setFromRotationMatrix(t){let e=t.elements,i=e[0],n=e[4],r=e[8],a=e[1],o=e[5],l=e[9],c=e[2],u=e[6],f=e[10],d=i+o+f;if(d>0){let x=.5/Math.sqrt(d+1);this._w=.25/x,this._x=(u-l)*x,this._y=(r-c)*x,this._z=(a-n)*x}else if(i>o&&i>f){let x=2*Math.sqrt(1+i-o-f);this._w=(u-l)/x,this._x=.25*x,this._y=(n+a)/x,this._z=(r+c)/x}else if(o>f){let x=2*Math.sqrt(1+o-i-f);this._w=(r-c)/x,this._x=(n+a)/x,this._y=.25*x,this._z=(l+u)/x}else{let x=2*Math.sqrt(1+f-i-o);this._w=(a-n)/x,this._x=(r+c)/x,this._y=(l+u)/x,this._z=.25*x}return this._onChangeCallback(),this}setFromUnitVectors(t,e){let i=t.dot(e)+1;return i<1e-8?(i=0,Math.abs(t.x)>Math.abs(t.z)?(this._x=-t.y,this._y=t.x,this._z=0,this._w=i):(this._x=0,this._y=-t.z,this._z=t.y,this._w=i)):(this._x=t.y*e.z-t.z*e.y,this._y=t.z*e.x-t.x*e.z,this._z=t.x*e.y-t.y*e.x,this._w=i),this.normalize()}angleTo(t){return 2*Math.acos(Math.abs($t(this.dot(t),-1,1)))}rotateTowards(t,e){let i=this.angleTo(t);if(i===0)return this;let n=Math.min(1,e/i);return this.slerp(t,n),this}identity(){return this.set(0,0,0,1)}invert(){return this.conjugate()}conjugate(){return this._x*=-1,this._y*=-1,this._z*=-1,this._onChangeCallback(),this}dot(t){return this._x*t._x+this._y*t._y+this._z*t._z+this._w*t._w}lengthSq(){return this._x*this._x+this._y*this._y+this._z*this._z+this._w*this._w}length(){return Math.sqrt(this._x*this._x+this._y*this._y+this._z*this._z+this._w*this._w)}normalize(){let t=this.length();return t===0?(this._x=0,this._y=0,this._z=0,this._w=1):(t=1/t,this._x=this._x*t,this._y=this._y*t,this._z=this._z*t,this._w=this._w*t),this._onChangeCallback(),this}multiply(t){return this.multiplyQuaternions(this,t)}premultiply(t){return this.multiplyQuaternions(t,this)}multiplyQuaternions(t,e){let i=t._x,n=t._y,r=t._z,a=t._w,o=e._x,l=e._y,c=e._z,u=e._w;return this._x=i*u+a*o+n*c-r*l,this._y=n*u+a*l+r*o-i*c,this._z=r*u+a*c+i*l-n*o,this._w=a*u-i*o-n*l-r*c,this._onChangeCallback(),this}slerp(t,e){let i=t._x,n=t._y,r=t._z,a=t._w,o=this.dot(t);o<0&&(i=-i,n=-n,r=-r,a=-a,o=-o);let l=1-e;if(o<.9995){let c=Math.acos(o),u=Math.sin(c);l=Math.sin(l*c)/u,e=Math.sin(e*c)/u,this._x=this._x*l+i*e,this._y=this._y*l+n*e,this._z=this._z*l+r*e,this._w=this._w*l+a*e,this._onChangeCallback()}else this._x=this._x*l+i*e,this._y=this._y*l+n*e,this._z=this._z*l+r*e,this._w=this._w*l+a*e,this.normalize();return this}slerpQuaternions(t,e,i){return this.copy(t).slerp(e,i)}random(){let t=2*Math.PI*Math.random(),e=2*Math.PI*Math.random(),i=Math.random(),n=Math.sqrt(1-i),r=Math.sqrt(i);return this.set(n*Math.sin(t),n*Math.cos(t),r*Math.sin(e),r*Math.cos(e))}equals(t){return t._x===this._x&&t._y===this._y&&t._z===this._z&&t._w===this._w}fromArray(t,e=0){return this._x=t[e],this._y=t[e+1],this._z=t[e+2],this._w=t[e+3],this._onChangeCallback(),this}toArray(t=[],e=0){return t[e]=this._x,t[e+1]=this._y,t[e+2]=this._z,t[e+3]=this._w,t}fromBufferAttribute(t,e){return this._x=t.getX(e),this._y=t.getY(e),this._z=t.getZ(e),this._w=t.getW(e),this._onChangeCallback(),this}toJSON(){return this.toArray()}_onChange(t){return this._onChangeCallback=t,this}_onChangeCallback(){}*[Symbol.iterator](){yield this._x,yield this._y,yield this._z,yield this._w}},$=class s{static{h(this,"Vector3")}static{s.prototype.isVector3=!0}constructor(t=0,e=0,i=0){this.x=t,this.y=e,this.z=i}set(t,e,i){return i===void 0&&(i=this.z),this.x=t,this.y=e,this.z=i,this}setScalar(t){return this.x=t,this.y=t,this.z=t,this}setX(t){return this.x=t,this}setY(t){return this.y=t,this}setZ(t){return this.z=t,this}setComponent(t,e){switch(t){case 0:this.x=e;break;case 1:this.y=e;break;case 2:this.z=e;break;default:throw new Error("THREE.Vector3: index is out of range: "+t)}return this}getComponent(t){switch(t){case 0:return this.x;case 1:return this.y;case 2:return this.z;default:throw new Error("THREE.Vector3: index is out of range: "+t)}}clone(){return new this.constructor(this.x,this.y,this.z)}copy(t){return this.x=t.x,this.y=t.y,this.z=t.z,this}add(t){return this.x+=t.x,this.y+=t.y,this.z+=t.z,this}addScalar(t){return this.x+=t,this.y+=t,this.z+=t,this}addVectors(t,e){return this.x=t.x+e.x,this.y=t.y+e.y,this.z=t.z+e.z,this}addScaledVector(t,e){return this.x+=t.x*e,this.y+=t.y*e,this.z+=t.z*e,this}sub(t){return this.x-=t.x,this.y-=t.y,this.z-=t.z,this}subScalar(t){return this.x-=t,this.y-=t,this.z-=t,this}subVectors(t,e){return this.x=t.x-e.x,this.y=t.y-e.y,this.z=t.z-e.z,this}multiply(t){return this.x*=t.x,this.y*=t.y,this.z*=t.z,this}multiplyScalar(t){return this.x*=t,this.y*=t,this.z*=t,this}multiplyVectors(t,e){return this.x=t.x*e.x,this.y=t.y*e.y,this.z=t.z*e.z,this}applyEuler(t){return this.applyQuaternion(au.setFromEuler(t))}applyAxisAngle(t,e){return this.applyQuaternion(au.setFromAxisAngle(t,e))}applyMatrix3(t){let e=this.x,i=this.y,n=this.z,r=t.elements;return this.x=r[0]*e+r[3]*i+r[6]*n,this.y=r[1]*e+r[4]*i+r[7]*n,this.z=r[2]*e+r[5]*i+r[8]*n,this}applyNormalMatrix(t){return this.applyMatrix3(t).normalize()}applyMatrix4(t){let e=this.x,i=this.y,n=this.z,r=t.elements,a=1/(r[3]*e+r[7]*i+r[11]*n+r[15]);return this.x=(r[0]*e+r[4]*i+r[8]*n+r[12])*a,this.y=(r[1]*e+r[5]*i+r[9]*n+r[13])*a,this.z=(r[2]*e+r[6]*i+r[10]*n+r[14])*a,this}applyQuaternion(t){let e=this.x,i=this.y,n=this.z,r=t.x,a=t.y,o=t.z,l=t.w,c=2*(a*n-o*i),u=2*(o*e-r*n),f=2*(r*i-a*e);return this.x=e+l*c+a*f-o*u,this.y=i+l*u+o*c-r*f,this.z=n+l*f+r*u-a*c,this}project(t){return this.applyMatrix4(t.matrixWorldInverse).applyMatrix4(t.projectionMatrix)}unproject(t){return this.applyMatrix4(t.projectionMatrixInverse).applyMatrix4(t.matrixWorld)}transformDirection(t){let e=this.x,i=this.y,n=this.z,r=t.elements;return this.x=r[0]*e+r[4]*i+r[8]*n,this.y=r[1]*e+r[5]*i+r[9]*n,this.z=r[2]*e+r[6]*i+r[10]*n,this.normalize()}divide(t){return this.x/=t.x,this.y/=t.y,this.z/=t.z,this}divideScalar(t){return this.multiplyScalar(1/t)}min(t){return this.x=Math.min(this.x,t.x),this.y=Math.min(this.y,t.y),this.z=Math.min(this.z,t.z),this}max(t){return this.x=Math.max(this.x,t.x),this.y=Math.max(this.y,t.y),this.z=Math.max(this.z,t.z),this}clamp(t,e){return this.x=$t(this.x,t.x,e.x),this.y=$t(this.y,t.y,e.y),this.z=$t(this.z,t.z,e.z),this}clampScalar(t,e){return this.x=$t(this.x,t,e),this.y=$t(this.y,t,e),this.z=$t(this.z,t,e),this}clampLength(t,e){let i=this.length();return this.divideScalar(i||1).multiplyScalar($t(i,t,e))}floor(){return this.x=Math.floor(this.x),this.y=Math.floor(this.y),this.z=Math.floor(this.z),this}ceil(){return this.x=Math.ceil(this.x),this.y=Math.ceil(this.y),this.z=Math.ceil(this.z),this}round(){return this.x=Math.round(this.x),this.y=Math.round(this.y),this.z=Math.round(this.z),this}roundToZero(){return this.x=Math.trunc(this.x),this.y=Math.trunc(this.y),this.z=Math.trunc(this.z),this}negate(){return this.x=-this.x,this.y=-this.y,this.z=-this.z,this}dot(t){return this.x*t.x+this.y*t.y+this.z*t.z}lengthSq(){return this.x*this.x+this.y*this.y+this.z*this.z}length(){return Math.sqrt(this.x*this.x+this.y*this.y+this.z*this.z)}manhattanLength(){return Math.abs(this.x)+Math.abs(this.y)+Math.abs(this.z)}normalize(){return this.divideScalar(this.length()||1)}setLength(t){return this.normalize().multiplyScalar(t)}lerp(t,e){return this.x+=(t.x-this.x)*e,this.y+=(t.y-this.y)*e,this.z+=(t.z-this.z)*e,this}lerpVectors(t,e,i){return this.x=t.x+(e.x-t.x)*i,this.y=t.y+(e.y-t.y)*i,this.z=t.z+(e.z-t.z)*i,this}cross(t){return this.crossVectors(this,t)}crossVectors(t,e){let i=t.x,n=t.y,r=t.z,a=e.x,o=e.y,l=e.z;return this.x=n*l-r*o,this.y=r*a-i*l,this.z=i*o-n*a,this}projectOnVector(t){let e=t.lengthSq();if(e===0)return this.set(0,0,0);let i=t.dot(this)/e;return this.copy(t).multiplyScalar(i)}projectOnPlane(t){return Ml.copy(this).projectOnVector(t),this.sub(Ml)}reflect(t){return this.sub(Ml.copy(t).multiplyScalar(2*this.dot(t)))}angleTo(t){let e=Math.sqrt(this.lengthSq()*t.lengthSq());if(e===0)return Math.PI/2;let i=this.dot(t)/e;return Math.acos($t(i,-1,1))}distanceTo(t){return Math.sqrt(this.distanceToSquared(t))}distanceToSquared(t){let e=this.x-t.x,i=this.y-t.y,n=this.z-t.z;return e*e+i*i+n*n}manhattanDistanceTo(t){return Math.abs(this.x-t.x)+Math.abs(this.y-t.y)+Math.abs(this.z-t.z)}setFromSpherical(t){return this.setFromSphericalCoords(t.radius,t.phi,t.theta)}setFromSphericalCoords(t,e,i){let n=Math.sin(e)*t;return this.x=n*Math.sin(i),this.y=Math.cos(e)*t,this.z=n*Math.cos(i),this}setFromCylindrical(t){return this.setFromCylindricalCoords(t.radius,t.theta,t.y)}setFromCylindricalCoords(t,e,i){return this.x=t*Math.sin(e),this.y=i,this.z=t*Math.cos(e),this}setFromMatrixPosition(t){let e=t.elements;return this.x=e[12],this.y=e[13],this.z=e[14],this}setFromMatrixScale(t){let e=this.setFromMatrixColumn(t,0).length(),i=this.setFromMatrixColumn(t,1).length(),n=this.setFromMatrixColumn(t,2).length();return this.x=e,this.y=i,this.z=n,this}setFromMatrixColumn(t,e){return this.fromArray(t.elements,e*4)}setFromMatrix3Column(t,e){return this.fromArray(t.elements,e*3)}setFromEuler(t){return this.x=t._x,this.y=t._y,this.z=t._z,this}setFromColor(t){return this.x=t.r,this.y=t.g,this.z=t.b,this}equals(t){return t.x===this.x&&t.y===this.y&&t.z===this.z}fromArray(t,e=0){return this.x=t[e],this.y=t[e+1],this.z=t[e+2],this}toArray(t=[],e=0){return t[e]=this.x,t[e+1]=this.y,t[e+2]=this.z,t}fromBufferAttribute(t,e){return this.x=t.getX(e),this.y=t.getY(e),this.z=t.getZ(e),this}random(){return this.x=Math.random(),this.y=Math.random(),this.z=Math.random(),this}randomDirection(){let t=Math.random()*Math.PI*2,e=Math.random()*2-1,i=Math.sqrt(1-e*e);return this.x=i*Math.cos(t),this.y=e,this.z=i*Math.sin(t),this}*[Symbol.iterator](){yield this.x,yield this.y,yield this.z}},Ml=new $,au=new Di,kt=class s{static{h(this,"Matrix3")}static{s.prototype.isMatrix3=!0}constructor(t,e,i,n,r,a,o,l,c){this.elements=[1,0,0,0,1,0,0,0,1],t!==void 0&&this.set(t,e,i,n,r,a,o,l,c)}set(t,e,i,n,r,a,o,l,c){let u=this.elements;return u[0]=t,u[1]=n,u[2]=o,u[3]=e,u[4]=r,u[5]=l,u[6]=i,u[7]=a,u[8]=c,this}identity(){return this.set(1,0,0,0,1,0,0,0,1),this}copy(t){let e=this.elements,i=t.elements;return e[0]=i[0],e[1]=i[1],e[2]=i[2],e[3]=i[3],e[4]=i[4],e[5]=i[5],e[6]=i[6],e[7]=i[7],e[8]=i[8],this}extractBasis(t,e,i){return t.setFromMatrix3Column(this,0),e.setFromMatrix3Column(this,1),i.setFromMatrix3Column(this,2),this}setFromMatrix4(t){let e=t.elements;return this.set(e[0],e[4],e[8],e[1],e[5],e[9],e[2],e[6],e[10]),this}multiply(t){return this.multiplyMatrices(this,t)}premultiply(t){return this.multiplyMatrices(t,this)}multiplyMatrices(t,e){let i=t.elements,n=e.elements,r=this.elements,a=i[0],o=i[3],l=i[6],c=i[1],u=i[4],f=i[7],d=i[2],x=i[5],p=i[8],_=n[0],g=n[3],m=n[6],w=n[1],L=n[4],T=n[7],A=n[2],R=n[5],D=n[8];return r[0]=a*_+o*w+l*A,r[3]=a*g+o*L+l*R,r[6]=a*m+o*T+l*D,r[1]=c*_+u*w+f*A,r[4]=c*g+u*L+f*R,r[7]=c*m+u*T+f*D,r[2]=d*_+x*w+p*A,r[5]=d*g+x*L+p*R,r[8]=d*m+x*T+p*D,this}multiplyScalar(t){let e=this.elements;return e[0]*=t,e[3]*=t,e[6]*=t,e[1]*=t,e[4]*=t,e[7]*=t,e[2]*=t,e[5]*=t,e[8]*=t,this}determinant(){let t=this.elements,e=t[0],i=t[1],n=t[2],r=t[3],a=t[4],o=t[5],l=t[6],c=t[7],u=t[8];return e*a*u-e*o*c-i*r*u+i*o*l+n*r*c-n*a*l}invert(){let t=this.elements,e=t[0],i=t[1],n=t[2],r=t[3],a=t[4],o=t[5],l=t[6],c=t[7],u=t[8],f=u*a-o*c,d=o*l-u*r,x=c*r-a*l,p=e*f+i*d+n*x;if(p===0)return this.set(0,0,0,0,0,0,0,0,0);let _=1/p;return t[0]=f*_,t[1]=(n*c-u*i)*_,t[2]=(o*i-n*a)*_,t[3]=d*_,t[4]=(u*e-n*l)*_,t[5]=(n*r-o*e)*_,t[6]=x*_,t[7]=(i*l-c*e)*_,t[8]=(a*e-i*r)*_,this}transpose(){let t,e=this.elements;return t=e[1],e[1]=e[3],e[3]=t,t=e[2],e[2]=e[6],e[6]=t,t=e[5],e[5]=e[7],e[7]=t,this}getNormalMatrix(t){return this.setFromMatrix4(t).invert().transpose()}transposeIntoArray(t){let e=this.elements;return t[0]=e[0],t[1]=e[3],t[2]=e[6],t[3]=e[1],t[4]=e[4],t[5]=e[7],t[6]=e[2],t[7]=e[5],t[8]=e[8],this}setUvTransform(t,e,i,n,r,a,o){let l=Math.cos(r),c=Math.sin(r);return this.set(i*l,i*c,-i*(l*a+c*o)+a+t,-n*c,n*l,-n*(-c*a+l*o)+o+e,0,0,1),this}scale(t,e){return Dn("Matrix3: .scale() is deprecated. Use .makeScale() instead."),this.premultiply(bl.makeScale(t,e)),this}rotate(t){return Dn("Matrix3: .rotate() is deprecated. Use .makeRotation() instead."),this.premultiply(bl.makeRotation(-t)),this}translate(t,e){return Dn("Matrix3: .translate() is deprecated. Use .makeTranslation() instead."),this.premultiply(bl.makeTranslation(t,e)),this}makeTranslation(t,e){return t.isVector2?this.set(1,0,t.x,0,1,t.y,0,0,1):this.set(1,0,t,0,1,e,0,0,1),this}makeRotation(t){let e=Math.cos(t),i=Math.sin(t);return this.set(e,-i,0,i,e,0,0,0,1),this}makeScale(t,e){return this.set(t,0,0,0,e,0,0,0,1),this}equals(t){let e=this.elements,i=t.elements;for(let n=0;n<9;n++)if(e[n]!==i[n])return!1;return!0}fromArray(t,e=0){for(let i=0;i<9;i++)this.elements[i]=t[i+e];return this}toArray(t=[],e=0){let i=this.elements;return t[e]=i[0],t[e+1]=i[1],t[e+2]=i[2],t[e+3]=i[3],t[e+4]=i[4],t[e+5]=i[5],t[e+6]=i[6],t[e+7]=i[7],t[e+8]=i[8],t}clone(){return new this.constructor().fromArray(this.elements)}},bl=new kt,ou=new kt().set(.4123908,.3575843,.1804808,.212639,.7151687,.0721923,.0193308,.1191948,.9505322),lu=new kt().set(3.2409699,-1.5373832,-.4986108,-.9692436,1.8759675,.0415551,.0556301,-.203977,1.0569715);function Pf(){let s={enabled:!0,workingColorSpace:Je,spaces:{},convert:h(function(n,r,a){return this.enabled===!1||r===a||!r||!a||(this.spaces[r].transfer===ie&&(n.r=$i(n.r),n.g=$i(n.g),n.b=$i(n.b)),this.spaces[r].primaries!==this.spaces[a].primaries&&(n.applyMatrix3(this.spaces[r].toXYZ),n.applyMatrix3(this.spaces[a].fromXYZ)),this.spaces[a].transfer===ie&&(n.r=ss(n.r),n.g=ss(n.g),n.b=ss(n.b))),n},"convert"),workingToColorSpace:h(function(n,r){return this.convert(n,this.workingColorSpace,r)},"workingToColorSpace"),colorSpaceToWorking:h(function(n,r){return this.convert(n,r,this.workingColorSpace)},"colorSpaceToWorking"),getPrimaries:h(function(n){return this.spaces[n].primaries},"getPrimaries"),getTransfer:h(function(n){return n===hi?Vs:this.spaces[n].transfer},"getTransfer"),getToneMappingMode:h(function(n){return this.spaces[n].outputColorSpaceConfig.toneMappingMode||"standard"},"getToneMappingMode"),getLuminanceCoefficients:h(function(n,r=this.workingColorSpace){return n.fromArray(this.spaces[r].luminanceCoefficients)},"getLuminanceCoefficients"),define:h(function(n){Object.assign(this.spaces,n)},"define"),_getMatrix:h(function(n,r,a){return n.copy(this.spaces[r].toXYZ).multiply(this.spaces[a].fromXYZ)},"_getMatrix"),_getDrawingBufferColorSpace:h(function(n){return this.spaces[n].outputColorSpaceConfig.drawingBufferColorSpace},"_getDrawingBufferColorSpace"),_getUnpackColorSpace:h(function(n=this.workingColorSpace){return this.spaces[n].workingColorSpaceConfig.unpackColorSpace},"_getUnpackColorSpace"),fromWorkingColorSpace:h(function(n,r){return Dn("ColorManagement: .fromWorkingColorSpace() has been renamed to .workingToColorSpace()."),s.workingToColorSpace(n,r)},"fromWorkingColorSpace"),toWorkingColorSpace:h(function(n,r){return Dn("ColorManagement: .toWorkingColorSpace() has been renamed to .colorSpaceToWorking()."),s.colorSpaceToWorking(n,r)},"toWorkingColorSpace")},t=[.64,.33,.3,.6,.15,.06],e=[.2126,.7152,.0722],i=[.3127,.329];return s.define({[Je]:{primaries:t,whitePoint:i,transfer:Vs,toXYZ:ou,fromXYZ:lu,luminanceCoefficients:e,workingColorSpaceConfig:{unpackColorSpace:Ze},outputColorSpaceConfig:{drawingBufferColorSpace:Ze}},[Ze]:{primaries:t,whitePoint:i,transfer:ie,toXYZ:ou,fromXYZ:lu,luminanceCoefficients:e,outputColorSpaceConfig:{drawingBufferColorSpace:Ze}}}),s}h(Pf,"createColorManagement");var Kt=Pf();function $i(s){return s<.04045?s*.0773993808:Math.pow(s*.9478672986+.0521327014,2.4)}h($i,"SRGBToLinear");function ss(s){return s<.0031308?s*12.92:1.055*Math.pow(s,.41666)-.055}h(ss,"LinearToSRGB");var Xn,ca=class{static{h(this,"ImageUtils")}static getDataURL(t,e="image/png"){if(/^data:/i.test(t.src)||typeof HTMLCanvasElement>"u")return t.src;let i;if(t instanceof HTMLCanvasElement)i=t;else{Xn===void 0&&(Xn=Hs("canvas")),Xn.width=t.width,Xn.height=t.height;let n=Xn.getContext("2d");t instanceof ImageData?n.putImageData(t,0,0):n.drawImage(t,0,0,t.width,t.height),i=Xn}return i.toDataURL(e)}static sRGBToLinear(t){if(typeof HTMLImageElement<"u"&&t instanceof HTMLImageElement||typeof HTMLCanvasElement<"u"&&t instanceof HTMLCanvasElement||typeof ImageBitmap<"u"&&t instanceof ImageBitmap){let e=Hs("canvas");e.width=t.width,e.height=t.height;let i=e.getContext("2d");i.drawImage(t,0,0,t.width,t.height);let n=i.getImageData(0,0,t.width,t.height),r=n.data;for(let a=0;a<r.length;a++)r[a]=$i(r[a]/255)*255;return i.putImageData(n,0,0),e}else if(t.data){let e=t.data.slice(0);for(let i=0;i<e.length;i++)e instanceof Uint8Array||e instanceof Uint8ClampedArray?e[i]=Math.floor($i(e[i]/255)*255):e[i]=$i(e[i]);return{data:e,width:t.width,height:t.height}}else return Dt("ImageUtils.sRGBToLinear(): Unsupported image type. No color space conversion applied."),t}},If=0,fs=class{static{h(this,"TextureSource")}constructor(t=null){this.isTextureSource=!0,Object.defineProperty(this,"id",{value:If++}),this.uuid=dn(),this.data=t,this.dataReady=!0,this.version=0}getSize(t){let e=this.data;return typeof HTMLVideoElement<"u"&&e instanceof HTMLVideoElement?t.set(e.videoWidth,e.videoHeight,0):typeof VideoFrame<"u"&&e instanceof VideoFrame?t.set(e.displayWidth,e.displayHeight,0):e!==null?t.set(e.width,e.height,e.depth||0):t.set(0,0,0),t}set needsUpdate(t){t===!0&&this.version++}toJSON(t){let e=t===void 0||typeof t=="string";if(!e&&t.images[this.uuid]!==void 0)return t.images[this.uuid];let i={uuid:this.uuid,url:""},n=this.data;if(n!==null){let r;if(Array.isArray(n)){r=[];for(let a=0,o=n.length;a<o;a++)n[a].isDataTexture?r.push(wl(n[a].image)):r.push(wl(n[a]))}else r=wl(n);i.url=r}return e||(t.images[this.uuid]=i),i}};function wl(s){return typeof HTMLImageElement<"u"&&s instanceof HTMLImageElement||typeof HTMLCanvasElement<"u"&&s instanceof HTMLCanvasElement||typeof ImageBitmap<"u"&&s instanceof ImageBitmap?ca.getDataURL(s):s.data?{data:Array.from(s.data),width:s.width,height:s.height,type:s.data.constructor.name}:(Dt("Texture: Unable to serialize Texture."),{})}h(wl,"serializeImage");var Lf=0,Tl=new $,Xe=class s extends Fi{static{h(this,"Texture")}constructor(t=s.DEFAULT_IMAGE,e=s.DEFAULT_MAPPING,i=Ii,n=Ii,r=ue,a=Mn,o=Ne,l=De,c=s.DEFAULT_ANISOTROPY,u=hi){super(),this.isTexture=!0,Object.defineProperty(this,"id",{value:Lf++}),this.uuid=dn(),this.name="",this.source=new fs(t),this.mipmaps=[],this.mapping=e,this.channel=0,this.wrapS=i,this.wrapT=n,this.magFilter=r,this.minFilter=a,this.anisotropy=c,this.format=o,this.internalFormat=null,this.type=l,this.offset=new Xt(0,0),this.repeat=new Xt(1,1),this.center=new Xt(0,0),this.rotation=0,this.matrixAutoUpdate=!0,this.matrix=new kt,this.generateMipmaps=!0,this.premultiplyAlpha=!1,this.flipY=!0,this.unpackAlignment=4,this.colorSpace=u,this.userData={},this.updateRanges=[],this.version=0,this.onUpdate=null,this.renderTarget=null,this.isRenderTargetTexture=!1,this.isArrayTexture=!!(t&&t.depth&&t.depth>1),this.pmremVersion=0,this.normalized=!1}get width(){return this.source.getSize(Tl).x}get height(){return this.source.getSize(Tl).y}get depth(){return this.source.getSize(Tl).z}get image(){return this.source.data}set image(t){this.source.data=t}updateMatrix(){this.matrix.setUvTransform(this.offset.x,this.offset.y,this.repeat.x,this.repeat.y,this.rotation,this.center.x,this.center.y)}addUpdateRange(t,e){this.updateRanges.push({start:t,count:e})}clearUpdateRanges(){this.updateRanges.length=0}clone(){return new this.constructor().copy(this)}copy(t){return this.name=t.name,this.source=t.source,this.mipmaps=t.mipmaps.slice(0),this.mapping=t.mapping,this.channel=t.channel,this.wrapS=t.wrapS,this.wrapT=t.wrapT,this.magFilter=t.magFilter,this.minFilter=t.minFilter,this.anisotropy=t.anisotropy,this.format=t.format,this.internalFormat=t.internalFormat,this.type=t.type,this.normalized=t.normalized,this.offset.copy(t.offset),this.repeat.copy(t.repeat),this.center.copy(t.center),this.rotation=t.rotation,this.matrixAutoUpdate=t.matrixAutoUpdate,this.matrix.copy(t.matrix),this.generateMipmaps=t.generateMipmaps,this.premultiplyAlpha=t.premultiplyAlpha,this.flipY=t.flipY,this.unpackAlignment=t.unpackAlignment,this.colorSpace=t.colorSpace,this.renderTarget=t.renderTarget,this.isRenderTargetTexture=t.isRenderTargetTexture,this.isArrayTexture=t.isArrayTexture,this.userData=JSON.parse(JSON.stringify(t.userData)),this.needsUpdate=!0,this}setValues(t){for(let e in t){let i=t[e];if(i===void 0){Dt(`Texture.setValues(): parameter '${e}' has value of undefined.`);continue}let n=this[e];if(n===void 0){Dt(`Texture.setValues(): property '${e}' does not exist.`);continue}n&&i&&n.isVector2&&i.isVector2||n&&i&&n.isVector3&&i.isVector3||n&&i&&n.isMatrix3&&i.isMatrix3?n.copy(i):this[e]=i}}toJSON(t){let e=t===void 0||typeof t=="string";if(!e&&t.textures[this.uuid]!==void 0)return t.textures[this.uuid];let i={metadata:{version:4.7,type:"Texture",generator:"Texture.toJSON"},uuid:this.uuid,name:this.name,image:this.source.toJSON(t).uuid,mapping:this.mapping,channel:this.channel,repeat:[this.repeat.x,this.repeat.y],offset:[this.offset.x,this.offset.y],center:[this.center.x,this.center.y],rotation:this.rotation,wrap:[this.wrapS,this.wrapT],format:this.format,internalFormat:this.internalFormat,type:this.type,normalized:this.normalized,colorSpace:this.colorSpace,minFilter:this.minFilter,magFilter:this.magFilter,anisotropy:this.anisotropy,flipY:this.flipY,generateMipmaps:this.generateMipmaps,premultiplyAlpha:this.premultiplyAlpha,unpackAlignment:this.unpackAlignment};return Object.keys(this.userData).length>0&&(i.userData=this.userData),e||(t.textures[this.uuid]=i),i}dispose(){this.dispatchEvent({type:"dispose"})}transformUv(t){if(this.mapping!==ac)return t;if(t.applyMatrix3(this.matrix),t.x<0||t.x>1)switch(this.wrapS){case Nn:t.x=t.x-Math.floor(t.x);break;case Ii:t.x=t.x<0?0:1;break;case aa:Math.abs(Math.floor(t.x)%2)===1?t.x=Math.ceil(t.x)-t.x:t.x=t.x-Math.floor(t.x);break}if(t.y<0||t.y>1)switch(this.wrapT){case Nn:t.y=t.y-Math.floor(t.y);break;case Ii:t.y=t.y<0?0:1;break;case aa:Math.abs(Math.floor(t.y)%2)===1?t.y=Math.ceil(t.y)-t.y:t.y=t.y-Math.floor(t.y);break}return this.flipY&&(t.y=1-t.y),t}set needsUpdate(t){t===!0&&(this.version++,this.source.needsUpdate=!0)}set needsPMREMUpdate(t){t===!0&&this.pmremVersion++}};Xe.DEFAULT_IMAGE=null;Xe.DEFAULT_MAPPING=ac;Xe.DEFAULT_ANISOTROPY=1;var de=class s{static{h(this,"Vector4")}static{s.prototype.isVector4=!0}constructor(t=0,e=0,i=0,n=1){this.x=t,this.y=e,this.z=i,this.w=n}get width(){return this.z}set width(t){this.z=t}get height(){return this.w}set height(t){this.w=t}set(t,e,i,n){return this.x=t,this.y=e,this.z=i,this.w=n,this}setScalar(t){return this.x=t,this.y=t,this.z=t,this.w=t,this}setX(t){return this.x=t,this}setY(t){return this.y=t,this}setZ(t){return this.z=t,this}setW(t){return this.w=t,this}setComponent(t,e){switch(t){case 0:this.x=e;break;case 1:this.y=e;break;case 2:this.z=e;break;case 3:this.w=e;break;default:throw new Error("THREE.Vector4: index is out of range: "+t)}return this}getComponent(t){switch(t){case 0:return this.x;case 1:return this.y;case 2:return this.z;case 3:return this.w;default:throw new Error("THREE.Vector4: index is out of range: "+t)}}clone(){return new this.constructor(this.x,this.y,this.z,this.w)}copy(t){return this.x=t.x,this.y=t.y,this.z=t.z,this.w=t.w!==void 0?t.w:1,this}add(t){return this.x+=t.x,this.y+=t.y,this.z+=t.z,this.w+=t.w,this}addScalar(t){return this.x+=t,this.y+=t,this.z+=t,this.w+=t,this}addVectors(t,e){return this.x=t.x+e.x,this.y=t.y+e.y,this.z=t.z+e.z,this.w=t.w+e.w,this}addScaledVector(t,e){return this.x+=t.x*e,this.y+=t.y*e,this.z+=t.z*e,this.w+=t.w*e,this}sub(t){return this.x-=t.x,this.y-=t.y,this.z-=t.z,this.w-=t.w,this}subScalar(t){return this.x-=t,this.y-=t,this.z-=t,this.w-=t,this}subVectors(t,e){return this.x=t.x-e.x,this.y=t.y-e.y,this.z=t.z-e.z,this.w=t.w-e.w,this}multiply(t){return this.x*=t.x,this.y*=t.y,this.z*=t.z,this.w*=t.w,this}multiplyScalar(t){return this.x*=t,this.y*=t,this.z*=t,this.w*=t,this}applyMatrix4(t){let e=this.x,i=this.y,n=this.z,r=this.w,a=t.elements;return this.x=a[0]*e+a[4]*i+a[8]*n+a[12]*r,this.y=a[1]*e+a[5]*i+a[9]*n+a[13]*r,this.z=a[2]*e+a[6]*i+a[10]*n+a[14]*r,this.w=a[3]*e+a[7]*i+a[11]*n+a[15]*r,this}divide(t){return this.x/=t.x,this.y/=t.y,this.z/=t.z,this.w/=t.w,this}divideScalar(t){return this.multiplyScalar(1/t)}setAxisAngleFromQuaternion(t){this.w=2*Math.acos(t.w);let e=Math.sqrt(1-t.w*t.w);return e<1e-4?(this.x=1,this.y=0,this.z=0):(this.x=t.x/e,this.y=t.y/e,this.z=t.z/e),this}setAxisAngleFromRotationMatrix(t){let e,i,n,r,l=t.elements,c=l[0],u=l[4],f=l[8],d=l[1],x=l[5],p=l[9],_=l[2],g=l[6],m=l[10];if(Math.abs(u-d)<.01&&Math.abs(f-_)<.01&&Math.abs(p-g)<.01){if(Math.abs(u+d)<.1&&Math.abs(f+_)<.1&&Math.abs(p+g)<.1&&Math.abs(c+x+m-3)<.1)return this.set(1,0,0,0),this;e=Math.PI;let L=(c+1)/2,T=(x+1)/2,A=(m+1)/2,R=(u+d)/4,D=(f+_)/4,M=(p+g)/4;return L>T&&L>A?L<.01?(i=0,n=.707106781,r=.707106781):(i=Math.sqrt(L),n=R/i,r=D/i):T>A?T<.01?(i=.707106781,n=0,r=.707106781):(n=Math.sqrt(T),i=R/n,r=M/n):A<.01?(i=.707106781,n=.707106781,r=0):(r=Math.sqrt(A),i=D/r,n=M/r),this.set(i,n,r,e),this}let w=Math.sqrt((g-p)*(g-p)+(f-_)*(f-_)+(d-u)*(d-u));return Math.abs(w)<.001&&(w=1),this.x=(g-p)/w,this.y=(f-_)/w,this.z=(d-u)/w,this.w=Math.acos((c+x+m-1)/2),this}setFromMatrixPosition(t){let e=t.elements;return this.x=e[12],this.y=e[13],this.z=e[14],this.w=e[15],this}min(t){return this.x=Math.min(this.x,t.x),this.y=Math.min(this.y,t.y),this.z=Math.min(this.z,t.z),this.w=Math.min(this.w,t.w),this}max(t){return this.x=Math.max(this.x,t.x),this.y=Math.max(this.y,t.y),this.z=Math.max(this.z,t.z),this.w=Math.max(this.w,t.w),this}clamp(t,e){return this.x=$t(this.x,t.x,e.x),this.y=$t(this.y,t.y,e.y),this.z=$t(this.z,t.z,e.z),this.w=$t(this.w,t.w,e.w),this}clampScalar(t,e){return this.x=$t(this.x,t,e),this.y=$t(this.y,t,e),this.z=$t(this.z,t,e),this.w=$t(this.w,t,e),this}clampLength(t,e){let i=this.length();return this.divideScalar(i||1).multiplyScalar($t(i,t,e))}floor(){return this.x=Math.floor(this.x),this.y=Math.floor(this.y),this.z=Math.floor(this.z),this.w=Math.floor(this.w),this}ceil(){return this.x=Math.ceil(this.x),this.y=Math.ceil(this.y),this.z=Math.ceil(this.z),this.w=Math.ceil(this.w),this}round(){return this.x=Math.round(this.x),this.y=Math.round(this.y),this.z=Math.round(this.z),this.w=Math.round(this.w),this}roundToZero(){return this.x=Math.trunc(this.x),this.y=Math.trunc(this.y),this.z=Math.trunc(this.z),this.w=Math.trunc(this.w),this}negate(){return this.x=-this.x,this.y=-this.y,this.z=-this.z,this.w=-this.w,this}dot(t){return this.x*t.x+this.y*t.y+this.z*t.z+this.w*t.w}lengthSq(){return this.x*this.x+this.y*this.y+this.z*this.z+this.w*this.w}length(){return Math.sqrt(this.x*this.x+this.y*this.y+this.z*this.z+this.w*this.w)}manhattanLength(){return Math.abs(this.x)+Math.abs(this.y)+Math.abs(this.z)+Math.abs(this.w)}normalize(){return this.divideScalar(this.length()||1)}setLength(t){return this.normalize().multiplyScalar(t)}lerp(t,e){return this.x+=(t.x-this.x)*e,this.y+=(t.y-this.y)*e,this.z+=(t.z-this.z)*e,this.w+=(t.w-this.w)*e,this}lerpVectors(t,e,i){return this.x=t.x+(e.x-t.x)*i,this.y=t.y+(e.y-t.y)*i,this.z=t.z+(e.z-t.z)*i,this.w=t.w+(e.w-t.w)*i,this}equals(t){return t.x===this.x&&t.y===this.y&&t.z===this.z&&t.w===this.w}fromArray(t,e=0){return this.x=t[e],this.y=t[e+1],this.z=t[e+2],this.w=t[e+3],this}toArray(t=[],e=0){return t[e]=this.x,t[e+1]=this.y,t[e+2]=this.z,t[e+3]=this.w,t}fromBufferAttribute(t,e){return this.x=t.getX(e),this.y=t.getY(e),this.z=t.getZ(e),this.w=t.getW(e),this}random(){return this.x=Math.random(),this.y=Math.random(),this.z=Math.random(),this.w=Math.random(),this}*[Symbol.iterator](){yield this.x,yield this.y,yield this.z,yield this.w}},ha=class extends Fi{static{h(this,"RenderTarget")}constructor(t=1,e=1,i={}){super(),i=Object.assign({generateMipmaps:!1,internalFormat:null,minFilter:ue,depthBuffer:!0,stencilBuffer:!1,resolveColorBuffer:!0,resolveDepthBuffer:!0,resolveStencilBuffer:!0,storeMultisampledColorBuffer:!0,storeMultisampledDepthBuffer:!0,storeMultisampledStencilBuffer:!0,depthTexture:null,samples:0,count:1,depth:1,multiview:!1,useArrayDepthTexture:!1},i),this.isRenderTarget=!0,this.width=t,this.height=e,this.depth=i.depth,this.scissor=new de(0,0,t,e),this.scissorTest=!1,this.viewport=new de(0,0,t,e),this.textures=[];let n={width:t,height:e,depth:i.depth},r=new Xe(n),a=i.count;for(let o=0;o<a;o++)this.textures[o]=r.clone(),this.textures[o].isRenderTargetTexture=!0,this.textures[o].renderTarget=this;this._setTextureOptions(i),this.depthBuffer=i.depthBuffer,this.stencilBuffer=i.stencilBuffer,this.resolveColorBuffer=i.resolveColorBuffer,this.resolveDepthBuffer=i.resolveDepthBuffer,this.resolveStencilBuffer=i.resolveStencilBuffer,this.storeMultisampledColorBuffer=i.storeMultisampledColorBuffer,this.storeMultisampledDepthBuffer=i.storeMultisampledDepthBuffer,this.storeMultisampledStencilBuffer=i.storeMultisampledStencilBuffer,this._depthTexture=null,this.depthTexture=i.depthTexture,this.samples=i.samples,this.multiview=i.multiview,this.useArrayDepthTexture=i.useArrayDepthTexture}_setTextureOptions(t={}){let e={minFilter:ue,generateMipmaps:!1,flipY:!1,internalFormat:null};t.mapping!==void 0&&(e.mapping=t.mapping),t.wrapS!==void 0&&(e.wrapS=t.wrapS),t.wrapT!==void 0&&(e.wrapT=t.wrapT),t.wrapR!==void 0&&(e.wrapR=t.wrapR),t.magFilter!==void 0&&(e.magFilter=t.magFilter),t.minFilter!==void 0&&(e.minFilter=t.minFilter),t.format!==void 0&&(e.format=t.format),t.type!==void 0&&(e.type=t.type),t.anisotropy!==void 0&&(e.anisotropy=t.anisotropy),t.colorSpace!==void 0&&(e.colorSpace=t.colorSpace),t.flipY!==void 0&&(e.flipY=t.flipY),t.generateMipmaps!==void 0&&(e.generateMipmaps=t.generateMipmaps),t.internalFormat!==void 0&&(e.internalFormat=t.internalFormat);for(let i=0;i<this.textures.length;i++)this.textures[i].setValues(e)}get texture(){return this.textures[0]}set texture(t){this.textures[0]=t}set depthTexture(t){this._depthTexture!==null&&this._depthTexture.renderTarget===this&&(this._depthTexture.renderTarget=null),t!==null&&t.renderTarget===null&&(t.renderTarget=this),this._depthTexture=t}get depthTexture(){return this._depthTexture}setSize(t,e,i=1){if(this.width!==t||this.height!==e||this.depth!==i){this.width=t,this.height=e,this.depth=i;for(let n=0,r=this.textures.length;n<r;n++)this.textures[n].image.width=t,this.textures[n].image.height=e,this.textures[n].image.depth=i,this.textures[n].isData3DTexture!==!0&&(this.textures[n].isArrayTexture=this.textures[n].image.depth>1);this.dispose()}this.viewport.set(0,0,t,e),this.scissor.set(0,0,t,e)}clone(){return new this.constructor().copy(this)}copy(t){this.width=t.width,this.height=t.height,this.depth=t.depth,this.scissor.copy(t.scissor),this.scissorTest=t.scissorTest,this.viewport.copy(t.viewport),this.textures.length=0;for(let e=0,i=t.textures.length;e<i;e++){this.textures[e]=t.textures[e].clone(),this.textures[e].isRenderTargetTexture=!0,this.textures[e].renderTarget=this;let n=Object.assign({},t.textures[e].image);this.textures[e].source=new fs(n)}if(this.depthBuffer=t.depthBuffer,this.stencilBuffer=t.stencilBuffer,this.resolveColorBuffer=t.resolveColorBuffer,this.resolveDepthBuffer=t.resolveDepthBuffer,this.resolveStencilBuffer=t.resolveStencilBuffer,this.storeMultisampledColorBuffer=t.storeMultisampledColorBuffer,this.storeMultisampledDepthBuffer=t.storeMultisampledDepthBuffer,this.storeMultisampledStencilBuffer=t.storeMultisampledStencilBuffer,t.depthTexture!==null)if(t.depthTexture.renderTarget===t){let e=t.depthTexture.clone();e.renderTarget=null,this.depthTexture=e}else this.depthTexture=t.depthTexture;return this.samples=t.samples,this.multiview=t.multiview,this.useArrayDepthTexture=t.useArrayDepthTexture,this}dispose(){this.dispatchEvent({type:"dispose"})}},Ie=class extends ha{static{h(this,"WebGLRenderTarget")}constructor(t=1,e=1,i={}){super(t,e,i),this.isWebGLRenderTarget=!0}},fn=class extends Xe{static{h(this,"DataArrayTexture")}constructor(t=null,e=1,i=1,n=1){super(null),this.isDataArrayTexture=!0,this.image={data:t,width:e,height:i,depth:n},this.magFilter=se,this.minFilter=se,this.wrapR=Ii,this.generateMipmaps=!1,this.flipY=!1,this.unpackAlignment=1,this.layerUpdates=new Set}copy(t){return super.copy(t),this.wrapR=t.wrapR,this}addLayerUpdate(t){this.layerUpdates.add(t)}clearLayerUpdates(){this.layerUpdates.clear()}};var ua=class extends Xe{static{h(this,"Data3DTexture")}constructor(t=null,e=1,i=1,n=1){super(null),this.isData3DTexture=!0,this.image={data:t,width:e,height:i,depth:n},this.magFilter=se,this.minFilter=se,this.wrapR=Ii,this.generateMipmaps=!1,this.flipY=!1,this.unpackAlignment=1}copy(t){return super.copy(t),this.wrapR=t.wrapR,this}};var Zt=class s{static{h(this,"Matrix4")}static{s.prototype.isMatrix4=!0}constructor(t,e,i,n,r,a,o,l,c,u,f,d,x,p,_,g){this.elements=[1,0,0,0,0,1,0,0,0,0,1,0,0,0,0,1],t!==void 0&&this.set(t,e,i,n,r,a,o,l,c,u,f,d,x,p,_,g)}set(t,e,i,n,r,a,o,l,c,u,f,d,x,p,_,g){let m=this.elements;return m[0]=t,m[4]=e,m[8]=i,m[12]=n,m[1]=r,m[5]=a,m[9]=o,m[13]=l,m[2]=c,m[6]=u,m[10]=f,m[14]=d,m[3]=x,m[7]=p,m[11]=_,m[15]=g,this}identity(){return this.set(1,0,0,0,0,1,0,0,0,0,1,0,0,0,0,1),this}clone(){return new s().fromArray(this.elements)}copy(t){let e=this.elements,i=t.elements;return e[0]=i[0],e[1]=i[1],e[2]=i[2],e[3]=i[3],e[4]=i[4],e[5]=i[5],e[6]=i[6],e[7]=i[7],e[8]=i[8],e[9]=i[9],e[10]=i[10],e[11]=i[11],e[12]=i[12],e[13]=i[13],e[14]=i[14],e[15]=i[15],this}copyPosition(t){let e=this.elements,i=t.elements;return e[12]=i[12],e[13]=i[13],e[14]=i[14],this}setFromMatrix3(t){let e=t.elements;return this.set(e[0],e[3],e[6],0,e[1],e[4],e[7],0,e[2],e[5],e[8],0,0,0,0,1),this}extractBasis(t,e,i){return this.determinantAffine()===0?(t.set(1,0,0),e.set(0,1,0),i.set(0,0,1),this):(t.setFromMatrixColumn(this,0),e.setFromMatrixColumn(this,1),i.setFromMatrixColumn(this,2),this)}makeBasis(t,e,i){return this.set(t.x,e.x,i.x,0,t.y,e.y,i.y,0,t.z,e.z,i.z,0,0,0,0,1),this}extractRotation(t){if(t.determinantAffine()===0)return this.identity();let e=this.elements,i=t.elements,n=1/qn.setFromMatrixColumn(t,0).length(),r=1/qn.setFromMatrixColumn(t,1).length(),a=1/qn.setFromMatrixColumn(t,2).length();return e[0]=i[0]*n,e[1]=i[1]*n,e[2]=i[2]*n,e[3]=0,e[4]=i[4]*r,e[5]=i[5]*r,e[6]=i[6]*r,e[7]=0,e[8]=i[8]*a,e[9]=i[9]*a,e[10]=i[10]*a,e[11]=0,e[12]=0,e[13]=0,e[14]=0,e[15]=1,this}makeRotationFromEuler(t){let e=this.elements,i=t.x,n=t.y,r=t.z,a=Math.cos(i),o=Math.sin(i),l=Math.cos(n),c=Math.sin(n),u=Math.cos(r),f=Math.sin(r);if(t.order==="XYZ"){let d=a*u,x=a*f,p=o*u,_=o*f;e[0]=l*u,e[4]=-l*f,e[8]=c,e[1]=x+p*c,e[5]=d-_*c,e[9]=-o*l,e[2]=_-d*c,e[6]=p+x*c,e[10]=a*l}else if(t.order==="YXZ"){let d=l*u,x=l*f,p=c*u,_=c*f;e[0]=d+_*o,e[4]=p*o-x,e[8]=a*c,e[1]=a*f,e[5]=a*u,e[9]=-o,e[2]=x*o-p,e[6]=_+d*o,e[10]=a*l}else if(t.order==="ZXY"){let d=l*u,x=l*f,p=c*u,_=c*f;e[0]=d-_*o,e[4]=-a*f,e[8]=p+x*o,e[1]=x+p*o,e[5]=a*u,e[9]=_-d*o,e[2]=-a*c,e[6]=o,e[10]=a*l}else if(t.order==="ZYX"){let d=a*u,x=a*f,p=o*u,_=o*f;e[0]=l*u,e[4]=p*c-x,e[8]=d*c+_,e[1]=l*f,e[5]=_*c+d,e[9]=x*c-p,e[2]=-c,e[6]=o*l,e[10]=a*l}else if(t.order==="YZX"){let d=a*l,x=a*c,p=o*l,_=o*c;e[0]=l*u,e[4]=_-d*f,e[8]=p*f+x,e[1]=f,e[5]=a*u,e[9]=-o*u,e[2]=-c*u,e[6]=x*f+p,e[10]=d-_*f}else if(t.order==="XZY"){let d=a*l,x=a*c,p=o*l,_=o*c;e[0]=l*u,e[4]=-f,e[8]=c*u,e[1]=d*f+_,e[5]=a*u,e[9]=x*f-p,e[2]=p*f-x,e[6]=o*u,e[10]=_*f+d}return e[3]=0,e[7]=0,e[11]=0,e[12]=0,e[13]=0,e[14]=0,e[15]=1,this}makeRotationFromQuaternion(t){return this.compose(Ff,t,Df)}lookAt(t,e,i){let n=this.elements;return Ke.subVectors(t,e),Ke.lengthSq()===0&&(Ke.z=1),Ke.normalize(),an.crossVectors(i,Ke),an.lengthSq()===0&&(Math.abs(i.z)===1?Ke.x+=1e-4:Ke.z+=1e-4,Ke.normalize(),an.crossVectors(i,Ke)),an.normalize(),Br.crossVectors(Ke,an),n[0]=an.x,n[4]=Br.x,n[8]=Ke.x,n[1]=an.y,n[5]=Br.y,n[9]=Ke.y,n[2]=an.z,n[6]=Br.z,n[10]=Ke.z,this}multiply(t){return this.multiplyMatrices(this,t)}premultiply(t){return this.multiplyMatrices(t,this)}multiplyMatrices(t,e){let i=t.elements,n=e.elements,r=this.elements,a=i[0],o=i[4],l=i[8],c=i[12],u=i[1],f=i[5],d=i[9],x=i[13],p=i[2],_=i[6],g=i[10],m=i[14],w=i[3],L=i[7],T=i[11],A=i[15],R=n[0],D=n[4],M=n[8],I=n[12],V=n[1],G=n[5],X=n[9],Z=n[13],z=n[2],j=n[6],st=n[10],tt=n[14],ot=n[3],y=n[7],C=n[11],F=n[15];return r[0]=a*R+o*V+l*z+c*ot,r[4]=a*D+o*G+l*j+c*y,r[8]=a*M+o*X+l*st+c*C,r[12]=a*I+o*Z+l*tt+c*F,r[1]=u*R+f*V+d*z+x*ot,r[5]=u*D+f*G+d*j+x*y,r[9]=u*M+f*X+d*st+x*C,r[13]=u*I+f*Z+d*tt+x*F,r[2]=p*R+_*V+g*z+m*ot,r[6]=p*D+_*G+g*j+m*y,r[10]=p*M+_*X+g*st+m*C,r[14]=p*I+_*Z+g*tt+m*F,r[3]=w*R+L*V+T*z+A*ot,r[7]=w*D+L*G+T*j+A*y,r[11]=w*M+L*X+T*st+A*C,r[15]=w*I+L*Z+T*tt+A*F,this}multiplyScalar(t){let e=this.elements;return e[0]*=t,e[4]*=t,e[8]*=t,e[12]*=t,e[1]*=t,e[5]*=t,e[9]*=t,e[13]*=t,e[2]*=t,e[6]*=t,e[10]*=t,e[14]*=t,e[3]*=t,e[7]*=t,e[11]*=t,e[15]*=t,this}determinant(){let t=this.elements,e=t[0],i=t[4],n=t[8],r=t[12],a=t[1],o=t[5],l=t[9],c=t[13],u=t[2],f=t[6],d=t[10],x=t[14],p=t[3],_=t[7],g=t[11],m=t[15],w=l*x-c*d,L=o*x-c*f,T=o*d-l*f,A=a*x-c*u,R=a*d-l*u,D=a*f-o*u;return e*(_*w-g*L+m*T)-i*(p*w-g*A+m*R)+n*(p*L-_*A+m*D)-r*(p*T-_*R+g*D)}determinantAffine(){let t=this.elements,e=t[0],i=t[4],n=t[8],r=t[1],a=t[5],o=t[9],l=t[2],c=t[6],u=t[10];return e*(a*u-o*c)-i*(r*u-o*l)+n*(r*c-a*l)}transpose(){let t=this.elements,e;return e=t[1],t[1]=t[4],t[4]=e,e=t[2],t[2]=t[8],t[8]=e,e=t[6],t[6]=t[9],t[9]=e,e=t[3],t[3]=t[12],t[12]=e,e=t[7],t[7]=t[13],t[13]=e,e=t[11],t[11]=t[14],t[14]=e,this}setPosition(t,e,i){let n=this.elements;return t.isVector3?(n[12]=t.x,n[13]=t.y,n[14]=t.z):(n[12]=t,n[13]=e,n[14]=i),this}invert(){let t=this.elements,e=t[0],i=t[1],n=t[2],r=t[3],a=t[4],o=t[5],l=t[6],c=t[7],u=t[8],f=t[9],d=t[10],x=t[11],p=t[12],_=t[13],g=t[14],m=t[15],w=e*o-i*a,L=e*l-n*a,T=e*c-r*a,A=i*l-n*o,R=i*c-r*o,D=n*c-r*l,M=u*_-f*p,I=u*g-d*p,V=u*m-x*p,G=f*g-d*_,X=f*m-x*_,Z=d*m-x*g,z=w*Z-L*X+T*G+A*V-R*I+D*M;if(z===0)return this.set(0,0,0,0,0,0,0,0,0,0,0,0,0,0,0,0);let j=1/z;return t[0]=(o*Z-l*X+c*G)*j,t[1]=(n*X-i*Z-r*G)*j,t[2]=(_*D-g*R+m*A)*j,t[3]=(d*R-f*D-x*A)*j,t[4]=(l*V-a*Z-c*I)*j,t[5]=(e*Z-n*V+r*I)*j,t[6]=(g*T-p*D-m*L)*j,t[7]=(u*D-d*T+x*L)*j,t[8]=(a*X-o*V+c*M)*j,t[9]=(i*V-e*X-r*M)*j,t[10]=(p*R-_*T+m*w)*j,t[11]=(f*T-u*R-x*w)*j,t[12]=(o*I-a*G-l*M)*j,t[13]=(e*G-i*I+n*M)*j,t[14]=(_*L-p*A-g*w)*j,t[15]=(u*A-f*L+d*w)*j,this}scale(t){let e=this.elements,i=t.x,n=t.y,r=t.z;return e[0]*=i,e[4]*=n,e[8]*=r,e[1]*=i,e[5]*=n,e[9]*=r,e[2]*=i,e[6]*=n,e[10]*=r,e[3]*=i,e[7]*=n,e[11]*=r,this}getMaxScaleOnAxis(){let t=this.elements,e=t[0]*t[0]+t[1]*t[1]+t[2]*t[2],i=t[4]*t[4]+t[5]*t[5]+t[6]*t[6],n=t[8]*t[8]+t[9]*t[9]+t[10]*t[10];return Math.sqrt(Math.max(e,i,n))}makeTranslation(t,e,i){return t.isVector3?this.set(1,0,0,t.x,0,1,0,t.y,0,0,1,t.z,0,0,0,1):this.set(1,0,0,t,0,1,0,e,0,0,1,i,0,0,0,1),this}makeRotationX(t){let e=Math.cos(t),i=Math.sin(t);return this.set(1,0,0,0,0,e,-i,0,0,i,e,0,0,0,0,1),this}makeRotationY(t){let e=Math.cos(t),i=Math.sin(t);return this.set(e,0,i,0,0,1,0,0,-i,0,e,0,0,0,0,1),this}makeRotationZ(t){let e=Math.cos(t),i=Math.sin(t);return this.set(e,-i,0,0,i,e,0,0,0,0,1,0,0,0,0,1),this}makeRotationAxis(t,e){let i=Math.cos(e),n=Math.sin(e),r=1-i,a=t.x,o=t.y,l=t.z,c=r*a,u=r*o;return this.set(c*a+i,c*o-n*l,c*l+n*o,0,c*o+n*l,u*o+i,u*l-n*a,0,c*l-n*o,u*l+n*a,r*l*l+i,0,0,0,0,1),this}makeScale(t,e,i){return this.set(t,0,0,0,0,e,0,0,0,0,i,0,0,0,0,1),this}makeShear(t,e,i,n,r,a){return this.set(1,i,r,0,t,1,a,0,e,n,1,0,0,0,0,1),this}compose(t,e,i){let n=this.elements,r=e._x,a=e._y,o=e._z,l=e._w,c=r+r,u=a+a,f=o+o,d=r*c,x=r*u,p=r*f,_=a*u,g=a*f,m=o*f,w=l*c,L=l*u,T=l*f,A=i.x,R=i.y,D=i.z;return n[0]=(1-(_+m))*A,n[1]=(x+T)*A,n[2]=(p-L)*A,n[3]=0,n[4]=(x-T)*R,n[5]=(1-(d+m))*R,n[6]=(g+w)*R,n[7]=0,n[8]=(p+L)*D,n[9]=(g-w)*D,n[10]=(1-(d+_))*D,n[11]=0,n[12]=t.x,n[13]=t.y,n[14]=t.z,n[15]=1,this}decompose(t,e,i){let n=this.elements;t.x=n[12],t.y=n[13],t.z=n[14];let r=this.determinantAffine();if(r===0)return i.set(1,1,1),e.identity(),this;let a=qn.set(n[0],n[1],n[2]).length(),o=qn.set(n[4],n[5],n[6]).length(),l=qn.set(n[8],n[9],n[10]).length();r<0&&(a=-a),mi.copy(this);let c=1/a,u=1/o,f=1/l;return mi.elements[0]*=c,mi.elements[1]*=c,mi.elements[2]*=c,mi.elements[4]*=u,mi.elements[5]*=u,mi.elements[6]*=u,mi.elements[8]*=f,mi.elements[9]*=f,mi.elements[10]*=f,e.setFromRotationMatrix(mi),i.x=a,i.y=o,i.z=l,this}makePerspective(t,e,i,n,r,a,o=_i,l=!1){let c=this.elements,u=2*r/(e-t),f=2*r/(i-n),d=(e+t)/(e-t),x=(i+n)/(i-n),p,_;if(l)p=r/(a-r),_=a*r/(a-r);else if(o===_i)p=-(a+r)/(a-r),_=-2*a*r/(a-r);else if(o===zs)p=-a/(a-r),_=-a*r/(a-r);else throw new Error("THREE.Matrix4.makePerspective(): Invalid coordinate system: "+o);return c[0]=u,c[4]=0,c[8]=d,c[12]=0,c[1]=0,c[5]=f,c[9]=x,c[13]=0,c[2]=0,c[6]=0,c[10]=p,c[14]=_,c[3]=0,c[7]=0,c[11]=-1,c[15]=0,this}makeOrthographic(t,e,i,n,r,a,o=_i,l=!1){let c=this.elements,u=2/(e-t),f=2/(i-n),d=-(e+t)/(e-t),x=-(i+n)/(i-n),p,_;if(l)p=1/(a-r),_=a/(a-r);else if(o===_i)p=-2/(a-r),_=-(a+r)/(a-r);else if(o===zs)p=-1/(a-r),_=-r/(a-r);else throw new Error("THREE.Matrix4.makeOrthographic(): Invalid coordinate system: "+o);return c[0]=u,c[4]=0,c[8]=0,c[12]=d,c[1]=0,c[5]=f,c[9]=0,c[13]=x,c[2]=0,c[6]=0,c[10]=p,c[14]=_,c[3]=0,c[7]=0,c[11]=0,c[15]=1,this}equals(t){let e=this.elements,i=t.elements;for(let n=0;n<16;n++)if(e[n]!==i[n])return!1;return!0}fromArray(t,e=0){for(let i=0;i<16;i++)this.elements[i]=t[i+e];return this}toArray(t=[],e=0){let i=this.elements;return t[e]=i[0],t[e+1]=i[1],t[e+2]=i[2],t[e+3]=i[3],t[e+4]=i[4],t[e+5]=i[5],t[e+6]=i[6],t[e+7]=i[7],t[e+8]=i[8],t[e+9]=i[9],t[e+10]=i[10],t[e+11]=i[11],t[e+12]=i[12],t[e+13]=i[13],t[e+14]=i[14],t[e+15]=i[15],t}},qn=new $,mi=new Zt,Ff=new $(0,0,0),Df=new $(1,1,1),an=new $,Br=new $,Ke=new $,cu=new Zt,hu=new Di,pn=class s{static{h(this,"Euler")}constructor(t=0,e=0,i=0,n=s.DEFAULT_ORDER){this.isEuler=!0,this._x=t,this._y=e,this._z=i,this._order=n}get x(){return this._x}set x(t){this._x=t,this._onChangeCallback()}get y(){return this._y}set y(t){this._y=t,this._onChangeCallback()}get z(){return this._z}set z(t){this._z=t,this._onChangeCallback()}get order(){return this._order}set order(t){this._order=t,this._onChangeCallback()}set(t,e,i,n=this._order){return this._x=t,this._y=e,this._z=i,this._order=n,this._onChangeCallback(),this}clone(){return new this.constructor(this._x,this._y,this._z,this._order)}copy(t){return this._x=t._x,this._y=t._y,this._z=t._z,this._order=t._order,this._onChangeCallback(),this}setFromRotationMatrix(t,e=this._order,i=!0){let n=t.elements,r=n[0],a=n[4],o=n[8],l=n[1],c=n[5],u=n[9],f=n[2],d=n[6],x=n[10];switch(e){case"XYZ":this._y=Math.asin($t(o,-1,1)),Math.abs(o)<.9999999?(this._x=Math.atan2(-u,x),this._z=Math.atan2(-a,r)):(this._x=Math.atan2(d,c),this._z=0);break;case"YXZ":this._x=Math.asin(-$t(u,-1,1)),Math.abs(u)<.9999999?(this._y=Math.atan2(o,x),this._z=Math.atan2(l,c)):(this._y=Math.atan2(-f,r),this._z=0);break;case"ZXY":this._x=Math.asin($t(d,-1,1)),Math.abs(d)<.9999999?(this._y=Math.atan2(-f,x),this._z=Math.atan2(-a,c)):(this._y=0,this._z=Math.atan2(l,r));break;case"ZYX":this._y=Math.asin(-$t(f,-1,1)),Math.abs(f)<.9999999?(this._x=Math.atan2(d,x),this._z=Math.atan2(l,r)):(this._x=0,this._z=Math.atan2(-a,c));break;case"YZX":this._z=Math.asin($t(l,-1,1)),Math.abs(l)<.9999999?(this._x=Math.atan2(-u,c),this._y=Math.atan2(-f,r)):(this._x=0,this._y=Math.atan2(o,x));break;case"XZY":this._z=Math.asin(-$t(a,-1,1)),Math.abs(a)<.9999999?(this._x=Math.atan2(d,c),this._y=Math.atan2(o,r)):(this._x=Math.atan2(-u,x),this._y=0);break;default:Dt("Euler: .setFromRotationMatrix() encountered an unknown order: "+e)}return this._order=e,i===!0&&this._onChangeCallback(),this}setFromQuaternion(t,e,i){return cu.makeRotationFromQuaternion(t),this.setFromRotationMatrix(cu,e,i)}setFromVector3(t,e=this._order){return this.set(t.x,t.y,t.z,e)}reorder(t){return hu.setFromEuler(this),this.setFromQuaternion(hu,t)}equals(t){return t._x===this._x&&t._y===this._y&&t._z===this._z&&t._order===this._order}fromArray(t){return this._x=t[0],this._y=t[1],this._z=t[2],t[3]!==void 0&&(this._order=t[3]),this._onChangeCallback(),this}toArray(t=[],e=0){return t[e]=this._x,t[e+1]=this._y,t[e+2]=this._z,t[e+3]=this._order,t}_onChange(t){return this._onChangeCallback=t,this}_onChangeCallback(){}*[Symbol.iterator](){yield this._x,yield this._y,yield this._z,yield this._order}};pn.DEFAULT_ORDER="XYZ";var Ws=class{static{h(this,"Layers")}constructor(){this.mask=1}set(t){this.mask=(1<<t|0)>>>0}enable(t){this.mask|=1<<t|0}enableAll(){this.mask=-1}toggle(t){this.mask^=1<<t|0}disable(t){this.mask&=~(1<<t|0)}disableAll(){this.mask=0}test(t){return(this.mask&t.mask)!==0}isEnabled(t){return(this.mask&(1<<t|0))!==0}},Nf=0,uu=new $,Yn=new Di,Wi=new Zt,Vr=new $,Ns=new $,Uf=new $,Of=new Di,du=new $(1,0,0),fu=new $(0,1,0),pu=new $(0,0,1),mu={type:"added"},kf={type:"removed"},Kn={type:"childadded",child:null},El={type:"childremoved",child:null},li=class s extends Fi{static{h(this,"Object3D")}constructor(){super(),this.isObject3D=!0,Object.defineProperty(this,"id",{value:Nf++}),this.uuid=dn(),this.name="",this.type="Object3D",this.parent=null,this.children=[],this.up=s.DEFAULT_UP.clone();let t=new $,e=new pn,i=new Di,n=new $(1,1,1);function r(){i.setFromEuler(e,!1)}h(r,"onRotationChange");function a(){e.setFromQuaternion(i,void 0,!1)}h(a,"onQuaternionChange"),e._onChange(r),i._onChange(a),Object.defineProperties(this,{position:{configurable:!0,enumerable:!0,value:t},rotation:{configurable:!0,enumerable:!0,value:e},quaternion:{configurable:!0,enumerable:!0,value:i},scale:{configurable:!0,enumerable:!0,value:n},modelViewMatrix:{value:new Zt},normalMatrix:{value:new kt}}),this.matrix=new Zt,this.matrixWorld=new Zt,this.matrixAutoUpdate=s.DEFAULT_MATRIX_AUTO_UPDATE,this.matrixWorldAutoUpdate=s.DEFAULT_MATRIX_WORLD_AUTO_UPDATE,this.matrixWorldNeedsUpdate=!1,this.layers=new Ws,this.visible=!0,this.castShadow=!1,this.receiveShadow=!1,this.frustumCulled=!0,this.renderOrder=0,this.animations=[],this.customDepthMaterial=void 0,this.customDistanceMaterial=void 0,this.static=!1,this.userData={},this.pivot=null}onBeforeShadow(){}onAfterShadow(){}onBeforeRender(){}onAfterRender(){}applyMatrix4(t){this.matrixAutoUpdate&&this.updateMatrix(),this.matrix.premultiply(t),this.matrix.decompose(this.position,this.quaternion,this.scale)}applyQuaternion(t){return this.quaternion.premultiply(t),this}setRotationFromAxisAngle(t,e){this.quaternion.setFromAxisAngle(t,e)}setRotationFromEuler(t){this.quaternion.setFromEuler(t,!0)}setRotationFromMatrix(t){this.quaternion.setFromRotationMatrix(t)}setRotationFromQuaternion(t){this.quaternion.copy(t)}rotateOnAxis(t,e){return Yn.setFromAxisAngle(t,e),this.quaternion.multiply(Yn),this}rotateOnWorldAxis(t,e){return Yn.setFromAxisAngle(t,e),this.quaternion.premultiply(Yn),this}rotateX(t){return this.rotateOnAxis(du,t)}rotateY(t){return this.rotateOnAxis(fu,t)}rotateZ(t){return this.rotateOnAxis(pu,t)}translateOnAxis(t,e){return uu.copy(t).applyQuaternion(this.quaternion),this.position.add(uu.multiplyScalar(e)),this}translateX(t){return this.translateOnAxis(du,t)}translateY(t){return this.translateOnAxis(fu,t)}translateZ(t){return this.translateOnAxis(pu,t)}localToWorld(t){return this.updateWorldMatrix(!0,!1),t.applyMatrix4(this.matrixWorld)}worldToLocal(t){return this.updateWorldMatrix(!0,!1),t.applyMatrix4(Wi.copy(this.matrixWorld).invert())}lookAt(t,e,i){t.isVector3?Vr.copy(t):Vr.set(t,e,i);let n=this.parent;this.updateWorldMatrix(!0,!1),Ns.setFromMatrixPosition(this.matrixWorld),this.isCamera||this.isLight?Wi.lookAt(Ns,Vr,this.up):Wi.lookAt(Vr,Ns,this.up),this.quaternion.setFromRotationMatrix(Wi),n&&(Wi.extractRotation(n.matrixWorld),Yn.setFromRotationMatrix(Wi),this.quaternion.premultiply(Yn.invert()))}add(t){if(arguments.length>1){for(let e=0;e<arguments.length;e++)this.add(arguments[e]);return this}return t===this?(Ot("Object3D.add: object can't be added as a child of itself.",t),this):(t&&t.isObject3D?(t.removeFromParent(),t.parent=this,this.children.push(t),t.dispatchEvent(mu),Kn.child=t,this.dispatchEvent(Kn),Kn.child=null):Ot("Object3D.add: object not an instance of THREE.Object3D.",t),this)}remove(t){if(arguments.length>1){for(let i=0;i<arguments.length;i++)this.remove(arguments[i]);return this}let e=this.children.indexOf(t);return e!==-1&&(t.parent=null,this.children.splice(e,1),t.dispatchEvent(kf),El.child=t,this.dispatchEvent(El),El.child=null),this}removeFromParent(){let t=this.parent;return t!==null&&t.remove(this),this}clear(){return this.remove(...this.children)}attach(t){return this.updateWorldMatrix(!0,!1),Wi.copy(this.matrixWorld).invert(),t.parent!==null&&(t.parent.updateWorldMatrix(!0,!1),Wi.multiply(t.parent.matrixWorld)),t.applyMatrix4(Wi),t.removeFromParent(),t.parent=this,this.children.push(t),t.updateWorldMatrix(!1,!0),t.dispatchEvent(mu),Kn.child=t,this.dispatchEvent(Kn),Kn.child=null,this}getObjectById(t){return this.getObjectByProperty("id",t)}getObjectByName(t){return this.getObjectByProperty("name",t)}getObjectByProperty(t,e){if(this[t]===e)return this;for(let i=0,n=this.children.length;i<n;i++){let a=this.children[i].getObjectByProperty(t,e);if(a!==void 0)return a}}getObjectsByProperty(t,e,i=[]){this[t]===e&&i.push(this);let n=this.children;for(let r=0,a=n.length;r<a;r++)n[r].getObjectsByProperty(t,e,i);return i}getWorldPosition(t){return this.updateWorldMatrix(!0,!1),t.setFromMatrixPosition(this.matrixWorld)}getWorldQuaternion(t){return this.updateWorldMatrix(!0,!1),this.matrixWorld.decompose(Ns,t,Uf),t}getWorldScale(t){return this.updateWorldMatrix(!0,!1),this.matrixWorld.decompose(Ns,Of,t),t}getWorldDirection(t){this.updateWorldMatrix(!0,!1);let e=this.matrixWorld.elements;return t.set(e[8],e[9],e[10]).normalize()}raycast(){}intersectsFrustum(){}traverse(t){t(this);let e=this.children;for(let i=0,n=e.length;i<n;i++)e[i].traverse(t)}traverseVisible(t){if(this.visible===!1)return;t(this);let e=this.children;for(let i=0,n=e.length;i<n;i++)e[i].traverseVisible(t)}traverseAncestors(t){let e=this.parent;e!==null&&(t(e),e.traverseAncestors(t))}updateMatrix(){this.matrix.compose(this.position,this.quaternion,this.scale);let t=this.pivot;if(t!==null){let e=t.x,i=t.y,n=t.z,r=this.matrix.elements;r[12]+=e-r[0]*e-r[4]*i-r[8]*n,r[13]+=i-r[1]*e-r[5]*i-r[9]*n,r[14]+=n-r[2]*e-r[6]*i-r[10]*n}this.matrixWorldNeedsUpdate=!0}updateMatrixWorld(t){this.matrixAutoUpdate&&this.updateMatrix(),(this.matrixWorldNeedsUpdate||t)&&(this.matrixWorldAutoUpdate===!0&&(this.parent===null?this.matrixWorld.copy(this.matrix):this.matrixWorld.multiplyMatrices(this.parent.matrixWorld,this.matrix)),this.matrixWorldNeedsUpdate=!1,t=!0);let e=this.children;for(let i=0,n=e.length;i<n;i++)e[i].updateMatrixWorld(t)}updateWorldMatrix(t,e,i=!1){let n=this.parent;if(t===!0&&n!==null&&n.updateWorldMatrix(!0,!1),this.matrixAutoUpdate&&this.updateMatrix(),(this.matrixWorldNeedsUpdate||i)&&(this.matrixWorldAutoUpdate===!0&&(this.parent===null?this.matrixWorld.copy(this.matrix):this.matrixWorld.multiplyMatrices(this.parent.matrixWorld,this.matrix)),this.matrixWorldNeedsUpdate=!1,i=!0),e===!0){let r=this.children;for(let a=0,o=r.length;a<o;a++)r[a].updateWorldMatrix(!1,!0,i)}}toJSON(t){let e=t===void 0||typeof t=="string",i={};e&&(t={geometries:{},materials:{},textures:{},images:{},shapes:{},skeletons:{},animations:{},nodes:{}},i.metadata={version:4.7,type:"Object",generator:"Object3D.toJSON"});let n={};n.uuid=this.uuid,n.type=this.type,n.name=this.name,n.castShadow=this.castShadow,n.receiveShadow=this.receiveShadow,n.visible=this.visible,n.frustumCulled=this.frustumCulled,n.renderOrder=this.renderOrder,n.static=this.static,n.matrixAutoUpdate=this.matrixAutoUpdate,Object.keys(this.userData).length>0&&(n.userData=this.userData),n.layers=this.layers.mask,n.matrix=this.matrix.toArray(),n.up=this.up.toArray(),this.pivot!==null&&(n.pivot=this.pivot.toArray()),this.morphTargetDictionary!==void 0&&(n.morphTargetDictionary=Object.assign({},this.morphTargetDictionary)),this.morphTargetInfluences!==void 0&&(n.morphTargetInfluences=this.morphTargetInfluences.slice()),this.isInstancedMesh&&(n.type="InstancedMesh",n.count=this.count,n.instanceMatrix=this.instanceMatrix.toJSON(),this.instanceColor!==null&&(n.instanceColor=this.instanceColor.toJSON())),this.isBatchedMesh&&(n.type="BatchedMesh",n.perObjectFrustumCulled=this.perObjectFrustumCulled,n.sortObjects=this.sortObjects,n.drawRanges=this._drawRanges,n.reservedRanges=this._reservedRanges,n.geometryInfo=this._geometryInfo.map(o=>({...o,boundingBox:o.boundingBox?o.boundingBox.toJSON():void 0,boundingSphere:o.boundingSphere?o.boundingSphere.toJSON():void 0})),n.instanceInfo=this._instanceInfo.map(o=>({...o})),n.availableInstanceIds=this._availableInstanceIds.slice(),n.availableGeometryIds=this._availableGeometryIds.slice(),n.nextIndexStart=this._nextIndexStart,n.nextVertexStart=this._nextVertexStart,n.geometryCount=this._geometryCount,n.maxInstanceCount=this._maxInstanceCount,n.maxVertexCount=this._maxVertexCount,n.maxIndexCount=this._maxIndexCount,n.geometryInitialized=this._geometryInitialized,n.matricesTexture=this._matricesTexture.toJSON(t),n.indirectTexture=this._indirectTexture.toJSON(t),this._colorsTexture!==null&&(n.colorsTexture=this._colorsTexture.toJSON(t)),this.boundingSphere!==null&&(n.boundingSphere=this.boundingSphere.toJSON()),this.boundingBox!==null&&(n.boundingBox=this.boundingBox.toJSON()));function r(o,l){return o[l.uuid]===void 0&&(o[l.uuid]=l.toJSON(t)),l.uuid}if(h(r,"serialize"),this.isScene)this.background&&(this.background.isColor?n.background=this.background.toJSON():this.background.isTexture&&(n.background=this.background.toJSON(t).uuid)),this.environment&&this.environment.isTexture&&this.environment.isRenderTargetTexture!==!0&&(n.environment=this.environment.toJSON(t).uuid);else if(this.isMesh||this.isLine||this.isPoints){n.geometry=r(t.geometries,this.geometry);let o=this.geometry.parameters;if(o!==void 0&&o.shapes!==void 0){let l=o.shapes;if(Array.isArray(l))for(let c=0,u=l.length;c<u;c++){let f=l[c];r(t.shapes,f)}else r(t.shapes,l)}}if(this.isSkinnedMesh&&(n.bindMode=this.bindMode,n.bindMatrix=this.bindMatrix.toArray(),this.skeleton!==void 0&&(r(t.skeletons,this.skeleton),n.skeleton=this.skeleton.uuid)),this.material!==void 0)if(Array.isArray(this.material)){let o=[];for(let l=0,c=this.material.length;l<c;l++)o.push(r(t.materials,this.material[l]));n.material=o}else n.material=r(t.materials,this.material);if(this.children.length>0){n.children=[];for(let o=0;o<this.children.length;o++)n.children.push(this.children[o].toJSON(t).object)}if(this.animations.length>0){n.animations=[];for(let o=0;o<this.animations.length;o++){let l=this.animations[o];n.animations.push(r(t.animations,l))}}if(e){let o=a(t.geometries),l=a(t.materials),c=a(t.textures),u=a(t.images),f=a(t.shapes),d=a(t.skeletons),x=a(t.animations),p=a(t.nodes);o.length>0&&(i.geometries=o),l.length>0&&(i.materials=l),c.length>0&&(i.textures=c),u.length>0&&(i.images=u),f.length>0&&(i.shapes=f),d.length>0&&(i.skeletons=d),x.length>0&&(i.animations=x),p.length>0&&(i.nodes=p)}return i.object=n,i;function a(o){let l=[];for(let c in o){let u=o[c];delete u.metadata,l.push(u)}return l}h(a,"extractFromCache")}clone(t){return new this.constructor().copy(this,t)}copy(t,e=!0){if(this.name=t.name,this.up.copy(t.up),this.position.copy(t.position),this.rotation.order=t.rotation.order,this.quaternion.copy(t.quaternion),this.scale.copy(t.scale),this.pivot=t.pivot!==null?t.pivot.clone():null,this.matrix.copy(t.matrix),this.matrixWorld.copy(t.matrixWorld),this.matrixAutoUpdate=t.matrixAutoUpdate,this.matrixWorldAutoUpdate=t.matrixWorldAutoUpdate,this.matrixWorldNeedsUpdate=t.matrixWorldNeedsUpdate,this.layers.mask=t.layers.mask,this.visible=t.visible,this.castShadow=t.castShadow,this.receiveShadow=t.receiveShadow,this.frustumCulled=t.frustumCulled,this.renderOrder=t.renderOrder,this.static=t.static,this.animations=t.animations.slice(),this.userData=JSON.parse(JSON.stringify(t.userData)),e===!0)for(let i=0;i<t.children.length;i++){let n=t.children[i];this.add(n.clone())}return this}dispose(){this.dispatchEvent({type:"dispose"})}};li.DEFAULT_UP=new $(0,1,0);li.DEFAULT_MATRIX_AUTO_UPDATE=!0;li.DEFAULT_MATRIX_WORLD_AUTO_UPDATE=!0;var Fn=class extends li{static{h(this,"Group")}constructor(){super(),this.isGroup=!0,this.type="Group"}},Bf={type:"move"},ps=class{static{h(this,"WebXRController")}constructor(){this._targetRay=null,this._grip=null,this._hand=null}getHandSpace(){return this._hand===null&&(this._hand=new Fn,this._hand.matrixAutoUpdate=!1,this._hand.visible=!1,this._hand.joints={},this._hand.inputState={pinching:!1}),this._hand}getTargetRaySpace(){return this._targetRay===null&&(this._targetRay=new Fn,this._targetRay.matrixAutoUpdate=!1,this._targetRay.visible=!1,this._targetRay.hasLinearVelocity=!1,this._targetRay.linearVelocity=new $,this._targetRay.hasAngularVelocity=!1,this._targetRay.angularVelocity=new $),this._targetRay}getGripSpace(){return this._grip===null&&(this._grip=new Fn,this._grip.matrixAutoUpdate=!1,this._grip.visible=!1,this._grip.hasLinearVelocity=!1,this._grip.linearVelocity=new $,this._grip.hasAngularVelocity=!1,this._grip.angularVelocity=new $,this._grip.eventsEnabled=!1),this._grip}dispatchEvent(t){return this._targetRay!==null&&this._targetRay.dispatchEvent(t),this._grip!==null&&this._grip.dispatchEvent(t),this._hand!==null&&this._hand.dispatchEvent(t),this}connect(t){if(t&&t.hand){let e=this._hand;if(e)for(let i of t.hand.values())this._getHandJoint(e,i)}return this.dispatchEvent({type:"connected",data:t}),this}disconnect(t){return this.dispatchEvent({type:"disconnected",data:t}),this._targetRay!==null&&(this._targetRay.visible=!1),this._grip!==null&&(this._grip.visible=!1),this._hand!==null&&(this._hand.visible=!1),this}update(t,e,i){let n=null,r=null,a=null,o=this._targetRay,l=this._grip,c=this._hand;if(t&&e.session.visibilityState!=="visible-blurred"){if(c&&t.hand){a=!0;for(let _ of t.hand.values()){let g=e.getJointPose(_,i),m=this._getHandJoint(c,_);g!==null&&(m.matrix.fromArray(g.transform.matrix),m.matrix.decompose(m.position,m.rotation,m.scale),m.matrixWorldNeedsUpdate=!0,m.jointRadius=g.radius),m.visible=g!==null}let u=c.joints["index-finger-tip"],f=c.joints["thumb-tip"],d=u.position.distanceTo(f.position),x=.02,p=.005;c.inputState.pinching&&d>x+p?(c.inputState.pinching=!1,this.dispatchEvent({type:"pinchend",handedness:t.handedness,target:this})):!c.inputState.pinching&&d<=x-p&&(c.inputState.pinching=!0,this.dispatchEvent({type:"pinchstart",handedness:t.handedness,target:this}))}else l!==null&&t.gripSpace&&(r=e.getPose(t.gripSpace,i),r!==null&&(l.matrix.fromArray(r.transform.matrix),l.matrix.decompose(l.position,l.rotation,l.scale),l.matrixWorldNeedsUpdate=!0,r.linearVelocity?(l.hasLinearVelocity=!0,l.linearVelocity.copy(r.linearVelocity)):l.hasLinearVelocity=!1,r.angularVelocity?(l.hasAngularVelocity=!0,l.angularVelocity.copy(r.angularVelocity)):l.hasAngularVelocity=!1,l.eventsEnabled&&l.dispatchEvent({type:"gripUpdated",data:t,target:this})));o!==null&&(n=e.getPose(t.targetRaySpace,i),n===null&&r!==null&&(n=r),n!==null&&(o.matrix.fromArray(n.transform.matrix),o.matrix.decompose(o.position,o.rotation,o.scale),o.matrixWorldNeedsUpdate=!0,n.linearVelocity?(o.hasLinearVelocity=!0,o.linearVelocity.copy(n.linearVelocity)):o.hasLinearVelocity=!1,n.angularVelocity?(o.hasAngularVelocity=!0,o.angularVelocity.copy(n.angularVelocity)):o.hasAngularVelocity=!1,this.dispatchEvent(Bf)))}return o!==null&&(o.visible=n!==null),l!==null&&(l.visible=r!==null),c!==null&&(c.visible=a!==null),this}_getHandJoint(t,e){if(t.joints[e.jointName]===void 0){let i=new Fn;i.matrixAutoUpdate=!1,i.visible=!1,t.joints[e.jointName]=i,t.add(i)}return t.joints[e.jointName]}},Ju={aliceblue:15792383,antiquewhite:16444375,aqua:65535,aquamarine:8388564,azure:15794175,beige:16119260,bisque:16770244,black:0,blanchedalmond:16772045,blue:255,blueviolet:9055202,brown:10824234,burlywood:14596231,cadetblue:6266528,chartreuse:8388352,chocolate:13789470,coral:16744272,cornflowerblue:6591981,cornsilk:16775388,crimson:14423100,cyan:65535,darkblue:139,darkcyan:35723,darkgoldenrod:12092939,darkgray:11119017,darkgreen:25600,darkgrey:11119017,darkkhaki:12433259,darkmagenta:9109643,darkolivegreen:5597999,darkorange:16747520,darkorchid:10040012,darkred:9109504,darksalmon:15308410,darkseagreen:9419919,darkslateblue:4734347,darkslategray:3100495,darkslategrey:3100495,darkturquoise:52945,darkviolet:9699539,deeppink:16716947,deepskyblue:49151,dimgray:6908265,dimgrey:6908265,dodgerblue:2003199,firebrick:11674146,floralwhite:16775920,forestgreen:2263842,fuchsia:16711935,gainsboro:14474460,ghostwhite:16316671,gold:16766720,goldenrod:14329120,gray:8421504,green:32768,greenyellow:11403055,grey:8421504,honeydew:15794160,hotpink:16738740,indianred:13458524,indigo:4915330,ivory:16777200,khaki:15787660,lavender:15132410,lavenderblush:16773365,lawngreen:8190976,lemonchiffon:16775885,lightblue:11393254,lightcoral:15761536,lightcyan:14745599,lightgoldenrodyellow:16448210,lightgray:13882323,lightgreen:9498256,lightgrey:13882323,lightpink:16758465,lightsalmon:16752762,lightseagreen:2142890,lightskyblue:8900346,lightslategray:7833753,lightslategrey:7833753,lightsteelblue:11584734,lightyellow:16777184,lime:65280,limegreen:3329330,linen:16445670,magenta:16711935,maroon:8388608,mediumaquamarine:6737322,mediumblue:205,mediumorchid:12211667,mediumpurple:9662683,mediumseagreen:3978097,mediumslateblue:8087790,mediumspringgreen:64154,mediumturquoise:4772300,mediumvioletred:13047173,midnightblue:1644912,mintcream:16121850,mistyrose:16770273,moccasin:16770229,navajowhite:16768685,navy:128,oldlace:16643558,olive:8421376,olivedrab:7048739,orange:16753920,orangered:16729344,orchid:14315734,palegoldenrod:15657130,palegreen:10025880,paleturquoise:11529966,palevioletred:14381203,papayawhip:16773077,peachpuff:16767673,peru:13468991,pink:16761035,plum:14524637,powderblue:11591910,purple:8388736,rebeccapurple:6697881,red:16711680,rosybrown:12357519,royalblue:4286945,saddlebrown:9127187,salmon:16416882,sandybrown:16032864,seagreen:3050327,seashell:16774638,sienna:10506797,silver:12632256,skyblue:8900331,slateblue:6970061,slategray:7372944,slategrey:7372944,snow:16775930,springgreen:65407,steelblue:4620980,tan:13808780,teal:32896,thistle:14204888,tomato:16737095,turquoise:4251856,violet:15631086,wheat:16113331,white:16777215,whitesmoke:16119285,yellow:16776960,yellowgreen:10145074},on={h:0,s:0,l:0},zr={h:0,s:0,l:0};function Al(s,t,e){return e<0&&(e+=1),e>1&&(e-=1),e<1/6?s+(t-s)*6*e:e<1/2?t:e<2/3?s+(t-s)*6*(2/3-e):s}h(Al,"hue2rgb");var Yt=class{static{h(this,"Color")}constructor(t,e,i){return this.isColor=!0,this.r=1,this.g=1,this.b=1,this.set(t,e,i)}set(t,e,i){if(e===void 0&&i===void 0){let n=t;n&&n.isColor?this.copy(n):typeof n=="number"?this.setHex(n):typeof n=="string"&&this.setStyle(n)}else this.setRGB(t,e,i);return this}setScalar(t){return this.r=t,this.g=t,this.b=t,this}setHex(t,e=Ze){return t=Math.floor(t),this.r=(t>>16&255)/255,this.g=(t>>8&255)/255,this.b=(t&255)/255,Kt.colorSpaceToWorking(this,e),this}setRGB(t,e,i,n=Kt.workingColorSpace){return this.r=t,this.g=e,this.b=i,Kt.colorSpaceToWorking(this,n),this}setHSL(t,e,i,n=Kt.workingColorSpace){if(t=Rf(t,1),e=$t(e,0,1),i=$t(i,0,1),e===0)this.r=this.g=this.b=i;else{let r=i<=.5?i*(1+e):i+e-i*e,a=2*i-r;this.r=Al(a,r,t+1/3),this.g=Al(a,r,t),this.b=Al(a,r,t-1/3)}return Kt.colorSpaceToWorking(this,n),this}setStyle(t,e=Ze){function i(r){r!==void 0&&parseFloat(r)<1&&Dt("Color: Alpha component of "+t+" will be ignored.")}h(i,"handleAlpha");let n;if(n=/^(\w+)\(([^\)]*)\)/.exec(t)){let r,a=n[1],o=n[2];switch(a){case"rgb":case"rgba":if(r=/^\s*(\d+)\s*,\s*(\d+)\s*,\s*(\d+)\s*(?:,\s*(\d*\.?\d+)\s*)?$/.exec(o))return i(r[4]),this.setRGB(Math.min(255,parseInt(r[1],10))/255,Math.min(255,parseInt(r[2],10))/255,Math.min(255,parseInt(r[3],10))/255,e);if(r=/^\s*(\d+)\%\s*,\s*(\d+)\%\s*,\s*(\d+)\%\s*(?:,\s*(\d*\.?\d+)\s*)?$/.exec(o))return i(r[4]),this.setRGB(Math.min(100,parseInt(r[1],10))/100,Math.min(100,parseInt(r[2],10))/100,Math.min(100,parseInt(r[3],10))/100,e);break;case"hsl":case"hsla":if(r=/^\s*(\d*\.?\d+)\s*,\s*(\d*\.?\d+)\%\s*,\s*(\d*\.?\d+)\%\s*(?:,\s*(\d*\.?\d+)\s*)?$/.exec(o))return i(r[4]),this.setHSL(parseFloat(r[1])/360,parseFloat(r[2])/100,parseFloat(r[3])/100,e);break;default:Dt("Color: Unknown color model "+t)}}else if(n=/^\#([A-Fa-f\d]+)$/.exec(t)){let r=n[1],a=r.length;if(a===3)return this.setRGB(parseInt(r.charAt(0),16)/15,parseInt(r.charAt(1),16)/15,parseInt(r.charAt(2),16)/15,e);if(a===6)return this.setHex(parseInt(r,16),e);Dt("Color: Invalid hex color "+t)}else if(t&&t.length>0)return this.setColorName(t,e);return this}setColorName(t,e=Ze){let i=Ju[t.toLowerCase()];return i!==void 0?this.setHex(i,e):Dt("Color: Unknown color "+t),this}clone(){return new this.constructor(this.r,this.g,this.b)}copy(t){return this.r=t.r,this.g=t.g,this.b=t.b,this}copySRGBToLinear(t){return this.r=$i(t.r),this.g=$i(t.g),this.b=$i(t.b),this}copyLinearToSRGB(t){return this.r=ss(t.r),this.g=ss(t.g),this.b=ss(t.b),this}convertSRGBToLinear(){return this.copySRGBToLinear(this),this}convertLinearToSRGB(){return this.copyLinearToSRGB(this),this}getHex(t=Ze){return Kt.workingToColorSpace(ke.copy(this),t),Math.round($t(ke.r*255,0,255))*65536+Math.round($t(ke.g*255,0,255))*256+Math.round($t(ke.b*255,0,255))}getHexString(t=Ze){return("000000"+this.getHex(t).toString(16)).slice(-6)}getHSL(t,e=Kt.workingColorSpace){Kt.workingToColorSpace(ke.copy(this),e);let i=ke.r,n=ke.g,r=ke.b,a=Math.max(i,n,r),o=Math.min(i,n,r),l,c,u=(o+a)/2;if(o===a)l=0,c=0;else{let f=a-o;switch(c=u<=.5?f/(a+o):f/(2-a-o),a){case i:l=(n-r)/f+(n<r?6:0);break;case n:l=(r-i)/f+2;break;case r:l=(i-n)/f+4;break}l/=6}return t.h=l,t.s=c,t.l=u,t}getRGB(t,e=Kt.workingColorSpace){return Kt.workingToColorSpace(ke.copy(this),e),t.r=ke.r,t.g=ke.g,t.b=ke.b,t}getStyle(t=Ze){Kt.workingToColorSpace(ke.copy(this),t);let e=ke.r,i=ke.g,n=ke.b;return t!==Ze?`color(${t} ${e.toFixed(3)} ${i.toFixed(3)} ${n.toFixed(3)})`:`rgb(${Math.round(e*255)},${Math.round(i*255)},${Math.round(n*255)})`}offsetHSL(t,e,i){return this.getHSL(on),this.setHSL(on.h+t,on.s+e,on.l+i)}add(t){return this.r+=t.r,this.g+=t.g,this.b+=t.b,this}addColors(t,e){return this.r=t.r+e.r,this.g=t.g+e.g,this.b=t.b+e.b,this}addScalar(t){return this.r+=t,this.g+=t,this.b+=t,this}sub(t){return this.r=Math.max(0,this.r-t.r),this.g=Math.max(0,this.g-t.g),this.b=Math.max(0,this.b-t.b),this}multiply(t){return this.r*=t.r,this.g*=t.g,this.b*=t.b,this}multiplyScalar(t){return this.r*=t,this.g*=t,this.b*=t,this}lerp(t,e){return this.r+=(t.r-this.r)*e,this.g+=(t.g-this.g)*e,this.b+=(t.b-this.b)*e,this}lerpColors(t,e,i){return this.r=t.r+(e.r-t.r)*i,this.g=t.g+(e.g-t.g)*i,this.b=t.b+(e.b-t.b)*i,this}lerpHSL(t,e){this.getHSL(on),t.getHSL(zr);let i=Sl(on.h,zr.h,e),n=Sl(on.s,zr.s,e),r=Sl(on.l,zr.l,e);return this.setHSL(i,n,r),this}setFromVector3(t){return this.r=t.x,this.g=t.y,this.b=t.z,this}applyMatrix3(t){let e=this.r,i=this.g,n=this.b,r=t.elements;return this.r=r[0]*e+r[3]*i+r[6]*n,this.g=r[1]*e+r[4]*i+r[7]*n,this.b=r[2]*e+r[5]*i+r[8]*n,this}equals(t){return t.r===this.r&&t.g===this.g&&t.b===this.b}fromArray(t,e=0){return this.r=t[e],this.g=t[e+1],this.b=t[e+2],this}toArray(t=[],e=0){return t[e]=this.r,t[e+1]=this.g,t[e+2]=this.b,t}fromBufferAttribute(t,e){return this.r=t.getX(e),this.g=t.getY(e),this.b=t.getZ(e),this}toJSON(){return this.getHex()}*[Symbol.iterator](){yield this.r,yield this.g,yield this.b}},ke=new Yt;Yt.NAMES=Ju;var Ni=class extends li{static{h(this,"Scene")}constructor(){super(),this.isScene=!0,this.type="Scene",this.background=null,this.environment=null,this.fog=null,this.backgroundBlurriness=0,this.backgroundIntensity=1,this.backgroundRotation=new pn,this.environmentIntensity=1,this.environmentRotation=new pn,this.overrideMaterial=null,typeof __THREE_DEVTOOLS__<"u"&&__THREE_DEVTOOLS__.dispatchEvent(new CustomEvent("observe",{detail:this}))}copy(t,e){return super.copy(t,e),t.background!==null&&(this.background=t.background.clone()),t.environment!==null&&(this.environment=t.environment.clone()),t.fog!==null&&(this.fog=t.fog.clone()),this.backgroundBlurriness=t.backgroundBlurriness,this.backgroundIntensity=t.backgroundIntensity,this.backgroundRotation.copy(t.backgroundRotation),this.environmentIntensity=t.environmentIntensity,this.environmentRotation.copy(t.environmentRotation),t.overrideMaterial!==null&&(this.overrideMaterial=t.overrideMaterial.clone()),this.matrixAutoUpdate=t.matrixAutoUpdate,this}toJSON(t){let e=super.toJSON(t);return this.fog!==null&&(e.object.fog=this.fog.toJSON()),e.object.backgroundBlurriness=this.backgroundBlurriness,e.object.backgroundIntensity=this.backgroundIntensity,e.object.backgroundRotation=this.backgroundRotation.toArray(),e.object.environmentIntensity=this.environmentIntensity,e.object.environmentRotation=this.environmentRotation.toArray(),e}},gi=new $,Xi=new $,Cl=new $,qi=new $,$n=new $,Zn=new $,gu=new $,Rl=new $,Pl=new $,Il=new $,Ll=new de,Fl=new de,Dl=new de,un=class s{static{h(this,"Triangle")}constructor(t=new $,e=new $,i=new $){this.a=t,this.b=e,this.c=i}static getNormal(t,e,i,n){n.subVectors(i,e),gi.subVectors(t,e),n.cross(gi);let r=n.lengthSq();return r>0?n.multiplyScalar(1/Math.sqrt(r)):n.set(0,0,0)}static getBarycoord(t,e,i,n,r){gi.subVectors(n,e),Xi.subVectors(i,e),Cl.subVectors(t,e);let a=gi.dot(gi),o=gi.dot(Xi),l=gi.dot(Cl),c=Xi.dot(Xi),u=Xi.dot(Cl),f=a*c-o*o;if(f===0)return r.set(0,0,0),null;let d=1/f,x=(c*l-o*u)*d,p=(a*u-o*l)*d;return r.set(1-x-p,p,x)}static containsPoint(t,e,i,n){return this.getBarycoord(t,e,i,n,qi)===null?!1:qi.x>=0&&qi.y>=0&&qi.x+qi.y<=1}static getInterpolation(t,e,i,n,r,a,o,l){return this.getBarycoord(t,e,i,n,qi)===null?(l.x=0,l.y=0,"z"in l&&(l.z=0),"w"in l&&(l.w=0),null):(l.setScalar(0),l.addScaledVector(r,qi.x),l.addScaledVector(a,qi.y),l.addScaledVector(o,qi.z),l)}static getInterpolatedAttribute(t,e,i,n,r,a){return Ll.setScalar(0),Fl.setScalar(0),Dl.setScalar(0),Ll.fromBufferAttribute(t,e),Fl.fromBufferAttribute(t,i),Dl.fromBufferAttribute(t,n),a.setScalar(0),a.addScaledVector(Ll,r.x),a.addScaledVector(Fl,r.y),a.addScaledVector(Dl,r.z),a}static isFrontFacing(t,e,i,n){return gi.subVectors(i,e),Xi.subVectors(t,e),gi.cross(Xi).dot(n)<0}set(t,e,i){return this.a.copy(t),this.b.copy(e),this.c.copy(i),this}setFromPointsAndIndices(t,e,i,n){return this.a.copy(t[e]),this.b.copy(t[i]),this.c.copy(t[n]),this}setFromAttributeAndIndices(t,e,i,n){return this.a.fromBufferAttribute(t,e),this.b.fromBufferAttribute(t,i),this.c.fromBufferAttribute(t,n),this}clone(){return new this.constructor().copy(this)}copy(t){return this.a.copy(t.a),this.b.copy(t.b),this.c.copy(t.c),this}getArea(){return gi.subVectors(this.c,this.b),Xi.subVectors(this.a,this.b),gi.cross(Xi).length()*.5}getMidpoint(t){return t.addVectors(this.a,this.b).add(this.c).multiplyScalar(1/3)}getNormal(t){return s.getNormal(this.a,this.b,this.c,t)}getPlane(t){return t.setFromCoplanarPoints(this.a,this.b,this.c)}getBarycoord(t,e){return s.getBarycoord(t,this.a,this.b,this.c,e)}getInterpolation(t,e,i,n,r){return s.getInterpolation(t,this.a,this.b,this.c,e,i,n,r)}containsPoint(t){return s.containsPoint(t,this.a,this.b,this.c)}isFrontFacing(t){return s.isFrontFacing(this.a,this.b,this.c,t)}intersectsBox(t){return t.intersectsTriangle(this)}closestPointToPoint(t,e){let i=this.a,n=this.b,r=this.c,a,o;$n.subVectors(n,i),Zn.subVectors(r,i),Rl.subVectors(t,i);let l=$n.dot(Rl),c=Zn.dot(Rl);if(l<=0&&c<=0)return e.copy(i);Pl.subVectors(t,n);let u=$n.dot(Pl),f=Zn.dot(Pl);if(u>=0&&f<=u)return e.copy(n);let d=l*f-u*c;if(d<=0&&l>=0&&u<=0)return a=l/(l-u),e.copy(i).addScaledVector($n,a);Il.subVectors(t,r);let x=$n.dot(Il),p=Zn.dot(Il);if(p>=0&&x<=p)return e.copy(r);let _=x*c-l*p;if(_<=0&&c>=0&&p<=0)return o=c/(c-p),e.copy(i).addScaledVector(Zn,o);let g=u*p-x*f;if(g<=0&&f-u>=0&&x-p>=0)return gu.subVectors(r,n),o=(f-u)/(f-u+(x-p)),e.copy(n).addScaledVector(gu,o);let m=1/(g+_+d);return a=_*m,o=d*m,e.copy(i).addScaledVector($n,a).addScaledVector(Zn,o)}equals(t){return t.a.equals(this.a)&&t.b.equals(this.b)&&t.c.equals(this.c)}},mn=class{static{h(this,"Box3")}constructor(t=new $(1/0,1/0,1/0),e=new $(-1/0,-1/0,-1/0)){this.isBox3=!0,this.min=t,this.max=e}set(t,e){return this.min.copy(t),this.max.copy(e),this}setFromArray(t){this.makeEmpty();for(let e=0,i=t.length;e<i;e+=3)this.expandByPoint(xi.fromArray(t,e));return this}setFromBufferAttribute(t){this.makeEmpty();for(let e=0,i=t.count;e<i;e++)this.expandByPoint(xi.fromBufferAttribute(t,e));return this}setFromPoints(t){this.makeEmpty();for(let e=0,i=t.length;e<i;e++)this.expandByPoint(t[e]);return this}setFromCenterAndSize(t,e){let i=xi.copy(e).multiplyScalar(.5);return this.min.copy(t).sub(i),this.max.copy(t).add(i),this}setFromObject(t,e=!1){return this.makeEmpty(),this.expandByObject(t,e)}clone(){return new this.constructor().copy(this)}copy(t){return this.min.copy(t.min),this.max.copy(t.max),this}makeEmpty(){return this.min.x=this.min.y=this.min.z=1/0,this.max.x=this.max.y=this.max.z=-1/0,this}isEmpty(){return this.max.x<this.min.x||this.max.y<this.min.y||this.max.z<this.min.z}getCenter(t){return this.isEmpty()?t.set(0,0,0):t.addVectors(this.min,this.max).multiplyScalar(.5)}getSize(t){return this.isEmpty()?t.set(0,0,0):t.subVectors(this.max,this.min)}expandByPoint(t){return this.min.min(t),this.max.max(t),this}expandByVector(t){return this.min.sub(t),this.max.add(t),this}expandByScalar(t){return this.min.addScalar(-t),this.max.addScalar(t),this}expandByObject(t,e=!1){t.updateWorldMatrix(!1,!1);let i=t.geometry;if(i!==void 0){let r=i.getAttribute("position");if(e===!0&&r!==void 0&&t.isInstancedMesh!==!0)for(let a=0,o=r.count;a<o;a++)t.isMesh===!0?t.getVertexPosition(a,xi):xi.fromBufferAttribute(r,a),xi.applyMatrix4(t.matrixWorld),this.expandByPoint(xi);else t.boundingBox!==void 0?(t.boundingBox===null&&t.computeBoundingBox(),Hr.copy(t.boundingBox)):(i.boundingBox===null&&i.computeBoundingBox(),Hr.copy(i.boundingBox)),Hr.applyMatrix4(t.matrixWorld),this.union(Hr)}let n=t.children;for(let r=0,a=n.length;r<a;r++)this.expandByObject(n[r],e);return this}containsPoint(t){return t.x>=this.min.x&&t.x<=this.max.x&&t.y>=this.min.y&&t.y<=this.max.y&&t.z>=this.min.z&&t.z<=this.max.z}containsBox(t){return this.min.x<=t.min.x&&t.max.x<=this.max.x&&this.min.y<=t.min.y&&t.max.y<=this.max.y&&this.min.z<=t.min.z&&t.max.z<=this.max.z}getParameter(t,e){return e.set((t.x-this.min.x)/(this.max.x-this.min.x),(t.y-this.min.y)/(this.max.y-this.min.y),(t.z-this.min.z)/(this.max.z-this.min.z))}intersectsBox(t){return t.max.x>=this.min.x&&t.min.x<=this.max.x&&t.max.y>=this.min.y&&t.min.y<=this.max.y&&t.max.z>=this.min.z&&t.min.z<=this.max.z}intersectsSphere(t){return this.clampPoint(t.center,xi),xi.distanceToSquared(t.center)<=t.radius*t.radius}intersectsPlane(t){let e,i;return t.normal.x>0?(e=t.normal.x*this.min.x,i=t.normal.x*this.max.x):(e=t.normal.x*this.max.x,i=t.normal.x*this.min.x),t.normal.y>0?(e+=t.normal.y*this.min.y,i+=t.normal.y*this.max.y):(e+=t.normal.y*this.max.y,i+=t.normal.y*this.min.y),t.normal.z>0?(e+=t.normal.z*this.min.z,i+=t.normal.z*this.max.z):(e+=t.normal.z*this.max.z,i+=t.normal.z*this.min.z),e<=-t.constant&&i>=-t.constant}intersectsTriangle(t){if(this.isEmpty())return!1;this.getCenter(Us),Gr.subVectors(this.max,Us),Jn.subVectors(t.a,Us),jn.subVectors(t.b,Us),Qn.subVectors(t.c,Us),ln.subVectors(jn,Jn),cn.subVectors(Qn,jn),Rn.subVectors(Jn,Qn);let e=[0,-ln.z,ln.y,0,-cn.z,cn.y,0,-Rn.z,Rn.y,ln.z,0,-ln.x,cn.z,0,-cn.x,Rn.z,0,-Rn.x,-ln.y,ln.x,0,-cn.y,cn.x,0,-Rn.y,Rn.x,0];return!Nl(e,Jn,jn,Qn,Gr)||(e=[1,0,0,0,1,0,0,0,1],!Nl(e,Jn,jn,Qn,Gr))?!1:(Wr.crossVectors(ln,cn),e=[Wr.x,Wr.y,Wr.z],Nl(e,Jn,jn,Qn,Gr))}clampPoint(t,e){return e.copy(t).clamp(this.min,this.max)}distanceToPoint(t){return this.clampPoint(t,xi).distanceTo(t)}getBoundingSphere(t){return this.isEmpty()?t.makeEmpty():(this.getCenter(t.center),t.radius=this.getSize(xi).length()*.5),t}intersect(t){return this.min.max(t.min),this.max.min(t.max),this.isEmpty()&&this.makeEmpty(),this}union(t){return this.min.min(t.min),this.max.max(t.max),this}applyMatrix4(t){return this.isEmpty()?this:(Yi[0].set(this.min.x,this.min.y,this.min.z).applyMatrix4(t),Yi[1].set(this.min.x,this.min.y,this.max.z).applyMatrix4(t),Yi[2].set(this.min.x,this.max.y,this.min.z).applyMatrix4(t),Yi[3].set(this.min.x,this.max.y,this.max.z).applyMatrix4(t),Yi[4].set(this.max.x,this.min.y,this.min.z).applyMatrix4(t),Yi[5].set(this.max.x,this.min.y,this.max.z).applyMatrix4(t),Yi[6].set(this.max.x,this.max.y,this.min.z).applyMatrix4(t),Yi[7].set(this.max.x,this.max.y,this.max.z).applyMatrix4(t),this.setFromPoints(Yi),this)}translate(t){return this.min.add(t),this.max.add(t),this}equals(t){return t.min.equals(this.min)&&t.max.equals(this.max)}toJSON(){return{min:this.min.toArray(),max:this.max.toArray()}}fromJSON(t){return this.min.fromArray(t.min),this.max.fromArray(t.max),this}},Yi=[new $,new $,new $,new $,new $,new $,new $,new $],xi=new $,Hr=new mn,Jn=new $,jn=new $,Qn=new $,ln=new $,cn=new $,Rn=new $,Us=new $,Gr=new $,Wr=new $,Pn=new $;function Nl(s,t,e,i,n){for(let r=0,a=s.length-3;r<=a;r+=3){Pn.fromArray(s,r);let o=n.x*Math.abs(Pn.x)+n.y*Math.abs(Pn.y)+n.z*Math.abs(Pn.z),l=t.dot(Pn),c=e.dot(Pn),u=i.dot(Pn);if(Math.max(-Math.max(l,c,u),Math.min(l,c,u))>o)return!1}return!0}h(Nl,"satForAxes");var we=new $,Xr=new Xt,Vf=0,xe=class extends Fi{static{h(this,"BufferAttribute")}constructor(t,e,i=!1){if(super(),Array.isArray(t))throw new TypeError("THREE.BufferAttribute: array should be a Typed Array.");this.isBufferAttribute=!0,Object.defineProperty(this,"id",{value:Vf++}),this.name="",this.array=t,this.itemSize=e,this.count=t!==void 0?t.length/e:0,this.normalized=i,this.usage=pc,this.updateRanges=[],this.gpuType=ei,this.version=0}onUploadCallback(){}set needsUpdate(t){t===!0&&this.version++}setUsage(t){return this.usage=t,this}addUpdateRange(t,e){this.updateRanges.push({start:t,count:e})}clearUpdateRanges(){this.updateRanges.length=0}copy(t){return this.name=t.name,this.array=new t.array.constructor(t.array),this.itemSize=t.itemSize,this.count=t.count,this.normalized=t.normalized,this.usage=t.usage,this.gpuType=t.gpuType,this}copyAt(t,e,i){t*=this.itemSize,i*=e.itemSize;for(let n=0,r=this.itemSize;n<r;n++)this.array[t+n]=e.array[i+n];return this}copyArray(t){return this.array.set(t),this}applyMatrix3(t){if(this.itemSize===2)for(let e=0,i=this.count;e<i;e++)Xr.fromBufferAttribute(this,e),Xr.applyMatrix3(t),this.setXY(e,Xr.x,Xr.y);else if(this.itemSize===3)for(let e=0,i=this.count;e<i;e++)we.fromBufferAttribute(this,e),we.applyMatrix3(t),this.setXYZ(e,we.x,we.y,we.z);return this}applyMatrix4(t){for(let e=0,i=this.count;e<i;e++)we.fromBufferAttribute(this,e),we.applyMatrix4(t),this.setXYZ(e,we.x,we.y,we.z);return this}applyNormalMatrix(t){for(let e=0,i=this.count;e<i;e++)we.fromBufferAttribute(this,e),we.applyNormalMatrix(t),this.setXYZ(e,we.x,we.y,we.z);return this}transformDirection(t){for(let e=0,i=this.count;e<i;e++)we.fromBufferAttribute(this,e),we.transformDirection(t),this.setXYZ(e,we.x,we.y,we.z);return this}set(t,e=0){return this.array.set(t,e),this}getComponent(t,e){let i=this.array[t*this.itemSize+e];return this.normalized&&(i=Pi(i,this.array)),i}setComponent(t,e,i){return this.normalized&&(i=oe(i,this.array)),this.array[t*this.itemSize+e]=i,this}getX(t){let e=this.array[t*this.itemSize];return this.normalized&&(e=Pi(e,this.array)),e}setX(t,e){return this.normalized&&(e=oe(e,this.array)),this.array[t*this.itemSize]=e,this}getY(t){let e=this.array[t*this.itemSize+1];return this.normalized&&(e=Pi(e,this.array)),e}setY(t,e){return this.normalized&&(e=oe(e,this.array)),this.array[t*this.itemSize+1]=e,this}getZ(t){let e=this.array[t*this.itemSize+2];return this.normalized&&(e=Pi(e,this.array)),e}setZ(t,e){return this.normalized&&(e=oe(e,this.array)),this.array[t*this.itemSize+2]=e,this}getW(t){let e=this.array[t*this.itemSize+3];return this.normalized&&(e=Pi(e,this.array)),e}setW(t,e){return this.normalized&&(e=oe(e,this.array)),this.array[t*this.itemSize+3]=e,this}setXY(t,e,i){return t*=this.itemSize,this.normalized&&(e=oe(e,this.array),i=oe(i,this.array)),this.array[t+0]=e,this.array[t+1]=i,this}setXYZ(t,e,i,n){return t*=this.itemSize,this.normalized&&(e=oe(e,this.array),i=oe(i,this.array),n=oe(n,this.array)),this.array[t+0]=e,this.array[t+1]=i,this.array[t+2]=n,this}setXYZW(t,e,i,n,r){return t*=this.itemSize,this.normalized&&(e=oe(e,this.array),i=oe(i,this.array),n=oe(n,this.array),r=oe(r,this.array)),this.array[t+0]=e,this.array[t+1]=i,this.array[t+2]=n,this.array[t+3]=r,this}onUpload(t){return this.onUploadCallback=t,this}clone(){return new this.constructor(this.array,this.itemSize).copy(this)}toJSON(){let t={itemSize:this.itemSize,type:this.array.constructor.name,array:Array.from(this.array),normalized:this.normalized};return t.name=this.name,t.usage=this.usage,t.gpuType=this.gpuType,t}dispose(){this.dispatchEvent({type:"dispose"})}};var Xs=class extends xe{static{h(this,"Uint16BufferAttribute")}constructor(t,e,i){super(new Uint16Array(t),e,i)}};var qs=class extends xe{static{h(this,"Uint32BufferAttribute")}constructor(t,e,i){super(new Uint32Array(t),e,i)}};var oi=class extends xe{static{h(this,"Float32BufferAttribute")}constructor(t,e,i){super(new Float32Array(t),e,i)}},zf=new mn,Os=new $,Ul=new $,Ui=class{static{h(this,"Sphere")}constructor(t=new $,e=-1){this.isSphere=!0,this.center=t,this.radius=e}set(t,e){return this.center.copy(t),this.radius=e,this}setFromPoints(t,e){let i=this.center;e!==void 0?i.copy(e):zf.setFromPoints(t).getCenter(i);let n=0;for(let r=0,a=t.length;r<a;r++)n=Math.max(n,i.distanceToSquared(t[r]));return this.radius=Math.sqrt(n),this}copy(t){return this.center.copy(t.center),this.radius=t.radius,this}isEmpty(){return this.radius<0}makeEmpty(){return this.center.set(0,0,0),this.radius=-1,this}containsPoint(t){return t.distanceToSquared(this.center)<=this.radius*this.radius}distanceToPoint(t){return t.distanceTo(this.center)-this.radius}intersectsSphere(t){let e=this.radius+t.radius;return t.center.distanceToSquared(this.center)<=e*e}intersectsBox(t){return t.intersectsSphere(this)}intersectsPlane(t){return Math.abs(t.distanceToPoint(this.center))<=this.radius}clampPoint(t,e){let i=this.center.distanceToSquared(t);return e.copy(t),i>this.radius*this.radius&&(e.sub(this.center).normalize(),e.multiplyScalar(this.radius).add(this.center)),e}getBoundingBox(t){return this.isEmpty()?(t.makeEmpty(),t):(t.set(this.center,this.center),t.expandByScalar(this.radius),t)}applyMatrix4(t){return this.center.applyMatrix4(t),this.radius=this.radius*t.getMaxScaleOnAxis(),this}translate(t){return this.center.add(t),this}expandByPoint(t){if(this.isEmpty())return this.center.copy(t),this.radius=0,this;Os.subVectors(t,this.center);let e=Os.lengthSq();if(e>this.radius*this.radius){let i=Math.sqrt(e),n=(i-this.radius)*.5;this.center.addScaledVector(Os,n/i),this.radius+=n}return this}union(t){return t.isEmpty()?this:this.isEmpty()?(this.copy(t),this):(this.center.equals(t.center)===!0?this.radius=Math.max(this.radius,t.radius):(Ul.subVectors(t.center,this.center).setLength(t.radius),this.expandByPoint(Os.copy(t.center).add(Ul)),this.expandByPoint(Os.copy(t.center).sub(Ul))),this)}equals(t){return t.center.equals(this.center)&&t.radius===this.radius}clone(){return new this.constructor().copy(this)}toJSON(){return{radius:this.radius,center:this.center.toArray()}}fromJSON(t){return this.radius=t.radius,this.center.fromArray(t.center),this}},Hf=0,ai=new Zt,Ol=new li,ts=new $,$e=new mn,ks=new mn,Pe=new $,Be=class s extends Fi{static{h(this,"BufferGeometry")}constructor(){super(),this.isBufferGeometry=!0,Object.defineProperty(this,"id",{value:Hf++}),this.uuid=dn(),this.name="",this.type="BufferGeometry",this.index=null,this.indirect=null,this.indirectOffset=0,this.attributes={},this.morphAttributes={},this.morphTargetsRelative=!1,this.groups=[],this.boundingBox=null,this.boundingSphere=null,this.drawRange={start:0,count:1/0},this.userData={},this._transformed=!1}getIndex(){return this.index}setIndex(t){return Array.isArray(t)?this.index=new(Af(t)?qs:Xs)(t,1):this.index=t,this}setIndirect(t,e=0){return this.indirect=t,this.indirectOffset=e,this}getIndirect(){return this.indirect}getAttribute(t){return this.attributes[t]}setAttribute(t,e){return this.attributes[t]=e,this}deleteAttribute(t){return delete this.attributes[t],this}hasAttribute(t){return this.attributes[t]!==void 0}addGroup(t,e,i=0){this.groups.push({start:t,count:e,materialIndex:i})}clearGroups(){this.groups=[]}setDrawRange(t,e){this.drawRange.start=t,this.drawRange.count=e}applyMatrix4(t){let e=this.attributes.position;e!==void 0&&(e.applyMatrix4(t),e.needsUpdate=!0);let i=this.attributes.normal;if(i!==void 0){let r=new kt().getNormalMatrix(t);i.applyNormalMatrix(r),i.needsUpdate=!0}let n=this.attributes.tangent;return n!==void 0&&(n.transformDirection(t),n.needsUpdate=!0),this.boundingBox!==null&&this.computeBoundingBox(),this.boundingSphere!==null&&this.computeBoundingSphere(),this._transformed=!0,this}applyQuaternion(t){return ai.makeRotationFromQuaternion(t),this.applyMatrix4(ai),this}rotateX(t){return ai.makeRotationX(t),this.applyMatrix4(ai),this}rotateY(t){return ai.makeRotationY(t),this.applyMatrix4(ai),this}rotateZ(t){return ai.makeRotationZ(t),this.applyMatrix4(ai),this}translate(t,e,i){return ai.makeTranslation(t,e,i),this.applyMatrix4(ai),this}scale(t,e,i){return ai.makeScale(t,e,i),this.applyMatrix4(ai),this}lookAt(t){return Ol.lookAt(t),Ol.updateMatrix(),this.applyMatrix4(Ol.matrix),this}center(){return this.computeBoundingBox(),this.boundingBox.getCenter(ts).negate(),this.translate(ts.x,ts.y,ts.z),this}setFromPoints(t){let e=this.getAttribute("position");if(e===void 0){let i=[];for(let n=0,r=t.length;n<r;n++){let a=t[n];i.push(a.x,a.y,a.z||0)}this.setAttribute("position",new oi(i,3))}else{let i=Math.min(t.length,e.count);for(let n=0;n<i;n++){let r=t[n];e.setXYZ(n,r.x,r.y,r.z||0)}t.length>e.count&&Dt("BufferGeometry: Buffer size too small for points data. Use .dispose() and create a new geometry."),e.needsUpdate=!0}return this}computeBoundingBox(){this.boundingBox===null&&(this.boundingBox=new mn);let t=this.attributes.position,e=this.morphAttributes.position;if(t&&t.isGLBufferAttribute){Ot("BufferGeometry.computeBoundingBox(): GLBufferAttribute requires a manual bounding box.",this),this.boundingBox.set(new $(-1/0,-1/0,-1/0),new $(1/0,1/0,1/0));return}if(t!==void 0){if(this.boundingBox.setFromBufferAttribute(t),e)for(let i=0,n=e.length;i<n;i++){let r=e[i];$e.setFromBufferAttribute(r),this.morphTargetsRelative?(Pe.addVectors(this.boundingBox.min,$e.min),this.boundingBox.expandByPoint(Pe),Pe.addVectors(this.boundingBox.max,$e.max),this.boundingBox.expandByPoint(Pe)):(this.boundingBox.expandByPoint($e.min),this.boundingBox.expandByPoint($e.max))}}else this.boundingBox.makeEmpty();(isNaN(this.boundingBox.min.x)||isNaN(this.boundingBox.min.y)||isNaN(this.boundingBox.min.z))&&Ot('BufferGeometry.computeBoundingBox(): Computed min/max have NaN values. The "position" attribute is likely to have NaN values.',this)}computeBoundingSphere(){this.boundingSphere===null&&(this.boundingSphere=new Ui);let t=this.attributes.position,e=this.morphAttributes.position;if(t&&t.isGLBufferAttribute){Ot("BufferGeometry.computeBoundingSphere(): GLBufferAttribute requires a manual bounding sphere.",this),this.boundingSphere.set(new $,1/0);return}if(t){let i=this.boundingSphere.center;if($e.setFromBufferAttribute(t),e)for(let r=0,a=e.length;r<a;r++){let o=e[r];ks.setFromBufferAttribute(o),this.morphTargetsRelative?(Pe.addVectors($e.min,ks.min),$e.expandByPoint(Pe),Pe.addVectors($e.max,ks.max),$e.expandByPoint(Pe)):($e.expandByPoint(ks.min),$e.expandByPoint(ks.max))}$e.getCenter(i);let n=0;for(let r=0,a=t.count;r<a;r++)Pe.fromBufferAttribute(t,r),n=Math.max(n,i.distanceToSquared(Pe));if(e)for(let r=0,a=e.length;r<a;r++){let o=e[r],l=this.morphTargetsRelative;for(let c=0,u=o.count;c<u;c++)Pe.fromBufferAttribute(o,c),l&&(ts.fromBufferAttribute(t,c),Pe.add(ts)),n=Math.max(n,i.distanceToSquared(Pe))}this.boundingSphere.radius=Math.sqrt(n),isNaN(this.boundingSphere.radius)&&Ot('BufferGeometry.computeBoundingSphere(): Computed radius is NaN. The "position" attribute is likely to have NaN values.',this)}}computeTangents(){let t=this.index,e=this.attributes;if(t===null||e.position===void 0||e.normal===void 0||e.uv===void 0){Ot("BufferGeometry: .computeTangents() failed. Missing required attributes (index, position, normal or uv)");return}let i=e.position,n=e.normal,r=e.uv,a=this.getAttribute("tangent");(a===void 0||a.count!==i.count)&&(a=new xe(new Float32Array(4*i.count),4),this.setAttribute("tangent",a));let o=[],l=[];for(let M=0;M<i.count;M++)o[M]=new $,l[M]=new $;let c=new $,u=new $,f=new $,d=new Xt,x=new Xt,p=new Xt,_=new $,g=new $;function m(M,I,V){c.fromBufferAttribute(i,M),u.fromBufferAttribute(i,I),f.fromBufferAttribute(i,V),d.fromBufferAttribute(r,M),x.fromBufferAttribute(r,I),p.fromBufferAttribute(r,V),u.sub(c),f.sub(c),x.sub(d),p.sub(d);let G=1/(x.x*p.y-p.x*x.y);isFinite(G)&&(_.copy(u).multiplyScalar(p.y).addScaledVector(f,-x.y).multiplyScalar(G),g.copy(f).multiplyScalar(x.x).addScaledVector(u,-p.x).multiplyScalar(G),o[M].add(_),o[I].add(_),o[V].add(_),l[M].add(g),l[I].add(g),l[V].add(g))}h(m,"handleTriangle");let w=this.groups;w.length===0&&(w=[{start:0,count:t.count}]);for(let M=0,I=w.length;M<I;++M){let V=w[M],G=V.start,X=V.count;for(let Z=G,z=G+X;Z<z;Z+=3)m(t.getX(Z+0),t.getX(Z+1),t.getX(Z+2))}let L=new $,T=new $,A=new $,R=new $;function D(M){A.fromBufferAttribute(n,M),R.copy(A);let I=o[M];L.copy(I),L.sub(A.multiplyScalar(A.dot(I))).normalize(),T.crossVectors(R,I);let G=T.dot(l[M])<0?-1:1;a.setXYZW(M,L.x,L.y,L.z,G)}h(D,"handleVertex");for(let M=0,I=w.length;M<I;++M){let V=w[M],G=V.start,X=V.count;for(let Z=G,z=G+X;Z<z;Z+=3)D(t.getX(Z+0)),D(t.getX(Z+1)),D(t.getX(Z+2))}this._transformed=!0}computeVertexNormals(){let t=this.index,e=this.getAttribute("position");if(e!==void 0){let i=this.getAttribute("normal");if(i===void 0||i.count!==e.count)i=new xe(new Float32Array(e.count*3),3),this.setAttribute("normal",i);else for(let d=0,x=i.count;d<x;d++)i.setXYZ(d,0,0,0);let n=new $,r=new $,a=new $,o=new $,l=new $,c=new $,u=new $,f=new $;if(t)for(let d=0,x=t.count;d<x;d+=3){let p=t.getX(d+0),_=t.getX(d+1),g=t.getX(d+2);n.fromBufferAttribute(e,p),r.fromBufferAttribute(e,_),a.fromBufferAttribute(e,g),u.subVectors(a,r),f.subVectors(n,r),u.cross(f),o.fromBufferAttribute(i,p),l.fromBufferAttribute(i,_),c.fromBufferAttribute(i,g),o.add(u),l.add(u),c.add(u),i.setXYZ(p,o.x,o.y,o.z),i.setXYZ(_,l.x,l.y,l.z),i.setXYZ(g,c.x,c.y,c.z)}else for(let d=0,x=e.count;d<x;d+=3)n.fromBufferAttribute(e,d+0),r.fromBufferAttribute(e,d+1),a.fromBufferAttribute(e,d+2),u.subVectors(a,r),f.subVectors(n,r),u.cross(f),i.setXYZ(d+0,u.x,u.y,u.z),i.setXYZ(d+1,u.x,u.y,u.z),i.setXYZ(d+2,u.x,u.y,u.z);this.normalizeNormals(),i.needsUpdate=!0}}normalizeNormals(){let t=this.attributes.normal;for(let e=0,i=t.count;e<i;e++)Pe.fromBufferAttribute(t,e),Pe.normalize(),t.setXYZ(e,Pe.x,Pe.y,Pe.z)}toNonIndexed(){function t(o,l){let c=o.array,u=o.itemSize,f=o.normalized,d=new c.constructor(l.length*u),x=0,p=0;for(let _=0,g=l.length;_<g;_++){o.isInterleavedBufferAttribute?x=l[_]*o.data.stride+o.offset:x=l[_]*u;for(let m=0;m<u;m++)d[p++]=c[x++]}return new xe(d,u,f)}if(h(t,"convertBufferAttribute"),this.index===null)return Dt("BufferGeometry.toNonIndexed(): BufferGeometry is already non-indexed."),this;let e=new s,i=this.index.array,n=this.attributes;for(let o in n){let l=n[o],c=t(l,i);e.setAttribute(o,c)}let r=this.morphAttributes;for(let o in r){let l=[],c=r[o];for(let u=0,f=c.length;u<f;u++){let d=c[u],x=t(d,i);l.push(x)}e.morphAttributes[o]=l}e.morphTargetsRelative=this.morphTargetsRelative;let a=this.groups;for(let o=0,l=a.length;o<l;o++){let c=a[o];e.addGroup(c.start,c.count,c.materialIndex)}return e}toJSON(){let t={metadata:{version:4.7,type:"BufferGeometry",generator:"BufferGeometry.toJSON"}};if(t.uuid=this.uuid,t.type=this.parameters!==void 0&&this._transformed===!0?"BufferGeometry":this.type,t.name=this.name,Object.keys(this.userData).length>0&&(t.userData=this.userData),this.parameters!==void 0&&this._transformed!==!0){let l=this.parameters;for(let c in l)l[c]!==void 0&&(t[c]=l[c]);return t}t.data={attributes:{}};let e=this.index;e!==null&&(t.data.index={type:e.array.constructor.name,array:Array.prototype.slice.call(e.array)});let i=this.attributes;for(let l in i){let c=i[l];t.data.attributes[l]=c.toJSON(t.data)}let n={},r=!1;for(let l in this.morphAttributes){let c=this.morphAttributes[l],u=[];for(let f=0,d=c.length;f<d;f++){let x=c[f];u.push(x.toJSON(t.data))}u.length>0&&(n[l]=u,r=!0)}r&&(t.data.morphAttributes=n,t.data.morphTargetsRelative=this.morphTargetsRelative);let a=this.groups;a.length>0&&(t.data.groups=JSON.parse(JSON.stringify(a)));let o=this.boundingSphere;return o!==null&&(t.data.boundingSphere=o.toJSON()),t}clone(){return new this.constructor().copy(this)}copy(t){this.index=null,this.attributes={},this.morphAttributes={},this.groups=[],this.boundingBox=null,this.boundingSphere=null;let e={};this.name=t.name;let i=t.index;i!==null&&this.setIndex(i.clone());let n=t.attributes;for(let c in n){let u=n[c];this.setAttribute(c,u.clone(e))}let r=t.morphAttributes;for(let c in r){let u=[],f=r[c];for(let d=0,x=f.length;d<x;d++)u.push(f[d].clone(e));this.morphAttributes[c]=u}this.morphTargetsRelative=t.morphTargetsRelative;let a=t.groups;for(let c=0,u=a.length;c<u;c++){let f=a[c];this.addGroup(f.start,f.count,f.materialIndex)}let o=t.boundingBox;o!==null&&(this.boundingBox=o.clone());let l=t.boundingSphere;return l!==null&&(this.boundingSphere=l.clone()),this.drawRange.start=t.drawRange.start,this.drawRange.count=t.drawRange.count,this.userData=t.userData,this._transformed=t._transformed,this}dispose(){this.dispatchEvent({type:"dispose"})}},Ys=class{static{h(this,"InterleavedBuffer")}constructor(t,e){this.isInterleavedBuffer=!0,this.array=t,this.stride=e,this.count=t!==void 0?t.length/e:0,this.usage=pc,this.updateRanges=[],this.version=0,this.uuid=dn()}onUploadCallback(){}set needsUpdate(t){t===!0&&this.version++}setUsage(t){return this.usage=t,this}addUpdateRange(t,e){this.updateRanges.push({start:t,count:e})}clearUpdateRanges(){this.updateRanges.length=0}copy(t){return this.array=new t.array.constructor(t.array),this.count=t.count,this.stride=t.stride,this.usage=t.usage,this}copyAt(t,e,i){t*=this.stride,i*=e.stride;for(let n=0,r=this.stride;n<r;n++)this.array[t+n]=e.array[i+n];return this}set(t,e=0){return this.array.set(t,e),this}clone(t){t.arrayBuffers===void 0&&(t.arrayBuffers={}),this.array.buffer._uuid===void 0&&(this.array.buffer._uuid=dn()),t.arrayBuffers[this.array.buffer._uuid]===void 0&&(t.arrayBuffers[this.array.buffer._uuid]=this.array.slice(0).buffer);let e=new this.array.constructor(t.arrayBuffers[this.array.buffer._uuid]),i=new this.constructor(e,this.stride);return i.setUsage(this.usage),i}onUpload(t){return this.onUploadCallback=t,this}toJSON(t){t.arrayBuffers===void 0&&(t.arrayBuffers={}),this.array.buffer._uuid===void 0&&(this.array.buffer._uuid=dn()),t.arrayBuffers[this.array.buffer._uuid]===void 0&&(t.arrayBuffers[this.array.buffer._uuid]=Array.from(new Uint32Array(this.array.buffer)));let e={uuid:this.uuid,buffer:this.array.buffer._uuid,type:this.array.constructor.name,stride:this.stride};return e.usage=this.usage,e}},Ge=new $,Un=class s{static{h(this,"InterleavedBufferAttribute")}constructor(t,e,i,n=!1){this.isInterleavedBufferAttribute=!0,this.name="",this.data=t,this.itemSize=e,this.offset=i,this.normalized=n}get count(){return this.data.count}get array(){return this.data.array}set needsUpdate(t){this.data.needsUpdate=t}applyMatrix4(t){for(let e=0,i=this.data.count;e<i;e++)Ge.fromBufferAttribute(this,e),Ge.applyMatrix4(t),this.setXYZ(e,Ge.x,Ge.y,Ge.z);return this}applyNormalMatrix(t){for(let e=0,i=this.count;e<i;e++)Ge.fromBufferAttribute(this,e),Ge.applyNormalMatrix(t),this.setXYZ(e,Ge.x,Ge.y,Ge.z);return this}transformDirection(t){for(let e=0,i=this.count;e<i;e++)Ge.fromBufferAttribute(this,e),Ge.transformDirection(t),this.setXYZ(e,Ge.x,Ge.y,Ge.z);return this}getComponent(t,e){let i=this.array[t*this.data.stride+this.offset+e];return this.normalized&&(i=Pi(i,this.array)),i}setComponent(t,e,i){return this.normalized&&(i=oe(i,this.array)),this.data.array[t*this.data.stride+this.offset+e]=i,this}setX(t,e){return this.normalized&&(e=oe(e,this.array)),this.data.array[t*this.data.stride+this.offset]=e,this}setY(t,e){return this.normalized&&(e=oe(e,this.array)),this.data.array[t*this.data.stride+this.offset+1]=e,this}setZ(t,e){return this.normalized&&(e=oe(e,this.array)),this.data.array[t*this.data.stride+this.offset+2]=e,this}setW(t,e){return this.normalized&&(e=oe(e,this.array)),this.data.array[t*this.data.stride+this.offset+3]=e,this}getX(t){let e=this.data.array[t*this.data.stride+this.offset];return this.normalized&&(e=Pi(e,this.array)),e}getY(t){let e=this.data.array[t*this.data.stride+this.offset+1];return this.normalized&&(e=Pi(e,this.array)),e}getZ(t){let e=this.data.array[t*this.data.stride+this.offset+2];return this.normalized&&(e=Pi(e,this.array)),e}getW(t){let e=this.data.array[t*this.data.stride+this.offset+3];return this.normalized&&(e=Pi(e,this.array)),e}setXY(t,e,i){return t=t*this.data.stride+this.offset,this.normalized&&(e=oe(e,this.array),i=oe(i,this.array)),this.data.array[t+0]=e,this.data.array[t+1]=i,this}setXYZ(t,e,i,n){return t=t*this.data.stride+this.offset,this.normalized&&(e=oe(e,this.array),i=oe(i,this.array),n=oe(n,this.array)),this.data.array[t+0]=e,this.data.array[t+1]=i,this.data.array[t+2]=n,this}setXYZW(t,e,i,n,r){return t=t*this.data.stride+this.offset,this.normalized&&(e=oe(e,this.array),i=oe(i,this.array),n=oe(n,this.array),r=oe(r,this.array)),this.data.array[t+0]=e,this.data.array[t+1]=i,this.data.array[t+2]=n,this.data.array[t+3]=r,this}clone(t){if(t===void 0){Gs("InterleavedBufferAttribute.clone(): Cloning an interleaved buffer attribute will de-interleave buffer data.");let e=[];for(let i=0;i<this.count;i++){let n=i*this.data.stride+this.offset;for(let r=0;r<this.itemSize;r++)e.push(this.data.array[n+r])}return new xe(new this.array.constructor(e),this.itemSize,this.normalized)}else return t.interleavedBuffers===void 0&&(t.interleavedBuffers={}),t.interleavedBuffers[this.data.uuid]===void 0&&(t.interleavedBuffers[this.data.uuid]=this.data.clone(t)),new s(t.interleavedBuffers[this.data.uuid],this.itemSize,this.offset,this.normalized)}toJSON(t){if(t===void 0){Gs("InterleavedBufferAttribute.toJSON(): Serializing an interleaved buffer attribute will de-interleave buffer data.");let e=[];for(let i=0;i<this.count;i++){let n=i*this.data.stride+this.offset;for(let r=0;r<this.itemSize;r++)e.push(this.data.array[n+r])}return{itemSize:this.itemSize,type:this.array.constructor.name,array:e,normalized:this.normalized}}else return t.interleavedBuffers===void 0&&(t.interleavedBuffers={}),t.interleavedBuffers[this.data.uuid]===void 0&&(t.interleavedBuffers[this.data.uuid]=this.data.toJSON(t)),{isInterleavedBufferAttribute:!0,itemSize:this.itemSize,data:this.data.uuid,offset:this.offset,normalized:this.normalized}}},kl=new $,Gf=new $,Wf=new kt,vi=class{static{h(this,"Plane")}constructor(t=new $(1,0,0),e=0){this.isPlane=!0,this.normal=t,this.constant=e}set(t,e){return this.normal.copy(t),this.constant=e,this}setComponents(t,e,i,n){return this.normal.set(t,e,i),this.constant=n,this}setFromNormalAndCoplanarPoint(t,e){return this.normal.copy(t),this.constant=-e.dot(this.normal),this}setFromCoplanarPoints(t,e,i){let n=kl.subVectors(i,e).cross(Gf.subVectors(t,e)).normalize();return this.setFromNormalAndCoplanarPoint(n,t),this}copy(t){return this.normal.copy(t.normal),this.constant=t.constant,this}normalize(){let t=1/this.normal.length();return this.normal.multiplyScalar(t),this.constant*=t,this}negate(){return this.constant*=-1,this.normal.negate(),this}distanceToPoint(t){return this.normal.dot(t)+this.constant}distanceToSphere(t){return this.distanceToPoint(t.center)-t.radius}projectPoint(t,e){return e.copy(t).addScaledVector(this.normal,-this.distanceToPoint(t))}intersectLine(t,e,i=!0){let n=t.delta(kl),r=this.normal.dot(n);if(r===0)return this.distanceToPoint(t.start)===0?e.copy(t.start):null;let a=-(t.start.dot(this.normal)+this.constant)/r;return i===!0&&(a<0||a>1)?null:e.copy(t.start).addScaledVector(n,a)}intersectsLine(t){let e=this.distanceToPoint(t.start),i=this.distanceToPoint(t.end);return e<0&&i>0||i<0&&e>0}intersectsBox(t){return t.intersectsPlane(this)}intersectsSphere(t){return t.intersectsPlane(this)}coplanarPoint(t){return t.copy(this.normal).multiplyScalar(-this.constant)}applyMatrix4(t,e){let i=e||Wf.getNormalMatrix(t),n=this.coplanarPoint(kl).applyMatrix4(t),r=this.normal.applyMatrix3(i).normalize();return this.constant=-n.dot(r),this}translate(t){return this.constant-=t.dot(this.normal),this}equals(t){return t.normal.equals(this.normal)&&t.constant===this.constant}clone(){return new this.constructor().copy(this)}toJSON(){return{normal:this.normal.toArray(),constant:this.constant}}fromJSON(t){return this.normal.fromArray(t.normal),this.constant=t.constant,this}},Xf=0,On=class extends Fi{static{h(this,"Material")}constructor(){super(),this.isMaterial=!0,Object.defineProperty(this,"id",{value:Xf++}),this.uuid=dn(),this.name="",this.type="Material",this.blending=xs,this.side=yn,this.vertexColors=!1,this.opacity=1,this.transparent=!1,this.alphaHash=!1,this.blendSrc=sr,this.blendDst=rr,this.blendEquation=ji,this.blendSrcAlpha=null,this.blendDstAlpha=null,this.blendEquationAlpha=null,this.blendColor=new Yt(0,0,0),this.blendAlpha=0,this.depthFunc=Zi,this.depthTest=!0,this.depthWrite=!0,this.stencilWriteMask=255,this.stencilFunc=Vu,this.stencilRef=0,this.stencilFuncMask=255,this.stencilFail=ra,this.stencilZFail=ra,this.stencilZPass=ra,this.stencilWrite=!1,this.clippingPlanes=null,this.clipIntersection=!1,this.clipShadows=!1,this.shadowSide=null,this.colorWrite=!0,this.precision=null,this.polygonOffset=!1,this.polygonOffsetFactor=0,this.polygonOffsetUnits=0,this.dithering=!1,this.alphaToCoverage=!1,this.premultipliedAlpha=!1,this.forceSinglePass=!1,this.allowOverride=!0,this.visible=!0,this.toneMapped=!0,this.userData={},this.version=0,this._alphaTest=0}get alphaTest(){return this._alphaTest}set alphaTest(t){this._alphaTest>0!=t>0&&this.version++,this._alphaTest=t}onBeforeRender(){}onBeforeCompile(){}customProgramCacheKey(){return this.onBeforeCompile.toString()}setValues(t){if(t!==void 0)for(let e in t){let i=t[e];if(i===void 0){Dt(`Material: parameter '${e}' has value of undefined.`);continue}let n=this[e];if(n===void 0){Dt(`Material: '${e}' is not a property of THREE.${this.type}.`);continue}n&&n.isColor?n.set(i):n&&n.isVector2&&i&&i.isVector2||n&&n.isEuler&&i&&i.isEuler||n&&n.isVector3&&i&&i.isVector3?n.copy(i):this[e]=i}}toJSON(t){let e=t===void 0||typeof t=="string";e&&(t={textures:{},images:{}});let i={metadata:{version:4.7,type:"Material",generator:"Material.toJSON"}};i.uuid=this.uuid,i.type=this.type,i.blending=this.blending,i.side=this.side,i.shadowSide=this.shadowSide,i.vertexColors=this.vertexColors,i.opacity=this.opacity,i.transparent=this.transparent,i.blendSrc=this.blendSrc,i.blendDst=this.blendDst,i.blendEquation=this.blendEquation,i.blendSrcAlpha=this.blendSrcAlpha,i.blendDstAlpha=this.blendDstAlpha,i.blendEquationAlpha=this.blendEquationAlpha,i.blendColor=this.blendColor.getHex(),i.blendAlpha=this.blendAlpha,i.depthFunc=this.depthFunc,i.depthTest=this.depthTest,i.depthWrite=this.depthWrite,i.colorWrite=this.colorWrite,i.clipIntersection=this.clipIntersection,i.clipShadows=this.clipShadows,i.stencilWriteMask=this.stencilWriteMask,i.stencilFunc=this.stencilFunc,i.stencilRef=this.stencilRef,i.stencilFuncMask=this.stencilFuncMask,i.stencilFail=this.stencilFail,i.stencilZFail=this.stencilZFail,i.stencilZPass=this.stencilZPass,i.stencilWrite=this.stencilWrite,i.polygonOffset=this.polygonOffset,i.polygonOffsetFactor=this.polygonOffsetFactor,i.polygonOffsetUnits=this.polygonOffsetUnits,i.dithering=this.dithering,i.alphaTest=this.alphaTest,i.alphaHash=this.alphaHash,i.alphaToCoverage=this.alphaToCoverage,i.premultipliedAlpha=this.premultipliedAlpha,i.forceSinglePass=this.forceSinglePass,i.allowOverride=this.allowOverride,i.visible=this.visible,i.toneMapped=this.toneMapped,i.name=this.name,this.color&&this.color.isColor&&(i.color=this.color.getHex()),this.roughness!==void 0&&(i.roughness=this.roughness),this.metalness!==void 0&&(i.metalness=this.metalness),this.sheen!==void 0&&(i.sheen=this.sheen),this.sheenColor&&this.sheenColor.isColor&&(i.sheenColor=this.sheenColor.getHex()),this.sheenRoughness!==void 0&&(i.sheenRoughness=this.sheenRoughness),this.emissive&&this.emissive.isColor&&(i.emissive=this.emissive.getHex()),this.emissiveIntensity!==void 0&&(i.emissiveIntensity=this.emissiveIntensity),this.specular&&this.specular.isColor&&(i.specular=this.specular.getHex()),this.specularIntensity!==void 0&&(i.specularIntensity=this.specularIntensity),this.specularColor&&this.specularColor.isColor&&(i.specularColor=this.specularColor.getHex()),this.shininess!==void 0&&(i.shininess=this.shininess),this.clearcoat!==void 0&&(i.clearcoat=this.clearcoat),this.clearcoatRoughness!==void 0&&(i.clearcoatRoughness=this.clearcoatRoughness),this.clearcoatMap&&this.clearcoatMap.isTexture&&(i.clearcoatMap=this.clearcoatMap.toJSON(t).uuid),this.clearcoatRoughnessMap&&this.clearcoatRoughnessMap.isTexture&&(i.clearcoatRoughnessMap=this.clearcoatRoughnessMap.toJSON(t).uuid),this.clearcoatNormalMap&&this.clearcoatNormalMap.isTexture&&(i.clearcoatNormalMap=this.clearcoatNormalMap.toJSON(t).uuid,i.clearcoatNormalScale=this.clearcoatNormalScale.toArray()),this.sheenColorMap&&this.sheenColorMap.isTexture&&(i.sheenColorMap=this.sheenColorMap.toJSON(t).uuid),this.sheenRoughnessMap&&this.sheenRoughnessMap.isTexture&&(i.sheenRoughnessMap=this.sheenRoughnessMap.toJSON(t).uuid),this.dispersion!==void 0&&(i.dispersion=this.dispersion),this.retroreflectivity!==void 0&&(i.retroreflectivity=this.retroreflectivity),this.iridescence!==void 0&&(i.iridescence=this.iridescence),this.iridescenceIOR!==void 0&&(i.iridescenceIOR=this.iridescenceIOR),this.iridescenceThicknessRange!==void 0&&(i.iridescenceThicknessRange=this.iridescenceThicknessRange),this.iridescenceMap&&this.iridescenceMap.isTexture&&(i.iridescenceMap=this.iridescenceMap.toJSON(t).uuid),this.iridescenceThicknessMap&&this.iridescenceThicknessMap.isTexture&&(i.iridescenceThicknessMap=this.iridescenceThicknessMap.toJSON(t).uuid),this.anisotropy!==void 0&&(i.anisotropy=this.anisotropy),this.anisotropyRotation!==void 0&&(i.anisotropyRotation=this.anisotropyRotation),this.anisotropyMap&&this.anisotropyMap.isTexture&&(i.anisotropyMap=this.anisotropyMap.toJSON(t).uuid),this.map&&this.map.isTexture&&(i.map=this.map.toJSON(t).uuid),this.matcap&&this.matcap.isTexture&&(i.matcap=this.matcap.toJSON(t).uuid),this.alphaMap&&this.alphaMap.isTexture&&(i.alphaMap=this.alphaMap.toJSON(t).uuid),this.lightMap&&this.lightMap.isTexture&&(i.lightMap=this.lightMap.toJSON(t).uuid,i.lightMapIntensity=this.lightMapIntensity),this.aoMap&&this.aoMap.isTexture&&(i.aoMap=this.aoMap.toJSON(t).uuid,i.aoMapIntensity=this.aoMapIntensity),this.bumpMap&&this.bumpMap.isTexture&&(i.bumpMap=this.bumpMap.toJSON(t).uuid,i.bumpScale=this.bumpScale),this.normalMap&&this.normalMap.isTexture&&(i.normalMap=this.normalMap.toJSON(t).uuid,i.normalMapType=this.normalMapType,i.normalScale=this.normalScale.toArray()),this.displacementMap&&this.displacementMap.isTexture&&(i.displacementMap=this.displacementMap.toJSON(t).uuid,i.displacementScale=this.displacementScale,i.displacementBias=this.displacementBias),this.roughnessMap&&this.roughnessMap.isTexture&&(i.roughnessMap=this.roughnessMap.toJSON(t).uuid),this.metalnessMap&&this.metalnessMap.isTexture&&(i.metalnessMap=this.metalnessMap.toJSON(t).uuid),this.emissiveMap&&this.emissiveMap.isTexture&&(i.emissiveMap=this.emissiveMap.toJSON(t).uuid),this.specularMap&&this.specularMap.isTexture&&(i.specularMap=this.specularMap.toJSON(t).uuid),this.specularIntensityMap&&this.specularIntensityMap.isTexture&&(i.specularIntensityMap=this.specularIntensityMap.toJSON(t).uuid),this.specularColorMap&&this.specularColorMap.isTexture&&(i.specularColorMap=this.specularColorMap.toJSON(t).uuid),this.envMap&&this.envMap.isTexture&&(i.envMap=this.envMap.toJSON(t).uuid,this.combine!==void 0&&(i.combine=this.combine)),this.envMapRotation!==void 0&&(i.envMapRotation=this.envMapRotation.toArray()),this.envMapIntensity!==void 0&&(i.envMapIntensity=this.envMapIntensity),this.reflectivity!==void 0&&(i.reflectivity=this.reflectivity),this.refractionRatio!==void 0&&(i.refractionRatio=this.refractionRatio),this.gradientMap&&this.gradientMap.isTexture&&(i.gradientMap=this.gradientMap.toJSON(t).uuid),this.transmission!==void 0&&(i.transmission=this.transmission),this.transmissionMap&&this.transmissionMap.isTexture&&(i.transmissionMap=this.transmissionMap.toJSON(t).uuid),this.thickness!==void 0&&(i.thickness=this.thickness),this.thicknessMap&&this.thicknessMap.isTexture&&(i.thicknessMap=this.thicknessMap.toJSON(t).uuid),this.attenuationDistance!==void 0&&(i.attenuationDistance=this.attenuationDistance),this.attenuationColor!==void 0&&(i.attenuationColor=this.attenuationColor.getHex()),this.size!==void 0&&(i.size=this.size),this.sizeAttenuation!==void 0&&(i.sizeAttenuation=this.sizeAttenuation),Array.isArray(this.clippingPlanes)&&this.clippingPlanes.length>0&&(i.clippingPlanes=this.clippingPlanes.map(r=>r.toJSON())),this.rotation!==void 0&&(i.rotation=this.rotation),this.depthPacking!==void 0&&(i.depthPacking=this.depthPacking),this.linewidth!==void 0&&(i.linewidth=this.linewidth),this.linecap!==void 0&&(i.linecap=this.linecap),this.linejoin!==void 0&&(i.linejoin=this.linejoin),this.dashSize!==void 0&&(i.dashSize=this.dashSize),this.gapSize!==void 0&&(i.gapSize=this.gapSize),this.scale!==void 0&&(i.scale=this.scale),this.wireframe!==void 0&&(i.wireframe=this.wireframe),this.wireframeLinewidth!==void 0&&(i.wireframeLinewidth=this.wireframeLinewidth),this.wireframeLinecap!==void 0&&(i.wireframeLinecap=this.wireframeLinecap),this.wireframeLinejoin!==void 0&&(i.wireframeLinejoin=this.wireframeLinejoin),this.flatShading!==void 0&&(i.flatShading=this.flatShading),this.fog!==void 0&&(i.fog=this.fog),Object.keys(this.userData).length>0&&(i.userData=this.userData);function n(r){let a=[];for(let o in r){let l=r[o];delete l.metadata,a.push(l)}return a}if(h(n,"extractFromCache"),e){let r=n(t.textures),a=n(t.images);r.length>0&&(i.textures=r),a.length>0&&(i.images=a)}return i}fromJSON(t,e){if(t.uuid!==void 0&&(this.uuid=t.uuid),t.name!==void 0&&(this.name=t.name),t.color!==void 0&&this.color!==void 0&&this.color.setHex(t.color),t.roughness!==void 0&&(this.roughness=t.roughness),t.metalness!==void 0&&(this.metalness=t.metalness),t.sheen!==void 0&&(this.sheen=t.sheen),t.sheenColor!==void 0&&(this.sheenColor=new Yt().setHex(t.sheenColor)),t.sheenRoughness!==void 0&&(this.sheenRoughness=t.sheenRoughness),t.emissive!==void 0&&this.emissive!==void 0&&this.emissive.setHex(t.emissive),t.specular!==void 0&&this.specular!==void 0&&this.specular.setHex(t.specular),t.specularIntensity!==void 0&&(this.specularIntensity=t.specularIntensity),t.specularColor!==void 0&&this.specularColor!==void 0&&this.specularColor.setHex(t.specularColor),t.shininess!==void 0&&(this.shininess=t.shininess),t.clearcoat!==void 0&&(this.clearcoat=t.clearcoat),t.clearcoatRoughness!==void 0&&(this.clearcoatRoughness=t.clearcoatRoughness),t.dispersion!==void 0&&(this.dispersion=t.dispersion),t.retroreflectivity!==void 0&&(this.retroreflectivity=t.retroreflectivity),t.iridescence!==void 0&&(this.iridescence=t.iridescence),t.iridescenceIOR!==void 0&&(this.iridescenceIOR=t.iridescenceIOR),t.iridescenceThicknessRange!==void 0&&(this.iridescenceThicknessRange=t.iridescenceThicknessRange),t.transmission!==void 0&&(this.transmission=t.transmission),t.thickness!==void 0&&(this.thickness=t.thickness),t.attenuationDistance!==void 0&&(this.attenuationDistance=t.attenuationDistance),t.attenuationColor!==void 0&&this.attenuationColor!==void 0&&this.attenuationColor.setHex(t.attenuationColor),t.anisotropy!==void 0&&(this.anisotropy=t.anisotropy),t.anisotropyRotation!==void 0&&(this.anisotropyRotation=t.anisotropyRotation),t.fog!==void 0&&(this.fog=t.fog),t.flatShading!==void 0&&(this.flatShading=t.flatShading),t.blending!==void 0&&(this.blending=t.blending),t.combine!==void 0&&(this.combine=t.combine),t.side!==void 0&&(this.side=t.side),t.shadowSide!==void 0&&(this.shadowSide=t.shadowSide),t.opacity!==void 0&&(this.opacity=t.opacity),t.transparent!==void 0&&(this.transparent=t.transparent),t.alphaTest!==void 0&&(this.alphaTest=t.alphaTest),t.alphaHash!==void 0&&(this.alphaHash=t.alphaHash),t.depthFunc!==void 0&&(this.depthFunc=t.depthFunc),t.depthTest!==void 0&&(this.depthTest=t.depthTest),t.depthWrite!==void 0&&(this.depthWrite=t.depthWrite),t.colorWrite!==void 0&&(this.colorWrite=t.colorWrite),t.clippingPlanes!==void 0&&(this.clippingPlanes=t.clippingPlanes.map(i=>new vi().fromJSON(i))),t.clipIntersection!==void 0&&(this.clipIntersection=t.clipIntersection),t.clipShadows!==void 0&&(this.clipShadows=t.clipShadows),t.depthPacking!==void 0&&(this.depthPacking=t.depthPacking),t.blendSrc!==void 0&&(this.blendSrc=t.blendSrc),t.blendDst!==void 0&&(this.blendDst=t.blendDst),t.blendEquation!==void 0&&(this.blendEquation=t.blendEquation),t.blendSrcAlpha!==void 0&&(this.blendSrcAlpha=t.blendSrcAlpha),t.blendDstAlpha!==void 0&&(this.blendDstAlpha=t.blendDstAlpha),t.blendEquationAlpha!==void 0&&(this.blendEquationAlpha=t.blendEquationAlpha),t.blendColor!==void 0&&this.blendColor!==void 0&&this.blendColor.setHex(t.blendColor),t.blendAlpha!==void 0&&(this.blendAlpha=t.blendAlpha),t.stencilWriteMask!==void 0&&(this.stencilWriteMask=t.stencilWriteMask),t.stencilFunc!==void 0&&(this.stencilFunc=t.stencilFunc),t.stencilRef!==void 0&&(this.stencilRef=t.stencilRef),t.stencilFuncMask!==void 0&&(this.stencilFuncMask=t.stencilFuncMask),t.stencilFail!==void 0&&(this.stencilFail=t.stencilFail),t.stencilZFail!==void 0&&(this.stencilZFail=t.stencilZFail),t.stencilZPass!==void 0&&(this.stencilZPass=t.stencilZPass),t.stencilWrite!==void 0&&(this.stencilWrite=t.stencilWrite),t.wireframe!==void 0&&(this.wireframe=t.wireframe),t.wireframeLinewidth!==void 0&&(this.wireframeLinewidth=t.wireframeLinewidth),t.wireframeLinecap!==void 0&&(this.wireframeLinecap=t.wireframeLinecap),t.wireframeLinejoin!==void 0&&(this.wireframeLinejoin=t.wireframeLinejoin),t.rotation!==void 0&&(this.rotation=t.rotation),t.linewidth!==void 0&&(this.linewidth=t.linewidth),t.linecap!==void 0&&(this.linecap=t.linecap),t.linejoin!==void 0&&(this.linejoin=t.linejoin),t.dashSize!==void 0&&(this.dashSize=t.dashSize),t.gapSize!==void 0&&(this.gapSize=t.gapSize),t.scale!==void 0&&(this.scale=t.scale),t.polygonOffset!==void 0&&(this.polygonOffset=t.polygonOffset),t.polygonOffsetFactor!==void 0&&(this.polygonOffsetFactor=t.polygonOffsetFactor),t.polygonOffsetUnits!==void 0&&(this.polygonOffsetUnits=t.polygonOffsetUnits),t.dithering!==void 0&&(this.dithering=t.dithering),t.alphaToCoverage!==void 0&&(this.alphaToCoverage=t.alphaToCoverage),t.premultipliedAlpha!==void 0&&(this.premultipliedAlpha=t.premultipliedAlpha),t.forceSinglePass!==void 0&&(this.forceSinglePass=t.forceSinglePass),t.allowOverride!==void 0&&(this.allowOverride=t.allowOverride),t.visible!==void 0&&(this.visible=t.visible),t.toneMapped!==void 0&&(this.toneMapped=t.toneMapped),t.userData!==void 0&&(this.userData=t.userData),t.vertexColors!==void 0&&(typeof t.vertexColors=="number"?this.vertexColors=t.vertexColors>0:this.vertexColors=t.vertexColors),t.size!==void 0&&(this.size=t.size),t.sizeAttenuation!==void 0&&(this.sizeAttenuation=t.sizeAttenuation),t.map!==void 0&&(this.map=e[t.map]||null),t.matcap!==void 0&&(this.matcap=e[t.matcap]||null),t.alphaMap!==void 0&&(this.alphaMap=e[t.alphaMap]||null),t.bumpMap!==void 0&&(this.bumpMap=e[t.bumpMap]||null),t.bumpScale!==void 0&&(this.bumpScale=t.bumpScale),t.normalMap!==void 0&&(this.normalMap=e[t.normalMap]||null),t.normalMapType!==void 0&&(this.normalMapType=t.normalMapType),t.normalScale!==void 0){let i=t.normalScale;Array.isArray(i)===!1&&(i=[i,i]),this.normalScale=new Xt().fromArray(i)}return t.displacementMap!==void 0&&(this.displacementMap=e[t.displacementMap]||null),t.displacementScale!==void 0&&(this.displacementScale=t.displacementScale),t.displacementBias!==void 0&&(this.displacementBias=t.displacementBias),t.roughnessMap!==void 0&&(this.roughnessMap=e[t.roughnessMap]||null),t.metalnessMap!==void 0&&(this.metalnessMap=e[t.metalnessMap]||null),t.emissiveMap!==void 0&&(this.emissiveMap=e[t.emissiveMap]||null),t.emissiveIntensity!==void 0&&(this.emissiveIntensity=t.emissiveIntensity),t.specularMap!==void 0&&(this.specularMap=e[t.specularMap]||null),t.specularIntensityMap!==void 0&&(this.specularIntensityMap=e[t.specularIntensityMap]||null),t.specularColorMap!==void 0&&(this.specularColorMap=e[t.specularColorMap]||null),t.envMap!==void 0&&(this.envMap=e[t.envMap]||null),t.envMapRotation!==void 0&&this.envMapRotation.fromArray(t.envMapRotation),t.envMapIntensity!==void 0&&(this.envMapIntensity=t.envMapIntensity),t.reflectivity!==void 0&&(this.reflectivity=t.reflectivity),t.refractionRatio!==void 0&&(this.refractionRatio=t.refractionRatio),t.lightMap!==void 0&&(this.lightMap=e[t.lightMap]||null),t.lightMapIntensity!==void 0&&(this.lightMapIntensity=t.lightMapIntensity),t.aoMap!==void 0&&(this.aoMap=e[t.aoMap]||null),t.aoMapIntensity!==void 0&&(this.aoMapIntensity=t.aoMapIntensity),t.gradientMap!==void 0&&(this.gradientMap=e[t.gradientMap]||null),t.clearcoatMap!==void 0&&(this.clearcoatMap=e[t.clearcoatMap]||null),t.clearcoatRoughnessMap!==void 0&&(this.clearcoatRoughnessMap=e[t.clearcoatRoughnessMap]||null),t.clearcoatNormalMap!==void 0&&(this.clearcoatNormalMap=e[t.clearcoatNormalMap]||null),t.clearcoatNormalScale!==void 0&&(this.clearcoatNormalScale=new Xt().fromArray(t.clearcoatNormalScale)),t.iridescenceMap!==void 0&&(this.iridescenceMap=e[t.iridescenceMap]||null),t.iridescenceThicknessMap!==void 0&&(this.iridescenceThicknessMap=e[t.iridescenceThicknessMap]||null),t.transmissionMap!==void 0&&(this.transmissionMap=e[t.transmissionMap]||null),t.thicknessMap!==void 0&&(this.thicknessMap=e[t.thicknessMap]||null),t.anisotropyMap!==void 0&&(this.anisotropyMap=e[t.anisotropyMap]||null),t.sheenColorMap!==void 0&&(this.sheenColorMap=e[t.sheenColorMap]||null),t.sheenRoughnessMap!==void 0&&(this.sheenRoughnessMap=e[t.sheenRoughnessMap]||null),this}clone(){return new this.constructor().copy(this)}copy(t){this.name=t.name,this.blending=t.blending,this.side=t.side,this.vertexColors=t.vertexColors,this.opacity=t.opacity,this.transparent=t.transparent,this.blendSrc=t.blendSrc,this.blendDst=t.blendDst,this.blendEquation=t.blendEquation,this.blendSrcAlpha=t.blendSrcAlpha,this.blendDstAlpha=t.blendDstAlpha,this.blendEquationAlpha=t.blendEquationAlpha,this.blendColor.copy(t.blendColor),this.blendAlpha=t.blendAlpha,this.depthFunc=t.depthFunc,this.depthTest=t.depthTest,this.depthWrite=t.depthWrite,this.stencilWriteMask=t.stencilWriteMask,this.stencilFunc=t.stencilFunc,this.stencilRef=t.stencilRef,this.stencilFuncMask=t.stencilFuncMask,this.stencilFail=t.stencilFail,this.stencilZFail=t.stencilZFail,this.stencilZPass=t.stencilZPass,this.stencilWrite=t.stencilWrite;let e=t.clippingPlanes,i=null;if(e!==null){let n=e.length;i=new Array(n);for(let r=0;r!==n;++r)i[r]=e[r].clone()}return this.clippingPlanes=i,this.clipIntersection=t.clipIntersection,this.clipShadows=t.clipShadows,this.shadowSide=t.shadowSide,this.colorWrite=t.colorWrite,this.precision=t.precision,this.polygonOffset=t.polygonOffset,this.polygonOffsetFactor=t.polygonOffsetFactor,this.polygonOffsetUnits=t.polygonOffsetUnits,this.dithering=t.dithering,this.alphaTest=t.alphaTest,this.alphaHash=t.alphaHash,this.alphaToCoverage=t.alphaToCoverage,this.premultipliedAlpha=t.premultipliedAlpha,this.forceSinglePass=t.forceSinglePass,this.allowOverride=t.allowOverride,this.visible=t.visible,this.toneMapped=t.toneMapped,this.userData=JSON.parse(JSON.stringify(t.userData)),this}dispose(){this.dispatchEvent({type:"dispose"})}set needsUpdate(t){t===!0&&this.version++}};var Ki=new $,Bl=new $,qr=new $,Yr=new $,da=class{static{h(this,"Ray")}constructor(t=new $,e=new $(0,0,-1)){this.origin=t,this.direction=e}set(t,e){return this.origin.copy(t),this.direction.copy(e),this}copy(t){return this.origin.copy(t.origin),this.direction.copy(t.direction),this}at(t,e){return e.copy(this.origin).addScaledVector(this.direction,t)}lookAt(t){return this.direction.copy(t).sub(this.origin).normalize(),this}recast(t){return this.origin.copy(this.at(t,Ki)),this}closestPointToPoint(t,e){e.subVectors(t,this.origin);let i=e.dot(this.direction);return i<0?e.copy(this.origin):e.copy(this.origin).addScaledVector(this.direction,i)}distanceToPoint(t){return Math.sqrt(this.distanceSqToPoint(t))}distanceSqToPoint(t){let e=Ki.subVectors(t,this.origin).dot(this.direction);return e<0?this.origin.distanceToSquared(t):(Ki.copy(this.origin).addScaledVector(this.direction,e),Ki.distanceToSquared(t))}distanceSqToSegment(t,e,i,n){Bl.copy(t).add(e).multiplyScalar(.5),qr.copy(e).sub(t).normalize(),Yr.copy(this.origin).sub(Bl);let r=t.distanceTo(e)*.5,a=-this.direction.dot(qr),o=Yr.dot(this.direction),l=-Yr.dot(qr),c=Yr.lengthSq(),u=Math.abs(1-a*a),f,d,x,p;if(u>0)if(f=a*l-o,d=a*o-l,p=r*u,f>=0)if(d>=-p)if(d<=p){let _=1/u;f*=_,d*=_,x=f*(f+a*d+2*o)+d*(a*f+d+2*l)+c}else d=r,f=Math.max(0,-(a*d+o)),x=-f*f+d*(d+2*l)+c;else d=-r,f=Math.max(0,-(a*d+o)),x=-f*f+d*(d+2*l)+c;else d<=-p?(f=Math.max(0,-(-a*r+o)),d=f>0?-r:Math.min(Math.max(-r,-l),r),x=-f*f+d*(d+2*l)+c):d<=p?(f=0,d=Math.min(Math.max(-r,-l),r),x=d*(d+2*l)+c):(f=Math.max(0,-(a*r+o)),d=f>0?r:Math.min(Math.max(-r,-l),r),x=-f*f+d*(d+2*l)+c);else d=a>0?-r:r,f=Math.max(0,-(a*d+o)),x=-f*f+d*(d+2*l)+c;return i&&i.copy(this.origin).addScaledVector(this.direction,f),n&&n.copy(Bl).addScaledVector(qr,d),x}intersectSphere(t,e){if(t.radius<0)return null;Ki.subVectors(t.center,this.origin);let i=Ki.dot(this.direction),n=Ki.dot(Ki)-i*i,r=t.radius*t.radius;if(n>r)return null;let a=Math.sqrt(r-n),o=i-a,l=i+a;return l<0?null:o<0?this.at(l,e):this.at(o,e)}intersectsSphere(t){return t.radius<0?!1:this.distanceSqToPoint(t.center)<=t.radius*t.radius}distanceToPlane(t){let e=t.normal.dot(this.direction);if(e===0)return t.distanceToPoint(this.origin)===0?0:null;let i=-(this.origin.dot(t.normal)+t.constant)/e;return i>=0?i:null}intersectPlane(t,e){let i=this.distanceToPlane(t);return i===null?null:this.at(i,e)}intersectsPlane(t){let e=t.distanceToPoint(this.origin);return e===0||t.normal.dot(this.direction)*e<0}intersectBox(t,e){let i,n,r,a,o,l,c=1/this.direction.x,u=1/this.direction.y,f=1/this.direction.z,d=this.origin;return c>=0?(i=(t.min.x-d.x)*c,n=(t.max.x-d.x)*c):(i=(t.max.x-d.x)*c,n=(t.min.x-d.x)*c),u>=0?(r=(t.min.y-d.y)*u,a=(t.max.y-d.y)*u):(r=(t.max.y-d.y)*u,a=(t.min.y-d.y)*u),i>a||r>n||((r>i||isNaN(i))&&(i=r),(a<n||isNaN(n))&&(n=a),f>=0?(o=(t.min.z-d.z)*f,l=(t.max.z-d.z)*f):(o=(t.max.z-d.z)*f,l=(t.min.z-d.z)*f),i>l||o>n)||((o>i||i!==i)&&(i=o),(l<n||n!==n)&&(n=l),n<0)?null:this.at(i>=0?i:n,e)}intersectsBox(t){return this.intersectBox(t,Ki)!==null}intersectTriangle(t,e,i,n,r){let a=this.origin,o=this.direction,l=o.x,c=o.y,u=o.z,f=t.x-a.x,d=t.y-a.y,x=t.z-a.z,p=e.x-a.x,_=e.y-a.y,g=e.z-a.z,m=i.x-a.x,w=i.y-a.y,L=i.z-a.z,T=Math.abs(l),A=Math.abs(c),R=Math.abs(u),D,M,I,V,G,X,Z,z,j,st,tt,ot;if(T>=A&&T>=R?(I=l,X=f,j=p,ot=m,l>=0?(D=c,M=u,V=d,G=x,Z=_,z=g,st=w,tt=L):(D=u,M=c,V=x,G=d,Z=g,z=_,st=L,tt=w)):A>=R?(I=c,X=d,j=_,ot=w,c>=0?(D=u,M=l,V=x,G=f,Z=g,z=p,st=L,tt=m):(D=l,M=u,V=f,G=x,Z=p,z=g,st=m,tt=L)):(I=u,X=x,j=g,ot=L,u>=0?(D=l,M=c,V=f,G=d,Z=p,z=_,st=m,tt=w):(D=c,M=l,V=d,G=f,Z=_,z=p,st=w,tt=m)),I===0)return null;let y=D/I,C=M/I,F=1/I,b=V-y*X,E=G-C*X,U=Z-y*j,k=z-C*j,et=st-y*ot,H=tt-C*ot,q=et*k-H*U,ct=b*H-E*et,Mt=U*E-k*b;if(n){if(q<0||ct<0||Mt<0)return null}else if((q<0||ct<0||Mt<0)&&(q>0||ct>0||Mt>0))return null;let ut=q+ct+Mt;if(ut===0)return null;let Ft=F*(q*X+ct*j+Mt*ot);return(ut>0?Ft<0:Ft>0)?null:this.at(Ft/ut,r)}applyMatrix4(t){return this.origin.applyMatrix4(t),this.direction.transformDirection(t),this}equals(t){return t.origin.equals(this.origin)&&t.direction.equals(this.direction)}clone(){return new this.constructor().copy(this)}},Ks=class extends On{static{h(this,"MeshBasicMaterial")}constructor(t){super(),this.isMeshBasicMaterial=!0,this.type="MeshBasicMaterial",this.color=new Yt(16777215),this.map=null,this.lightMap=null,this.lightMapIntensity=1,this.aoMap=null,this.aoMapIntensity=1,this.specularMap=null,this.alphaMap=null,this.envMap=null,this.envMapRotation=new pn,this.combine=jl,this.reflectivity=1,this.refractionRatio=.98,this.wireframe=!1,this.wireframeLinewidth=1,this.wireframeLinecap="round",this.wireframeLinejoin="round",this.fog=!0,this.setValues(t)}copy(t){return super.copy(t),this.color.copy(t.color),this.map=t.map,this.lightMap=t.lightMap,this.lightMapIntensity=t.lightMapIntensity,this.aoMap=t.aoMap,this.aoMapIntensity=t.aoMapIntensity,this.specularMap=t.specularMap,this.alphaMap=t.alphaMap,this.envMap=t.envMap,this.envMapRotation.copy(t.envMapRotation),this.combine=t.combine,this.reflectivity=t.reflectivity,this.refractionRatio=t.refractionRatio,this.wireframe=t.wireframe,this.wireframeLinewidth=t.wireframeLinewidth,this.wireframeLinecap=t.wireframeLinecap,this.wireframeLinejoin=t.wireframeLinejoin,this.fog=t.fog,this}},xu=new Zt,In=new da,Kr=new Ui,vu=new $,$r=new $,Zr=new $,Jr=new $,Vl=new $,jr=new $,_u=new $,Qr=new $,Le=class extends li{static{h(this,"Mesh")}constructor(t=new Be,e=new Ks){super(),this.isMesh=!0,this.type="Mesh",this.geometry=t,this.material=e,this.morphTargetDictionary=void 0,this.morphTargetInfluences=void 0,this.count=1,this.updateMorphTargets()}copy(t,e){return super.copy(t,e),t.morphTargetInfluences!==void 0&&(this.morphTargetInfluences=t.morphTargetInfluences.slice()),t.morphTargetDictionary!==void 0&&(this.morphTargetDictionary=Object.assign({},t.morphTargetDictionary)),this.material=Array.isArray(t.material)?t.material.slice():t.material,this.geometry=t.geometry,this}updateMorphTargets(){let e=this.geometry.morphAttributes,i=Object.keys(e);if(i.length>0){let n=e[i[0]];if(n!==void 0){this.morphTargetInfluences=[],this.morphTargetDictionary={};for(let r=0,a=n.length;r<a;r++){let o=n[r].name||String(r);this.morphTargetInfluences.push(0),this.morphTargetDictionary[o]=r}}}}getVertexPosition(t,e){let i=this.geometry,n=i.attributes.position,r=i.morphAttributes.position,a=i.morphTargetsRelative;e.fromBufferAttribute(n,t);let o=this.morphTargetInfluences;if(r&&o){jr.set(0,0,0);for(let l=0,c=r.length;l<c;l++){let u=o[l],f=r[l];u!==0&&(Vl.fromBufferAttribute(f,t),a?jr.addScaledVector(Vl,u):jr.addScaledVector(Vl.sub(e),u))}e.add(jr)}return e}intersectsFrustum(t){return t.intersectsObject(this)}raycast(t,e){let i=this.geometry,n=this.material,r=this.matrixWorld;n!==void 0&&(i.boundingSphere===null&&i.computeBoundingSphere(),Kr.copy(i.boundingSphere),Kr.applyMatrix4(r),In.copy(t.ray).recast(t.near),!(Kr.containsPoint(In.origin)===!1&&(In.intersectSphere(Kr,vu)===null||In.origin.distanceToSquared(vu)>(t.far-t.near)**2))&&(xu.copy(r).invert(),In.copy(t.ray).applyMatrix4(xu),!(i.boundingBox!==null&&In.intersectsBox(i.boundingBox)===!1)&&this._computeIntersections(t,e,In)))}_computeIntersections(t,e,i){let n,r=this.geometry,a=this.material,o=r.index,l=r.attributes.position,c=r.attributes.uv,u=r.attributes.uv1,f=r.attributes.normal,d=r.groups,x=r.drawRange;if(o!==null)if(Array.isArray(a))for(let p=0,_=d.length;p<_;p++){let g=d[p],m=a[g.materialIndex],w=Math.max(g.start,x.start),L=Math.min(o.count,Math.min(g.start+g.count,x.start+x.count));for(let T=w,A=L;T<A;T+=3){let R=o.getX(T),D=o.getX(T+1),M=o.getX(T+2);n=ta(this,m,t,i,c,u,f,R,D,M),n&&(n.faceIndex=Math.floor(T/3),n.face.materialIndex=g.materialIndex,e.push(n))}}else{let p=Math.max(0,x.start),_=Math.min(o.count,x.start+x.count);for(let g=p,m=_;g<m;g+=3){let w=o.getX(g),L=o.getX(g+1),T=o.getX(g+2);n=ta(this,a,t,i,c,u,f,w,L,T),n&&(n.faceIndex=Math.floor(g/3),e.push(n))}}else if(l!==void 0)if(Array.isArray(a))for(let p=0,_=d.length;p<_;p++){let g=d[p],m=a[g.materialIndex],w=Math.max(g.start,x.start),L=Math.min(l.count,Math.min(g.start+g.count,x.start+x.count));for(let T=w,A=L;T<A;T+=3){let R=T,D=T+1,M=T+2;n=ta(this,m,t,i,c,u,f,R,D,M),n&&(n.faceIndex=Math.floor(T/3),n.face.materialIndex=g.materialIndex,e.push(n))}}else{let p=Math.max(0,x.start),_=Math.min(l.count,x.start+x.count);for(let g=p,m=_;g<m;g+=3){let w=g,L=g+1,T=g+2;n=ta(this,a,t,i,c,u,f,w,L,T),n&&(n.faceIndex=Math.floor(g/3),e.push(n))}}}};function qf(s,t,e,i,n,r,a,o){let l;if(t.side===Fe?l=i.intersectTriangle(a,r,n,!0,o):l=i.intersectTriangle(n,r,a,t.side===yn,o),l===null)return null;Qr.copy(o),Qr.applyMatrix4(s.matrixWorld);let c=e.ray.origin.distanceTo(Qr);return c<e.near||c>e.far?null:{distance:c,point:Qr.clone(),object:s}}h(qf,"checkIntersection$1");function ta(s,t,e,i,n,r,a,o,l,c){s.getVertexPosition(o,$r),s.getVertexPosition(l,Zr),s.getVertexPosition(c,Jr);let u=qf(s,t,e,i,$r,Zr,Jr,_u);if(u){let f=new $;un.getBarycoord(_u,$r,Zr,Jr,f),n&&(u.uv=un.getInterpolatedAttribute(n,o,l,c,f,new Xt)),r&&(u.uv1=un.getInterpolatedAttribute(r,o,l,c,f,new Xt)),a&&(u.normal=un.getInterpolatedAttribute(a,o,l,c,f,new $),u.normal.dot(i.direction)>0&&u.normal.multiplyScalar(-1));let d={a:o,b:l,c,normal:new $,materialIndex:0};un.getNormal($r,Zr,Jr,d.normal),u.face=d,u.barycoord=f}return u}h(ta,"checkGeometryIntersection");var Oi=class extends Xe{static{h(this,"DataTexture")}constructor(t=null,e=1,i=1,n,r,a,o,l,c=se,u=se,f,d){super(null,a,o,l,c,u,n,r,f,d),this.isDataTexture=!0,this.image={data:t,width:e,height:i},this.generateMipmaps=!1,this.flipY=!1,this.unpackAlignment=1}};var Ln=new Ui,Yf=new Xt(.5,.5),ea=new $,$s=class{static{h(this,"Frustum")}constructor(t=new vi,e=new vi,i=new vi,n=new vi,r=new vi,a=new vi){this.planes=[t,e,i,n,r,a]}set(t,e,i,n,r,a){let o=this.planes;return o[0].copy(t),o[1].copy(e),o[2].copy(i),o[3].copy(n),o[4].copy(r),o[5].copy(a),this}copy(t){let e=this.planes;for(let i=0;i<6;i++)e[i].copy(t.planes[i]);return this}setFromProjectionMatrix(t,e=_i,i=!1){let n=this.planes,r=t.elements,a=r[0],o=r[1],l=r[2],c=r[3],u=r[4],f=r[5],d=r[6],x=r[7],p=r[8],_=r[9],g=r[10],m=r[11],w=r[12],L=r[13],T=r[14],A=r[15];if(n[0].setComponents(c-a,x-u,m-p,A-w).normalize(),n[1].setComponents(c+a,x+u,m+p,A+w).normalize(),n[2].setComponents(c+o,x+f,m+_,A+L).normalize(),n[3].setComponents(c-o,x-f,m-_,A-L).normalize(),i)n[4].setComponents(l,d,g,T).normalize(),n[5].setComponents(c-l,x-d,m-g,A-T).normalize();else if(n[4].setComponents(c-l,x-d,m-g,A-T).normalize(),e===_i)n[5].setComponents(c+l,x+d,m+g,A+T).normalize();else if(e===zs)n[5].setComponents(l,d,g,T).normalize();else throw new Error("THREE.Frustum.setFromProjectionMatrix(): Invalid coordinate system: "+e);return this}intersectsObject(t){if(t.boundingSphere!==void 0)t.boundingSphere===null&&t.computeBoundingSphere(),Ln.copy(t.boundingSphere).applyMatrix4(t.matrixWorld);else{let e=t.geometry;e.boundingSphere===null&&e.computeBoundingSphere(),Ln.copy(e.boundingSphere).applyMatrix4(t.matrixWorld)}return this.intersectsSphere(Ln)}intersectsSprite(t){Ln.center.set(0,0,0);let e=Yf.distanceTo(t.center);return Ln.radius=.7071067811865476+e,Ln.applyMatrix4(t.matrixWorld),this.intersectsSphere(Ln)}intersectsSphere(t){let e=this.planes,i=t.center,n=-t.radius;for(let r=0;r<6;r++)if(e[r].distanceToPoint(i)<n)return!1;return!0}intersectsBox(t){let e=this.planes;for(let i=0;i<6;i++){let n=e[i];if(ea.x=n.normal.x>0?t.max.x:t.min.x,ea.y=n.normal.y>0?t.max.y:t.min.y,ea.z=n.normal.z>0?t.max.z:t.min.z,n.distanceToPoint(ea)<0)return!1}return!0}containsPoint(t){let e=this.planes;for(let i=0;i<6;i++)if(e[i].distanceToPoint(t)<0)return!1;return!0}clone(){return new this.constructor().copy(this)}};var Zs=class extends Xe{static{h(this,"CubeTexture")}constructor(t=[],e=Sn,i,n,r,a,o,l,c,u){super(t,e,i,n,r,a,o,l,c,u),this.isCubeTexture=!0,this.flipY=!1}get images(){return this.image}set images(t){this.image=t}};var gn=class extends Xe{static{h(this,"DepthTexture")}constructor(t,e,i=Si,n,r,a,o=se,l=se,c,u=Li,f=1){if(u!==Li&&u!==bn)throw new Error("THREE.DepthTexture: format must be either THREE.DepthFormat or THREE.DepthStencilFormat");let d={width:t,height:e,depth:f};super(d,n,r,a,o,l,u,i,c),this.isDepthTexture=!0,this.flipY=!1,this.generateMipmaps=!1,this.compareFunction=null}copy(t){return super.copy(t),this.source=new fs(Object.assign({},t.image)),this.compareFunction=t.compareFunction,this}toJSON(t){let e=super.toJSON(t);return e.compareFunction=this.compareFunction,e}},fa=class extends gn{static{h(this,"CubeDepthTexture")}constructor(t,e=Si,i=Sn,n,r,a=se,o=se,l,c=Li){let u={width:t,height:t,depth:1},f=[u,u,u,u,u,u];super(t,t,e,i,n,r,a,o,l,c),this.image=f,this.isCubeDepthTexture=!0,this.isCubeTexture=!0}get images(){return this.image}set images(t){this.image=t}},Js=class extends Xe{static{h(this,"ExternalTexture")}constructor(t=null){super(),this.sourceTexture=t,this.isExternalTexture=!0}copy(t){return super.copy(t),this.sourceTexture=t.sourceTexture,this}},ms=class s extends Be{static{h(this,"BoxGeometry")}constructor(t=1,e=1,i=1,n=1,r=1,a=1){super(),this.type="BoxGeometry",this.parameters={width:t,height:e,depth:i,widthSegments:n,heightSegments:r,depthSegments:a};let o=this;n=Math.floor(n),r=Math.floor(r),a=Math.floor(a);let l=[],c=[],u=[],f=[],d=0,x=0;p("z","y","x",-1,-1,i,e,t,a,r,0),p("z","y","x",1,-1,i,e,-t,a,r,1),p("x","z","y",1,1,t,i,e,n,a,2),p("x","z","y",1,-1,t,i,-e,n,a,3),p("x","y","z",1,-1,t,e,i,n,r,4),p("x","y","z",-1,-1,t,e,-i,n,r,5),this.setIndex(l),this.setAttribute("position",new oi(c,3)),this.setAttribute("normal",new oi(u,3)),this.setAttribute("uv",new oi(f,2));function p(_,g,m,w,L,T,A,R,D,M,I){let V=T/D,G=A/M,X=T/2,Z=A/2,z=R/2,j=D+1,st=M+1,tt=0,ot=0,y=new $;for(let C=0;C<st;C++){let F=C*G-Z;for(let b=0;b<j;b++){let E=b*V-X;y[_]=E*w,y[g]=F*L,y[m]=z,c.push(y.x,y.y,y.z),y[_]=0,y[g]=0,y[m]=R>0?1:-1,u.push(y.x,y.y,y.z),f.push(b/D),f.push(1-C/M),tt+=1}}for(let C=0;C<M;C++)for(let F=0;F<D;F++){let b=d+F+j*C,E=d+F+j*(C+1),U=d+(F+1)+j*(C+1),k=d+(F+1)+j*C;l.push(b,E,k),l.push(E,U,k),ot+=6}o.addGroup(x,ot,I),x+=ot,d+=tt}h(p,"buildPlane")}copy(t){return super.copy(t),this.parameters=Object.assign({},t.parameters),this}static fromJSON(t){return new s(t.width,t.height,t.depth,t.widthSegments,t.heightSegments,t.depthSegments)}};var js=class s extends Be{static{h(this,"PlaneGeometry")}constructor(t=1,e=1,i=1,n=1){super(),this.type="PlaneGeometry",this.parameters={width:t,height:e,widthSegments:i,heightSegments:n};let r=t/2,a=e/2,o=Math.floor(i),l=Math.floor(n),c=o+1,u=l+1,f=t/o,d=e/l,x=[],p=[],_=[],g=[];for(let m=0;m<u;m++){let w=m*d-a;for(let L=0;L<c;L++){let T=L*f-r;p.push(T,-w,0),_.push(0,0,1),g.push(L/o),g.push(1-m/l)}}for(let m=0;m<l;m++)for(let w=0;w<o;w++){let L=w+c*m,T=w+c*(m+1),A=w+1+c*(m+1),R=w+1+c*m;x.push(L,T,R),x.push(T,A,R)}this.setIndex(x),this.setAttribute("position",new oi(p,3)),this.setAttribute("normal",new oi(_,3)),this.setAttribute("uv",new oi(g,2))}copy(t){return super.copy(t),this.parameters=Object.assign({},t.parameters),this}static fromJSON(t){return new s(t.width,t.height,t.widthSegments,t.heightSegments)}};function Bn(s){let t={};for(let e in s){t[e]={};for(let i in s[e]){let n=s[e][i];if(yu(n))n.isRenderTargetTexture?(Dt("UniformsUtils: Textures of render targets cannot be cloned via cloneUniforms() or mergeUniforms()."),t[e][i]=null):t[e][i]=n.clone();else if(Array.isArray(n))if(yu(n[0])){let r=[];for(let a=0,o=n.length;a<o;a++)r[a]=n[a].clone();t[e][i]=r}else t[e][i]=n.slice();else t[e][i]=n}}return t}h(Bn,"cloneUniforms");function Ve(s){let t={};for(let e=0;e<s.length;e++){let i=Bn(s[e]);for(let n in i)t[n]=i[n]}return t}h(Ve,"mergeUniforms");function yu(s){return s&&(s.isColor||s.isMatrix3||s.isMatrix4||s.isVector2||s.isVector3||s.isVector4||s.isTexture||s.isQuaternion)}h(yu,"isThreeObject");function Kf(s){let t=[];for(let e=0;e<s.length;e++)t.push(s[e].clone());return t}h(Kf,"cloneUniformsGroups");function mc(s){let t=s.getRenderTarget();return t===null?s.outputColorSpace:t.isXRRenderTarget===!0?t.texture.colorSpace:Kt.workingColorSpace}h(mc,"getUnlitUniformColorSpace");var ju={clone:Bn,merge:Ve},$f=`void main() {
	gl_Position = projectionMatrix * modelViewMatrix * vec4( position, 1.0 );
}`,Zf=`void main() {
	gl_FragColor = vec4( 1.0, 0.0, 0.0, 1.0 );
}`,je=class extends On{static{h(this,"ShaderMaterial")}constructor(t){super(),this.isShaderMaterial=!0,this.type="ShaderMaterial",this.defines={},this.uniforms={},this.uniformsGroups=[],this.vertexShader=$f,this.fragmentShader=Zf,this.linewidth=1,this.wireframe=!1,this.wireframeLinewidth=1,this.fog=!1,this.lights=!1,this.clipping=!1,this.forceSinglePass=!0,this.extensions={clipCullDistance:!1,multiDraw:!1},this.defaultAttributeValues={color:[1,1,1],uv:[0,0],uv1:[0,0]},this.index0AttributeName=void 0,this.uniformsNeedUpdate=!1,this.glslVersion=null,t!==void 0&&this.setValues(t)}copy(t){return super.copy(t),this.fragmentShader=t.fragmentShader,this.vertexShader=t.vertexShader,this.uniforms=Bn(t.uniforms),this.uniformsGroups=Kf(t.uniformsGroups),this.defines=Object.assign({},t.defines),this.wireframe=t.wireframe,this.wireframeLinewidth=t.wireframeLinewidth,this.fog=t.fog,this.lights=t.lights,this.clipping=t.clipping,this.extensions=Object.assign({},t.extensions),this.glslVersion=t.glslVersion,this.defaultAttributeValues=Object.assign({},t.defaultAttributeValues),this.index0AttributeName=t.index0AttributeName,this.uniformsNeedUpdate=t.uniformsNeedUpdate,this}toJSON(t){let e=super.toJSON(t);e.glslVersion=this.glslVersion,e.uniforms={};for(let n in this.uniforms){let a=this.uniforms[n].value;a&&a.isTexture?e.uniforms[n]={type:"t",value:a.toJSON(t).uuid}:a&&a.isColor?e.uniforms[n]={type:"c",value:a.getHex()}:a&&a.isVector2?e.uniforms[n]={type:"v2",value:a.toArray()}:a&&a.isVector3?e.uniforms[n]={type:"v3",value:a.toArray()}:a&&a.isVector4?e.uniforms[n]={type:"v4",value:a.toArray()}:a&&a.isMatrix3?e.uniforms[n]={type:"m3",value:a.toArray()}:a&&a.isMatrix4?e.uniforms[n]={type:"m4",value:a.toArray()}:e.uniforms[n]={value:a}}Object.keys(this.defines).length>0&&(e.defines=this.defines),e.vertexShader=this.vertexShader,e.fragmentShader=this.fragmentShader,e.lights=this.lights,e.clipping=this.clipping;let i={};for(let n in this.extensions)this.extensions[n]===!0&&(i[n]=!0);return Object.keys(i).length>0&&(e.extensions=i),e}fromJSON(t,e){if(super.fromJSON(t,e),t.uniforms!==void 0)for(let i in t.uniforms){let n=t.uniforms[i];switch(this.uniforms[i]={},n.type){case"t":this.uniforms[i].value=e[n.value]||null;break;case"c":this.uniforms[i].value=new Yt().setHex(n.value);break;case"v2":this.uniforms[i].value=new Xt().fromArray(n.value);break;case"v3":this.uniforms[i].value=new $().fromArray(n.value);break;case"v4":this.uniforms[i].value=new de().fromArray(n.value);break;case"m3":this.uniforms[i].value=new kt().fromArray(n.value);break;case"m4":this.uniforms[i].value=new Zt().fromArray(n.value);break;default:this.uniforms[i].value=n.value}}if(t.defines!==void 0&&(this.defines=t.defines),t.vertexShader!==void 0&&(this.vertexShader=t.vertexShader),t.fragmentShader!==void 0&&(this.fragmentShader=t.fragmentShader),t.glslVersion!==void 0&&(this.glslVersion=t.glslVersion),t.extensions!==void 0)for(let i in t.extensions)this.extensions[i]=t.extensions[i];return t.lights!==void 0&&(this.lights=t.lights),t.clipping!==void 0&&(this.clipping=t.clipping),this}},yi=class extends je{static{h(this,"RawShaderMaterial")}constructor(t){super(t),this.isRawShaderMaterial=!0,this.type="RawShaderMaterial"}};var pa=class extends On{static{h(this,"MeshDepthMaterial")}constructor(t){super(),this.isMeshDepthMaterial=!0,this.type="MeshDepthMaterial",this.depthPacking=ku,this.map=null,this.alphaMap=null,this.displacementMap=null,this.displacementScale=1,this.displacementBias=0,this.wireframe=!1,this.wireframeLinewidth=1,this.setValues(t)}copy(t){return super.copy(t),this.depthPacking=t.depthPacking,this.map=t.map,this.alphaMap=t.alphaMap,this.displacementMap=t.displacementMap,this.displacementScale=t.displacementScale,this.displacementBias=t.displacementBias,this.wireframe=t.wireframe,this.wireframeLinewidth=t.wireframeLinewidth,this}},ma=class extends On{static{h(this,"MeshDistanceMaterial")}constructor(t){super(),this.isMeshDistanceMaterial=!0,this.type="MeshDistanceMaterial",this.map=null,this.alphaMap=null,this.displacementMap=null,this.displacementScale=1,this.displacementBias=0,this.setValues(t)}copy(t){return super.copy(t),this.map=t.map,this.alphaMap=t.alphaMap,this.displacementMap=t.displacementMap,this.displacementScale=t.displacementScale,this.displacementBias=t.displacementBias,this}};function es(s,t){return!s||s.constructor===t?s:typeof t.BYTES_PER_ELEMENT=="number"?new t(s):Array.prototype.slice.call(s)}h(es,"convertArray");function zl(s){return s!==void 0&&s.inTangents!==void 0&&s.outTangents!==void 0}h(zl,"hasTangents");var xn=class{static{h(this,"Interpolant")}constructor(t,e,i,n){this.parameterPositions=t,this._cachedIndex=0,this.resultBuffer=n!==void 0?n:new e.constructor(i),this.sampleValues=e,this.valueSize=i,this.settings=null,this.DefaultSettings_={}}evaluate(t){let e=this.parameterPositions,i=this._cachedIndex,n=e[i],r=e[i-1];i:{t:{let a;e:{n:if(!(t<n)){for(let o=i+2;;){if(n===void 0){if(t<r)break n;return i=e.length,this._cachedIndex=i,this.copySampleValue_(i-1)}if(i===o)break;if(r=n,n=e[++i],t<n)break t}a=e.length;break e}if(!(t>=r)){let o=e[1];t<o&&(i=2,r=o);for(let l=i-2;;){if(r===void 0)return this._cachedIndex=0,this.copySampleValue_(0);if(i===l)break;if(n=r,r=e[--i-1],t>=r)break t}a=i,i=0;break e}break i}for(;i<a;){let o=i+a>>>1;t<e[o]?a=o:i=o+1}if(n=e[i],r=e[i-1],r===void 0)return this._cachedIndex=0,this.copySampleValue_(0);if(n===void 0)return i=e.length,this._cachedIndex=i,this.copySampleValue_(i-1)}this._cachedIndex=i,this.intervalChanged_(i,r,n)}return this.interpolate_(i,r,t,n)}getSettings_(){return this.settings||this.DefaultSettings_}copySampleValue_(t){let e=this.resultBuffer,i=this.sampleValues,n=this.valueSize,r=t*n;for(let a=0;a!==n;++a)e[a]=i[r+a];return e}interpolate_(){throw new Error("THREE.Interpolant: Call to abstract method.")}intervalChanged_(){}},ga=class extends xn{static{h(this,"CubicInterpolant")}constructor(t,e,i,n){super(t,e,i,n),this._weightPrev=-0,this._offsetPrev=-0,this._weightNext=-0,this._offsetNext=-0,this.DefaultSettings_={endingStart:Gl,endingEnd:Gl}}intervalChanged_(t,e,i){let n=this.parameterPositions,r=t-2,a=t+1,o=n[r],l=n[a];if(o===void 0)switch(this.getSettings_().endingStart){case Wl:r=t,o=2*e-i;break;case Xl:r=n.length-2,o=e+n[r]-n[r+1];break;default:r=t,o=i}if(l===void 0)switch(this.getSettings_().endingEnd){case Wl:a=t,l=2*i-e;break;case Xl:a=1,l=i+n[1]-n[0];break;default:a=t-1,l=e}let c=(i-e)*.5,u=this.valueSize;this._weightPrev=c/(e-o),this._weightNext=c/(l-i),this._offsetPrev=r*u,this._offsetNext=a*u}interpolate_(t,e,i,n){let r=this.resultBuffer,a=this.sampleValues,o=this.valueSize,l=t*o,c=l-o,u=this._offsetPrev,f=this._offsetNext,d=this._weightPrev,x=this._weightNext,p=(i-e)/(n-e),_=p*p,g=_*p,m=-d*g+2*d*_-d*p,w=(1+d)*g+(-1.5-2*d)*_+(-.5+d)*p+1,L=(-1-x)*g+(1.5+x)*_+.5*p,T=x*g-x*_;for(let A=0;A!==o;++A)r[A]=m*a[u+A]+w*a[c+A]+L*a[l+A]+T*a[f+A];return r}},xa=class extends xn{static{h(this,"LinearInterpolant")}constructor(t,e,i,n){super(t,e,i,n)}interpolate_(t,e,i,n){let r=this.resultBuffer,a=this.sampleValues,o=this.valueSize,l=t*o,c=l-o,u=(i-e)/(n-e),f=1-u;for(let d=0;d!==o;++d)r[d]=a[c+d]*f+a[l+d]*u;return r}},va=class extends xn{static{h(this,"DiscreteInterpolant")}constructor(t,e,i,n){super(t,e,i,n)}interpolate_(t){return this.copySampleValue_(t-1)}},_a=class extends xn{static{h(this,"BezierInterpolant")}interpolate_(t,e,i,n){let r=this.resultBuffer,a=this.sampleValues,o=this.valueSize,l=t*o,c=l-o,u=this.inTangents,f=this.outTangents;if(!u||!f){let p=(i-e)/(n-e),_=1-p;for(let g=0;g!==o;++g)r[g]=a[c+g]*_+a[l+g]*p;return r}let d=o*2,x=t-1;for(let p=0;p!==o;++p){let _=a[c+p],g=a[l+p],m=x*d+p*2,w=f[m],L=f[m+1],T=t*d+p*2,A=u[T],R=u[T+1],D=jf(i,e,w,A,n);r[p]=Qu(D,_,L,R,g)}return r}};function Qu(s,t,e,i,n){let r=1-s;return r*r*r*t+3*r*r*s*e+3*r*s*s*i+s*s*s*n}h(Qu,"cubicBezier");function Jf(s,t,e,i,n){let r=1-s;return 3*r*r*(e-t)+6*r*s*(i-e)+3*s*s*(n-i)}h(Jf,"cubicBezierSlope");function jf(s,t,e,i,n){let r=(s-t)/(n-t);for(let a=0;a<8;a++){let o=Qu(r,t,e,i,n)-s;if(Math.abs(o)<1e-10)break;let l=Jf(r,t,e,i,n);if(Math.abs(l)<1e-10)break;r=Math.max(0,Math.min(1,r-o/l))}return r}h(jf,"solveBezierParameter");var Qe=class{static{h(this,"KeyframeTrack")}constructor(t,e,i,n){if(t===void 0)throw new Error("THREE.KeyframeTrack: track name is undefined");if(e===void 0||e.length===0)throw new Error("THREE.KeyframeTrack: no keyframes in track named "+t);this.name=t,this.times=es(e,this.TimeBufferType),this.values=es(i,this.ValueBufferType),this.setInterpolation(n||this.DefaultInterpolation)}static toJSON(t){let e=t.constructor,i;if(e.toJSON!==this.toJSON)i=e.toJSON(t);else{i={name:t.name,times:es(t.times,Array),values:es(t.values,Array)};let n=t.getInterpolation();n!==t.DefaultInterpolation&&(i.interpolation=n),zl(t.settings)&&(i.settings={inTangents:es(t.settings.inTangents,Array),outTangents:es(t.settings.outTangents,Array)})}return i.type=t.ValueTypeName,i}InterpolantFactoryMethodDiscrete(t){return new va(this.times,this.values,this.getValueSize(),t)}InterpolantFactoryMethodLinear(t){return new xa(this.times,this.values,this.getValueSize(),t)}InterpolantFactoryMethodSmooth(t){return new ga(this.times,this.values,this.getValueSize(),t)}InterpolantFactoryMethodBezier(t){let e=new _a(this.times,this.values,this.getValueSize(),t);return this.settings&&(e.inTangents=this.settings.inTangents,e.outTangents=this.settings.outTangents),e}setInterpolation(t){let e;switch(t){case Bs:e=this.InterpolantFactoryMethodDiscrete;break;case oa:e=this.InterpolantFactoryMethodLinear;break;case sa:e=this.InterpolantFactoryMethodSmooth;break;case Hl:e=this.InterpolantFactoryMethodBezier;break}if(e===void 0){let i="unsupported interpolation for "+this.ValueTypeName+" keyframe track named "+this.name;if(this.createInterpolant===void 0)if(t!==this.DefaultInterpolation)this.setInterpolation(this.DefaultInterpolation);else throw new Error(i);return Dt("KeyframeTrack:",i),this}return this.createInterpolant=e,this}getInterpolation(){switch(this.createInterpolant){case this.InterpolantFactoryMethodDiscrete:return Bs;case this.InterpolantFactoryMethodLinear:return oa;case this.InterpolantFactoryMethodSmooth:return sa;case this.InterpolantFactoryMethodBezier:return Hl}}getValueSize(){return this.values.length/this.times.length}shift(t){if(t!==0){let e=this.times;for(let i=0,n=e.length;i!==n;++i)e[i]+=t}return this}scale(t){if(t!==1){let e=this.times;for(let i=0,n=e.length;i!==n;++i)e[i]*=t;zl(this.settings)&&(Su(this.settings.inTangents,t),Su(this.settings.outTangents,t))}return this}trim(t,e){let i=this.times,n=i.length,r=0,a=n-1;for(;r!==n&&i[r]<t;)++r;for(;a!==-1&&i[a]>e;)--a;if(++a,r!==0||a!==n){r>=a&&(a=Math.max(a,1),r=a-1);let o=this.getValueSize();this.times=i.slice(r,a),this.values=this.values.slice(r*o,a*o)}return this}validate(){let t=!0,e=this.getValueSize();e-Math.floor(e)!==0&&(Ot("KeyframeTrack: Invalid value size in track.",this),t=!1);let i=this.times,n=this.values,r=i.length;r===0&&(Ot("KeyframeTrack: Track is empty.",this),t=!1);let a=null;for(let o=0;o!==r;o++){let l=i[o];if(typeof l=="number"&&isNaN(l)){Ot("KeyframeTrack: Time is not a valid number.",this,o,l),t=!1;break}if(a!==null&&a>l){Ot("KeyframeTrack: Out of order keys.",this,o,l,a),t=!1;break}a=l}if(n!==void 0&&Cf(n))for(let o=0,l=n.length;o!==l;++o){let c=n[o];if(isNaN(c)){Ot("KeyframeTrack: Value is not a valid number.",this,o,c),t=!1;break}}return t}optimize(){let t=this.times.slice(),e=this.values.slice(),i=this.getValueSize(),n=this.getInterpolation()===sa,r=t.length-1,a=1;for(let o=1;o<r;++o){let l=!1,c=t[o],u=t[o+1];if(c!==u&&(o!==1||c!==t[0]))if(n)l=!0;else{let f=o*i,d=f-i,x=f+i;for(let p=0;p!==i;++p){let _=e[f+p];if(_!==e[d+p]||_!==e[x+p]){l=!0;break}}}if(l){if(o!==a){t[a]=t[o];let f=o*i,d=a*i;for(let x=0;x!==i;++x)e[d+x]=e[f+x]}++a}}if(r>0){t[a]=t[r];for(let o=r*i,l=a*i,c=0;c!==i;++c)e[l+c]=e[o+c];++a}return a!==t.length?(this.times=t.slice(0,a),this.values=e.slice(0,a*i)):(this.times=t,this.values=e),this}clone(){let t=this.times.slice(),e=this.values.slice(),i=this.constructor,n=new i(this.name,t,e);return n.createInterpolant=this.createInterpolant,zl(this.settings)&&(n.settings={inTangents:this.settings.inTangents.slice(),outTangents:this.settings.outTangents.slice()}),n}};function Su(s,t){for(let e=0,i=s.length;e!==i;e+=2)s[e]*=t}h(Su,"scaleTangentTimes");Qe.prototype.ValueTypeName="";Qe.prototype.TimeBufferType=Float32Array;Qe.prototype.ValueBufferType=Float32Array;Qe.prototype.DefaultInterpolation=oa;var vn=class extends Qe{static{h(this,"BooleanKeyframeTrack")}constructor(t,e,i){super(t,e,i)}};vn.prototype.ValueTypeName="bool";vn.prototype.ValueBufferType=Array;vn.prototype.DefaultInterpolation=Bs;vn.prototype.InterpolantFactoryMethodLinear=void 0;vn.prototype.InterpolantFactoryMethodSmooth=void 0;var ya=class extends Qe{static{h(this,"ColorKeyframeTrack")}constructor(t,e,i,n){super(t,e,i,n)}};ya.prototype.ValueTypeName="color";var Sa=class extends Qe{static{h(this,"NumberKeyframeTrack")}constructor(t,e,i,n){super(t,e,i,n)}};Sa.prototype.ValueTypeName="number";var Ma=class extends xn{static{h(this,"QuaternionLinearInterpolant")}constructor(t,e,i,n){super(t,e,i,n)}interpolate_(t,e,i,n){let r=this.resultBuffer,a=this.sampleValues,o=this.valueSize,l=(i-e)/(n-e),c=t*o;for(let u=c+o;c!==u;c+=4)Di.slerpFlat(r,0,a,c-o,a,c,l);return r}},Qs=class extends Qe{static{h(this,"QuaternionKeyframeTrack")}constructor(t,e,i,n){super(t,e,i,n)}InterpolantFactoryMethodLinear(t){return new Ma(this.times,this.values,this.getValueSize(),t)}};Qs.prototype.ValueTypeName="quaternion";Qs.prototype.InterpolantFactoryMethodSmooth=void 0;var _n=class extends Qe{static{h(this,"StringKeyframeTrack")}constructor(t,e,i){super(t,e,i)}};_n.prototype.ValueTypeName="string";_n.prototype.ValueBufferType=Array;_n.prototype.DefaultInterpolation=Bs;_n.prototype.InterpolantFactoryMethodLinear=void 0;_n.prototype.InterpolantFactoryMethodSmooth=void 0;var ba=class extends Qe{static{h(this,"VectorKeyframeTrack")}constructor(t,e,i,n){super(t,e,i,n)}};ba.prototype.ValueTypeName="vector";var wa=class{static{h(this,"LoadingManager")}constructor(t,e,i){let n=this,r=!1,a=0,o=0,l,c=[];this.onStart=void 0,this.onLoad=t,this.onProgress=e,this.onError=i,this._abortController=null,this.itemStart=function(u){o++,r===!1&&n.onStart!==void 0&&n.onStart(u,a,o),r=!0},this.itemEnd=function(u){a++,n.onProgress!==void 0&&n.onProgress(u,a,o),a===o&&(r=!1,n.onLoad!==void 0&&n.onLoad())},this.itemError=function(u){n.onError!==void 0&&n.onError(u)},this.resolveURL=function(u){return u=u.normalize("NFC"),l?l(u):u},this.setURLModifier=function(u){return l=u,this},this.addHandler=function(u,f){return c.push(u,f),this},this.removeHandler=function(u){let f=c.indexOf(u);return f!==-1&&c.splice(f,2),this},this.getHandler=function(u){for(let f=0,d=c.length;f<d;f+=2){let x=c[f],p=c[f+1];if(x.global&&(x.lastIndex=0),x.test(u))return p}return null},this.abort=function(){return this.abortController.abort(),this._abortController=null,this}}get abortController(){return this._abortController||(this._abortController=new AbortController),this._abortController}},td=new wa,Ta=class{static{h(this,"Loader")}constructor(t){this.manager=t!==void 0?t:td,this.crossOrigin="anonymous",this.withCredentials=!1,this.path="",this.resourcePath="",this.requestHeader={},typeof __THREE_DEVTOOLS__<"u"&&__THREE_DEVTOOLS__.dispatchEvent(new CustomEvent("observe",{detail:this}))}load(){}loadAsync(t,e){let i=this;return new Promise(function(n,r){i.load(t,n,e,r)})}parse(){}setCrossOrigin(t){return this.crossOrigin=t,this}setWithCredentials(t){return this.withCredentials=t,this}setPath(t){return this.path=t,this}setResourcePath(t){return this.resourcePath=t,this}setRequestHeader(t){return this.requestHeader=t,this}abort(){return this}};Ta.DEFAULT_MATERIAL_NAME="__DEFAULT";var ia=new $,na=new Di,Ri=new $,Ji=class extends li{static{h(this,"Camera")}constructor(){super(),this.isCamera=!0,this.type="Camera",this.matrixWorldInverse=new Zt,this.projectionMatrix=new Zt,this.projectionMatrixInverse=new Zt,this.coordinateSystem=_i,this._reversedDepth=!1}get reversedDepth(){return this._reversedDepth}copy(t,e){return super.copy(t,e),this.matrixWorldInverse.copy(t.matrixWorldInverse),this.projectionMatrix.copy(t.projectionMatrix),this.projectionMatrixInverse.copy(t.projectionMatrixInverse),this.coordinateSystem=t.coordinateSystem,this}getWorldDirection(t){return super.getWorldDirection(t).negate()}updateMatrixWorld(t){super.updateMatrixWorld(t),this.matrixWorld.decompose(ia,na,Ri),Ri.x===1&&Ri.y===1&&Ri.z===1?this.matrixWorldInverse.copy(this.matrixWorld).invert():this.matrixWorldInverse.compose(ia,na,Ri.set(1,1,1)).invert()}updateWorldMatrix(t,e,i=!1){super.updateWorldMatrix(t,e,i),this.matrixWorld.decompose(ia,na,Ri),Ri.x===1&&Ri.y===1&&Ri.z===1?this.matrixWorldInverse.copy(this.matrixWorld).invert():this.matrixWorldInverse.compose(ia,na,Ri.set(1,1,1)).invert()}clone(){return new this.constructor().copy(this)}},hn=new $,Mu=new Xt,bu=new Xt,We=class extends Ji{static{h(this,"PerspectiveCamera")}constructor(t=50,e=1,i=.1,n=2e3){super(),this.isPerspectiveCamera=!0,this.type="PerspectiveCamera",this.fov=t,this.zoom=1,this.near=i,this.far=n,this.focus=10,this.aspect=e,this.view=null,this.filmGauge=35,this.filmOffset=0,this.updateProjectionMatrix()}copy(t,e){return super.copy(t,e),this.fov=t.fov,this.zoom=t.zoom,this.near=t.near,this.far=t.far,this.focus=t.focus,this.aspect=t.aspect,this.view=t.view===null?null:Object.assign({},t.view),this.filmGauge=t.filmGauge,this.filmOffset=t.filmOffset,this}setFocalLength(t){let e=.5*this.getFilmHeight()/t;this.fov=la*2*Math.atan(e),this.updateProjectionMatrix()}getFocalLength(){let t=Math.tan(yl*.5*this.fov);return .5*this.getFilmHeight()/t}getEffectiveFOV(){return la*2*Math.atan(Math.tan(yl*.5*this.fov)/this.zoom)}getFilmWidth(){return this.filmGauge*Math.min(this.aspect,1)}getFilmHeight(){return this.filmGauge/Math.max(this.aspect,1)}getViewBounds(t,e,i){hn.set(-1,-1,.5).applyMatrix4(this.projectionMatrixInverse),e.set(hn.x,hn.y).multiplyScalar(-t/hn.z),hn.set(1,1,.5).applyMatrix4(this.projectionMatrixInverse),i.set(hn.x,hn.y).multiplyScalar(-t/hn.z)}getViewSize(t,e){return this.getViewBounds(t,Mu,bu),e.subVectors(bu,Mu)}setViewOffset(t,e,i,n,r,a){this.aspect=t/e,this.view===null&&(this.view={enabled:!0,fullWidth:1,fullHeight:1,offsetX:0,offsetY:0,width:1,height:1}),this.view.enabled=!0,this.view.fullWidth=t,this.view.fullHeight=e,this.view.offsetX=i,this.view.offsetY=n,this.view.width=r,this.view.height=a,this.updateProjectionMatrix()}clearViewOffset(){this.view!==null&&(this.view.enabled=!1),this.updateProjectionMatrix()}updateProjectionMatrix(){let t=this.near,e=t*Math.tan(yl*.5*this.fov)/this.zoom,i=2*e,n=this.aspect*i,r=-.5*n,a=this.view;if(this.view!==null&&this.view.enabled){let l=a.fullWidth,c=a.fullHeight;r+=a.offsetX*n/l,e-=a.offsetY*i/c,n*=a.width/l,i*=a.height/c}let o=this.filmOffset;o!==0&&(r+=t*o/this.getFilmWidth()),this.projectionMatrix.makePerspective(r,r+n,e,e-i,t,this.far,this.coordinateSystem,this.reversedDepth),this.projectionMatrixInverse.copy(this.projectionMatrix).invert()}toJSON(t){let e=super.toJSON(t);return e.object.fov=this.fov,e.object.zoom=this.zoom,e.object.near=this.near,e.object.far=this.far,e.object.focus=this.focus,e.object.aspect=this.aspect,this.view!==null&&(e.object.view=Object.assign({},this.view)),e.object.filmGauge=this.filmGauge,e.object.filmOffset=this.filmOffset,e}};var tr=class extends Ji{static{h(this,"OrthographicCamera")}constructor(t=-1,e=1,i=1,n=-1,r=.1,a=2e3){super(),this.isOrthographicCamera=!0,this.type="OrthographicCamera",this.zoom=1,this.view=null,this.left=t,this.right=e,this.top=i,this.bottom=n,this.near=r,this.far=a,this.updateProjectionMatrix()}copy(t,e){return super.copy(t,e),this.left=t.left,this.right=t.right,this.top=t.top,this.bottom=t.bottom,this.near=t.near,this.far=t.far,this.zoom=t.zoom,this.view=t.view===null?null:Object.assign({},t.view),this}setViewOffset(t,e,i,n,r,a){this.view===null&&(this.view={enabled:!0,fullWidth:1,fullHeight:1,offsetX:0,offsetY:0,width:1,height:1}),this.view.enabled=!0,this.view.fullWidth=t,this.view.fullHeight=e,this.view.offsetX=i,this.view.offsetY=n,this.view.width=r,this.view.height=a,this.updateProjectionMatrix()}clearViewOffset(){this.view!==null&&(this.view.enabled=!1),this.updateProjectionMatrix()}updateProjectionMatrix(){let t=(this.right-this.left)/(2*this.zoom),e=(this.top-this.bottom)/(2*this.zoom),i=(this.right+this.left)/2,n=(this.top+this.bottom)/2,r=i-t,a=i+t,o=n+e,l=n-e;if(this.view!==null&&this.view.enabled){let c=(this.right-this.left)/this.view.fullWidth/this.zoom,u=(this.top-this.bottom)/this.view.fullHeight/this.zoom;r+=c*this.view.offsetX,a=r+c*this.view.width,o-=u*this.view.offsetY,l=o-u*this.view.height}this.projectionMatrix.makeOrthographic(r,a,o,l,this.near,this.far,this.coordinateSystem,this.reversedDepth),this.projectionMatrixInverse.copy(this.projectionMatrix).invert()}toJSON(t){let e=super.toJSON(t);return e.object.zoom=this.zoom,e.object.left=this.left,e.object.right=this.right,e.object.top=this.top,e.object.bottom=this.bottom,e.object.near=this.near,e.object.far=this.far,this.view!==null&&(e.object.view=Object.assign({},this.view)),e}};var is=-90,ns=1,Ea=class extends li{static{h(this,"CubeCamera")}constructor(t,e,i){super(),this.type="CubeCamera",this.renderTarget=i,this.coordinateSystem=null,this.activeMipmapLevel=0;let n=new We(is,ns,t,e);n.layers=this.layers,this.add(n);let r=new We(is,ns,t,e);r.layers=this.layers,this.add(r);let a=new We(is,ns,t,e);a.layers=this.layers,this.add(a);let o=new We(is,ns,t,e);o.layers=this.layers,this.add(o);let l=new We(is,ns,t,e);l.layers=this.layers,this.add(l);let c=new We(is,ns,t,e);c.layers=this.layers,this.add(c)}updateCoordinateSystem(){let t=this.coordinateSystem,e=this.children.concat(),[i,n,r,a,o,l]=e;for(let c of e)this.remove(c);if(t===_i)i.up.set(0,1,0),i.lookAt(1,0,0),n.up.set(0,1,0),n.lookAt(-1,0,0),r.up.set(0,0,-1),r.lookAt(0,1,0),a.up.set(0,0,1),a.lookAt(0,-1,0),o.up.set(0,1,0),o.lookAt(0,0,1),l.up.set(0,1,0),l.lookAt(0,0,-1);else if(t===zs)i.up.set(0,-1,0),i.lookAt(-1,0,0),n.up.set(0,-1,0),n.lookAt(1,0,0),r.up.set(0,0,1),r.lookAt(0,1,0),a.up.set(0,0,-1),a.lookAt(0,-1,0),o.up.set(0,-1,0),o.lookAt(0,0,1),l.up.set(0,-1,0),l.lookAt(0,0,-1);else throw new Error("THREE.CubeCamera.updateCoordinateSystem(): Invalid coordinate system: "+t);for(let c of e)this.add(c),c.updateMatrixWorld()}update(t,e){this.parent===null&&this.updateMatrixWorld();let{renderTarget:i,activeMipmapLevel:n}=this;this.coordinateSystem!==t.coordinateSystem&&(this.coordinateSystem=t.coordinateSystem,this.updateCoordinateSystem());let[r,a,o,l,c,u]=this.children,f=t.getRenderTarget(),d=t.getActiveCubeFace(),x=t.getActiveMipmapLevel(),p=t.xr.enabled;t.xr.enabled=!1;let _=i.texture.generateMipmaps;i.texture.generateMipmaps=!1;let g=!1;t.isWebGLRenderer===!0?g=t.state.buffers.depth.getReversed():g=t.reversedDepthBuffer,t.setRenderTarget(i,0,n),g&&t.autoClear===!1&&t.clearDepth(),t.render(e,r),t.setRenderTarget(i,1,n),g&&t.autoClear===!1&&t.clearDepth(),t.render(e,a),t.setRenderTarget(i,2,n),g&&t.autoClear===!1&&t.clearDepth(),t.render(e,o),t.setRenderTarget(i,3,n),g&&t.autoClear===!1&&t.clearDepth(),t.render(e,l),t.setRenderTarget(i,4,n),g&&t.autoClear===!1&&t.clearDepth(),t.render(e,c),i.texture.generateMipmaps=_,t.setRenderTarget(i,5,n),g&&t.autoClear===!1&&t.clearDepth(),t.render(e,u),t.setRenderTarget(f,d,x),t.xr.enabled=p,i.texture.needsPMREMUpdate=!0}},Aa=class extends We{static{h(this,"ArrayCamera")}constructor(t=[]){super(),this.isArrayCamera=!0,this.isMultiViewCamera=!1,this.cameras=t}};var gc="\\[\\]\\.:\\/",Qf=new RegExp("["+gc+"]","g"),xc="[^"+gc+"]",tp="[^"+gc.replace("\\.","")+"]",ep=/((?:WC+[\/:])*)/.source.replace("WC",xc),ip=/(WCOD+)?/.source.replace("WCOD",tp),np=/(?:\.(WC+)(?:\[(.+)\])?)?/.source.replace("WC",xc),sp=/\.(WC+)(?:\[(.+)\])?/.source.replace("WC",xc),rp=new RegExp("^"+ep+ip+np+sp+"$"),ap=["material","materials","bones","map"],ql=class{static{h(this,"Composite")}constructor(t,e,i){let n=i||pe.parseTrackName(e);this._targetGroup=t,this._bindings=t.subscribe_(e,n)}getValue(t,e){this.bind();let i=this._targetGroup.nCachedObjects_,n=this._bindings[i];n!==void 0&&n.getValue(t,e)}setValue(t,e){let i=this._bindings;for(let n=this._targetGroup.nCachedObjects_,r=i.length;n!==r;++n)i[n].setValue(t,e)}bind(){let t=this._bindings;for(let e=this._targetGroup.nCachedObjects_,i=t.length;e!==i;++e)t[e].bind()}unbind(){let t=this._bindings;for(let e=this._targetGroup.nCachedObjects_,i=t.length;e!==i;++e)t[e].unbind()}},pe=class s{static{h(this,"PropertyBinding")}constructor(t,e,i){this.path=e,this.parsedPath=i||s.parseTrackName(e),this.node=s.findNode(t,this.parsedPath.nodeName),this.rootNode=t,this.getValue=this._getValue_unbound,this.setValue=this._setValue_unbound}static create(t,e,i){return t&&t.isAnimationObjectGroup?new s.Composite(t,e,i):new s(t,e,i)}static sanitizeNodeName(t){return t.replace(/\s/g,"_").replace(Qf,"")}static parseTrackName(t){let e=rp.exec(t);if(e===null)throw new Error("THREE.PropertyBinding: Cannot parse trackName: "+t);let i={nodeName:e[2],objectName:e[3],objectIndex:e[4],propertyName:e[5],propertyIndex:e[6]},n=i.nodeName&&i.nodeName.lastIndexOf(".");if(n!==void 0&&n!==-1){let r=i.nodeName.substring(n+1);ap.indexOf(r)!==-1&&(i.nodeName=i.nodeName.substring(0,n),i.objectName=r)}if(i.propertyName===null||i.propertyName.length===0)throw new Error("THREE.PropertyBinding: can not parse propertyName from trackName: "+t);return i}static findNode(t,e){if(e===void 0||e===""||e==="."||e===-1||e===t.name||e===t.uuid)return t;if(t.skeleton){let i=t.skeleton.getBoneByName(e);if(i!==void 0)return i}if(t.children){let i=h(function(r){for(let a=0;a<r.length;a++){let o=r[a];if(o.name===e||o.uuid===e)return o;let l=i(o.children);if(l)return l}return null},"searchNodeSubtree"),n=i(t.children);if(n)return n}return null}_getValue_unavailable(){}_setValue_unavailable(){}_getValue_direct(t,e){t[e]=this.targetObject[this.propertyName]}_getValue_array(t,e){let i=this.resolvedProperty;for(let n=0,r=i.length;n!==r;++n)t[e++]=i[n]}_getValue_arrayElement(t,e){t[e]=this.resolvedProperty[this.propertyIndex]}_getValue_toArray(t,e){this.resolvedProperty.toArray(t,e)}_setValue_direct(t,e){this.targetObject[this.propertyName]=t[e]}_setValue_direct_setNeedsUpdate(t,e){this.targetObject[this.propertyName]=t[e],this.targetObject.needsUpdate=!0}_setValue_direct_setMatrixWorldNeedsUpdate(t,e){this.targetObject[this.propertyName]=t[e],this.targetObject.matrixWorldNeedsUpdate=!0}_setValue_array(t,e){let i=this.resolvedProperty;for(let n=0,r=i.length;n!==r;++n)i[n]=t[e++]}_setValue_array_setNeedsUpdate(t,e){let i=this.resolvedProperty;for(let n=0,r=i.length;n!==r;++n)i[n]=t[e++];this.targetObject.needsUpdate=!0}_setValue_array_setMatrixWorldNeedsUpdate(t,e){let i=this.resolvedProperty;for(let n=0,r=i.length;n!==r;++n)i[n]=t[e++];this.targetObject.matrixWorldNeedsUpdate=!0}_setValue_arrayElement(t,e){this.resolvedProperty[this.propertyIndex]=t[e]}_setValue_arrayElement_setNeedsUpdate(t,e){this.resolvedProperty[this.propertyIndex]=t[e],this.targetObject.needsUpdate=!0}_setValue_arrayElement_setMatrixWorldNeedsUpdate(t,e){this.resolvedProperty[this.propertyIndex]=t[e],this.targetObject.matrixWorldNeedsUpdate=!0}_setValue_fromArray(t,e){this.resolvedProperty.fromArray(t,e)}_setValue_fromArray_setNeedsUpdate(t,e){this.resolvedProperty.fromArray(t,e),this.targetObject.needsUpdate=!0}_setValue_fromArray_setMatrixWorldNeedsUpdate(t,e){this.resolvedProperty.fromArray(t,e),this.targetObject.matrixWorldNeedsUpdate=!0}_getValue_unbound(t,e){this.bind(),this.getValue(t,e)}_setValue_unbound(t,e){this.bind(),this.setValue(t,e)}bind(){let t=this.node,e=this.parsedPath,i=e.objectName,n=e.propertyName,r=e.propertyIndex;if(t||(t=s.findNode(this.rootNode,e.nodeName),this.node=t),this.getValue=this._getValue_unavailable,this.setValue=this._setValue_unavailable,!t){Dt("PropertyBinding: No target node found for track: "+this.path+".");return}if(i){let c=e.objectIndex;switch(i){case"materials":if(!t.material){Ot("PropertyBinding: Can not bind to material as node does not have a material.",this);return}if(!t.material.materials){Ot("PropertyBinding: Can not bind to material.materials as node.material does not have a materials array.",this);return}t=t.material.materials;break;case"bones":if(!t.skeleton){Ot("PropertyBinding: Can not bind to bones as node does not have a skeleton.",this);return}t=t.skeleton.bones;for(let u=0;u<t.length;u++)if(t[u].name===c){c=u;break}break;case"map":if("map"in t){t=t.map;break}if(!t.material){Ot("PropertyBinding: Can not bind to material as node does not have a material.",this);return}if(!t.material.map){Ot("PropertyBinding: Can not bind to material.map as node.material does not have a map.",this);return}t=t.material.map;break;default:if(t[i]===void 0){Ot("PropertyBinding: Can not bind to objectName of node undefined.",this);return}t=t[i]}if(c!==void 0){if(t[c]===void 0){Ot("PropertyBinding: Trying to bind to objectIndex of objectName, but is undefined.",this,t);return}t=t[c]}}let a=t[n];if(a===void 0){let c=e.nodeName;Ot("PropertyBinding: Trying to update property for track: "+c+"."+n+" but it wasn't found.",t);return}let o=this.Versioning.None;this.targetObject=t,t.isMaterial===!0?o=this.Versioning.NeedsUpdate:t.isObject3D===!0&&(o=this.Versioning.MatrixWorldNeedsUpdate);let l=this.BindingType.Direct;if(r!==void 0){if(n==="morphTargetInfluences"){if(!t.geometry){Ot("PropertyBinding: Can not bind to morphTargetInfluences because node does not have a geometry.",this);return}if(!t.geometry.morphAttributes){Ot("PropertyBinding: Can not bind to morphTargetInfluences because node does not have a geometry.morphAttributes.",this);return}t.morphTargetDictionary[r]!==void 0&&(r=t.morphTargetDictionary[r])}l=this.BindingType.ArrayElement,this.resolvedProperty=a,this.propertyIndex=r}else a.fromArray!==void 0&&a.toArray!==void 0?(l=this.BindingType.HasFromToArray,this.resolvedProperty=a):Array.isArray(a)?(l=this.BindingType.EntireArray,this.resolvedProperty=a):this.propertyName=n;this.getValue=this.GetterByBindingType[l],this.setValue=this.SetterByBindingTypeAndVersioning[l][o]}unbind(){this.node=null,this.getValue=this._getValue_unbound,this.setValue=this._setValue_unbound}};pe.Composite=ql;pe.prototype.BindingType={Direct:0,EntireArray:1,ArrayElement:2,HasFromToArray:3};pe.prototype.Versioning={None:0,NeedsUpdate:1,MatrixWorldNeedsUpdate:2};pe.prototype.GetterByBindingType=[pe.prototype._getValue_direct,pe.prototype._getValue_array,pe.prototype._getValue_arrayElement,pe.prototype._getValue_toArray];pe.prototype.SetterByBindingTypeAndVersioning=[[pe.prototype._setValue_direct,pe.prototype._setValue_direct_setNeedsUpdate,pe.prototype._setValue_direct_setMatrixWorldNeedsUpdate],[pe.prototype._setValue_array,pe.prototype._setValue_array_setNeedsUpdate,pe.prototype._setValue_array_setMatrixWorldNeedsUpdate],[pe.prototype._setValue_arrayElement,pe.prototype._setValue_arrayElement_setNeedsUpdate,pe.prototype._setValue_arrayElement_setMatrixWorldNeedsUpdate],[pe.prototype._setValue_fromArray,pe.prototype._setValue_fromArray_setNeedsUpdate,pe.prototype._setValue_fromArray_setMatrixWorldNeedsUpdate]];var m_=new Float32Array(1);var Yl=class s{static{h(this,"Matrix2")}static{s.prototype.isMatrix2=!0}constructor(t,e,i,n){this.elements=[1,0,0,1],t!==void 0&&this.set(t,e,i,n)}identity(){return this.set(1,0,0,1),this}fromArray(t,e=0){for(let i=0;i<4;i++)this.elements[i]=t[i+e];return this}set(t,e,i,n){let r=this.elements;return r[0]=t,r[2]=e,r[1]=i,r[3]=n,this}};function vc(s,t,e,i){let n=op(i);switch(e){case uc:return s*t;case ys:return s*t/n.components*n.byteLength;case Ha:return s*t/n.components*n.byteLength;case wn:return s*t*2/n.components*n.byteLength;case Ga:return s*t*2/n.components*n.byteLength;case dc:return s*t*3/n.components*n.byteLength;case Ne:return s*t*4/n.components*n.byteLength;case Wa:return s*t*4/n.components*n.byteLength;case lr:case cr:return Math.floor((s+3)/4)*Math.floor((t+3)/4)*8;case hr:case ur:return Math.floor((s+3)/4)*Math.floor((t+3)/4)*16;case qa:case Ka:return Math.max(s,16)*Math.max(t,8)/4;case Xa:case Ya:return Math.max(s,8)*Math.max(t,8)/2;case $a:case Za:case ja:case Qa:return Math.floor((s+3)/4)*Math.floor((t+3)/4)*8;case Ja:case dr:case to:return Math.floor((s+3)/4)*Math.floor((t+3)/4)*16;case eo:return Math.floor((s+3)/4)*Math.floor((t+3)/4)*16;case io:return Math.floor((s+4)/5)*Math.floor((t+3)/4)*16;case no:return Math.floor((s+4)/5)*Math.floor((t+4)/5)*16;case so:return Math.floor((s+5)/6)*Math.floor((t+4)/5)*16;case ro:return Math.floor((s+5)/6)*Math.floor((t+5)/6)*16;case ao:return Math.floor((s+7)/8)*Math.floor((t+4)/5)*16;case oo:return Math.floor((s+7)/8)*Math.floor((t+5)/6)*16;case lo:return Math.floor((s+7)/8)*Math.floor((t+7)/8)*16;case co:return Math.floor((s+9)/10)*Math.floor((t+4)/5)*16;case ho:return Math.floor((s+9)/10)*Math.floor((t+5)/6)*16;case uo:return Math.floor((s+9)/10)*Math.floor((t+7)/8)*16;case fo:return Math.floor((s+9)/10)*Math.floor((t+9)/10)*16;case po:return Math.floor((s+11)/12)*Math.floor((t+9)/10)*16;case mo:return Math.floor((s+11)/12)*Math.floor((t+11)/12)*16;case go:case xo:case vo:return Math.ceil(s/4)*Math.ceil(t/4)*16;case _o:case yo:return Math.ceil(s/4)*Math.ceil(t/4)*8;case fr:case So:return Math.ceil(s/4)*Math.ceil(t/4)*16}throw new Error(`Unable to determine texture byte length for ${e} format.`)}h(vc,"getByteLength");function op(s){switch(s){case De:case oc:return{byteLength:1,components:1};case vs:case lc:case Mi:return{byteLength:2,components:1};case Va:case za:return{byteLength:2,components:4};case Si:case Ba:case ei:return{byteLength:4,components:1};case cc:case hc:return{byteLength:4,components:3}}throw new Error(`THREE.TextureUtils: Unknown texture type ${s}.`)}h(op,"getTextureTypeByteLength");typeof __THREE_DEVTOOLS__<"u"&&__THREE_DEVTOOLS__.dispatchEvent(new CustomEvent("register",{detail:{revision:"186"}}));typeof window<"u"&&(window.__THREE__?Dt("WARNING: Multiple instances of Three.js being imported."):window.__THREE__="186");function Md(){let s=null,t=!1,e=null,i=null;function n(r,a){i=s.requestAnimationFrame(n),e(r,a)}return h(n,"onAnimationFrame"),{start:h(function(){t!==!0&&e!==null&&s!==null&&(i=s.requestAnimationFrame(n),t=!0)},"start"),stop:h(function(){s!==null&&s.cancelAnimationFrame(i),t=!1},"stop"),setAnimationLoop:h(function(r){e=r},"setAnimationLoop"),setContext:h(function(r){s=r},"setContext")}}h(Md,"WebGLAnimation");function cp(s){let t=new WeakMap;function e(o,l){let c=o.array,u=o.usage,f=c.byteLength,d=s.createBuffer();s.bindBuffer(l,d),s.bufferData(l,c,u),o.onUploadCallback();let x;if(c instanceof Float32Array)x=s.FLOAT;else if(typeof Float16Array<"u"&&c instanceof Float16Array)x=s.HALF_FLOAT;else if(c instanceof Uint16Array)o.isFloat16BufferAttribute?x=s.HALF_FLOAT:x=s.UNSIGNED_SHORT;else if(c instanceof Int16Array)x=s.SHORT;else if(c instanceof Uint32Array)x=s.UNSIGNED_INT;else if(c instanceof Int32Array)x=s.INT;else if(c instanceof Int8Array)x=s.BYTE;else if(c instanceof Uint8Array)x=s.UNSIGNED_BYTE;else if(c instanceof Uint8ClampedArray)x=s.UNSIGNED_BYTE;else throw new Error("THREE.WebGLAttributes: Unsupported buffer data format: "+c);return{buffer:d,type:x,bytesPerElement:c.BYTES_PER_ELEMENT,version:o.version,size:f}}h(e,"createBuffer");function i(o,l,c){let u=l.array,f=l.updateRanges;if(s.bindBuffer(c,o),f.length===0)s.bufferSubData(c,0,u);else{f.sort((x,p)=>x.start-p.start);let d=0;for(let x=1;x<f.length;x++){let p=f[d],_=f[x];_.start<=p.start+p.count+1?p.count=Math.max(p.count,_.start+_.count-p.start):(++d,f[d]=_)}f.length=d+1;for(let x=0,p=f.length;x<p;x++){let _=f[x];s.bufferSubData(c,_.start*u.BYTES_PER_ELEMENT,u,_.start,_.count)}l.clearUpdateRanges()}l.onUploadCallback()}h(i,"updateBuffer");function n(o){return o.isInterleavedBufferAttribute&&(o=o.data),t.get(o)}h(n,"get");function r(o){o.isInterleavedBufferAttribute&&(o=o.data);let l=t.get(o);l&&(s.deleteBuffer(l.buffer),t.delete(o))}h(r,"remove");function a(o,l){if(o.isInterleavedBufferAttribute&&(o=o.data),o.isGLBufferAttribute){let u=t.get(o);(!u||u.version<o.version)&&t.set(o,{buffer:o.buffer,type:o.type,bytesPerElement:o.elementSize,version:o.version});return}let c=t.get(o);if(c===void 0)t.set(o,e(o,l));else if(c.version<o.version){if(c.size!==o.array.byteLength)throw new Error("THREE.WebGLAttributes: The size of the buffer attribute's array buffer does not match the original size. Resizing buffer attributes is not supported.");i(c.buffer,o,l),c.version=o.version}}return h(a,"update"),{get:n,remove:r,update:a}}h(cp,"WebGLAttributes");var hp=`#ifdef USE_ALPHAHASH
	if ( diffuseColor.a < getAlphaHashThreshold( vPosition ) ) discard;
#endif`,up=`#ifdef USE_ALPHAHASH
	const float ALPHA_HASH_SCALE = 0.05;
	float hash2D( vec2 value ) {
		return fract( 1.0e4 * sin( 17.0 * value.x + 0.1 * value.y ) * ( 0.1 + abs( sin( 13.0 * value.y + value.x ) ) ) );
	}
	float hash3D( vec3 value ) {
		return hash2D( vec2( hash2D( value.xy ), value.z ) );
	}
	float getAlphaHashThreshold( vec3 position ) {
		float maxDeriv = max(
			length( dFdx( position.xyz ) ),
			length( dFdy( position.xyz ) )
		);
		float pixScale = 1.0 / ( ALPHA_HASH_SCALE * maxDeriv );
		vec2 pixScales = vec2(
			exp2( floor( log2( pixScale ) ) ),
			exp2( ceil( log2( pixScale ) ) )
		);
		vec2 alpha = vec2(
			hash3D( floor( pixScales.x * position.xyz ) ),
			hash3D( floor( pixScales.y * position.xyz ) )
		);
		float lerpFactor = fract( log2( pixScale ) );
		float x = ( 1.0 - lerpFactor ) * alpha.x + lerpFactor * alpha.y;
		float a = min( lerpFactor, 1.0 - lerpFactor );
		vec3 cases = vec3(
			x * x / ( 2.0 * a * ( 1.0 - a ) ),
			( x - 0.5 * a ) / ( 1.0 - a ),
			1.0 - ( ( 1.0 - x ) * ( 1.0 - x ) / ( 2.0 * a * ( 1.0 - a ) ) )
		);
		float threshold = ( x < ( 1.0 - a ) )
			? ( ( x < a ) ? cases.x : cases.y )
			: cases.z;
		return clamp( threshold , 1.0e-6, 1.0 );
	}
#endif`,dp=`#ifdef USE_ALPHAMAP
	diffuseColor.a *= texture2D( alphaMap, vAlphaMapUv ).g;
#endif`,fp=`#ifdef USE_ALPHAMAP
	uniform sampler2D alphaMap;
#endif`,pp=`#ifdef USE_ALPHATEST
	#ifdef ALPHA_TO_COVERAGE
	diffuseColor.a = smoothstep( alphaTest, alphaTest + fwidth( diffuseColor.a ), diffuseColor.a );
	if ( diffuseColor.a == 0.0 ) discard;
	#else
	if ( diffuseColor.a < alphaTest ) discard;
	#endif
#endif`,mp=`#ifdef USE_ALPHATEST
	uniform float alphaTest;
#endif`,gp=`#ifdef USE_AOMAP
	float ambientOcclusion = ( texture2D( aoMap, vAoMapUv ).r - 1.0 ) * aoMapIntensity + 1.0;
	reflectedLight.indirectDiffuse *= ambientOcclusion;
	#if defined( USE_CLEARCOAT ) 
		clearcoatSpecularIndirect *= ambientOcclusion;
	#endif
	#if defined( USE_SHEEN ) 
		sheenSpecularIndirect *= ambientOcclusion;
	#endif
	#if defined( USE_ENVMAP ) && defined( STANDARD )
		float dotNV = saturate( dot( geometryNormal, geometryViewDir ) );
		reflectedLight.indirectSpecular *= computeSpecularOcclusion( dotNV, ambientOcclusion, material.roughness );
	#endif
#endif`,xp=`#ifdef USE_AOMAP
	uniform sampler2D aoMap;
	uniform float aoMapIntensity;
#endif`,vp=`#ifdef USE_BATCHING
	#if ! defined( GL_ANGLE_multi_draw )
	#define gl_DrawID _gl_DrawID
	uniform int _gl_DrawID;
	#endif
	uniform highp sampler2D batchingTexture;
	uniform highp usampler2D batchingIdTexture;
	mat4 getBatchingMatrix( const in float i ) {
		int size = textureSize( batchingTexture, 0 ).x;
		int j = int( i ) * 4;
		int x = j % size;
		int y = j / size;
		vec4 v1 = texelFetch( batchingTexture, ivec2( x, y ), 0 );
		vec4 v2 = texelFetch( batchingTexture, ivec2( x + 1, y ), 0 );
		vec4 v3 = texelFetch( batchingTexture, ivec2( x + 2, y ), 0 );
		vec4 v4 = texelFetch( batchingTexture, ivec2( x + 3, y ), 0 );
		return mat4( v1, v2, v3, v4 );
	}
	float getIndirectIndex( const in int i ) {
		int size = textureSize( batchingIdTexture, 0 ).x;
		int x = i % size;
		int y = i / size;
		return float( texelFetch( batchingIdTexture, ivec2( x, y ), 0 ).r );
	}
#endif
#ifdef USE_BATCHING_COLOR
	uniform sampler2D batchingColorTexture;
	vec4 getBatchingColor( const in float i ) {
		int size = textureSize( batchingColorTexture, 0 ).x;
		int j = int( i );
		int x = j % size;
		int y = j / size;
		return texelFetch( batchingColorTexture, ivec2( x, y ), 0 );
	}
#endif`,_p=`#ifdef USE_BATCHING
	mat4 batchingMatrix = getBatchingMatrix( getIndirectIndex( gl_DrawID ) );
#endif`,yp=`vec3 transformed = vec3( position );
#ifdef USE_ALPHAHASH
	vPosition = vec3( position );
#endif`,Sp=`vec3 objectNormal = vec3( normal );
#ifdef USE_TANGENT
	vec3 objectTangent = vec3( tangent.xyz );
#endif`,Mp=`float G_BlinnPhong_Implicit( ) {
	return 0.25;
}
float D_BlinnPhong( const in float shininess, const in float dotNH ) {
	return RECIPROCAL_PI * ( shininess * 0.5 + 1.0 ) * pow( dotNH, shininess );
}
vec3 BRDF_BlinnPhong( const in vec3 lightDir, const in vec3 viewDir, const in vec3 normal, const in vec3 specularColor, const in float shininess ) {
	vec3 halfDir = normalize( lightDir + viewDir );
	float dotNH = saturate( dot( normal, halfDir ) );
	float dotVH = saturate( dot( viewDir, halfDir ) );
	vec3 F = F_Schlick( specularColor, 1.0, dotVH );
	float G = G_BlinnPhong_Implicit( );
	float D = D_BlinnPhong( shininess, dotNH );
	return F * ( G * D );
} // validated`,bp=`#ifdef USE_IRIDESCENCE
	const mat3 XYZ_TO_REC709 = mat3(
		 3.2404542, -0.9692660,  0.0556434,
		-1.5371385,  1.8760108, -0.2040259,
		-0.4985314,  0.0415560,  1.0572252
	);
	vec3 Fresnel0ToIor( vec3 fresnel0 ) {
		vec3 sqrtF0 = sqrt( fresnel0 );
		return ( vec3( 1.0 ) + sqrtF0 ) / ( vec3( 1.0 ) - sqrtF0 );
	}
	vec3 IorToFresnel0( vec3 transmittedIor, float incidentIor ) {
		return pow2( ( transmittedIor - vec3( incidentIor ) ) / ( transmittedIor + vec3( incidentIor ) ) );
	}
	float IorToFresnel0( float transmittedIor, float incidentIor ) {
		return pow2( ( transmittedIor - incidentIor ) / ( transmittedIor + incidentIor ));
	}
	vec3 evalSensitivity( float OPD, vec3 shift ) {
		float phase = 2.0 * PI * OPD * 1.0e-9;
		vec3 val = vec3( 5.4856e-13, 4.4201e-13, 5.2481e-13 );
		vec3 pos = vec3( 1.6810e+06, 1.7953e+06, 2.2084e+06 );
		vec3 var = vec3( 4.3278e+09, 9.3046e+09, 6.6121e+09 );
		vec3 xyz = val * sqrt( 2.0 * PI * var ) * cos( pos * phase + shift ) * exp( - pow2( phase ) * var );
		xyz.x += 9.7470e-14 * sqrt( 2.0 * PI * 4.5282e+09 ) * cos( 2.2399e+06 * phase + shift[ 0 ] ) * exp( - 4.5282e+09 * pow2( phase ) );
		xyz /= 1.0685e-7;
		vec3 rgb = XYZ_TO_REC709 * xyz;
		return rgb;
	}
	vec3 evalIridescence( float outsideIOR, float eta2, float cosTheta1, float thinFilmThickness, vec3 baseF0 ) {
		vec3 I;
		float iridescenceIOR = mix( outsideIOR, eta2, smoothstep( 0.0, 0.03, thinFilmThickness ) );
		float sinTheta2Sq = pow2( outsideIOR / iridescenceIOR ) * ( 1.0 - pow2( cosTheta1 ) );
		float cosTheta2Sq = 1.0 - sinTheta2Sq;
		if ( cosTheta2Sq < 0.0 ) {
			return vec3( 1.0 );
		}
		float cosTheta2 = sqrt( cosTheta2Sq );
		float R0 = IorToFresnel0( iridescenceIOR, outsideIOR );
		float R12 = F_Schlick( R0, 1.0, cosTheta1 );
		float T121 = 1.0 - R12;
		float phi12 = 0.0;
		if ( iridescenceIOR < outsideIOR ) phi12 = PI;
		float phi21 = PI - phi12;
		vec3 baseIOR = Fresnel0ToIor( clamp( baseF0, 0.0, 0.9999 ) );		vec3 R1 = IorToFresnel0( baseIOR, iridescenceIOR );
		vec3 R23 = F_Schlick( R1, 1.0, cosTheta2 );
		vec3 phi23 = vec3( 0.0 );
		if ( baseIOR[ 0 ] < iridescenceIOR ) phi23[ 0 ] = PI;
		if ( baseIOR[ 1 ] < iridescenceIOR ) phi23[ 1 ] = PI;
		if ( baseIOR[ 2 ] < iridescenceIOR ) phi23[ 2 ] = PI;
		float OPD = 2.0 * iridescenceIOR * thinFilmThickness * cosTheta2;
		vec3 phi = vec3( phi21 ) + phi23;
		vec3 R123 = clamp( R12 * R23, 1e-5, 0.9999 );
		vec3 r123 = sqrt( R123 );
		vec3 Rs = pow2( T121 ) * R23 / ( vec3( 1.0 ) - R123 );
		vec3 C0 = R12 + Rs;
		I = C0;
		vec3 Cm = Rs - T121;
		for ( int m = 1; m <= 2; ++ m ) {
			Cm *= r123;
			vec3 Sm = 2.0 * evalSensitivity( float( m ) * OPD, float( m ) * phi );
			I += Cm * Sm;
		}
		return max( I, vec3( 0.0 ) );
	}
#endif`,wp=`#ifdef USE_BUMPMAP
	uniform sampler2D bumpMap;
	uniform float bumpScale;
	vec2 dHdxy_fwd() {
		vec2 dSTdx = dFdx( vBumpMapUv );
		vec2 dSTdy = dFdy( vBumpMapUv );
		float Hll = bumpScale * texture2D( bumpMap, vBumpMapUv ).x;
		float dBx = bumpScale * texture2D( bumpMap, vBumpMapUv + dSTdx ).x - Hll;
		float dBy = bumpScale * texture2D( bumpMap, vBumpMapUv + dSTdy ).x - Hll;
		return vec2( dBx, dBy );
	}
	vec3 perturbNormalArb( vec3 surf_pos, vec3 surf_norm, vec2 dHdxy, float faceDirection ) {
		vec3 vSigmaX = normalize( dFdx( surf_pos.xyz ) );
		vec3 vSigmaY = normalize( dFdy( surf_pos.xyz ) );
		vec3 vN = surf_norm;
		vec3 R1 = cross( vSigmaY, vN );
		vec3 R2 = cross( vN, vSigmaX );
		float fDet = dot( vSigmaX, R1 ) * faceDirection;
		vec3 vGrad = sign( fDet ) * ( dHdxy.x * R1 + dHdxy.y * R2 );
		return normalize( abs( fDet ) * surf_norm - vGrad );
	}
#endif`,Tp=`#if NUM_CLIPPING_PLANES > 0
	vec4 plane;
	#ifdef ALPHA_TO_COVERAGE
		float distanceToPlane, distanceGradient;
		float clipOpacity = 1.0;
		#pragma unroll_loop_start
		for ( int i = 0; i < UNION_CLIPPING_PLANES; i ++ ) {
			plane = clippingPlanes[ i ];
			distanceToPlane = - dot( vClipPosition, plane.xyz ) + plane.w;
			distanceGradient = fwidth( distanceToPlane ) / 2.0;
			clipOpacity *= smoothstep( - distanceGradient, distanceGradient, distanceToPlane );
			if ( clipOpacity == 0.0 ) discard;
		}
		#pragma unroll_loop_end
		#if UNION_CLIPPING_PLANES < NUM_CLIPPING_PLANES
			float unionClipOpacity = 1.0;
			#pragma unroll_loop_start
			for ( int i = UNION_CLIPPING_PLANES; i < NUM_CLIPPING_PLANES; i ++ ) {
				plane = clippingPlanes[ i ];
				distanceToPlane = - dot( vClipPosition, plane.xyz ) + plane.w;
				distanceGradient = fwidth( distanceToPlane ) / 2.0;
				unionClipOpacity *= 1.0 - smoothstep( - distanceGradient, distanceGradient, distanceToPlane );
			}
			#pragma unroll_loop_end
			clipOpacity *= 1.0 - unionClipOpacity;
		#endif
		diffuseColor.a *= clipOpacity;
		if ( diffuseColor.a == 0.0 ) discard;
	#else
		#pragma unroll_loop_start
		for ( int i = 0; i < UNION_CLIPPING_PLANES; i ++ ) {
			plane = clippingPlanes[ i ];
			if ( dot( vClipPosition, plane.xyz ) > plane.w ) discard;
		}
		#pragma unroll_loop_end
		#if UNION_CLIPPING_PLANES < NUM_CLIPPING_PLANES
			bool clipped = true;
			#pragma unroll_loop_start
			for ( int i = UNION_CLIPPING_PLANES; i < NUM_CLIPPING_PLANES; i ++ ) {
				plane = clippingPlanes[ i ];
				clipped = ( dot( vClipPosition, plane.xyz ) > plane.w ) && clipped;
			}
			#pragma unroll_loop_end
			if ( clipped ) discard;
		#endif
	#endif
#endif`,Ep=`#if NUM_CLIPPING_PLANES > 0
	varying vec3 vClipPosition;
	uniform vec4 clippingPlanes[ NUM_CLIPPING_PLANES ];
#endif`,Ap=`#if NUM_CLIPPING_PLANES > 0
	varying vec3 vClipPosition;
#endif`,Cp=`#if NUM_CLIPPING_PLANES > 0
	vClipPosition = - mvPosition.xyz;
#endif`,Rp=`#if defined( USE_COLOR ) || defined( USE_COLOR_ALPHA )
	diffuseColor *= vColor;
#endif`,Pp=`#if defined( USE_COLOR ) || defined( USE_COLOR_ALPHA )
	varying vec4 vColor;
#endif`,Ip=`#if defined( USE_COLOR ) || defined( USE_COLOR_ALPHA ) || defined( USE_INSTANCING_COLOR ) || defined( USE_BATCHING_COLOR )
	varying vec4 vColor;
#endif`,Lp=`#if defined( USE_COLOR ) || defined( USE_COLOR_ALPHA ) || defined( USE_INSTANCING_COLOR ) || defined( USE_BATCHING_COLOR )
	vColor = vec4( 1.0 );
#endif
#ifdef USE_COLOR_ALPHA
	vColor *= color;
#elif defined( USE_COLOR )
	vColor.rgb *= color;
#endif
#ifdef USE_INSTANCING_COLOR
	vColor.rgb *= instanceColor.rgb;
#endif
#ifdef USE_BATCHING_COLOR
	vColor *= getBatchingColor( getIndirectIndex( gl_DrawID ) );
#endif`,Fp=`#define PI 3.141592653589793
#define PI2 6.283185307179586
#define PI_HALF 1.5707963267948966
#define RECIPROCAL_PI 0.3183098861837907
#define RECIPROCAL_PI2 0.15915494309189535
#define EPSILON 1e-6
#ifndef saturate
#define saturate( a ) clamp( a, 0.0, 1.0 )
#endif
#define whiteComplement( a ) ( 1.0 - saturate( a ) )
float pow2( const in float x ) { return x*x; }
vec3 pow2( const in vec3 x ) { return x*x; }
float pow3( const in float x ) { return x*x*x; }
float pow4( const in float x ) { float x2 = x*x; return x2*x2; }
float max3( const in vec3 v ) { return max( max( v.x, v.y ), v.z ); }
float average( const in vec3 v ) { return dot( v, vec3( 0.3333333 ) ); }
highp float rand( const in vec2 uv ) {
	const highp float a = 12.9898, b = 78.233, c = 43758.5453;
	highp float dt = dot( uv.xy, vec2( a,b ) ), sn = mod( dt, PI );
	return fract( sin( sn ) * c );
}
#ifdef HIGH_PRECISION
	float precisionSafeLength( vec3 v ) { return length( v ); }
#else
	float precisionSafeLength( vec3 v ) {
		float maxComponent = max3( abs( v ) );
		return length( v / maxComponent ) * maxComponent;
	}
#endif
struct IncidentLight {
	vec3 color;
	vec3 direction;
	bool visible;
};
struct ReflectedLight {
	vec3 directDiffuse;
	vec3 directSpecular;
	vec3 indirectDiffuse;
	vec3 indirectSpecular;
};
#ifdef USE_ALPHAHASH
	varying vec3 vPosition;
#endif
vec3 transformDirection( in vec3 dir, in mat4 matrix ) {
	return normalize( ( matrix * vec4( dir, 0.0 ) ).xyz );
}
#define inverseTransformDirection transformDirectionByInverseViewMatrix
vec3 transformNormalByInverseViewMatrix( in vec3 normal, in mat4 viewMatrix ) {
	return normalize( ( vec4( normal, 0.0 ) * viewMatrix ).xyz );
}
vec3 transformDirectionByInverseViewMatrix( in vec3 dir, in mat4 viewMatrix ) {
	return normalize( ( vec4( dir, 0.0 ) * viewMatrix ).xyz );
}
bool isPerspectiveMatrix( mat4 m ) {
	return m[ 2 ][ 3 ] == - 1.0;
}
vec2 equirectUv( in vec3 dir ) {
	float u = atan( dir.z, dir.x ) * RECIPROCAL_PI2 + 0.5;
	float v = asin( clamp( dir.y, - 1.0, 1.0 ) ) * RECIPROCAL_PI + 0.5;
	return vec2( u, v );
}
vec3 BRDF_Lambert( const in vec3 diffuseColor ) {
	return RECIPROCAL_PI * diffuseColor;
}
vec3 F_Schlick( const in vec3 f0, const in float f90, const in float dotVH ) {
	float fresnel = exp2( ( - 5.55473 * dotVH - 6.98316 ) * dotVH );
	return f0 * ( 1.0 - fresnel ) + ( f90 * fresnel );
}
float F_Schlick( const in float f0, const in float f90, const in float dotVH ) {
	float fresnel = exp2( ( - 5.55473 * dotVH - 6.98316 ) * dotVH );
	return f0 * ( 1.0 - fresnel ) + ( f90 * fresnel );
} // validated`,Dp=`#ifdef ENVMAP_TYPE_CUBE_UV
	#define cubeUV_minMipLevel 4.0
	#define cubeUV_minTileSize 16.0
	float getFace( vec3 direction ) {
		vec3 absDirection = abs( direction );
		float face = - 1.0;
		if ( absDirection.x > absDirection.z ) {
			if ( absDirection.x > absDirection.y )
				face = direction.x > 0.0 ? 0.0 : 3.0;
			else
				face = direction.y > 0.0 ? 1.0 : 4.0;
		} else {
			if ( absDirection.z > absDirection.y )
				face = direction.z > 0.0 ? 2.0 : 5.0;
			else
				face = direction.y > 0.0 ? 1.0 : 4.0;
		}
		return face;
	}
	vec2 getUV( vec3 direction, float face ) {
		vec2 uv;
		if ( face == 0.0 ) {
			uv = vec2( direction.z, direction.y ) / abs( direction.x );
		} else if ( face == 1.0 ) {
			uv = vec2( - direction.x, - direction.z ) / abs( direction.y );
		} else if ( face == 2.0 ) {
			uv = vec2( - direction.x, direction.y ) / abs( direction.z );
		} else if ( face == 3.0 ) {
			uv = vec2( - direction.z, direction.y ) / abs( direction.x );
		} else if ( face == 4.0 ) {
			uv = vec2( - direction.x, direction.z ) / abs( direction.y );
		} else {
			uv = vec2( direction.x, direction.y ) / abs( direction.z );
		}
		return 0.5 * ( uv + 1.0 );
	}
	vec3 bilinearCubeUV( sampler2D envMap, vec3 direction, float mipInt ) {
		float face = getFace( direction );
		float filterInt = max( cubeUV_minMipLevel - mipInt, 0.0 );
		mipInt = max( mipInt, cubeUV_minMipLevel );
		float faceSize = exp2( mipInt );
		highp vec2 uv = getUV( direction, face ) * ( faceSize - 2.0 ) + 1.0;
		if ( face > 2.0 ) {
			uv.y += faceSize;
			face -= 3.0;
		}
		uv.x += face * faceSize;
		uv.x += filterInt * 3.0 * cubeUV_minTileSize;
		uv.y += 4.0 * ( exp2( CUBEUV_MAX_MIP ) - faceSize );
		uv.x *= CUBEUV_TEXEL_WIDTH;
		uv.y *= CUBEUV_TEXEL_HEIGHT;
		#ifdef texture2DGradEXT
			return texture2DGradEXT( envMap, uv, vec2( 0.0 ), vec2( 0.0 ) ).rgb;
		#else
			return texture2D( envMap, uv ).rgb;
		#endif
	}
	#define cubeUV_r0 1.0
	#define cubeUV_m0 - 2.0
	#define cubeUV_r1 0.8
	#define cubeUV_m1 - 1.0
	#define cubeUV_r4 0.4
	#define cubeUV_m4 2.0
	#define cubeUV_r5 0.305
	#define cubeUV_m5 3.0
	#define cubeUV_r6 0.21
	#define cubeUV_m6 4.0
	float roughnessToMip( float roughness ) {
		float mip = 0.0;
		if ( roughness >= cubeUV_r1 ) {
			mip = ( cubeUV_r0 - roughness ) * ( cubeUV_m1 - cubeUV_m0 ) / ( cubeUV_r0 - cubeUV_r1 ) + cubeUV_m0;
		} else if ( roughness >= cubeUV_r4 ) {
			mip = ( cubeUV_r1 - roughness ) * ( cubeUV_m4 - cubeUV_m1 ) / ( cubeUV_r1 - cubeUV_r4 ) + cubeUV_m1;
		} else if ( roughness >= cubeUV_r5 ) {
			mip = ( cubeUV_r4 - roughness ) * ( cubeUV_m5 - cubeUV_m4 ) / ( cubeUV_r4 - cubeUV_r5 ) + cubeUV_m4;
		} else if ( roughness >= cubeUV_r6 ) {
			mip = ( cubeUV_r5 - roughness ) * ( cubeUV_m6 - cubeUV_m5 ) / ( cubeUV_r5 - cubeUV_r6 ) + cubeUV_m5;
		} else {
			mip = - 2.0 * log2( 1.16 * roughness );		}
		return mip;
	}
	vec4 textureCubeUV( sampler2D envMap, vec3 sampleDir, float roughness ) {
		float mip = clamp( roughnessToMip( roughness ), cubeUV_m0, CUBEUV_MAX_MIP );
		float mipF = fract( mip );
		float mipInt = floor( mip );
		vec3 color0 = bilinearCubeUV( envMap, sampleDir, mipInt );
		if ( mipF == 0.0 ) {
			return vec4( color0, 1.0 );
		} else {
			vec3 color1 = bilinearCubeUV( envMap, sampleDir, mipInt + 1.0 );
			return vec4( mix( color0, color1, mipF ), 1.0 );
		}
	}
#endif`,Np=`vec3 transformedNormal = objectNormal;
#ifdef USE_TANGENT
	vec3 transformedTangent = objectTangent;
#endif
#ifdef USE_BATCHING
	mat3 bm = mat3( batchingMatrix );
	transformedNormal /= vec3( dot( bm[ 0 ], bm[ 0 ] ), dot( bm[ 1 ], bm[ 1 ] ), dot( bm[ 2 ], bm[ 2 ] ) );
	transformedNormal = bm * transformedNormal;
	#ifdef USE_TANGENT
		transformedTangent = bm * transformedTangent;
	#endif
#endif
#ifdef USE_INSTANCING
	mat3 im = mat3( instanceMatrix );
	transformedNormal /= vec3( dot( im[ 0 ], im[ 0 ] ), dot( im[ 1 ], im[ 1 ] ), dot( im[ 2 ], im[ 2 ] ) );
	transformedNormal = im * transformedNormal;
	#ifdef USE_TANGENT
		transformedTangent = im * transformedTangent;
	#endif
#endif
transformedNormal = normalMatrix * transformedNormal;
#ifdef FLIP_SIDED
	transformedNormal = - transformedNormal;
#endif
#ifdef USE_TANGENT
	transformedTangent = ( modelViewMatrix * vec4( transformedTangent, 0.0 ) ).xyz;
#endif`,Up=`#ifdef USE_DISPLACEMENTMAP
	uniform sampler2D displacementMap;
	uniform float displacementScale;
	uniform float displacementBias;
#endif`,Op=`#ifdef USE_DISPLACEMENTMAP
	transformed += normalize( objectNormal ) * ( texture2D( displacementMap, vDisplacementMapUv ).x * displacementScale + displacementBias );
#endif`,kp=`#ifdef USE_EMISSIVEMAP
	vec4 emissiveColor = texture2D( emissiveMap, vEmissiveMapUv );
	#ifdef DECODE_VIDEO_TEXTURE_EMISSIVE
		emissiveColor = sRGBTransferEOTF( emissiveColor );
	#endif
	totalEmissiveRadiance *= emissiveColor.rgb;
#endif`,Bp=`#ifdef USE_EMISSIVEMAP
	uniform sampler2D emissiveMap;
#endif`,Vp="gl_FragColor = linearToOutputTexel( gl_FragColor );",zp=`vec4 LinearTransferOETF( in vec4 value ) {
	return value;
}
vec4 sRGBTransferEOTF( in vec4 value ) {
	return vec4( mix( pow( value.rgb * 0.9478672986 + vec3( 0.0521327014 ), vec3( 2.4 ) ), value.rgb * 0.0773993808, vec3( lessThanEqual( value.rgb, vec3( 0.04045 ) ) ) ), value.a );
}
vec4 sRGBTransferOETF( in vec4 value ) {
	return vec4( mix( pow( value.rgb, vec3( 0.41666 ) ) * 1.055 - vec3( 0.055 ), value.rgb * 12.92, vec3( lessThanEqual( value.rgb, vec3( 0.0031308 ) ) ) ), value.a );
}`,Hp=`#ifdef USE_ENVMAP
	#ifdef ENV_WORLDPOS
		vec3 cameraToFrag;
		if ( isOrthographic ) {
			cameraToFrag = normalize( vec3( - viewMatrix[ 0 ][ 2 ], - viewMatrix[ 1 ][ 2 ], - viewMatrix[ 2 ][ 2 ] ) );
		} else {
			cameraToFrag = normalize( vWorldPosition - cameraPosition );
		}
		vec3 worldNormal = transformNormalByInverseViewMatrix( normal, viewMatrix );
		#ifdef ENVMAP_MODE_REFLECTION
			vec3 reflectVec = reflect( cameraToFrag, worldNormal );
		#else
			vec3 reflectVec = refract( cameraToFrag, worldNormal, refractionRatio );
		#endif
	#else
		vec3 reflectVec = vReflect;
	#endif
	#ifdef ENVMAP_TYPE_CUBE
		vec4 envColor = textureCube( envMap, envMapRotation * reflectVec );
		#ifdef ENVMAP_BLENDING_MULTIPLY
			outgoingLight = mix( outgoingLight, outgoingLight * envColor.xyz, specularStrength * reflectivity );
		#elif defined( ENVMAP_BLENDING_MIX )
			outgoingLight = mix( outgoingLight, envColor.xyz, specularStrength * reflectivity );
		#elif defined( ENVMAP_BLENDING_ADD )
			outgoingLight += envColor.xyz * specularStrength * reflectivity;
		#endif
	#endif
#endif`,Gp=`#ifdef USE_ENVMAP
	uniform float envMapIntensity;
	uniform mat3 envMapRotation;
	#ifdef ENVMAP_TYPE_CUBE
		uniform samplerCube envMap;
	#else
		uniform sampler2D envMap;
	#endif
#endif`,Wp=`#ifdef USE_ENVMAP
	uniform float reflectivity;
	#if defined( USE_BUMPMAP ) || defined( USE_NORMALMAP ) || defined( PHONG ) || defined( LAMBERT )
		#define ENV_WORLDPOS
	#endif
	#ifdef ENV_WORLDPOS
		varying vec3 vWorldPosition;
		uniform float refractionRatio;
	#else
		varying vec3 vReflect;
	#endif
#endif`,Xp=`#ifdef USE_ENVMAP
	#if defined( USE_BUMPMAP ) || defined( USE_NORMALMAP ) || defined( PHONG ) || defined( LAMBERT )
		#define ENV_WORLDPOS
	#endif
	#ifdef ENV_WORLDPOS
		
		varying vec3 vWorldPosition;
	#else
		varying vec3 vReflect;
		uniform float refractionRatio;
	#endif
#endif`,qp=`#ifdef USE_ENVMAP
	#ifdef ENV_WORLDPOS
		vWorldPosition = worldPosition.xyz;
	#else
		vec3 cameraToVertex;
		if ( isOrthographic ) {
			cameraToVertex = normalize( vec3( - viewMatrix[ 0 ][ 2 ], - viewMatrix[ 1 ][ 2 ], - viewMatrix[ 2 ][ 2 ] ) );
		} else {
			cameraToVertex = normalize( worldPosition.xyz - cameraPosition );
		}
		vec3 worldNormal = transformNormalByInverseViewMatrix( transformedNormal, viewMatrix );
		#ifdef ENVMAP_MODE_REFLECTION
			vReflect = reflect( cameraToVertex, worldNormal );
		#else
			vReflect = refract( cameraToVertex, worldNormal, refractionRatio );
		#endif
	#endif
#endif`,Yp=`#ifdef USE_FOG
	vFogDepth = - mvPosition.z;
#endif`,Kp=`#ifdef USE_FOG
	varying float vFogDepth;
#endif`,$p=`#ifdef USE_FOG
	#ifdef FOG_EXP2
		float fogFactor = 1.0 - exp( - fogDensity * fogDensity * vFogDepth * vFogDepth );
	#else
		float fogFactor = smoothstep( fogNear, fogFar, vFogDepth );
	#endif
	gl_FragColor.rgb = mix( gl_FragColor.rgb, fogColor, fogFactor );
#endif`,Zp=`#ifdef USE_FOG
	uniform vec3 fogColor;
	varying float vFogDepth;
	#ifdef FOG_EXP2
		uniform float fogDensity;
	#else
		uniform float fogNear;
		uniform float fogFar;
	#endif
#endif`,Jp=`#ifdef USE_GRADIENTMAP
	uniform sampler2D gradientMap;
#endif
vec3 getGradientIrradiance( vec3 normal, vec3 lightDirection ) {
	float dotNL = dot( normal, lightDirection );
	vec2 coord = vec2( dotNL * 0.5 + 0.5, 0.0 );
	#ifdef USE_GRADIENTMAP
		return vec3( texture2D( gradientMap, coord ).r );
	#else
		vec2 fw = fwidth( coord ) * 0.5;
		return mix( vec3( 0.7 ), vec3( 1.0 ), smoothstep( 0.7 - fw.x, 0.7 + fw.x, coord.x ) );
	#endif
}`,jp=`#ifdef USE_LIGHTMAP
	uniform sampler2D lightMap;
	uniform float lightMapIntensity;
#endif`,Qp=`LambertMaterial material;
material.diffuseColor = diffuseColor.rgb;
material.specularStrength = specularStrength;`,tm=`varying vec3 vViewPosition;
struct LambertMaterial {
	vec3 diffuseColor;
	float specularStrength;
};
void RE_Direct_Lambert( const in IncidentLight directLight, const in vec3 geometryPosition, const in vec3 geometryNormal, const in vec3 geometryViewDir, const in vec3 geometryClearcoatNormal, const in LambertMaterial material, inout ReflectedLight reflectedLight ) {
	float dotNL = saturate( dot( geometryNormal, directLight.direction ) );
	vec3 irradiance = dotNL * directLight.color;
	reflectedLight.directDiffuse += irradiance * BRDF_Lambert( material.diffuseColor );
}
void RE_IndirectDiffuse_Lambert( const in vec3 irradiance, const in vec3 geometryPosition, const in vec3 geometryNormal, const in vec3 geometryViewDir, const in vec3 geometryClearcoatNormal, const in LambertMaterial material, inout ReflectedLight reflectedLight ) {
	reflectedLight.indirectDiffuse += irradiance * BRDF_Lambert( material.diffuseColor );
}
#define RE_Direct				RE_Direct_Lambert
#define RE_IndirectDiffuse		RE_IndirectDiffuse_Lambert`,em=`uniform bool receiveShadow;
uniform vec3 ambientLightColor;
#if defined( USE_LIGHT_PROBES )
	uniform vec3 lightProbe[ 9 ];
#endif
vec3 shGetIrradianceAt( in vec3 normal, in vec3 shCoefficients[ 9 ] ) {
	float x = normal.x, y = normal.y, z = normal.z;
	vec3 result = shCoefficients[ 0 ] * 0.886227;
	result += shCoefficients[ 1 ] * 2.0 * 0.511664 * y;
	result += shCoefficients[ 2 ] * 2.0 * 0.511664 * z;
	result += shCoefficients[ 3 ] * 2.0 * 0.511664 * x;
	result += shCoefficients[ 4 ] * 2.0 * 0.429043 * x * y;
	result += shCoefficients[ 5 ] * 2.0 * 0.429043 * y * z;
	result += shCoefficients[ 6 ] * ( 0.743125 * z * z - 0.247708 );
	result += shCoefficients[ 7 ] * 2.0 * 0.429043 * x * z;
	result += shCoefficients[ 8 ] * 0.429043 * ( x * x - y * y );
	return result;
}
vec3 getLightProbeIrradiance( const in vec3 lightProbe[ 9 ], const in vec3 normal ) {
	vec3 worldNormal = transformNormalByInverseViewMatrix( normal, viewMatrix );
	vec3 irradiance = shGetIrradianceAt( worldNormal, lightProbe );
	return irradiance;
}
vec3 getAmbientLightIrradiance( const in vec3 ambientLightColor ) {
	vec3 irradiance = ambientLightColor;
	return irradiance;
}
float getDistanceAttenuation( const in float lightDistance, const in float cutoffDistance, const in float decayExponent ) {
	float distanceFalloff = 1.0 / max( pow( lightDistance, decayExponent ), 0.01 );
	if ( cutoffDistance > 0.0 ) {
		distanceFalloff *= pow2( saturate( 1.0 - pow4( lightDistance / cutoffDistance ) ) );
	}
	return distanceFalloff;
}
float getSpotAttenuation( const in float coneCosine, const in float penumbraCosine, const in float angleCosine ) {
	return smoothstep( coneCosine, penumbraCosine, angleCosine );
}
#if NUM_SUN_LIGHTS > 0
	struct SunLight {
		vec3 direction;
		vec3 color;
	};
	uniform SunLight sunLights[ NUM_SUN_LIGHTS ];
	void getSunLightInfo( const in SunLight sunLight, out IncidentLight light ) {
		light.color = sunLight.color;
		light.direction = sunLight.direction;
		light.visible = true;
	}
#endif
#if NUM_DIR_LIGHTS > 0
	struct DirectionalLight {
		vec3 direction;
		vec3 color;
	};
	uniform DirectionalLight directionalLights[ NUM_DIR_LIGHTS ];
	void getDirectionalLightInfo( const in DirectionalLight directionalLight, out IncidentLight light ) {
		light.color = directionalLight.color;
		light.direction = directionalLight.direction;
		light.visible = true;
	}
#endif
#if NUM_POINT_LIGHTS > 0
	struct PointLight {
		vec3 position;
		vec3 color;
		float distance;
		float decay;
	};
	uniform PointLight pointLights[ NUM_POINT_LIGHTS ];
	void getPointLightInfo( const in PointLight pointLight, const in vec3 geometryPosition, out IncidentLight light ) {
		vec3 lVector = pointLight.position - geometryPosition;
		light.direction = normalize( lVector );
		float lightDistance = length( lVector );
		light.color = pointLight.color;
		light.color *= getDistanceAttenuation( lightDistance, pointLight.distance, pointLight.decay );
		light.visible = ( light.color != vec3( 0.0 ) );
	}
#endif
#if NUM_SPOT_LIGHTS > 0
	struct SpotLight {
		vec3 position;
		vec3 direction;
		vec3 color;
		float distance;
		float decay;
		float coneCos;
		float penumbraCos;
	};
	uniform SpotLight spotLights[ NUM_SPOT_LIGHTS ];
	void getSpotLightInfo( const in SpotLight spotLight, const in vec3 geometryPosition, out IncidentLight light ) {
		vec3 lVector = spotLight.position - geometryPosition;
		light.direction = normalize( lVector );
		float angleCos = dot( light.direction, spotLight.direction );
		float spotAttenuation = getSpotAttenuation( spotLight.coneCos, spotLight.penumbraCos, angleCos );
		if ( spotAttenuation > 0.0 ) {
			float lightDistance = length( lVector );
			light.color = spotLight.color * spotAttenuation;
			light.color *= getDistanceAttenuation( lightDistance, spotLight.distance, spotLight.decay );
			light.visible = ( light.color != vec3( 0.0 ) );
		} else {
			light.color = vec3( 0.0 );
			light.visible = false;
		}
	}
#endif
#if NUM_RECT_AREA_LIGHTS > 0
	struct RectAreaLight {
		vec3 color;
		vec3 position;
		vec3 halfWidth;
		vec3 halfHeight;
	};
	uniform sampler2D ltc_1;	uniform sampler2D ltc_2;
	uniform RectAreaLight rectAreaLights[ NUM_RECT_AREA_LIGHTS ];
#endif
#if NUM_HEMI_LIGHTS > 0
	struct HemisphereLight {
		vec3 direction;
		vec3 skyColor;
		vec3 groundColor;
	};
	uniform HemisphereLight hemisphereLights[ NUM_HEMI_LIGHTS ];
	vec3 getHemisphereLightIrradiance( const in HemisphereLight hemiLight, const in vec3 normal ) {
		float dotNL = dot( normal, hemiLight.direction );
		float hemiDiffuseWeight = 0.5 * dotNL + 0.5;
		vec3 irradiance = mix( hemiLight.groundColor, hemiLight.skyColor, hemiDiffuseWeight );
		return irradiance;
	}
#endif
#include <lightprobes_pars_fragment>`,im=`#ifdef USE_ENVMAP
	vec3 getIBLIrradiance( const in vec3 normal ) {
		#ifdef ENVMAP_TYPE_CUBE_UV
			vec3 worldNormal = transformNormalByInverseViewMatrix( normal, viewMatrix );
			vec4 envMapColor = textureCubeUV( envMap, envMapRotation * worldNormal, 1.0 );
			return PI * envMapColor.rgb * envMapIntensity;
		#else
			return vec3( 0.0 );
		#endif
	}
	vec3 getIBLRadiance( const in vec3 viewDir, const in vec3 normal, const in float roughness ) {
		#ifdef ENVMAP_TYPE_CUBE_UV
			vec3 reflectVec = reflect( - viewDir, normal );
			reflectVec = normalize( mix( reflectVec, normal, pow4( roughness ) ) );
			reflectVec = transformDirectionByInverseViewMatrix( reflectVec, viewMatrix );
			vec4 envMapColor = textureCubeUV( envMap, envMapRotation * reflectVec, roughness );
			return envMapColor.rgb * envMapIntensity;
		#else
			return vec3( 0.0 );
		#endif
	}
	#ifdef USE_RETROREFLECTION
		vec3 getIBLRetroRadiance( const in vec3 viewDir, const in vec3 normal, const in float roughness ) {
			#ifdef ENVMAP_TYPE_CUBE_UV
				vec3 retroVec = normalize( mix( viewDir, normal, pow4( roughness ) ) );
				retroVec = transformDirectionByInverseViewMatrix( retroVec, viewMatrix );
				vec4 envMapColor = textureCubeUV( envMap, envMapRotation * retroVec, roughness );
				return envMapColor.rgb * envMapIntensity;
			#else
				return vec3( 0.0 );
			#endif
		}
	#endif
	#ifdef USE_ANISOTROPY
		vec3 getIBLAnisotropyRadiance( const in vec3 viewDir, const in vec3 normal, const in float roughness, const in vec3 bitangent, const in float anisotropy ) {
			#ifdef ENVMAP_TYPE_CUBE_UV
				vec3 bentNormal = cross( bitangent, viewDir );
				bentNormal = normalize( cross( bentNormal, bitangent ) );
				bentNormal = normalize( mix( bentNormal, normal, pow2( pow2( 1.0 - anisotropy * ( 1.0 - roughness ) ) ) ) );
				return getIBLRadiance( viewDir, bentNormal, roughness );
			#else
				return vec3( 0.0 );
			#endif
		}
		#ifdef USE_RETROREFLECTION
			vec3 getIBLAnisotropyRetroRadiance( const in vec3 viewDir, const in vec3 normal, const in float roughness, const in vec3 bitangent, const in float anisotropy ) {
				#ifdef ENVMAP_TYPE_CUBE_UV
					vec3 bentNormal = cross( bitangent, viewDir );
					bentNormal = normalize( cross( bentNormal, bitangent ) );
					bentNormal = normalize( mix( bentNormal, normal, pow2( pow2( 1.0 - anisotropy * ( 1.0 - roughness ) ) ) ) );
					return getIBLRetroRadiance( viewDir, bentNormal, roughness );
				#else
					return vec3( 0.0 );
				#endif
			}
		#endif
	#endif
#endif`,nm=`ToonMaterial material;
material.diffuseColor = diffuseColor.rgb;`,sm=`varying vec3 vViewPosition;
struct ToonMaterial {
	vec3 diffuseColor;
};
void RE_Direct_Toon( const in IncidentLight directLight, const in vec3 geometryPosition, const in vec3 geometryNormal, const in vec3 geometryViewDir, const in vec3 geometryClearcoatNormal, const in ToonMaterial material, inout ReflectedLight reflectedLight ) {
	vec3 irradiance = getGradientIrradiance( geometryNormal, directLight.direction ) * directLight.color;
	reflectedLight.directDiffuse += irradiance * BRDF_Lambert( material.diffuseColor );
}
void RE_IndirectDiffuse_Toon( const in vec3 irradiance, const in vec3 geometryPosition, const in vec3 geometryNormal, const in vec3 geometryViewDir, const in vec3 geometryClearcoatNormal, const in ToonMaterial material, inout ReflectedLight reflectedLight ) {
	reflectedLight.indirectDiffuse += irradiance * BRDF_Lambert( material.diffuseColor );
}
#define RE_Direct				RE_Direct_Toon
#define RE_IndirectDiffuse		RE_IndirectDiffuse_Toon`,rm=`BlinnPhongMaterial material;
material.diffuseColor = diffuseColor.rgb;
material.specularColor = specular;
material.specularShininess = shininess;
material.specularStrength = specularStrength;`,am=`varying vec3 vViewPosition;
struct BlinnPhongMaterial {
	vec3 diffuseColor;
	vec3 specularColor;
	float specularShininess;
	float specularStrength;
};
void RE_Direct_BlinnPhong( const in IncidentLight directLight, const in vec3 geometryPosition, const in vec3 geometryNormal, const in vec3 geometryViewDir, const in vec3 geometryClearcoatNormal, const in BlinnPhongMaterial material, inout ReflectedLight reflectedLight ) {
	float dotNL = saturate( dot( geometryNormal, directLight.direction ) );
	vec3 irradiance = dotNL * directLight.color;
	reflectedLight.directDiffuse += irradiance * BRDF_Lambert( material.diffuseColor );
	reflectedLight.directSpecular += irradiance * BRDF_BlinnPhong( directLight.direction, geometryViewDir, geometryNormal, material.specularColor, material.specularShininess ) * material.specularStrength;
}
void RE_IndirectDiffuse_BlinnPhong( const in vec3 irradiance, const in vec3 geometryPosition, const in vec3 geometryNormal, const in vec3 geometryViewDir, const in vec3 geometryClearcoatNormal, const in BlinnPhongMaterial material, inout ReflectedLight reflectedLight ) {
	reflectedLight.indirectDiffuse += irradiance * BRDF_Lambert( material.diffuseColor );
}
#define RE_Direct				RE_Direct_BlinnPhong
#define RE_IndirectDiffuse		RE_IndirectDiffuse_BlinnPhong`,om=`PhysicalMaterial material;
material.diffuseColor = diffuseColor.rgb;
material.diffuseContribution = diffuseColor.rgb * ( 1.0 - metalnessFactor );
material.metalness = metalnessFactor;
vec3 dxy = max( abs( dFdx( nonPerturbedNormal ) ), abs( dFdy( nonPerturbedNormal ) ) );
float geometryRoughness = max( max( dxy.x, dxy.y ), dxy.z );
material.roughness = max( roughnessFactor, 0.0525 );material.roughness += geometryRoughness;
material.roughness = min( material.roughness, 1.0 );
#ifdef IOR
	material.ior = ior;
	#ifdef USE_SPECULAR
		float specularIntensityFactor = specularIntensity;
		vec3 specularColorFactor = specularColor;
		#ifdef USE_SPECULAR_COLORMAP
			specularColorFactor *= texture2D( specularColorMap, vSpecularColorMapUv ).rgb;
		#endif
		#ifdef USE_SPECULAR_INTENSITYMAP
			specularIntensityFactor *= texture2D( specularIntensityMap, vSpecularIntensityMapUv ).a;
		#endif
		material.specularF90 = mix( specularIntensityFactor, 1.0, metalnessFactor );
	#else
		float specularIntensityFactor = 1.0;
		vec3 specularColorFactor = vec3( 1.0 );
		material.specularF90 = 1.0;
	#endif
	material.specularColor = min( pow2( ( material.ior - 1.0 ) / ( material.ior + 1.0 ) ) * specularColorFactor, vec3( 1.0 ) ) * specularIntensityFactor;
	material.specularColorBlended = mix( material.specularColor, diffuseColor.rgb, metalnessFactor );
#else
	material.specularColor = vec3( 0.04 );
	material.specularColorBlended = mix( material.specularColor, diffuseColor.rgb, metalnessFactor );
	material.specularF90 = 1.0;
#endif
#ifdef USE_CLEARCOAT
	material.clearcoat = clearcoat;
	material.clearcoatRoughness = clearcoatRoughness;
	material.clearcoatF0 = vec3( 0.04 );
	material.clearcoatF90 = 1.0;
	#ifdef USE_CLEARCOATMAP
		material.clearcoat *= texture2D( clearcoatMap, vClearcoatMapUv ).x;
	#endif
	#ifdef USE_CLEARCOAT_ROUGHNESSMAP
		material.clearcoatRoughness *= texture2D( clearcoatRoughnessMap, vClearcoatRoughnessMapUv ).y;
	#endif
	material.clearcoat = saturate( material.clearcoat );	material.clearcoatRoughness = max( material.clearcoatRoughness, 0.0525 );
	material.clearcoatRoughness += geometryRoughness;
	material.clearcoatRoughness = min( material.clearcoatRoughness, 1.0 );
#endif
#ifdef USE_DISPERSION
	material.dispersion = dispersion;
#endif
#ifdef USE_RETROREFLECTION
	material.retroreflectivity = retroreflectivity;
#endif
#ifdef USE_IRIDESCENCE
	material.iridescence = iridescence;
	material.iridescenceIOR = iridescenceIOR;
	#ifdef USE_IRIDESCENCEMAP
		material.iridescence *= texture2D( iridescenceMap, vIridescenceMapUv ).r;
	#endif
	#ifdef USE_IRIDESCENCE_THICKNESSMAP
		material.iridescenceThickness = (iridescenceThicknessMaximum - iridescenceThicknessMinimum) * texture2D( iridescenceThicknessMap, vIridescenceThicknessMapUv ).g + iridescenceThicknessMinimum;
	#else
		material.iridescenceThickness = iridescenceThicknessMaximum;
	#endif
#endif
#ifdef USE_SHEEN
	material.sheenColor = sheenColor;
	#ifdef USE_SHEEN_COLORMAP
		material.sheenColor *= texture2D( sheenColorMap, vSheenColorMapUv ).rgb;
	#endif
	material.sheenRoughness = clamp( sheenRoughness, 0.0001, 1.0 );
	#ifdef USE_SHEEN_ROUGHNESSMAP
		material.sheenRoughness *= texture2D( sheenRoughnessMap, vSheenRoughnessMapUv ).a;
	#endif
#endif
#ifdef USE_ANISOTROPY
	#ifdef USE_ANISOTROPYMAP
		mat2 anisotropyMat = mat2( anisotropyVector.x, anisotropyVector.y, - anisotropyVector.y, anisotropyVector.x );
		vec3 anisotropyPolar = texture2D( anisotropyMap, vAnisotropyMapUv ).rgb;
		vec2 anisotropyV = anisotropyMat * normalize( 2.0 * anisotropyPolar.rg - vec2( 1.0 ) ) * anisotropyPolar.b;
	#else
		vec2 anisotropyV = anisotropyVector;
	#endif
	material.anisotropy = length( anisotropyV );
	if( material.anisotropy == 0.0 ) {
		anisotropyV = vec2( 1.0, 0.0 );
	} else {
		anisotropyV /= material.anisotropy;
		material.anisotropy = saturate( material.anisotropy );
	}
	material.alphaT = mix( pow2( material.roughness ), 1.0, pow2( material.anisotropy ) );
	material.anisotropyT = tbn[ 0 ] * anisotropyV.x + tbn[ 1 ] * anisotropyV.y;
	material.anisotropyB = tbn[ 1 ] * anisotropyV.x - tbn[ 0 ] * anisotropyV.y;
#endif`,lm=`uniform sampler2D dfgLUT;
struct PhysicalMaterial {
	vec3 diffuseColor;
	vec3 diffuseContribution;
	vec3 specularColor;
	vec3 specularColorBlended;
	float roughness;
	float metalness;
	float specularF90;
	float dispersion;
	vec2 dfg;
	vec3 multiScatteringCompensation;
	#ifdef USE_RETROREFLECTION
		float retroreflectivity;
	#endif
	#ifdef USE_CLEARCOAT
		float clearcoat;
		float clearcoatRoughness;
		vec3 clearcoatF0;
		float clearcoatF90;
	#endif
	#ifdef USE_IRIDESCENCE
		float iridescence;
		float iridescenceIOR;
		float iridescenceThickness;
		vec3 iridescenceFresnel;
		vec3 iridescenceF0Dielectric;
		vec3 iridescenceF0Metallic;
	#endif
	#ifdef USE_SHEEN
		vec3 sheenColor;
		float sheenRoughness;
	#endif
	#ifdef IOR
		float ior;
	#endif
	#ifdef USE_TRANSMISSION
		float transmission;
		float transmissionAlpha;
		float thickness;
		float attenuationDistance;
		vec3 attenuationColor;
	#endif
	#ifdef USE_ANISOTROPY
		float anisotropy;
		float alphaT;
		vec3 anisotropyT;
		vec3 anisotropyB;
	#endif
};
vec3 clearcoatSpecularDirect = vec3( 0.0 );
vec3 clearcoatSpecularIndirect = vec3( 0.0 );
vec3 sheenSpecularDirect = vec3( 0.0 );
vec3 sheenSpecularIndirect = vec3(0.0 );
vec3 Schlick_to_F0( const in vec3 f, const in float f90, const in float dotVH ) {
    float x = clamp( 1.0 - dotVH, 0.0, 1.0 );
    float x2 = x * x;
    float x5 = clamp( x * x2 * x2, 0.0, 0.9999 );
    return ( f - vec3( f90 ) * x5 ) / ( 1.0 - x5 );
}
float V_GGX_SmithCorrelated( const in float alpha, const in float dotNL, const in float dotNV ) {
	float a2 = pow2( alpha );
	float gv = dotNL * sqrt( a2 + ( 1.0 - a2 ) * pow2( dotNV ) );
	float gl = dotNV * sqrt( a2 + ( 1.0 - a2 ) * pow2( dotNL ) );
	return 0.5 / max( gv + gl, EPSILON );
}
float D_GGX( const in float alpha, const in float dotNH ) {
	float a2 = pow2( alpha );
	float denom = pow2( dotNH ) * ( a2 - 1.0 ) + 1.0;
	return RECIPROCAL_PI * a2 / pow2( denom );
}
#ifdef USE_ANISOTROPY
	float V_GGX_SmithCorrelated_Anisotropic( const in float alphaT, const in float alphaB, const in float dotTV, const in float dotBV, const in float dotTL, const in float dotBL, const in float dotNV, const in float dotNL ) {
		float gv = dotNL * length( vec3( alphaT * dotTV, alphaB * dotBV, dotNV ) );
		float gl = dotNV * length( vec3( alphaT * dotTL, alphaB * dotBL, dotNL ) );
		return 0.5 / max( gv + gl, EPSILON );
	}
	float D_GGX_Anisotropic( const in float alphaT, const in float alphaB, const in float dotNH, const in float dotTH, const in float dotBH ) {
		float a2 = alphaT * alphaB;
		highp vec3 v = vec3( alphaB * dotTH, alphaT * dotBH, a2 * dotNH );
		highp float v2 = dot( v, v );
		float w2 = a2 / v2;
		return RECIPROCAL_PI * a2 * pow2 ( w2 );
	}
#endif
#ifdef USE_CLEARCOAT
	vec3 BRDF_GGX_Clearcoat( const in vec3 lightDir, const in vec3 viewDir, const in vec3 normal, const in PhysicalMaterial material) {
		vec3 f0 = material.clearcoatF0;
		float f90 = material.clearcoatF90;
		float roughness = material.clearcoatRoughness;
		float alpha = pow2( roughness );
		vec3 halfDir = normalize( lightDir + viewDir );
		float dotNL = saturate( dot( normal, lightDir ) );
		float dotNV = saturate( dot( normal, viewDir ) );
		float dotNH = saturate( dot( normal, halfDir ) );
		float dotVH = saturate( dot( viewDir, halfDir ) );
		vec3 F = F_Schlick( f0, f90, dotVH );
		float V = V_GGX_SmithCorrelated( alpha, dotNL, dotNV );
		float D = D_GGX( alpha, dotNH );
		return F * ( V * D );
	}
#endif
vec3 BRDF_GGX( const in vec3 lightDir, const in vec3 viewDir, const in vec3 normal, const in PhysicalMaterial material ) {
	vec3 f0 = material.specularColorBlended;
	float f90 = material.specularF90;
	float roughness = material.roughness;
	float alpha = pow2( roughness );
	vec3 halfDir = normalize( lightDir + viewDir );
	float dotNL = saturate( dot( normal, lightDir ) );
	float dotNV = saturate( dot( normal, viewDir ) );
	float dotNH = saturate( dot( normal, halfDir ) );
	float dotVH = saturate( dot( viewDir, halfDir ) );
	vec3 F = F_Schlick( f0, f90, dotVH );
	#ifdef USE_IRIDESCENCE
		F = mix( F, material.iridescenceFresnel, material.iridescence );
	#endif
	#ifdef USE_ANISOTROPY
		float dotTL = dot( material.anisotropyT, lightDir );
		float dotTV = dot( material.anisotropyT, viewDir );
		float dotTH = dot( material.anisotropyT, halfDir );
		float dotBL = dot( material.anisotropyB, lightDir );
		float dotBV = dot( material.anisotropyB, viewDir );
		float dotBH = dot( material.anisotropyB, halfDir );
		float V = V_GGX_SmithCorrelated_Anisotropic( material.alphaT, alpha, dotTV, dotBV, dotTL, dotBL, dotNV, dotNL );
		float D = D_GGX_Anisotropic( material.alphaT, alpha, dotNH, dotTH, dotBH );
	#else
		float V = V_GGX_SmithCorrelated( alpha, dotNL, dotNV );
		float D = D_GGX( alpha, dotNH );
	#endif
	return F * ( V * D );
}
vec2 LTC_Uv( const in vec3 N, const in vec3 V, const in float roughness ) {
	const float LUT_SIZE = 64.0;
	const float LUT_SCALE = ( LUT_SIZE - 1.0 ) / LUT_SIZE;
	const float LUT_BIAS = 0.5 / LUT_SIZE;
	float dotNV = saturate( dot( N, V ) );
	vec2 uv = vec2( roughness, sqrt( 1.0 - dotNV ) );
	uv = uv * LUT_SCALE + LUT_BIAS;
	return uv;
}
float LTC_ClippedSphereFormFactor( const in vec3 f ) {
	float l = length( f );
	return max( ( l * l + f.z ) / ( l + 1.0 ), 0.0 );
}
vec3 LTC_EdgeVectorFormFactor( const in vec3 v1, const in vec3 v2 ) {
	float x = dot( v1, v2 );
	float y = abs( x );
	float a = 0.8543985 + ( 0.4965155 + 0.0145206 * y ) * y;
	float b = 3.4175940 + ( 4.1616724 + y ) * y;
	float v = a / b;
	float theta_sintheta = ( x > 0.0 ) ? v : 0.5 * inversesqrt( max( 1.0 - x * x, 1e-7 ) ) - v;
	return cross( v1, v2 ) * theta_sintheta;
}
vec3 LTC_Evaluate( const in vec3 N, const in vec3 V, const in vec3 P, const in mat3 mInv, const in vec3 rectCoords[ 4 ] ) {
	vec3 v1 = rectCoords[ 1 ] - rectCoords[ 0 ];
	vec3 v2 = rectCoords[ 3 ] - rectCoords[ 0 ];
	vec3 lightNormal = cross( v1, v2 );
	if( dot( lightNormal, P - rectCoords[ 0 ] ) < 0.0 ) return vec3( 0.0 );
	vec3 T1, T2;
	T1 = normalize( V - N * dot( V, N ) );
	T2 = - cross( N, T1 );
	mat3 mat = mInv * transpose( mat3( T1, T2, N ) );
	vec3 coords[ 4 ];
	coords[ 0 ] = mat * ( rectCoords[ 0 ] - P );
	coords[ 1 ] = mat * ( rectCoords[ 1 ] - P );
	coords[ 2 ] = mat * ( rectCoords[ 2 ] - P );
	coords[ 3 ] = mat * ( rectCoords[ 3 ] - P );
	coords[ 0 ] = normalize( coords[ 0 ] );
	coords[ 1 ] = normalize( coords[ 1 ] );
	coords[ 2 ] = normalize( coords[ 2 ] );
	coords[ 3 ] = normalize( coords[ 3 ] );
	vec3 vectorFormFactor = vec3( 0.0 );
	vectorFormFactor += LTC_EdgeVectorFormFactor( coords[ 0 ], coords[ 1 ] );
	vectorFormFactor += LTC_EdgeVectorFormFactor( coords[ 1 ], coords[ 2 ] );
	vectorFormFactor += LTC_EdgeVectorFormFactor( coords[ 2 ], coords[ 3 ] );
	vectorFormFactor += LTC_EdgeVectorFormFactor( coords[ 3 ], coords[ 0 ] );
	float result = LTC_ClippedSphereFormFactor( vectorFormFactor );
	return vec3( result );
}
#if defined( USE_SHEEN )
float D_Charlie( float roughness, float dotNH ) {
	float alpha = pow2( roughness );
	float invAlpha = 1.0 / alpha;
	float cos2h = dotNH * dotNH;
	float sin2h = max( 1.0 - cos2h, 0.0078125 );
	return ( 2.0 + invAlpha ) * pow( sin2h, invAlpha * 0.5 ) / ( 2.0 * PI );
}
float V_Neubelt( float dotNV, float dotNL ) {
	return saturate( 1.0 / ( 4.0 * ( dotNL + dotNV - dotNL * dotNV ) ) );
}
vec3 BRDF_Sheen( const in vec3 lightDir, const in vec3 viewDir, const in vec3 normal, vec3 sheenColor, const in float sheenRoughness ) {
	vec3 halfDir = normalize( lightDir + viewDir );
	float dotNL = saturate( dot( normal, lightDir ) );
	float dotNV = saturate( dot( normal, viewDir ) );
	float dotNH = saturate( dot( normal, halfDir ) );
	float D = D_Charlie( sheenRoughness, dotNH );
	float V = V_Neubelt( dotNV, dotNL );
	return sheenColor * ( D * V );
}
#endif
float IBLSheenBRDF( const in vec3 normal, const in vec3 viewDir, const in float roughness ) {
	float dotNV = saturate( dot( normal, viewDir ) );
	float r2 = roughness * roughness;
	float rInv = 1.0 / ( roughness + 0.1 );
	float a = -1.9362 + 1.0678 * roughness + 0.4573 * r2 - 0.8469 * rInv;
	float b = -0.6014 + 0.5538 * roughness - 0.4670 * r2 - 0.1255 * rInv;
	float DG = exp( a * dotNV + b );
	return saturate( DG );
}
vec3 EnvironmentBRDF( const in vec3 normal, const in vec3 viewDir, const in vec3 specularColor, const in float specularF90, const in float roughness ) {
	float dotNV = saturate( dot( normal, viewDir ) );
	vec2 fab = texture2D( dfgLUT, vec2( roughness, dotNV ) ).rg;
	return specularColor * fab.x + specularF90 * fab.y;
}
#ifdef USE_IRIDESCENCE
void computeMultiscatteringIridescence( const in vec2 fab, const in vec3 specularColor, const in float specularF90, const in float iridescence, const in vec3 iridescenceF0, inout vec3 singleScatter, inout vec3 multiScatter ) {
#else
void computeMultiscattering( const in vec2 fab, const in vec3 specularColor, const in float specularF90, inout vec3 singleScatter, inout vec3 multiScatter ) {
#endif
	#ifdef USE_IRIDESCENCE
		vec3 Fr = mix( specularColor, iridescenceF0, iridescence );
	#else
		vec3 Fr = specularColor;
	#endif
	vec3 FssEss = Fr * fab.x + specularF90 * fab.y;
	float Ess = fab.x + fab.y;
	float Ems = 1.0 - Ess;
	vec3 Favg = Fr + ( 1.0 - Fr ) * 0.047619;	vec3 Fms = FssEss * Favg / ( 1.0 - Ems * Favg );
	singleScatter += FssEss;
	multiScatter += Fms * Ems;
}
#if NUM_RECT_AREA_LIGHTS > 0
	void RE_Direct_RectArea_Physical( const in RectAreaLight rectAreaLight, const in vec3 geometryPosition, const in vec3 geometryNormal, const in vec3 geometryViewDir, const in vec3 geometryClearcoatNormal, const in PhysicalMaterial material, inout ReflectedLight reflectedLight ) {
		vec3 normal = geometryNormal;
		vec3 viewDir = geometryViewDir;
		vec3 position = geometryPosition;
		vec3 lightPos = rectAreaLight.position;
		vec3 halfWidth = rectAreaLight.halfWidth;
		vec3 halfHeight = rectAreaLight.halfHeight;
		vec3 lightColor = rectAreaLight.color;
		float roughness = material.roughness;
		vec3 rectCoords[ 4 ];
		rectCoords[ 0 ] = lightPos + halfWidth - halfHeight;		rectCoords[ 1 ] = lightPos - halfWidth - halfHeight;
		rectCoords[ 2 ] = lightPos - halfWidth + halfHeight;
		rectCoords[ 3 ] = lightPos + halfWidth + halfHeight;
		vec2 uv = LTC_Uv( normal, viewDir, roughness );
		vec4 t1 = texture2D( ltc_1, uv );
		vec4 t2 = texture2D( ltc_2, uv );
		mat3 mInv = mat3(
			vec3( t1.x, 0, t1.y ),
			vec3(    0, 1,    0 ),
			vec3( t1.z, 0, t1.w )
		);
		vec3 fresnel = ( material.specularColorBlended * t2.x + ( material.specularF90 - material.specularColorBlended ) * t2.y );
		reflectedLight.directSpecular += lightColor * fresnel * LTC_Evaluate( normal, viewDir, position, mInv, rectCoords );
		reflectedLight.directDiffuse += lightColor * material.diffuseContribution * LTC_Evaluate( normal, viewDir, position, mat3( 1.0 ), rectCoords );
		#ifdef USE_CLEARCOAT
			vec3 Ncc = geometryClearcoatNormal;
			vec2 uvClearcoat = LTC_Uv( Ncc, viewDir, material.clearcoatRoughness );
			vec4 t1Clearcoat = texture2D( ltc_1, uvClearcoat );
			vec4 t2Clearcoat = texture2D( ltc_2, uvClearcoat );
			mat3 mInvClearcoat = mat3(
				vec3( t1Clearcoat.x, 0, t1Clearcoat.y ),
				vec3(             0, 1,             0 ),
				vec3( t1Clearcoat.z, 0, t1Clearcoat.w )
			);
			vec3 fresnelClearcoat = material.clearcoatF0 * t2Clearcoat.x + ( material.clearcoatF90 - material.clearcoatF0 ) * t2Clearcoat.y;
			clearcoatSpecularDirect += lightColor * fresnelClearcoat * LTC_Evaluate( Ncc, viewDir, position, mInvClearcoat, rectCoords );
		#endif
	}
#endif
void RE_Direct_Physical( const in IncidentLight directLight, const in vec3 geometryPosition, const in vec3 geometryNormal, const in vec3 geometryViewDir, const in vec3 geometryClearcoatNormal, const in PhysicalMaterial material, inout ReflectedLight reflectedLight ) {
	float dotNL = saturate( dot( geometryNormal, directLight.direction ) );
	vec3 irradiance = dotNL * directLight.color;
	#ifdef USE_CLEARCOAT
		float dotNLcc = saturate( dot( geometryClearcoatNormal, directLight.direction ) );
		vec3 ccIrradiance = dotNLcc * directLight.color;
		clearcoatSpecularDirect += ccIrradiance * BRDF_GGX_Clearcoat( directLight.direction, geometryViewDir, geometryClearcoatNormal, material );
	#endif
	#ifdef USE_SHEEN
 
 		sheenSpecularDirect += irradiance * BRDF_Sheen( directLight.direction, geometryViewDir, geometryNormal, material.sheenColor, material.sheenRoughness );
 
 		float sheenAlbedoV = IBLSheenBRDF( geometryNormal, geometryViewDir, material.sheenRoughness );
 		float sheenAlbedoL = IBLSheenBRDF( geometryNormal, directLight.direction, material.sheenRoughness );
 
 		float sheenEnergyComp = 1.0 - max3( material.sheenColor ) * max( sheenAlbedoV, sheenAlbedoL );
 
 		irradiance *= sheenEnergyComp;
 
 	#endif
	vec3 specularBRDF = BRDF_GGX( directLight.direction, geometryViewDir, geometryNormal, material );
	#ifdef USE_RETROREFLECTION
		vec3 retroViewDir = reflect( - geometryViewDir, geometryNormal );
		vec3 retroSpecularBRDF = BRDF_GGX( directLight.direction, retroViewDir, geometryNormal, material );
		specularBRDF = mix( specularBRDF, retroSpecularBRDF, saturate( material.retroreflectivity ) );
	#endif
	reflectedLight.directSpecular += irradiance * specularBRDF * material.multiScatteringCompensation;
	vec3 halfDir = normalize( directLight.direction + geometryViewDir );
	float dotVH = saturate( dot( geometryViewDir, halfDir ) );
	vec3 F = F_Schlick( material.specularColor, material.specularF90, dotVH );
	#ifdef USE_RETROREFLECTION
		vec3 retroHalfDir = normalize( directLight.direction + retroViewDir );
		float dotRetroVH = saturate( dot( retroViewDir, retroHalfDir ) );
		vec3 retroF = F_Schlick( material.specularColor, material.specularF90, dotRetroVH );
		F = mix( F, retroF, saturate( material.retroreflectivity ) );
	#endif
	reflectedLight.directDiffuse += irradiance * BRDF_Lambert( material.diffuseContribution ) * ( 1.0 - F );
}
void RE_IndirectDiffuse_Physical( const in vec3 irradiance, const in vec3 geometryPosition, const in vec3 geometryNormal, const in vec3 geometryViewDir, const in vec3 geometryClearcoatNormal, const in PhysicalMaterial material, inout ReflectedLight reflectedLight ) {
	vec3 singleScattering = vec3( 0.0 );
	vec3 multiScattering = vec3( 0.0 );
	#ifdef USE_IRIDESCENCE
		computeMultiscatteringIridescence( material.dfg, material.specularColor, material.specularF90, material.iridescence, material.iridescenceF0Dielectric, singleScattering, multiScattering );
	#else
		computeMultiscattering( material.dfg, material.specularColor, material.specularF90, singleScattering, multiScattering );
	#endif
	vec3 diffuse = irradiance * BRDF_Lambert( material.diffuseContribution ) * ( 1.0 - singleScattering - multiScattering );
	#ifdef USE_SHEEN
		float sheenAlbedo = IBLSheenBRDF( geometryNormal, geometryViewDir, material.sheenRoughness );
		sheenSpecularIndirect += irradiance * material.sheenColor * sheenAlbedo * RECIPROCAL_PI;
		float sheenEnergyComp = 1.0 - max3( material.sheenColor ) * sheenAlbedo;
		diffuse *= sheenEnergyComp;
	#endif
	reflectedLight.indirectDiffuse += diffuse;
}
void RE_IndirectSpecular_Physical( const in vec3 radiance, const in vec3 irradiance, const in vec3 clearcoatRadiance, const in vec3 geometryPosition, const in vec3 geometryNormal, const in vec3 geometryViewDir, const in vec3 geometryClearcoatNormal, const in PhysicalMaterial material, inout ReflectedLight reflectedLight) {
	#ifdef USE_CLEARCOAT
		clearcoatSpecularIndirect += clearcoatRadiance * EnvironmentBRDF( geometryClearcoatNormal, geometryViewDir, material.clearcoatF0, material.clearcoatF90, material.clearcoatRoughness );
	#endif
	#ifdef USE_SHEEN
		sheenSpecularIndirect += irradiance * material.sheenColor * IBLSheenBRDF( geometryNormal, geometryViewDir, material.sheenRoughness ) * RECIPROCAL_PI;
 	#endif
	vec3 singleScatteringDielectric = vec3( 0.0 );
	vec3 multiScatteringDielectric = vec3( 0.0 );
	vec3 singleScatteringMetallic = vec3( 0.0 );
	vec3 multiScatteringMetallic = vec3( 0.0 );
	#ifdef USE_IRIDESCENCE
		computeMultiscatteringIridescence( material.dfg, material.specularColor, material.specularF90, material.iridescence, material.iridescenceF0Dielectric, singleScatteringDielectric, multiScatteringDielectric );
		computeMultiscatteringIridescence( material.dfg, material.diffuseColor, material.specularF90, material.iridescence, material.iridescenceF0Metallic, singleScatteringMetallic, multiScatteringMetallic );
	#else
		computeMultiscattering( material.dfg, material.specularColor, material.specularF90, singleScatteringDielectric, multiScatteringDielectric );
		computeMultiscattering( material.dfg, material.diffuseColor, material.specularF90, singleScatteringMetallic, multiScatteringMetallic );
	#endif
	vec3 singleScattering = mix( singleScatteringDielectric, singleScatteringMetallic, material.metalness );
	vec3 multiScattering = mix( multiScatteringDielectric, multiScatteringMetallic, material.metalness );
	vec3 totalScatteringDielectric = singleScatteringDielectric + multiScatteringDielectric;
	vec3 diffuse = material.diffuseContribution * ( 1.0 - totalScatteringDielectric );
	vec3 cosineWeightedIrradiance = irradiance * RECIPROCAL_PI;
	vec3 indirectSpecular = radiance * singleScattering;
	indirectSpecular += multiScattering * cosineWeightedIrradiance;
	vec3 indirectDiffuse = diffuse * cosineWeightedIrradiance;
	#ifdef USE_SHEEN
		float sheenAlbedo = IBLSheenBRDF( geometryNormal, geometryViewDir, material.sheenRoughness );
		float sheenEnergyComp = 1.0 - max3( material.sheenColor ) * sheenAlbedo;
		indirectSpecular *= sheenEnergyComp;
		indirectDiffuse *= sheenEnergyComp;
	#endif
	reflectedLight.indirectSpecular += indirectSpecular;
	reflectedLight.indirectDiffuse += indirectDiffuse;
}
#define RE_Direct				RE_Direct_Physical
#define RE_Direct_RectArea		RE_Direct_RectArea_Physical
#define RE_IndirectDiffuse		RE_IndirectDiffuse_Physical
#define RE_IndirectSpecular		RE_IndirectSpecular_Physical
float computeSpecularOcclusion( const in float dotNV, const in float ambientOcclusion, const in float roughness ) {
	return saturate( pow( dotNV + ambientOcclusion, exp2( - 16.0 * roughness - 1.0 ) ) - 1.0 + ambientOcclusion );
}`,cm=`
vec3 geometryPosition = - vViewPosition;
vec3 geometryNormal = normal;
vec3 geometryViewDir = ( isOrthographic ) ? vec3( 0, 0, 1 ) : normalize( vViewPosition );
vec3 geometryClearcoatNormal = vec3( 0.0 );
#ifdef USE_CLEARCOAT
	geometryClearcoatNormal = clearcoatNormal;
#endif
#ifdef USE_IRIDESCENCE
	float dotNVi = saturate( dot( normal, geometryViewDir ) );
	if ( material.iridescenceThickness == 0.0 ) {
		material.iridescence = 0.0;
	} else {
		material.iridescence = saturate( material.iridescence );
	}
	if ( material.iridescence > 0.0 ) {
		vec3 iridescenceFresnelDielectric = evalIridescence( 1.0, material.iridescenceIOR, dotNVi, material.iridescenceThickness, material.specularColor );
		vec3 iridescenceFresnelMetallic = evalIridescence( 1.0, material.iridescenceIOR, dotNVi, material.iridescenceThickness, material.diffuseColor );
		material.iridescenceFresnel = mix( iridescenceFresnelDielectric, iridescenceFresnelMetallic, material.metalness );
		material.iridescenceF0Dielectric = Schlick_to_F0( iridescenceFresnelDielectric, 1.0, dotNVi );
		material.iridescenceF0Metallic = Schlick_to_F0( iridescenceFresnelMetallic, 1.0, dotNVi );
	}
#endif
#ifdef STANDARD
	float dotNVms = saturate( dot( geometryNormal, geometryViewDir ) );
	material.dfg = texture2D( dfgLUT, vec2( material.roughness, dotNVms ) ).rg;
	#if ( NUM_SUN_LIGHTS > 0 || NUM_DIR_LIGHTS > 0 || NUM_POINT_LIGHTS > 0 || NUM_SPOT_LIGHTS > 0 )
		float EssMs = material.dfg.x + material.dfg.y;
		material.multiScatteringCompensation = 1.0 + material.specularColorBlended * ( 1.0 / EssMs - 1.0 );
	#endif
#endif
IncidentLight directLight;
#if ( NUM_POINT_LIGHTS > 0 ) && defined( RE_Direct )
	PointLight pointLight;
	#if defined( USE_SHADOWMAP ) && NUM_POINT_LIGHT_SHADOWS > 0
	PointLightShadow pointLightShadow;
	#endif
	#pragma unroll_loop_start
	for ( int i = 0; i < NUM_POINT_LIGHTS; i ++ ) {
		pointLight = pointLights[ i ];
		getPointLightInfo( pointLight, geometryPosition, directLight );
		#if defined( USE_SHADOWMAP ) && ( UNROLLED_LOOP_INDEX < NUM_POINT_LIGHT_SHADOWS ) && ( defined( SHADOWMAP_TYPE_PCF ) || defined( SHADOWMAP_TYPE_BASIC ) )
		pointLightShadow = pointLightShadows[ i ];
		directLight.color *= ( directLight.visible && receiveShadow ) ? getPointShadow( pointShadowMap[ i ], pointLightShadow.shadowMapSize, pointLightShadow.shadowIntensity, pointLightShadow.shadowBias, pointLightShadow.shadowRadius, vPointShadowCoord[ i ], pointLightShadow.shadowCameraNear, pointLightShadow.shadowCameraFar ) : 1.0;
		#endif
		RE_Direct( directLight, geometryPosition, geometryNormal, geometryViewDir, geometryClearcoatNormal, material, reflectedLight );
	}
	#pragma unroll_loop_end
#endif
#if ( NUM_SPOT_LIGHTS > 0 ) && defined( RE_Direct )
	SpotLight spotLight;
	vec4 spotColor;
	vec3 spotLightCoord;
	bool inSpotLightMap;
	#if defined( USE_SHADOWMAP ) && NUM_SPOT_LIGHT_SHADOWS > 0
	SpotLightShadow spotLightShadow;
	#endif
	#pragma unroll_loop_start
	for ( int i = 0; i < NUM_SPOT_LIGHTS; i ++ ) {
		spotLight = spotLights[ i ];
		getSpotLightInfo( spotLight, geometryPosition, directLight );
		#if ( UNROLLED_LOOP_INDEX < NUM_SPOT_LIGHT_SHADOWS_WITH_MAPS )
		#define SPOT_LIGHT_MAP_INDEX UNROLLED_LOOP_INDEX
		#elif ( UNROLLED_LOOP_INDEX < NUM_SPOT_LIGHT_SHADOWS )
		#define SPOT_LIGHT_MAP_INDEX NUM_SPOT_LIGHT_MAPS
		#else
		#define SPOT_LIGHT_MAP_INDEX ( UNROLLED_LOOP_INDEX - NUM_SPOT_LIGHT_SHADOWS + NUM_SPOT_LIGHT_SHADOWS_WITH_MAPS )
		#endif
		#if ( SPOT_LIGHT_MAP_INDEX < NUM_SPOT_LIGHT_MAPS )
			spotLightCoord = vSpotLightCoord[ i ].xyz / vSpotLightCoord[ i ].w;
			inSpotLightMap = all( lessThan( abs( spotLightCoord * 2. - 1. ), vec3( 1.0 ) ) );
			spotColor = texture2D( spotLightMap[ SPOT_LIGHT_MAP_INDEX ], spotLightCoord.xy );
			directLight.color = inSpotLightMap ? directLight.color * spotColor.rgb : directLight.color;
		#endif
		#undef SPOT_LIGHT_MAP_INDEX
		#if defined( USE_SHADOWMAP ) && ( UNROLLED_LOOP_INDEX < NUM_SPOT_LIGHT_SHADOWS )
		spotLightShadow = spotLightShadows[ i ];
		directLight.color *= ( directLight.visible && receiveShadow ) ? getShadow( spotShadowMap[ i ], spotLightShadow.shadowMapSize, spotLightShadow.shadowIntensity, spotLightShadow.shadowBias, spotLightShadow.shadowRadius, vSpotLightCoord[ i ] ) : 1.0;
		#endif
		RE_Direct( directLight, geometryPosition, geometryNormal, geometryViewDir, geometryClearcoatNormal, material, reflectedLight );
	}
	#pragma unroll_loop_end
#endif
#if ( NUM_SUN_LIGHTS > 0 ) && defined( RE_Direct )
	SunLight sunLight;
	#if defined( USE_SHADOWMAP ) && NUM_SUN_LIGHT_SHADOWS > 0
	SunLightShadow sunLightShadow;
	#endif
	#pragma unroll_loop_start
	for ( int i = 0; i < NUM_SUN_LIGHTS; i ++ ) {
		sunLight = sunLights[ i ];
		getSunLightInfo( sunLight, directLight );
		#if defined( USE_SHADOWMAP ) && ( UNROLLED_LOOP_INDEX < NUM_SUN_LIGHT_SHADOWS )
		sunLightShadow = sunLightShadows[ i ];
		directLight.color *= ( directLight.visible && receiveShadow ) ? getSunShadow( sunShadowMap[ i ], sunLightShadow, UNROLLED_LOOP_INDEX ) : 1.0;
		#endif
		RE_Direct( directLight, geometryPosition, geometryNormal, geometryViewDir, geometryClearcoatNormal, material, reflectedLight );
	}
	#pragma unroll_loop_end
#endif
#if ( NUM_DIR_LIGHTS > 0 ) && defined( RE_Direct )
	DirectionalLight directionalLight;
	#if defined( USE_SHADOWMAP ) && NUM_DIR_LIGHT_SHADOWS > 0
	DirectionalLightShadow directionalLightShadow;
	#endif
	#pragma unroll_loop_start
	for ( int i = 0; i < NUM_DIR_LIGHTS; i ++ ) {
		directionalLight = directionalLights[ i ];
		getDirectionalLightInfo( directionalLight, directLight );
		#if defined( USE_SHADOWMAP ) && ( UNROLLED_LOOP_INDEX < NUM_DIR_LIGHT_SHADOWS )
		directionalLightShadow = directionalLightShadows[ i ];
		directLight.color *= ( directLight.visible && receiveShadow ) ? getShadow( directionalShadowMap[ i ], directionalLightShadow.shadowMapSize, directionalLightShadow.shadowIntensity, directionalLightShadow.shadowBias, directionalLightShadow.shadowRadius, vDirectionalShadowCoord[ i ] ) : 1.0;
		#endif
		RE_Direct( directLight, geometryPosition, geometryNormal, geometryViewDir, geometryClearcoatNormal, material, reflectedLight );
	}
	#pragma unroll_loop_end
#endif
#if ( NUM_RECT_AREA_LIGHTS > 0 ) && defined( RE_Direct_RectArea )
	RectAreaLight rectAreaLight;
	#pragma unroll_loop_start
	for ( int i = 0; i < NUM_RECT_AREA_LIGHTS; i ++ ) {
		rectAreaLight = rectAreaLights[ i ];
		RE_Direct_RectArea( rectAreaLight, geometryPosition, geometryNormal, geometryViewDir, geometryClearcoatNormal, material, reflectedLight );
	}
	#pragma unroll_loop_end
#endif
#if defined( RE_IndirectDiffuse )
	vec3 iblIrradiance = vec3( 0.0 );
	vec3 irradiance = getAmbientLightIrradiance( ambientLightColor );
	#if defined( USE_LIGHT_PROBES )
		irradiance += getLightProbeIrradiance( lightProbe, geometryNormal );
	#endif
	#if ( NUM_HEMI_LIGHTS > 0 )
		#pragma unroll_loop_start
		for ( int i = 0; i < NUM_HEMI_LIGHTS; i ++ ) {
			irradiance += getHemisphereLightIrradiance( hemisphereLights[ i ], geometryNormal );
		}
		#pragma unroll_loop_end
	#endif
	#ifdef USE_LIGHT_PROBES_GRID
		vec3 probeWorldPos = ( ( vec4( geometryPosition, 1.0 ) - viewMatrix[ 3 ] ) * viewMatrix ).xyz;
		vec3 probeWorldNormal = transformNormalByInverseViewMatrix( geometryNormal, viewMatrix );
		irradiance += getLightProbeGridIrradiance( probeWorldPos, probeWorldNormal );
	#endif
#endif
#if defined( RE_IndirectSpecular )
	vec3 radiance = vec3( 0.0 );
	vec3 clearcoatRadiance = vec3( 0.0 );
#endif`,hm=`#if defined( RE_IndirectDiffuse )
	#ifdef USE_LIGHTMAP
		vec4 lightMapTexel = texture2D( lightMap, vLightMapUv );
		vec3 lightMapIrradiance = lightMapTexel.rgb * lightMapIntensity;
		irradiance += lightMapIrradiance;
	#endif
	#if defined( USE_ENVMAP ) && defined( ENVMAP_TYPE_CUBE_UV )
		#if defined( STANDARD ) || defined( LAMBERT ) || defined( PHONG )
			iblIrradiance += getIBLIrradiance( geometryNormal );
		#endif
	#endif
#endif
#if defined( USE_ENVMAP ) && defined( RE_IndirectSpecular )
	#ifdef USE_ANISOTROPY
		vec3 iblRadiance = getIBLAnisotropyRadiance( geometryViewDir, geometryNormal, material.roughness, material.anisotropyB, material.anisotropy );
	#else
		vec3 iblRadiance = getIBLRadiance( geometryViewDir, geometryNormal, material.roughness );
	#endif
	#ifdef USE_RETROREFLECTION
		#ifdef USE_ANISOTROPY
			vec3 retroIBLRadiance = getIBLAnisotropyRetroRadiance( geometryViewDir, geometryNormal, material.roughness, material.anisotropyB, material.anisotropy );
		#else
			vec3 retroIBLRadiance = getIBLRetroRadiance( geometryViewDir, geometryNormal, material.roughness );
		#endif
		iblRadiance = mix( iblRadiance, retroIBLRadiance, saturate( material.retroreflectivity ) );
	#endif
	radiance += iblRadiance;
	#ifdef USE_CLEARCOAT
		clearcoatRadiance += getIBLRadiance( geometryViewDir, geometryClearcoatNormal, material.clearcoatRoughness );
	#endif
#endif`,um=`#if defined( RE_IndirectDiffuse )
	#if defined( LAMBERT ) || defined( PHONG )
		irradiance += iblIrradiance;
	#endif
	RE_IndirectDiffuse( irradiance, geometryPosition, geometryNormal, geometryViewDir, geometryClearcoatNormal, material, reflectedLight );
#endif
#if defined( RE_IndirectSpecular )
	RE_IndirectSpecular( radiance, iblIrradiance, clearcoatRadiance, geometryPosition, geometryNormal, geometryViewDir, geometryClearcoatNormal, material, reflectedLight );
#endif`,dm=`#ifdef USE_LIGHT_PROBES_GRID
uniform highp sampler3D probesSH;
uniform vec3 probesMin;
uniform vec3 probesMax;
uniform vec3 probesResolution;
vec3 getLightProbeGridIrradiance( vec3 worldPos, vec3 worldNormal ) {
	vec3 res = probesResolution;
	vec3 gridRange = probesMax - probesMin;
	vec3 resMinusOne = res - 1.0;
	vec3 probeSpacing = gridRange / resMinusOne;
	vec3 samplePos = worldPos + worldNormal * probeSpacing * 0.5;
	vec3 uvw = clamp( ( samplePos - probesMin ) / gridRange, 0.0, 1.0 );
	uvw = uvw * resMinusOne / res + 0.5 / res;
	float nz          = res.z;
	float paddedSlices = nz + 2.0;
	float atlasDepth  = 7.0 * paddedSlices;
	float uvZBase     = uvw.z * nz + 1.0;
	vec4 s0 = texture( probesSH, vec3( uvw.xy, ( uvZBase                       ) / atlasDepth ) );
	vec4 s1 = texture( probesSH, vec3( uvw.xy, ( uvZBase +       paddedSlices   ) / atlasDepth ) );
	vec4 s2 = texture( probesSH, vec3( uvw.xy, ( uvZBase + 2.0 * paddedSlices   ) / atlasDepth ) );
	vec4 s3 = texture( probesSH, vec3( uvw.xy, ( uvZBase + 3.0 * paddedSlices   ) / atlasDepth ) );
	vec4 s4 = texture( probesSH, vec3( uvw.xy, ( uvZBase + 4.0 * paddedSlices   ) / atlasDepth ) );
	vec4 s5 = texture( probesSH, vec3( uvw.xy, ( uvZBase + 5.0 * paddedSlices   ) / atlasDepth ) );
	vec4 s6 = texture( probesSH, vec3( uvw.xy, ( uvZBase + 6.0 * paddedSlices   ) / atlasDepth ) );
	vec3 c0 = s0.xyz;
	vec3 c1 = vec3( s0.w, s1.xy );
	vec3 c2 = vec3( s1.zw, s2.x );
	vec3 c3 = s2.yzw;
	vec3 c4 = s3.xyz;
	vec3 c5 = vec3( s3.w, s4.xy );
	vec3 c6 = vec3( s4.zw, s5.x );
	vec3 c7 = s5.yzw;
	vec3 c8 = s6.xyz;
	float x = worldNormal.x, y = worldNormal.y, z = worldNormal.z;
	vec3 result = c0 * 0.886227;
	result += c1 * 2.0 * 0.511664 * y;
	result += c2 * 2.0 * 0.511664 * z;
	result += c3 * 2.0 * 0.511664 * x;
	result += c4 * 2.0 * 0.429043 * x * y;
	result += c5 * 2.0 * 0.429043 * y * z;
	result += c6 * ( 0.743125 * z * z - 0.247708 );
	result += c7 * 2.0 * 0.429043 * x * z;
	result += c8 * 0.429043 * ( x * x - y * y );
	return max( result, vec3( 0.0 ) );
}
#endif`,fm=`#if defined( USE_LOGARITHMIC_DEPTH_BUFFER )
	gl_FragDepth = vIsPerspective == 0.0 ? gl_FragCoord.z : log2( vFragDepth ) * logDepthBufFC * 0.5;
#endif`,pm=`#if defined( USE_LOGARITHMIC_DEPTH_BUFFER )
	uniform float logDepthBufFC;
	varying float vFragDepth;
	varying float vIsPerspective;
#endif`,mm=`#ifdef USE_LOGARITHMIC_DEPTH_BUFFER
	varying float vFragDepth;
	varying float vIsPerspective;
#endif`,gm=`#ifdef USE_LOGARITHMIC_DEPTH_BUFFER
	vFragDepth = 1.0 + gl_Position.w;
	vIsPerspective = float( isPerspectiveMatrix( projectionMatrix ) );
#endif`,xm=`#ifdef USE_MAP
	vec4 sampledDiffuseColor = texture2D( map, vMapUv );
	#ifdef DECODE_VIDEO_TEXTURE
		sampledDiffuseColor = sRGBTransferEOTF( sampledDiffuseColor );
	#endif
	diffuseColor *= sampledDiffuseColor;
#endif`,vm=`#ifdef USE_MAP
	uniform sampler2D map;
#endif`,_m=`#if defined( USE_MAP ) || defined( USE_ALPHAMAP )
	#if defined( USE_POINTS_UV )
		vec2 uv = vUv;
	#else
		vec2 uv = ( uvTransform * vec3( gl_PointCoord.x, 1.0 - gl_PointCoord.y, 1 ) ).xy;
	#endif
#endif
#ifdef USE_MAP
	diffuseColor *= texture2D( map, uv );
#endif
#ifdef USE_ALPHAMAP
	diffuseColor.a *= texture2D( alphaMap, uv ).g;
#endif`,ym=`#if defined( USE_POINTS_UV )
	varying vec2 vUv;
#else
	#if defined( USE_MAP ) || defined( USE_ALPHAMAP )
		uniform mat3 uvTransform;
	#endif
#endif
#ifdef USE_MAP
	uniform sampler2D map;
#endif
#ifdef USE_ALPHAMAP
	uniform sampler2D alphaMap;
#endif`,Sm=`float metalnessFactor = metalness;
#ifdef USE_METALNESSMAP
	vec4 texelMetalness = texture2D( metalnessMap, vMetalnessMapUv );
	metalnessFactor *= texelMetalness.b;
#endif`,Mm=`#ifdef USE_METALNESSMAP
	uniform sampler2D metalnessMap;
#endif`,bm=`#ifdef USE_INSTANCING_MORPH
	float morphTargetInfluences[ MORPHTARGETS_COUNT ];
	float morphTargetBaseInfluence = texelFetch( morphTexture, ivec2( 0, gl_InstanceID ), 0 ).r;
	for ( int i = 0; i < MORPHTARGETS_COUNT; i ++ ) {
		morphTargetInfluences[i] =  texelFetch( morphTexture, ivec2( i + 1, gl_InstanceID ), 0 ).r;
	}
#endif`,wm=`#if defined( USE_MORPHCOLORS )
	vColor *= morphTargetBaseInfluence;
	for ( int i = 0; i < MORPHTARGETS_COUNT; i ++ ) {
		#if defined( USE_COLOR_ALPHA )
			if ( morphTargetInfluences[ i ] != 0.0 ) vColor += getMorph( gl_VertexID, i, 2 ) * morphTargetInfluences[ i ];
		#elif defined( USE_COLOR )
			if ( morphTargetInfluences[ i ] != 0.0 ) vColor += getMorph( gl_VertexID, i, 2 ).rgb * morphTargetInfluences[ i ];
		#endif
	}
#endif`,Tm=`#ifdef USE_MORPHNORMALS
	objectNormal *= morphTargetBaseInfluence;
	for ( int i = 0; i < MORPHTARGETS_COUNT; i ++ ) {
		if ( morphTargetInfluences[ i ] != 0.0 ) objectNormal += getMorph( gl_VertexID, i, 1 ).xyz * morphTargetInfluences[ i ];
	}
#endif`,Em=`#ifdef USE_MORPHTARGETS
	#ifndef USE_INSTANCING_MORPH
		uniform float morphTargetBaseInfluence;
		uniform float morphTargetInfluences[ MORPHTARGETS_COUNT ];
	#endif
	uniform sampler2DArray morphTargetsTexture;
	uniform ivec2 morphTargetsTextureSize;
	vec4 getMorph( const in int vertexIndex, const in int morphTargetIndex, const in int offset ) {
		int texelIndex = vertexIndex * MORPHTARGETS_TEXTURE_STRIDE + offset;
		int y = texelIndex / morphTargetsTextureSize.x;
		int x = texelIndex - y * morphTargetsTextureSize.x;
		ivec3 morphUV = ivec3( x, y, morphTargetIndex );
		return texelFetch( morphTargetsTexture, morphUV, 0 );
	}
#endif`,Am=`#ifdef USE_MORPHTARGETS
	transformed *= morphTargetBaseInfluence;
	for ( int i = 0; i < MORPHTARGETS_COUNT; i ++ ) {
		if ( morphTargetInfluences[ i ] != 0.0 ) transformed += getMorph( gl_VertexID, i, 0 ).xyz * morphTargetInfluences[ i ];
	}
#endif`,Cm=`float faceDirection = gl_FrontFacing ? 1.0 : - 1.0;
#ifdef FLAT_SHADED
	vec3 fdx = dFdx( vViewPosition );
	vec3 fdy = dFdy( vViewPosition );
	vec3 normal = normalize( cross( fdx, fdy ) );
#else
	vec3 normal = normalize( vNormal );
	#ifdef DOUBLE_SIDED
		normal *= faceDirection;
	#endif
#endif
#if defined( USE_NORMALMAP_TANGENTSPACE ) || defined( USE_CLEARCOAT_NORMALMAP ) || defined( USE_ANISOTROPY )
	#ifdef USE_TANGENT
		mat3 tbn = mat3( normalize( vTangent ), normalize( vBitangent ), normal );
	#else
		mat3 tbn = getTangentFrame( - vViewPosition, normal,
		#if defined( USE_NORMALMAP )
			vNormalMapUv
		#elif defined( USE_CLEARCOAT_NORMALMAP )
			vClearcoatNormalMapUv
		#else
			vUv
		#endif
		);
	#endif
	#ifdef DOUBLE_SIDED
		tbn[0] *= faceDirection;
		tbn[1] *= faceDirection;
	#endif
#endif
#ifdef USE_CLEARCOAT_NORMALMAP
	#ifdef USE_TANGENT
		mat3 tbn2 = mat3( normalize( vTangent ), normalize( vBitangent ), normal );
	#else
		mat3 tbn2 = getTangentFrame( - vViewPosition, normal, vClearcoatNormalMapUv );
	#endif
	#ifdef DOUBLE_SIDED
		tbn2[0] *= faceDirection;
		tbn2[1] *= faceDirection;
	#endif
#endif
vec3 nonPerturbedNormal = normal;`,Rm=`#ifdef USE_NORMALMAP_OBJECTSPACE
	normal = texture2D( normalMap, vNormalMapUv ).xyz * 2.0 - 1.0;
	#ifdef FLIP_SIDED
		normal = - normal;
	#endif
	#ifdef DOUBLE_SIDED
		normal = normal * faceDirection;
	#endif
	normal = normalize( normalMatrix * normal );
#elif defined( USE_NORMALMAP_TANGENTSPACE )
	vec3 mapN = texture2D( normalMap, vNormalMapUv ).xyz * 2.0 - 1.0;
	#if defined( USE_PACKED_NORMALMAP )
		mapN = vec3( mapN.xy, sqrt( saturate( 1.0 - dot( mapN.xy, mapN.xy ) ) ) );
	#endif
	mapN.xy *= normalScale;
	normal = normalize( tbn * mapN );
#elif defined( USE_BUMPMAP )
	normal = perturbNormalArb( - vViewPosition, normal, dHdxy_fwd(), faceDirection );
#endif`,Pm=`#ifndef FLAT_SHADED
	varying vec3 vNormal;
	#ifdef USE_TANGENT
		varying vec3 vTangent;
		varying vec3 vBitangent;
	#endif
#endif`,Im=`#ifndef FLAT_SHADED
	varying vec3 vNormal;
	#ifdef USE_TANGENT
		varying vec3 vTangent;
		varying vec3 vBitangent;
	#endif
#endif`,Lm=`#ifndef FLAT_SHADED
	vNormal = normalize( transformedNormal );
	#ifdef USE_TANGENT
		vTangent = normalize( transformedTangent );
		vBitangent = normalize( cross( vNormal, vTangent ) * tangent.w );
		#ifdef FLIP_SIDED
			vBitangent = - vBitangent;
		#endif
	#endif
#endif`,Fm=`#ifdef USE_NORMALMAP
	uniform sampler2D normalMap;
	uniform vec2 normalScale;
#endif
#ifdef USE_NORMALMAP_OBJECTSPACE
	uniform mat3 normalMatrix;
#endif
#if ! defined ( USE_TANGENT ) && ( defined ( USE_NORMALMAP_TANGENTSPACE ) || defined ( USE_CLEARCOAT_NORMALMAP ) || defined( USE_ANISOTROPY ) )
	mat3 getTangentFrame( vec3 eye_pos, vec3 surf_norm, vec2 uv ) {
		vec3 q0 = dFdx( eye_pos.xyz );
		vec3 q1 = dFdy( eye_pos.xyz );
		vec2 st0 = dFdx( uv.st );
		vec2 st1 = dFdy( uv.st );
		vec3 N = surf_norm;
		vec3 q1perp = cross( q1, N );
		vec3 q0perp = cross( N, q0 );
		vec3 T = q1perp * st0.x + q0perp * st1.x;
		vec3 B = q1perp * st0.y + q0perp * st1.y;
		float det = max( dot( T, T ), dot( B, B ) );
		float scale = ( det == 0.0 ) ? 0.0 : inversesqrt( det );
		return mat3( T * scale, B * scale, N );
	}
#endif`,Dm=`#ifdef USE_CLEARCOAT
	vec3 clearcoatNormal = nonPerturbedNormal;
#endif`,Nm=`#ifdef USE_CLEARCOAT_NORMALMAP
	vec3 clearcoatMapN = texture2D( clearcoatNormalMap, vClearcoatNormalMapUv ).xyz * 2.0 - 1.0;
	clearcoatMapN.xy *= clearcoatNormalScale;
	clearcoatNormal = normalize( tbn2 * clearcoatMapN );
#endif`,Um=`#ifdef USE_CLEARCOATMAP
	uniform sampler2D clearcoatMap;
#endif
#ifdef USE_CLEARCOAT_NORMALMAP
	uniform sampler2D clearcoatNormalMap;
	uniform vec2 clearcoatNormalScale;
#endif
#ifdef USE_CLEARCOAT_ROUGHNESSMAP
	uniform sampler2D clearcoatRoughnessMap;
#endif`,Om=`#ifdef USE_IRIDESCENCEMAP
	uniform sampler2D iridescenceMap;
#endif
#ifdef USE_IRIDESCENCE_THICKNESSMAP
	uniform sampler2D iridescenceThicknessMap;
#endif`,km=`#ifdef OPAQUE
diffuseColor.a = 1.0;
#endif
#ifdef USE_TRANSMISSION
diffuseColor.a *= material.transmissionAlpha;
#endif
gl_FragColor = vec4( outgoingLight, diffuseColor.a );`,Bm=`vec3 packNormalToRGB( const in vec3 normal ) {
	return normalize( normal ) * 0.5 + 0.5;
}
vec3 unpackRGBToNormal( const in vec3 rgb ) {
	return 2.0 * rgb.xyz - 1.0;
}
const float PackUpscale = 256. / 255.;const float UnpackDownscale = 255. / 256.;const float ShiftRight8 = 1. / 256.;
const float Inv255 = 1. / 255.;
const vec4 PackFactors = vec4( 1.0, 256.0, 256.0 * 256.0, 256.0 * 256.0 * 256.0 );
const vec2 UnpackFactors2 = vec2( UnpackDownscale, 1.0 / PackFactors.g );
const vec3 UnpackFactors3 = vec3( UnpackDownscale / PackFactors.rg, 1.0 / PackFactors.b );
const vec4 UnpackFactors4 = vec4( UnpackDownscale / PackFactors.rgb, 1.0 / PackFactors.a );
vec4 packDepthToRGBA( const in float v ) {
	if( v <= 0.0 )
		return vec4( 0., 0., 0., 0. );
	if( v >= 1.0 )
		return vec4( 1., 1., 1., 1. );
	float vuf;
	float af = modf( v * PackFactors.a, vuf );
	float bf = modf( vuf * ShiftRight8, vuf );
	float gf = modf( vuf * ShiftRight8, vuf );
	return vec4( vuf * Inv255, gf * PackUpscale, bf * PackUpscale, af );
}
vec3 packDepthToRGB( const in float v ) {
	if( v <= 0.0 )
		return vec3( 0., 0., 0. );
	if( v >= 1.0 )
		return vec3( 1., 1., 1. );
	float vuf;
	float bf = modf( v * PackFactors.b, vuf );
	float gf = modf( vuf * ShiftRight8, vuf );
	return vec3( vuf * Inv255, gf * PackUpscale, bf );
}
vec2 packDepthToRG( const in float v ) {
	if( v <= 0.0 )
		return vec2( 0., 0. );
	if( v >= 1.0 )
		return vec2( 1., 1. );
	float vuf;
	float gf = modf( v * 256., vuf );
	return vec2( vuf * Inv255, gf );
}
float unpackRGBAToDepth( const in vec4 v ) {
	return dot( v, UnpackFactors4 );
}
float unpackRGBToDepth( const in vec3 v ) {
	return dot( v, UnpackFactors3 );
}
float unpackRGToDepth( const in vec2 v ) {
	return v.r * UnpackFactors2.r + v.g * UnpackFactors2.g;
}
vec4 pack2HalfToRGBA( const in vec2 v ) {
	vec4 r = vec4( v.x, fract( v.x * 255.0 ), v.y, fract( v.y * 255.0 ) );
	return vec4( r.x - r.y / 255.0, r.y, r.z - r.w / 255.0, r.w );
}
vec2 unpackRGBATo2Half( const in vec4 v ) {
	return vec2( v.x + ( v.y / 255.0 ), v.z + ( v.w / 255.0 ) );
}
float viewZToOrthographicDepth( const in float viewZ, const in float near, const in float far ) {
	return ( viewZ + near ) / ( near - far );
}
float orthographicDepthToViewZ( const in float depth, const in float near, const in float far ) {
	#ifdef USE_REVERSED_DEPTH_BUFFER
	
		return depth * ( far - near ) - far;
	#else
		return depth * ( near - far ) - near;
	#endif
}
float viewZToPerspectiveDepth( const in float viewZ, const in float near, const in float far ) {
	return ( ( near + viewZ ) * far ) / ( ( far - near ) * viewZ );
}
float perspectiveDepthToViewZ( const in float depth, const in float near, const in float far ) {
	
	#ifdef USE_REVERSED_DEPTH_BUFFER
		return ( near * far ) / ( ( near - far ) * depth - near );
	#else
		return ( near * far ) / ( ( far - near ) * depth - far );
	#endif
}`,Vm=`#ifdef PREMULTIPLIED_ALPHA
	gl_FragColor.rgb *= gl_FragColor.a;
#endif`,zm=`vec4 mvPosition = vec4( transformed, 1.0 );
#ifdef USE_BATCHING
	mvPosition = batchingMatrix * mvPosition;
#endif
#ifdef USE_INSTANCING
	mvPosition = instanceMatrix * mvPosition;
#endif
mvPosition = modelViewMatrix * mvPosition;
gl_Position = projectionMatrix * mvPosition;`,Hm=`#ifdef DITHERING
	gl_FragColor.rgb = dithering( gl_FragColor.rgb );
#endif`,Gm=`#ifdef DITHERING
	vec3 dithering( vec3 color ) {
		float grid_position = rand( gl_FragCoord.xy );
		vec3 dither_shift_RGB = vec3( 0.25 / 255.0, -0.25 / 255.0, 0.25 / 255.0 );
		dither_shift_RGB = mix( 2.0 * dither_shift_RGB, -2.0 * dither_shift_RGB, grid_position );
		return color + dither_shift_RGB;
	}
#endif`,Wm=`float roughnessFactor = roughness;
#ifdef USE_ROUGHNESSMAP
	vec4 texelRoughness = texture2D( roughnessMap, vRoughnessMapUv );
	roughnessFactor *= texelRoughness.g;
#endif`,Xm=`#ifdef USE_ROUGHNESSMAP
	uniform sampler2D roughnessMap;
#endif`,qm=`#if NUM_SPOT_LIGHT_COORDS > 0
	varying vec4 vSpotLightCoord[ NUM_SPOT_LIGHT_COORDS ];
#endif
#if NUM_SPOT_LIGHT_MAPS > 0
	uniform sampler2D spotLightMap[ NUM_SPOT_LIGHT_MAPS ];
#endif
#ifdef USE_SHADOWMAP
	#if NUM_SUN_LIGHT_SHADOWS > 0
		#define SUN_LIGHT_CASCADES 2
		#if defined( SHADOWMAP_TYPE_PCF )
			uniform sampler2DShadow sunShadowMap[ NUM_SUN_LIGHT_SHADOWS ];
		#else
			uniform sampler2D sunShadowMap[ NUM_SUN_LIGHT_SHADOWS ];
		#endif
		uniform mat4 sunShadowMatrix[ NUM_SUN_LIGHT_SHADOWS * SUN_LIGHT_CASCADES ];
		uniform vec4 sunShadowCascade[ NUM_SUN_LIGHT_SHADOWS * SUN_LIGHT_CASCADES ];
		varying vec4 vSunShadowWorldPosition;
		varying vec3 vSunShadowWorldNormal;
		struct SunLightShadow {
			float shadowIntensity;
			float shadowBias;
			float shadowNormalBias;
			float shadowRadius;
			vec2 shadowMapSize;
		};
		uniform SunLightShadow sunLightShadows[ NUM_SUN_LIGHT_SHADOWS ];
	#endif
	#if NUM_DIR_LIGHT_SHADOWS > 0
		#if defined( SHADOWMAP_TYPE_PCF )
			uniform sampler2DShadow directionalShadowMap[ NUM_DIR_LIGHT_SHADOWS ];
		#else
			uniform sampler2D directionalShadowMap[ NUM_DIR_LIGHT_SHADOWS ];
		#endif
		varying vec4 vDirectionalShadowCoord[ NUM_DIR_LIGHT_SHADOWS ];
		struct DirectionalLightShadow {
			float shadowIntensity;
			float shadowBias;
			float shadowNormalBias;
			float shadowRadius;
			vec2 shadowMapSize;
		};
		uniform DirectionalLightShadow directionalLightShadows[ NUM_DIR_LIGHT_SHADOWS ];
	#endif
	#if NUM_SPOT_LIGHT_SHADOWS > 0
		#if defined( SHADOWMAP_TYPE_PCF )
			uniform sampler2DShadow spotShadowMap[ NUM_SPOT_LIGHT_SHADOWS ];
		#else
			uniform sampler2D spotShadowMap[ NUM_SPOT_LIGHT_SHADOWS ];
		#endif
		struct SpotLightShadow {
			float shadowIntensity;
			float shadowBias;
			float shadowNormalBias;
			float shadowRadius;
			vec2 shadowMapSize;
		};
		uniform SpotLightShadow spotLightShadows[ NUM_SPOT_LIGHT_SHADOWS ];
	#endif
	#if NUM_POINT_LIGHT_SHADOWS > 0
		#if defined( SHADOWMAP_TYPE_PCF )
			uniform samplerCubeShadow pointShadowMap[ NUM_POINT_LIGHT_SHADOWS ];
		#elif defined( SHADOWMAP_TYPE_BASIC )
			uniform samplerCube pointShadowMap[ NUM_POINT_LIGHT_SHADOWS ];
		#endif
		varying vec4 vPointShadowCoord[ NUM_POINT_LIGHT_SHADOWS ];
		struct PointLightShadow {
			float shadowIntensity;
			float shadowBias;
			float shadowNormalBias;
			float shadowRadius;
			vec2 shadowMapSize;
			float shadowCameraNear;
			float shadowCameraFar;
		};
		uniform PointLightShadow pointLightShadows[ NUM_POINT_LIGHT_SHADOWS ];
	#endif
	#if defined( SHADOWMAP_TYPE_PCF )
		float interleavedGradientNoise( vec2 position ) {
			return fract( 52.9829189 * fract( dot( position, vec2( 0.06711056, 0.00583715 ) ) ) );
		}
		vec2 vogelDiskSample( int sampleIndex, int samplesCount, float phi ) {
			const float goldenAngle = 2.399963229728653;
			float r = sqrt( ( float( sampleIndex ) + 0.5 ) / float( samplesCount ) );
			float theta = float( sampleIndex ) * goldenAngle + phi;
			return vec2( cos( theta ), sin( theta ) ) * r;
		}
	#endif
	#if defined( SHADOWMAP_TYPE_PCF )
		float getShadow( sampler2DShadow shadowMap, vec2 shadowMapSize, float shadowIntensity, float shadowBias, float shadowRadius, vec4 shadowCoord ) {
			float shadow = 1.0;
			shadowCoord.xyz /= shadowCoord.w;
			shadowCoord.z += shadowBias;
			bool inFrustum = shadowCoord.x >= 0.0 && shadowCoord.x <= 1.0 && shadowCoord.y >= 0.0 && shadowCoord.y <= 1.0;
			bool frustumTest = inFrustum && shadowCoord.z <= 1.0;
			if ( frustumTest ) {
				vec2 texelSize = vec2( 1.0 ) / shadowMapSize;
				float radius = shadowRadius * texelSize.x;
				float phi = interleavedGradientNoise( gl_FragCoord.xy ) * PI2;
				shadow = (
					texture( shadowMap, vec3( shadowCoord.xy + vogelDiskSample( 0, 5, phi ) * radius, shadowCoord.z ) ) +
					texture( shadowMap, vec3( shadowCoord.xy + vogelDiskSample( 1, 5, phi ) * radius, shadowCoord.z ) ) +
					texture( shadowMap, vec3( shadowCoord.xy + vogelDiskSample( 2, 5, phi ) * radius, shadowCoord.z ) ) +
					texture( shadowMap, vec3( shadowCoord.xy + vogelDiskSample( 3, 5, phi ) * radius, shadowCoord.z ) ) +
					texture( shadowMap, vec3( shadowCoord.xy + vogelDiskSample( 4, 5, phi ) * radius, shadowCoord.z ) )
				) * 0.2;
			}
			return mix( 1.0, shadow, shadowIntensity );
		}
	#elif defined( SHADOWMAP_TYPE_VSM )
		float getShadow( sampler2D shadowMap, vec2 shadowMapSize, float shadowIntensity, float shadowBias, float shadowRadius, vec4 shadowCoord ) {
			float shadow = 1.0;
			shadowCoord.xyz /= shadowCoord.w;
			#ifdef USE_REVERSED_DEPTH_BUFFER
				shadowCoord.z -= shadowBias;
			#else
				shadowCoord.z += shadowBias;
			#endif
			bool inFrustum = shadowCoord.x >= 0.0 && shadowCoord.x <= 1.0 && shadowCoord.y >= 0.0 && shadowCoord.y <= 1.0;
			bool frustumTest = inFrustum && shadowCoord.z <= 1.0;
			if ( frustumTest ) {
				vec2 distribution = texture2D( shadowMap, shadowCoord.xy ).rg;
				float mean = distribution.x;
				float variance = distribution.y * distribution.y;
				#ifdef USE_REVERSED_DEPTH_BUFFER
					float hard_shadow = step( mean, shadowCoord.z );
				#else
					float hard_shadow = step( shadowCoord.z, mean );
				#endif
				
				if ( hard_shadow == 1.0 ) {
					shadow = 1.0;
				} else {
					variance = max( variance, 0.0000001 );
					float d = shadowCoord.z - mean;
					float p_max = variance / ( variance + d * d );
					p_max = clamp( ( p_max - 0.3 ) / 0.65, 0.0, 1.0 );
					shadow = max( hard_shadow, p_max );
				}
			}
			return mix( 1.0, shadow, shadowIntensity );
		}
	#else
		float getShadow( sampler2D shadowMap, vec2 shadowMapSize, float shadowIntensity, float shadowBias, float shadowRadius, vec4 shadowCoord ) {
			float shadow = 1.0;
			shadowCoord.xyz /= shadowCoord.w;
			#ifdef USE_REVERSED_DEPTH_BUFFER
				shadowCoord.z -= shadowBias;
			#else
				shadowCoord.z += shadowBias;
			#endif
			bool inFrustum = shadowCoord.x >= 0.0 && shadowCoord.x <= 1.0 && shadowCoord.y >= 0.0 && shadowCoord.y <= 1.0;
			bool frustumTest = inFrustum && shadowCoord.z <= 1.0;
			if ( frustumTest ) {
				float depth = texture2D( shadowMap, shadowCoord.xy ).r;
				#ifdef USE_REVERSED_DEPTH_BUFFER
					shadow = step( depth, shadowCoord.z );
				#else
					shadow = step( shadowCoord.z, depth );
				#endif
			}
			return mix( 1.0, shadow, shadowIntensity );
		}
	#endif
	#if NUM_SUN_LIGHT_SHADOWS > 0
		float getSunShadow(
			#if defined( SHADOWMAP_TYPE_PCF )
				sampler2DShadow shadowMap,
			#else
				sampler2D shadowMap,
			#endif
			SunLightShadow sunLightShadow,
			int shadowIndex
		) {
			vec4 shadowWorldPosition = vec4( vSunShadowWorldPosition.xyz + vSunShadowWorldNormal * sunLightShadow.shadowNormalBias, 1.0 );
			float viewDepth = vSunShadowWorldPosition.w;
			int cascadeOffset = shadowIndex * SUN_LIGHT_CASCADES;
			float shadow = 1.0;
			for ( int i = SUN_LIGHT_CASCADES - 1; i >= 0; i -- ) {
				vec4 cascade = sunShadowCascade[ cascadeOffset + i ];
				if ( viewDepth >= cascade.x && viewDepth < cascade.y ) {
					float cascadeShadow = getShadow(
						shadowMap,
						sunLightShadow.shadowMapSize,
						sunLightShadow.shadowIntensity,
						sunLightShadow.shadowBias,
						sunLightShadow.shadowRadius,
						sunShadowMatrix[ cascadeOffset + i ] * shadowWorldPosition
					);
					shadow = mix( cascadeShadow, shadow, smoothstep( cascade.z, cascade.y, viewDepth ) );
				}
			}
			return shadow;
		}
	#endif
	#if NUM_POINT_LIGHT_SHADOWS > 0
	#if defined( SHADOWMAP_TYPE_PCF )
	float getPointShadow( samplerCubeShadow shadowMap, vec2 shadowMapSize, float shadowIntensity, float shadowBias, float shadowRadius, vec4 shadowCoord, float shadowCameraNear, float shadowCameraFar ) {
		float shadow = 1.0;
		vec3 lightToPosition = shadowCoord.xyz;
		vec3 bd3D = normalize( lightToPosition );
		vec3 absVec = abs( lightToPosition );
		float viewSpaceZ = max( max( absVec.x, absVec.y ), absVec.z );
		if ( viewSpaceZ - shadowCameraFar <= 0.0 && viewSpaceZ - shadowCameraNear >= 0.0 ) {
			#ifdef USE_REVERSED_DEPTH_BUFFER
				float dp = ( shadowCameraNear * ( shadowCameraFar - viewSpaceZ ) ) / ( viewSpaceZ * ( shadowCameraFar - shadowCameraNear ) );
				dp -= shadowBias;
			#else
				float dp = ( shadowCameraFar * ( viewSpaceZ - shadowCameraNear ) ) / ( viewSpaceZ * ( shadowCameraFar - shadowCameraNear ) );
				dp += shadowBias;
			#endif
			float texelSize = shadowRadius / shadowMapSize.x;
			vec3 absDir = abs( bd3D );
			vec3 tangent = absDir.x > absDir.z ? vec3( 0.0, 1.0, 0.0 ) : vec3( 1.0, 0.0, 0.0 );
			tangent = normalize( cross( bd3D, tangent ) );
			vec3 bitangent = cross( bd3D, tangent );
			float phi = interleavedGradientNoise( gl_FragCoord.xy ) * PI2;
			vec2 sample0 = vogelDiskSample( 0, 5, phi );
			vec2 sample1 = vogelDiskSample( 1, 5, phi );
			vec2 sample2 = vogelDiskSample( 2, 5, phi );
			vec2 sample3 = vogelDiskSample( 3, 5, phi );
			vec2 sample4 = vogelDiskSample( 4, 5, phi );
			shadow = (
				texture( shadowMap, vec4( bd3D + ( tangent * sample0.x + bitangent * sample0.y ) * texelSize, dp ) ) +
				texture( shadowMap, vec4( bd3D + ( tangent * sample1.x + bitangent * sample1.y ) * texelSize, dp ) ) +
				texture( shadowMap, vec4( bd3D + ( tangent * sample2.x + bitangent * sample2.y ) * texelSize, dp ) ) +
				texture( shadowMap, vec4( bd3D + ( tangent * sample3.x + bitangent * sample3.y ) * texelSize, dp ) ) +
				texture( shadowMap, vec4( bd3D + ( tangent * sample4.x + bitangent * sample4.y ) * texelSize, dp ) )
			) * 0.2;
		}
		return mix( 1.0, shadow, shadowIntensity );
	}
	#elif defined( SHADOWMAP_TYPE_BASIC )
	float getPointShadow( samplerCube shadowMap, vec2 shadowMapSize, float shadowIntensity, float shadowBias, float shadowRadius, vec4 shadowCoord, float shadowCameraNear, float shadowCameraFar ) {
		float shadow = 1.0;
		vec3 lightToPosition = shadowCoord.xyz;
		vec3 absVec = abs( lightToPosition );
		float viewSpaceZ = max( max( absVec.x, absVec.y ), absVec.z );
		if ( viewSpaceZ - shadowCameraFar <= 0.0 && viewSpaceZ - shadowCameraNear >= 0.0 ) {
			float dp = ( shadowCameraFar * ( viewSpaceZ - shadowCameraNear ) ) / ( viewSpaceZ * ( shadowCameraFar - shadowCameraNear ) );
			dp += shadowBias;
			vec3 bd3D = normalize( lightToPosition );
			float depth = textureCube( shadowMap, bd3D ).r;
			#ifdef USE_REVERSED_DEPTH_BUFFER
				depth = 1.0 - depth;
			#endif
			shadow = step( dp, depth );
		}
		return mix( 1.0, shadow, shadowIntensity );
	}
	#endif
	#endif
#endif`,Ym=`#if NUM_SPOT_LIGHT_COORDS > 0
	uniform mat4 spotLightMatrix[ NUM_SPOT_LIGHT_COORDS ];
	varying vec4 vSpotLightCoord[ NUM_SPOT_LIGHT_COORDS ];
#endif
#ifdef USE_SHADOWMAP
	#if NUM_SUN_LIGHT_SHADOWS > 0
		varying vec4 vSunShadowWorldPosition;
		varying vec3 vSunShadowWorldNormal;
	#endif
	#if NUM_DIR_LIGHT_SHADOWS > 0
		uniform mat4 directionalShadowMatrix[ NUM_DIR_LIGHT_SHADOWS ];
		varying vec4 vDirectionalShadowCoord[ NUM_DIR_LIGHT_SHADOWS ];
		struct DirectionalLightShadow {
			float shadowIntensity;
			float shadowBias;
			float shadowNormalBias;
			float shadowRadius;
			vec2 shadowMapSize;
		};
		uniform DirectionalLightShadow directionalLightShadows[ NUM_DIR_LIGHT_SHADOWS ];
	#endif
	#if NUM_SPOT_LIGHT_SHADOWS > 0
		struct SpotLightShadow {
			float shadowIntensity;
			float shadowBias;
			float shadowNormalBias;
			float shadowRadius;
			vec2 shadowMapSize;
		};
		uniform SpotLightShadow spotLightShadows[ NUM_SPOT_LIGHT_SHADOWS ];
	#endif
	#if NUM_POINT_LIGHT_SHADOWS > 0
		uniform mat4 pointShadowMatrix[ NUM_POINT_LIGHT_SHADOWS ];
		varying vec4 vPointShadowCoord[ NUM_POINT_LIGHT_SHADOWS ];
		struct PointLightShadow {
			float shadowIntensity;
			float shadowBias;
			float shadowNormalBias;
			float shadowRadius;
			vec2 shadowMapSize;
			float shadowCameraNear;
			float shadowCameraFar;
		};
		uniform PointLightShadow pointLightShadows[ NUM_POINT_LIGHT_SHADOWS ];
	#endif
#endif`,Km=`#if ( defined( USE_SHADOWMAP ) && ( NUM_DIR_LIGHT_SHADOWS > 0 || NUM_SUN_LIGHT_SHADOWS > 0 || NUM_POINT_LIGHT_SHADOWS > 0 ) ) || ( NUM_SPOT_LIGHT_COORDS > 0 )
	#ifdef HAS_NORMAL
		vec3 shadowWorldNormal = transformNormalByInverseViewMatrix( transformedNormal, viewMatrix );
	#else
		vec3 shadowWorldNormal = vec3( 0.0 );
	#endif
	vec4 shadowWorldPosition;
#endif
#if defined( USE_SHADOWMAP )
	#if NUM_SUN_LIGHT_SHADOWS > 0
		vSunShadowWorldPosition = vec4( worldPosition.xyz, - mvPosition.z );
		vSunShadowWorldNormal = shadowWorldNormal;
	#endif
	#if NUM_DIR_LIGHT_SHADOWS > 0
		#pragma unroll_loop_start
		for ( int i = 0; i < NUM_DIR_LIGHT_SHADOWS; i ++ ) {
			shadowWorldPosition = worldPosition + vec4( shadowWorldNormal * directionalLightShadows[ i ].shadowNormalBias, 0 );
			vDirectionalShadowCoord[ i ] = directionalShadowMatrix[ i ] * shadowWorldPosition;
		}
		#pragma unroll_loop_end
	#endif
	#if NUM_POINT_LIGHT_SHADOWS > 0
		#pragma unroll_loop_start
		for ( int i = 0; i < NUM_POINT_LIGHT_SHADOWS; i ++ ) {
			shadowWorldPosition = worldPosition + vec4( shadowWorldNormal * pointLightShadows[ i ].shadowNormalBias, 0 );
			vPointShadowCoord[ i ] = pointShadowMatrix[ i ] * shadowWorldPosition;
		}
		#pragma unroll_loop_end
	#endif
#endif
#if NUM_SPOT_LIGHT_COORDS > 0
	#pragma unroll_loop_start
	for ( int i = 0; i < NUM_SPOT_LIGHT_COORDS; i ++ ) {
		shadowWorldPosition = worldPosition;
		#if ( defined( USE_SHADOWMAP ) && UNROLLED_LOOP_INDEX < NUM_SPOT_LIGHT_SHADOWS )
			shadowWorldPosition.xyz += shadowWorldNormal * spotLightShadows[ i ].shadowNormalBias;
		#endif
		vSpotLightCoord[ i ] = spotLightMatrix[ i ] * shadowWorldPosition;
	}
	#pragma unroll_loop_end
#endif`,$m=`float getShadowMask() {
	float shadow = 1.0;
	#ifdef USE_SHADOWMAP
	#if NUM_SUN_LIGHT_SHADOWS > 0
	SunLightShadow sunLight;
	#pragma unroll_loop_start
	for ( int i = 0; i < NUM_SUN_LIGHT_SHADOWS; i ++ ) {
		sunLight = sunLightShadows[ i ];
		shadow *= receiveShadow ? getSunShadow( sunShadowMap[ i ], sunLight, UNROLLED_LOOP_INDEX ) : 1.0;
	}
	#pragma unroll_loop_end
	#endif
	#if NUM_DIR_LIGHT_SHADOWS > 0
	DirectionalLightShadow directionalLight;
	#pragma unroll_loop_start
	for ( int i = 0; i < NUM_DIR_LIGHT_SHADOWS; i ++ ) {
		directionalLight = directionalLightShadows[ i ];
		shadow *= receiveShadow ? getShadow( directionalShadowMap[ i ], directionalLight.shadowMapSize, directionalLight.shadowIntensity, directionalLight.shadowBias, directionalLight.shadowRadius, vDirectionalShadowCoord[ i ] ) : 1.0;
	}
	#pragma unroll_loop_end
	#endif
	#if NUM_SPOT_LIGHT_SHADOWS > 0
	SpotLightShadow spotLight;
	#pragma unroll_loop_start
	for ( int i = 0; i < NUM_SPOT_LIGHT_SHADOWS; i ++ ) {
		spotLight = spotLightShadows[ i ];
		shadow *= receiveShadow ? getShadow( spotShadowMap[ i ], spotLight.shadowMapSize, spotLight.shadowIntensity, spotLight.shadowBias, spotLight.shadowRadius, vSpotLightCoord[ i ] ) : 1.0;
	}
	#pragma unroll_loop_end
	#endif
	#if NUM_POINT_LIGHT_SHADOWS > 0 && ( defined( SHADOWMAP_TYPE_PCF ) || defined( SHADOWMAP_TYPE_BASIC ) )
	PointLightShadow pointLight;
	#pragma unroll_loop_start
	for ( int i = 0; i < NUM_POINT_LIGHT_SHADOWS; i ++ ) {
		pointLight = pointLightShadows[ i ];
		shadow *= receiveShadow ? getPointShadow( pointShadowMap[ i ], pointLight.shadowMapSize, pointLight.shadowIntensity, pointLight.shadowBias, pointLight.shadowRadius, vPointShadowCoord[ i ], pointLight.shadowCameraNear, pointLight.shadowCameraFar ) : 1.0;
	}
	#pragma unroll_loop_end
	#endif
	#endif
	return shadow;
}`,Zm=`#ifdef USE_SKINNING
	mat4 boneMatX = getBoneMatrix( skinIndex.x );
	mat4 boneMatY = getBoneMatrix( skinIndex.y );
	mat4 boneMatZ = getBoneMatrix( skinIndex.z );
	mat4 boneMatW = getBoneMatrix( skinIndex.w );
#endif`,Jm=`#ifdef USE_SKINNING
	uniform mat4 bindMatrix;
	uniform mat4 bindMatrixInverse;
	uniform highp sampler2D boneTexture;
	mat4 getBoneMatrix( const in float i ) {
		int size = textureSize( boneTexture, 0 ).x;
		int j = int( i ) * 4;
		int x = j % size;
		int y = j / size;
		vec4 v1 = texelFetch( boneTexture, ivec2( x, y ), 0 );
		vec4 v2 = texelFetch( boneTexture, ivec2( x + 1, y ), 0 );
		vec4 v3 = texelFetch( boneTexture, ivec2( x + 2, y ), 0 );
		vec4 v4 = texelFetch( boneTexture, ivec2( x + 3, y ), 0 );
		return mat4( v1, v2, v3, v4 );
	}
#endif`,jm=`#ifdef USE_SKINNING
	vec4 skinVertex = bindMatrix * vec4( transformed, 1.0 );
	vec4 skinned = vec4( 0.0 );
	skinned += boneMatX * skinVertex * skinWeight.x;
	skinned += boneMatY * skinVertex * skinWeight.y;
	skinned += boneMatZ * skinVertex * skinWeight.z;
	skinned += boneMatW * skinVertex * skinWeight.w;
	transformed = ( bindMatrixInverse * skinned ).xyz;
#endif`,Qm=`#ifdef USE_SKINNING
	mat4 skinMatrix = mat4( 0.0 );
	skinMatrix += skinWeight.x * boneMatX;
	skinMatrix += skinWeight.y * boneMatY;
	skinMatrix += skinWeight.z * boneMatZ;
	skinMatrix += skinWeight.w * boneMatW;
	skinMatrix = bindMatrixInverse * skinMatrix * bindMatrix;
	objectNormal = vec4( skinMatrix * vec4( objectNormal, 0.0 ) ).xyz;
	#ifdef USE_TANGENT
		objectTangent = vec4( skinMatrix * vec4( objectTangent, 0.0 ) ).xyz;
	#endif
#endif`,tg=`float specularStrength;
#ifdef USE_SPECULARMAP
	vec4 texelSpecular = texture2D( specularMap, vSpecularMapUv );
	specularStrength = texelSpecular.r;
#else
	specularStrength = 1.0;
#endif`,eg=`#ifdef USE_SPECULARMAP
	uniform sampler2D specularMap;
#endif`,ig=`#if defined( TONE_MAPPING )
	gl_FragColor.rgb = toneMapping( gl_FragColor.rgb );
#endif`,ng=`#ifndef saturate
#define saturate( a ) clamp( a, 0.0, 1.0 )
#endif
uniform float toneMappingExposure;
vec3 LinearToneMapping( vec3 color ) {
	return saturate( toneMappingExposure * color );
}
vec3 ReinhardToneMapping( vec3 color ) {
	color *= toneMappingExposure;
	return saturate( color / ( vec3( 1.0 ) + color ) );
}
vec3 CineonToneMapping( vec3 color ) {
	color *= toneMappingExposure;
	color = max( vec3( 0.0 ), color - 0.004 );
	return pow( ( color * ( 6.2 * color + 0.5 ) ) / ( color * ( 6.2 * color + 1.7 ) + 0.06 ), vec3( 2.2 ) );
}
vec3 RRTAndODTFit( vec3 v ) {
	vec3 a = v * ( v + 0.0245786 ) - 0.000090537;
	vec3 b = v * ( 0.983729 * v + 0.4329510 ) + 0.238081;
	return a / b;
}
vec3 ACESFilmicToneMapping( vec3 color ) {
	const mat3 ACESInputMat = mat3(
		vec3( 0.59719, 0.07600, 0.02840 ),		vec3( 0.35458, 0.90834, 0.13383 ),
		vec3( 0.04823, 0.01566, 0.83777 )
	);
	const mat3 ACESOutputMat = mat3(
		vec3(  1.60475, -0.10208, -0.00327 ),		vec3( -0.53108,  1.10813, -0.07276 ),
		vec3( -0.07367, -0.00605,  1.07602 )
	);
	color *= toneMappingExposure / 0.6;
	color = ACESInputMat * color;
	color = RRTAndODTFit( color );
	color = ACESOutputMat * color;
	return saturate( color );
}
const mat3 LINEAR_REC2020_TO_LINEAR_SRGB = mat3(
	vec3( 1.6605, - 0.1246, - 0.0182 ),
	vec3( - 0.5876, 1.1329, - 0.1006 ),
	vec3( - 0.0728, - 0.0083, 1.1187 )
);
const mat3 LINEAR_SRGB_TO_LINEAR_REC2020 = mat3(
	vec3( 0.6274, 0.0691, 0.0164 ),
	vec3( 0.3293, 0.9195, 0.0880 ),
	vec3( 0.0433, 0.0113, 0.8956 )
);
vec3 agxDefaultContrastApprox( vec3 x ) {
	vec3 x2 = x * x;
	vec3 x4 = x2 * x2;
	return + 15.5 * x4 * x2
		- 40.14 * x4 * x
		+ 31.96 * x4
		- 6.868 * x2 * x
		+ 0.4298 * x2
		+ 0.1191 * x
		- 0.00232;
}
vec3 AgXToneMapping( vec3 color ) {
	const mat3 AgXInsetMatrix = mat3(
		vec3( 0.856627153315983, 0.137318972929847, 0.11189821299995 ),
		vec3( 0.0951212405381588, 0.761241990602591, 0.0767994186031903 ),
		vec3( 0.0482516061458583, 0.101439036467562, 0.811302368396859 )
	);
	const mat3 AgXOutsetMatrix = mat3(
		vec3( 1.1271005818144368, - 0.1413297634984383, - 0.14132976349843826 ),
		vec3( - 0.11060664309660323, 1.157823702216272, - 0.11060664309660294 ),
		vec3( - 0.016493938717834573, - 0.016493938717834257, 1.2519364065950405 )
	);
	const float AgxMinEv = - 12.47393;	const float AgxMaxEv = 4.026069;
	color *= toneMappingExposure;
	color = LINEAR_SRGB_TO_LINEAR_REC2020 * color;
	color = AgXInsetMatrix * color;
	color = max( color, 1e-10 );	color = log2( color );
	color = ( color - AgxMinEv ) / ( AgxMaxEv - AgxMinEv );
	color = clamp( color, 0.0, 1.0 );
	color = agxDefaultContrastApprox( color );
	color = AgXOutsetMatrix * color;
	color = pow( max( vec3( 0.0 ), color ), vec3( 2.2 ) );
	color = LINEAR_REC2020_TO_LINEAR_SRGB * color;
	color = clamp( color, 0.0, 1.0 );
	return color;
}
vec3 NeutralToneMapping( vec3 color ) {
	const float StartCompression = 0.8 - 0.04;
	const float Desaturation = 0.15;
	color *= toneMappingExposure;
	float x = min( color.r, min( color.g, color.b ) );
	float offset = x < 0.08 ? x - 6.25 * x * x : 0.04;
	color -= offset;
	float peak = max( color.r, max( color.g, color.b ) );
	if ( peak < StartCompression ) return color;
	float d = 1. - StartCompression;
	float newPeak = 1. - d * d / ( peak + d - StartCompression );
	color *= newPeak / peak;
	float g = 1. - 1. / ( Desaturation * ( peak - newPeak ) + 1. );
	return mix( color, vec3( newPeak ), g );
}
vec3 CustomToneMapping( vec3 color ) { return color; }`,sg=`#ifdef USE_TRANSMISSION
	material.transmission = transmission;
	material.transmissionAlpha = 1.0;
	material.thickness = thickness;
	material.attenuationDistance = attenuationDistance;
	material.attenuationColor = attenuationColor;
	#ifdef USE_TRANSMISSIONMAP
		material.transmission *= texture2D( transmissionMap, vTransmissionMapUv ).r;
	#endif
	#ifdef USE_THICKNESSMAP
		material.thickness *= texture2D( thicknessMap, vThicknessMapUv ).g;
	#endif
	vec3 pos = vWorldPosition;
	vec3 v = normalize( cameraPosition - pos );
	vec3 n = transformNormalByInverseViewMatrix( normal, viewMatrix );
	vec4 transmitted = getIBLVolumeRefraction(
		n, v, material.roughness, material.diffuseContribution, material.specularColorBlended, material.specularF90,
		pos, modelMatrix, viewMatrix, projectionMatrix, material.dispersion, material.ior, material.thickness,
		material.attenuationColor, material.attenuationDistance );
	material.transmissionAlpha = mix( material.transmissionAlpha, transmitted.a, material.transmission );
	totalDiffuse = mix( totalDiffuse, transmitted.rgb, material.transmission );
#endif`,rg=`#ifdef USE_TRANSMISSION
	uniform float transmission;
	uniform float thickness;
	uniform float attenuationDistance;
	uniform vec3 attenuationColor;
	#ifdef USE_TRANSMISSIONMAP
		uniform sampler2D transmissionMap;
	#endif
	#ifdef USE_THICKNESSMAP
		uniform sampler2D thicknessMap;
	#endif
	uniform vec2 transmissionSamplerSize;
	uniform sampler2D transmissionSamplerMap;
	uniform mat4 modelMatrix;
	uniform mat4 projectionMatrix;
	varying vec3 vWorldPosition;
	float w0( float a ) {
		return ( 1.0 / 6.0 ) * ( a * ( a * ( - a + 3.0 ) - 3.0 ) + 1.0 );
	}
	float w1( float a ) {
		return ( 1.0 / 6.0 ) * ( a *  a * ( 3.0 * a - 6.0 ) + 4.0 );
	}
	float w2( float a ){
		return ( 1.0 / 6.0 ) * ( a * ( a * ( - 3.0 * a + 3.0 ) + 3.0 ) + 1.0 );
	}
	float w3( float a ) {
		return ( 1.0 / 6.0 ) * ( a * a * a );
	}
	float g0( float a ) {
		return w0( a ) + w1( a );
	}
	float g1( float a ) {
		return w2( a ) + w3( a );
	}
	float h0( float a ) {
		return - 1.0 + w1( a ) / ( w0( a ) + w1( a ) );
	}
	float h1( float a ) {
		return 1.0 + w3( a ) / ( w2( a ) + w3( a ) );
	}
	vec4 bicubic( sampler2D tex, vec2 uv, vec4 texelSize, float lod ) {
		uv = uv * texelSize.zw + 0.5;
		vec2 iuv = floor( uv );
		vec2 fuv = fract( uv );
		float g0x = g0( fuv.x );
		float g1x = g1( fuv.x );
		float h0x = h0( fuv.x );
		float h1x = h1( fuv.x );
		float h0y = h0( fuv.y );
		float h1y = h1( fuv.y );
		vec2 p0 = ( vec2( iuv.x + h0x, iuv.y + h0y ) - 0.5 ) * texelSize.xy;
		vec2 p1 = ( vec2( iuv.x + h1x, iuv.y + h0y ) - 0.5 ) * texelSize.xy;
		vec2 p2 = ( vec2( iuv.x + h0x, iuv.y + h1y ) - 0.5 ) * texelSize.xy;
		vec2 p3 = ( vec2( iuv.x + h1x, iuv.y + h1y ) - 0.5 ) * texelSize.xy;
		return g0( fuv.y ) * ( g0x * textureLod( tex, p0, lod ) + g1x * textureLod( tex, p1, lod ) ) +
			g1( fuv.y ) * ( g0x * textureLod( tex, p2, lod ) + g1x * textureLod( tex, p3, lod ) );
	}
	vec4 textureBicubic( sampler2D sampler, vec2 uv, float lod ) {
		vec2 fLodSize = vec2( textureSize( sampler, int( lod ) ) );
		vec2 cLodSize = vec2( textureSize( sampler, int( lod + 1.0 ) ) );
		vec2 fLodSizeInv = 1.0 / fLodSize;
		vec2 cLodSizeInv = 1.0 / cLodSize;
		vec4 fSample = bicubic( sampler, uv, vec4( fLodSizeInv, fLodSize ), floor( lod ) );
		vec4 cSample = bicubic( sampler, uv, vec4( cLodSizeInv, cLodSize ), ceil( lod ) );
		return mix( fSample, cSample, fract( lod ) );
	}
	vec3 getVolumeTransmissionRay( const in vec3 n, const in vec3 v, const in float thickness, const in float ior, const in mat4 modelMatrix ) {
		vec3 refractionVector = refract( - v, normalize( n ), 1.0 / ior );
		vec3 modelScale;
		modelScale.x = length( vec3( modelMatrix[ 0 ].xyz ) );
		modelScale.y = length( vec3( modelMatrix[ 1 ].xyz ) );
		modelScale.z = length( vec3( modelMatrix[ 2 ].xyz ) );
		return normalize( refractionVector ) * thickness * modelScale;
	}
	float applyIorToRoughness( const in float roughness, const in float ior ) {
		return roughness * clamp( ior * 2.0 - 2.0, 0.0, 1.0 );
	}
	vec4 getTransmissionSample( const in vec2 fragCoord, const in float roughness, const in float ior ) {
		float lod = log2( transmissionSamplerSize.x ) * applyIorToRoughness( roughness, ior );
		return textureBicubic( transmissionSamplerMap, fragCoord.xy, lod );
	}
	vec3 volumeAttenuation( const in float transmissionDistance, const in vec3 attenuationColor, const in float attenuationDistance ) {
		if ( isinf( attenuationDistance ) ) {
			return vec3( 1.0 );
		} else {
			vec3 attenuationCoefficient = -log( attenuationColor ) / attenuationDistance;
			vec3 transmittance = exp( - attenuationCoefficient * transmissionDistance );			return transmittance;
		}
	}
	vec4 getIBLVolumeRefraction( const in vec3 n, const in vec3 v, const in float roughness, const in vec3 diffuseColor,
		const in vec3 specularColor, const in float specularF90, const in vec3 position, const in mat4 modelMatrix,
		const in mat4 viewMatrix, const in mat4 projMatrix, const in float dispersion, const in float ior, const in float thickness,
		const in vec3 attenuationColor, const in float attenuationDistance ) {
		vec4 transmittedLight;
		vec3 transmittance;
		#ifdef USE_DISPERSION
			float halfSpread = ( ior - 1.0 ) * 0.025 * dispersion;
			vec3 iors = vec3( ior - halfSpread, ior, ior + halfSpread );
			for ( int i = 0; i < 3; i ++ ) {
				vec3 transmissionRay = getVolumeTransmissionRay( n, v, thickness, iors[ i ], modelMatrix );
				vec3 refractedRayExit = position + transmissionRay;
				vec4 ndcPos = projMatrix * viewMatrix * vec4( refractedRayExit, 1.0 );
				vec2 refractionCoords = ndcPos.xy / ndcPos.w;
				refractionCoords += 1.0;
				refractionCoords /= 2.0;
				vec4 transmissionSample = getTransmissionSample( refractionCoords, roughness, iors[ i ] );
				transmittedLight[ i ] = transmissionSample[ i ];
				transmittedLight.a += transmissionSample.a;
				transmittance[ i ] = diffuseColor[ i ] * volumeAttenuation( length( transmissionRay ), attenuationColor, attenuationDistance )[ i ];
			}
			transmittedLight.a /= 3.0;
		#else
			vec3 transmissionRay = getVolumeTransmissionRay( n, v, thickness, ior, modelMatrix );
			vec3 refractedRayExit = position + transmissionRay;
			vec4 ndcPos = projMatrix * viewMatrix * vec4( refractedRayExit, 1.0 );
			vec2 refractionCoords = ndcPos.xy / ndcPos.w;
			refractionCoords += 1.0;
			refractionCoords /= 2.0;
			transmittedLight = getTransmissionSample( refractionCoords, roughness, ior );
			transmittance = diffuseColor * volumeAttenuation( length( transmissionRay ), attenuationColor, attenuationDistance );
		#endif
		vec3 attenuatedColor = transmittance * transmittedLight.rgb;
		vec3 F = EnvironmentBRDF( n, v, specularColor, specularF90, roughness );
		float transmittanceFactor = ( transmittance.r + transmittance.g + transmittance.b ) / 3.0;
		return vec4( ( 1.0 - F ) * attenuatedColor, 1.0 - ( 1.0 - transmittedLight.a ) * transmittanceFactor );
	}
#endif`,ag=`#if defined( USE_UV ) || defined( USE_ANISOTROPY )
	varying vec2 vUv;
#endif
#ifdef USE_MAP
	varying vec2 vMapUv;
#endif
#ifdef USE_ALPHAMAP
	varying vec2 vAlphaMapUv;
#endif
#ifdef USE_LIGHTMAP
	varying vec2 vLightMapUv;
#endif
#ifdef USE_AOMAP
	varying vec2 vAoMapUv;
#endif
#ifdef USE_BUMPMAP
	varying vec2 vBumpMapUv;
#endif
#ifdef USE_NORMALMAP
	varying vec2 vNormalMapUv;
#endif
#ifdef USE_EMISSIVEMAP
	varying vec2 vEmissiveMapUv;
#endif
#ifdef USE_METALNESSMAP
	varying vec2 vMetalnessMapUv;
#endif
#ifdef USE_ROUGHNESSMAP
	varying vec2 vRoughnessMapUv;
#endif
#ifdef USE_ANISOTROPYMAP
	varying vec2 vAnisotropyMapUv;
#endif
#ifdef USE_CLEARCOATMAP
	varying vec2 vClearcoatMapUv;
#endif
#ifdef USE_CLEARCOAT_NORMALMAP
	varying vec2 vClearcoatNormalMapUv;
#endif
#ifdef USE_CLEARCOAT_ROUGHNESSMAP
	varying vec2 vClearcoatRoughnessMapUv;
#endif
#ifdef USE_IRIDESCENCEMAP
	varying vec2 vIridescenceMapUv;
#endif
#ifdef USE_IRIDESCENCE_THICKNESSMAP
	varying vec2 vIridescenceThicknessMapUv;
#endif
#ifdef USE_SHEEN_COLORMAP
	varying vec2 vSheenColorMapUv;
#endif
#ifdef USE_SHEEN_ROUGHNESSMAP
	varying vec2 vSheenRoughnessMapUv;
#endif
#ifdef USE_SPECULARMAP
	varying vec2 vSpecularMapUv;
#endif
#ifdef USE_SPECULAR_COLORMAP
	varying vec2 vSpecularColorMapUv;
#endif
#ifdef USE_SPECULAR_INTENSITYMAP
	varying vec2 vSpecularIntensityMapUv;
#endif
#ifdef USE_TRANSMISSIONMAP
	uniform mat3 transmissionMapTransform;
	varying vec2 vTransmissionMapUv;
#endif
#ifdef USE_THICKNESSMAP
	uniform mat3 thicknessMapTransform;
	varying vec2 vThicknessMapUv;
#endif`,og=`#if defined( USE_UV ) || defined( USE_ANISOTROPY )
	varying vec2 vUv;
#endif
#ifdef USE_MAP
	uniform mat3 mapTransform;
	varying vec2 vMapUv;
#endif
#ifdef USE_ALPHAMAP
	uniform mat3 alphaMapTransform;
	varying vec2 vAlphaMapUv;
#endif
#ifdef USE_LIGHTMAP
	uniform mat3 lightMapTransform;
	varying vec2 vLightMapUv;
#endif
#ifdef USE_AOMAP
	uniform mat3 aoMapTransform;
	varying vec2 vAoMapUv;
#endif
#ifdef USE_BUMPMAP
	uniform mat3 bumpMapTransform;
	varying vec2 vBumpMapUv;
#endif
#ifdef USE_NORMALMAP
	uniform mat3 normalMapTransform;
	varying vec2 vNormalMapUv;
#endif
#ifdef USE_DISPLACEMENTMAP
	uniform mat3 displacementMapTransform;
	varying vec2 vDisplacementMapUv;
#endif
#ifdef USE_EMISSIVEMAP
	uniform mat3 emissiveMapTransform;
	varying vec2 vEmissiveMapUv;
#endif
#ifdef USE_METALNESSMAP
	uniform mat3 metalnessMapTransform;
	varying vec2 vMetalnessMapUv;
#endif
#ifdef USE_ROUGHNESSMAP
	uniform mat3 roughnessMapTransform;
	varying vec2 vRoughnessMapUv;
#endif
#ifdef USE_ANISOTROPYMAP
	uniform mat3 anisotropyMapTransform;
	varying vec2 vAnisotropyMapUv;
#endif
#ifdef USE_CLEARCOATMAP
	uniform mat3 clearcoatMapTransform;
	varying vec2 vClearcoatMapUv;
#endif
#ifdef USE_CLEARCOAT_NORMALMAP
	uniform mat3 clearcoatNormalMapTransform;
	varying vec2 vClearcoatNormalMapUv;
#endif
#ifdef USE_CLEARCOAT_ROUGHNESSMAP
	uniform mat3 clearcoatRoughnessMapTransform;
	varying vec2 vClearcoatRoughnessMapUv;
#endif
#ifdef USE_SHEEN_COLORMAP
	uniform mat3 sheenColorMapTransform;
	varying vec2 vSheenColorMapUv;
#endif
#ifdef USE_SHEEN_ROUGHNESSMAP
	uniform mat3 sheenRoughnessMapTransform;
	varying vec2 vSheenRoughnessMapUv;
#endif
#ifdef USE_IRIDESCENCEMAP
	uniform mat3 iridescenceMapTransform;
	varying vec2 vIridescenceMapUv;
#endif
#ifdef USE_IRIDESCENCE_THICKNESSMAP
	uniform mat3 iridescenceThicknessMapTransform;
	varying vec2 vIridescenceThicknessMapUv;
#endif
#ifdef USE_SPECULARMAP
	uniform mat3 specularMapTransform;
	varying vec2 vSpecularMapUv;
#endif
#ifdef USE_SPECULAR_COLORMAP
	uniform mat3 specularColorMapTransform;
	varying vec2 vSpecularColorMapUv;
#endif
#ifdef USE_SPECULAR_INTENSITYMAP
	uniform mat3 specularIntensityMapTransform;
	varying vec2 vSpecularIntensityMapUv;
#endif
#ifdef USE_TRANSMISSIONMAP
	uniform mat3 transmissionMapTransform;
	varying vec2 vTransmissionMapUv;
#endif
#ifdef USE_THICKNESSMAP
	uniform mat3 thicknessMapTransform;
	varying vec2 vThicknessMapUv;
#endif`,lg=`#if defined( USE_UV ) || defined( USE_ANISOTROPY )
	vUv = vec3( uv, 1 ).xy;
#endif
#ifdef USE_MAP
	vMapUv = ( mapTransform * vec3( MAP_UV, 1 ) ).xy;
#endif
#ifdef USE_ALPHAMAP
	vAlphaMapUv = ( alphaMapTransform * vec3( ALPHAMAP_UV, 1 ) ).xy;
#endif
#ifdef USE_LIGHTMAP
	vLightMapUv = ( lightMapTransform * vec3( LIGHTMAP_UV, 1 ) ).xy;
#endif
#ifdef USE_AOMAP
	vAoMapUv = ( aoMapTransform * vec3( AOMAP_UV, 1 ) ).xy;
#endif
#ifdef USE_BUMPMAP
	vBumpMapUv = ( bumpMapTransform * vec3( BUMPMAP_UV, 1 ) ).xy;
#endif
#ifdef USE_NORMALMAP
	vNormalMapUv = ( normalMapTransform * vec3( NORMALMAP_UV, 1 ) ).xy;
#endif
#ifdef USE_DISPLACEMENTMAP
	vDisplacementMapUv = ( displacementMapTransform * vec3( DISPLACEMENTMAP_UV, 1 ) ).xy;
#endif
#ifdef USE_EMISSIVEMAP
	vEmissiveMapUv = ( emissiveMapTransform * vec3( EMISSIVEMAP_UV, 1 ) ).xy;
#endif
#ifdef USE_METALNESSMAP
	vMetalnessMapUv = ( metalnessMapTransform * vec3( METALNESSMAP_UV, 1 ) ).xy;
#endif
#ifdef USE_ROUGHNESSMAP
	vRoughnessMapUv = ( roughnessMapTransform * vec3( ROUGHNESSMAP_UV, 1 ) ).xy;
#endif
#ifdef USE_ANISOTROPYMAP
	vAnisotropyMapUv = ( anisotropyMapTransform * vec3( ANISOTROPYMAP_UV, 1 ) ).xy;
#endif
#ifdef USE_CLEARCOATMAP
	vClearcoatMapUv = ( clearcoatMapTransform * vec3( CLEARCOATMAP_UV, 1 ) ).xy;
#endif
#ifdef USE_CLEARCOAT_NORMALMAP
	vClearcoatNormalMapUv = ( clearcoatNormalMapTransform * vec3( CLEARCOAT_NORMALMAP_UV, 1 ) ).xy;
#endif
#ifdef USE_CLEARCOAT_ROUGHNESSMAP
	vClearcoatRoughnessMapUv = ( clearcoatRoughnessMapTransform * vec3( CLEARCOAT_ROUGHNESSMAP_UV, 1 ) ).xy;
#endif
#ifdef USE_IRIDESCENCEMAP
	vIridescenceMapUv = ( iridescenceMapTransform * vec3( IRIDESCENCEMAP_UV, 1 ) ).xy;
#endif
#ifdef USE_IRIDESCENCE_THICKNESSMAP
	vIridescenceThicknessMapUv = ( iridescenceThicknessMapTransform * vec3( IRIDESCENCE_THICKNESSMAP_UV, 1 ) ).xy;
#endif
#ifdef USE_SHEEN_COLORMAP
	vSheenColorMapUv = ( sheenColorMapTransform * vec3( SHEEN_COLORMAP_UV, 1 ) ).xy;
#endif
#ifdef USE_SHEEN_ROUGHNESSMAP
	vSheenRoughnessMapUv = ( sheenRoughnessMapTransform * vec3( SHEEN_ROUGHNESSMAP_UV, 1 ) ).xy;
#endif
#ifdef USE_SPECULARMAP
	vSpecularMapUv = ( specularMapTransform * vec3( SPECULARMAP_UV, 1 ) ).xy;
#endif
#ifdef USE_SPECULAR_COLORMAP
	vSpecularColorMapUv = ( specularColorMapTransform * vec3( SPECULAR_COLORMAP_UV, 1 ) ).xy;
#endif
#ifdef USE_SPECULAR_INTENSITYMAP
	vSpecularIntensityMapUv = ( specularIntensityMapTransform * vec3( SPECULAR_INTENSITYMAP_UV, 1 ) ).xy;
#endif
#ifdef USE_TRANSMISSIONMAP
	vTransmissionMapUv = ( transmissionMapTransform * vec3( TRANSMISSIONMAP_UV, 1 ) ).xy;
#endif
#ifdef USE_THICKNESSMAP
	vThicknessMapUv = ( thicknessMapTransform * vec3( THICKNESSMAP_UV, 1 ) ).xy;
#endif`,cg=`#if defined( USE_ENVMAP ) || defined( DISTANCE ) || defined ( USE_SHADOWMAP ) || defined ( USE_TRANSMISSION ) || NUM_SPOT_LIGHT_COORDS > 0
	vec4 worldPosition = vec4( transformed, 1.0 );
	#ifdef USE_BATCHING
		worldPosition = batchingMatrix * worldPosition;
	#endif
	#ifdef USE_INSTANCING
		worldPosition = instanceMatrix * worldPosition;
	#endif
	worldPosition = modelMatrix * worldPosition;
#endif`,hg=`varying vec2 vUv;
uniform mat3 uvTransform;
void main() {
	vUv = ( uvTransform * vec3( uv, 1 ) ).xy;
	gl_Position = vec4( position.xy, 1.0, 1.0 );
}`,ug=`uniform sampler2D t2D;
uniform float backgroundIntensity;
varying vec2 vUv;
void main() {
	vec4 texColor = texture2D( t2D, vUv );
	#ifdef DECODE_VIDEO_TEXTURE
		texColor = vec4( mix( pow( texColor.rgb * 0.9478672986 + vec3( 0.0521327014 ), vec3( 2.4 ) ), texColor.rgb * 0.0773993808, vec3( lessThanEqual( texColor.rgb, vec3( 0.04045 ) ) ) ), texColor.w );
	#endif
	texColor.rgb *= backgroundIntensity;
	gl_FragColor = texColor;
	#include <tonemapping_fragment>
	#include <colorspace_fragment>
}`,dg=`varying vec3 vWorldDirection;
#include <common>
void main() {
	vWorldDirection = transformDirection( position, modelMatrix );
	#include <begin_vertex>
	#include <project_vertex>
	gl_Position.z = gl_Position.w;
}`,fg=`#ifdef ENVMAP_TYPE_CUBE
	uniform samplerCube envMap;
#elif defined( ENVMAP_TYPE_CUBE_UV )
	uniform sampler2D envMap;
#endif
uniform float backgroundBlurriness;
uniform float backgroundIntensity;
uniform mat3 backgroundRotation;
varying vec3 vWorldDirection;
#include <cube_uv_reflection_fragment>
void main() {
	#ifdef ENVMAP_TYPE_CUBE
		vec4 texColor = textureCube( envMap, backgroundRotation * vWorldDirection );
	#elif defined( ENVMAP_TYPE_CUBE_UV )
		vec4 texColor = textureCubeUV( envMap, backgroundRotation * vWorldDirection, backgroundBlurriness );
	#else
		vec4 texColor = vec4( 0.0, 0.0, 0.0, 1.0 );
	#endif
	texColor.rgb *= backgroundIntensity;
	gl_FragColor = texColor;
	#include <tonemapping_fragment>
	#include <colorspace_fragment>
}`,pg=`varying vec3 vWorldDirection;
#include <common>
void main() {
	vWorldDirection = transformDirection( position, modelMatrix );
	#include <begin_vertex>
	#include <project_vertex>
	gl_Position.z = gl_Position.w;
}`,mg=`uniform samplerCube tCube;
uniform float tFlip;
uniform float opacity;
varying vec3 vWorldDirection;
void main() {
	vec4 texColor = textureCube( tCube, vec3( tFlip * vWorldDirection.x, vWorldDirection.yz ) );
	gl_FragColor = texColor;
	gl_FragColor.a *= opacity;
	#include <tonemapping_fragment>
	#include <colorspace_fragment>
}`,gg=`#include <common>
#include <batching_pars_vertex>
#include <uv_pars_vertex>
#include <displacementmap_pars_vertex>
#include <morphtarget_pars_vertex>
#include <skinning_pars_vertex>
#include <logdepthbuf_pars_vertex>
#include <clipping_planes_pars_vertex>
varying vec2 vHighPrecisionZW;
void main() {
	#include <uv_vertex>
	#include <batching_vertex>
	#include <skinbase_vertex>
	#include <morphinstance_vertex>
	#ifdef USE_DISPLACEMENTMAP
		#include <beginnormal_vertex>
		#include <morphnormal_vertex>
		#include <skinnormal_vertex>
	#endif
	#include <begin_vertex>
	#include <morphtarget_vertex>
	#include <skinning_vertex>
	#include <displacementmap_vertex>
	#include <project_vertex>
	#include <logdepthbuf_vertex>
	#include <clipping_planes_vertex>
	vHighPrecisionZW = gl_Position.zw;
}`,xg=`#if DEPTH_PACKING == 3200
	uniform float opacity;
#endif
#include <common>
#include <packing>
#include <uv_pars_fragment>
#include <map_pars_fragment>
#include <alphamap_pars_fragment>
#include <alphatest_pars_fragment>
#include <alphahash_pars_fragment>
#include <logdepthbuf_pars_fragment>
#include <clipping_planes_pars_fragment>
varying vec2 vHighPrecisionZW;
void main() {
	vec4 diffuseColor = vec4( 1.0 );
	#include <clipping_planes_fragment>
	#if DEPTH_PACKING == 3200
		diffuseColor.a = opacity;
	#endif
	#include <map_fragment>
	#include <alphamap_fragment>
	#include <alphatest_fragment>
	#include <alphahash_fragment>
	#include <logdepthbuf_fragment>
	#ifdef USE_REVERSED_DEPTH_BUFFER
		float fragCoordZ = vHighPrecisionZW[ 0 ] / vHighPrecisionZW[ 1 ];
	#else
		float fragCoordZ = 0.5 * vHighPrecisionZW[ 0 ] / vHighPrecisionZW[ 1 ] + 0.5;
	#endif
	#if DEPTH_PACKING == 3200
		gl_FragColor = vec4( vec3( 1.0 - fragCoordZ ), opacity );
	#elif DEPTH_PACKING == 3201
		gl_FragColor = packDepthToRGBA( fragCoordZ );
	#elif DEPTH_PACKING == 3202
		gl_FragColor = vec4( packDepthToRGB( fragCoordZ ), 1.0 );
	#elif DEPTH_PACKING == 3203
		gl_FragColor = vec4( packDepthToRG( fragCoordZ ), 0.0, 1.0 );
	#endif
}`,vg=`#define DISTANCE
varying vec3 vWorldPosition;
#include <common>
#include <batching_pars_vertex>
#include <uv_pars_vertex>
#include <displacementmap_pars_vertex>
#include <morphtarget_pars_vertex>
#include <skinning_pars_vertex>
#include <clipping_planes_pars_vertex>
void main() {
	#include <uv_vertex>
	#include <batching_vertex>
	#include <skinbase_vertex>
	#include <morphinstance_vertex>
	#ifdef USE_DISPLACEMENTMAP
		#include <beginnormal_vertex>
		#include <morphnormal_vertex>
		#include <skinnormal_vertex>
	#endif
	#include <begin_vertex>
	#include <morphtarget_vertex>
	#include <skinning_vertex>
	#include <displacementmap_vertex>
	#include <project_vertex>
	#include <worldpos_vertex>
	#include <clipping_planes_vertex>
	vWorldPosition = worldPosition.xyz;
}`,_g=`#define DISTANCE
uniform vec3 referencePosition;
uniform float nearDistance;
uniform float farDistance;
varying vec3 vWorldPosition;
#include <common>
#include <uv_pars_fragment>
#include <map_pars_fragment>
#include <alphamap_pars_fragment>
#include <alphatest_pars_fragment>
#include <alphahash_pars_fragment>
#include <clipping_planes_pars_fragment>
void main() {
	vec4 diffuseColor = vec4( 1.0 );
	#include <clipping_planes_fragment>
	#include <map_fragment>
	#include <alphamap_fragment>
	#include <alphatest_fragment>
	#include <alphahash_fragment>
	float dist = length( vWorldPosition - referencePosition );
	dist = ( dist - nearDistance ) / ( farDistance - nearDistance );
	dist = saturate( dist );
	gl_FragColor = vec4( dist, 0.0, 0.0, 1.0 );
}`,yg=`varying vec3 vWorldDirection;
#include <common>
void main() {
	vWorldDirection = transformDirection( position, modelMatrix );
	#include <begin_vertex>
	#include <project_vertex>
}`,Sg=`uniform sampler2D tEquirect;
varying vec3 vWorldDirection;
#include <common>
void main() {
	vec3 direction = normalize( vWorldDirection );
	vec2 sampleUV = equirectUv( direction );
	gl_FragColor = texture2D( tEquirect, sampleUV );
	#include <tonemapping_fragment>
	#include <colorspace_fragment>
}`,Mg=`uniform float scale;
attribute float lineDistance;
varying float vLineDistance;
#include <common>
#include <uv_pars_vertex>
#include <color_pars_vertex>
#include <fog_pars_vertex>
#include <morphtarget_pars_vertex>
#include <logdepthbuf_pars_vertex>
#include <clipping_planes_pars_vertex>
void main() {
	vLineDistance = scale * lineDistance;
	#include <uv_vertex>
	#include <color_vertex>
	#include <morphinstance_vertex>
	#include <morphcolor_vertex>
	#include <begin_vertex>
	#include <morphtarget_vertex>
	#include <project_vertex>
	#include <logdepthbuf_vertex>
	#include <clipping_planes_vertex>
	#include <fog_vertex>
}`,bg=`uniform vec3 diffuse;
uniform float opacity;
uniform float dashSize;
uniform float totalSize;
varying float vLineDistance;
#include <common>
#include <color_pars_fragment>
#include <uv_pars_fragment>
#include <map_pars_fragment>
#include <fog_pars_fragment>
#include <logdepthbuf_pars_fragment>
#include <clipping_planes_pars_fragment>
void main() {
	vec4 diffuseColor = vec4( diffuse, opacity );
	#include <clipping_planes_fragment>
	if ( mod( vLineDistance, totalSize ) > dashSize ) {
		discard;
	}
	vec3 outgoingLight = vec3( 0.0 );
	#include <logdepthbuf_fragment>
	#include <map_fragment>
	#include <color_fragment>
	outgoingLight = diffuseColor.rgb;
	#include <opaque_fragment>
	#include <tonemapping_fragment>
	#include <colorspace_fragment>
	#include <fog_fragment>
	#include <premultiplied_alpha_fragment>
}`,wg=`#include <common>
#include <batching_pars_vertex>
#include <uv_pars_vertex>
#include <envmap_pars_vertex>
#include <color_pars_vertex>
#include <fog_pars_vertex>
#include <morphtarget_pars_vertex>
#include <skinning_pars_vertex>
#include <logdepthbuf_pars_vertex>
#include <clipping_planes_pars_vertex>
void main() {
	#include <uv_vertex>
	#include <color_vertex>
	#include <morphinstance_vertex>
	#include <morphcolor_vertex>
	#include <batching_vertex>
	#if defined ( USE_ENVMAP ) || defined ( USE_SKINNING )
		#include <beginnormal_vertex>
		#include <morphnormal_vertex>
		#include <skinbase_vertex>
		#include <skinnormal_vertex>
		#include <defaultnormal_vertex>
	#endif
	#include <begin_vertex>
	#include <morphtarget_vertex>
	#include <skinning_vertex>
	#include <project_vertex>
	#include <logdepthbuf_vertex>
	#include <clipping_planes_vertex>
	#include <worldpos_vertex>
	#include <envmap_vertex>
	#include <fog_vertex>
}`,Tg=`uniform vec3 diffuse;
uniform float opacity;
#ifndef FLAT_SHADED
	varying vec3 vNormal;
#endif
#include <common>
#include <dithering_pars_fragment>
#include <color_pars_fragment>
#include <uv_pars_fragment>
#include <map_pars_fragment>
#include <alphamap_pars_fragment>
#include <alphatest_pars_fragment>
#include <alphahash_pars_fragment>
#include <aomap_pars_fragment>
#include <lightmap_pars_fragment>
#include <envmap_common_pars_fragment>
#include <envmap_pars_fragment>
#include <fog_pars_fragment>
#include <specularmap_pars_fragment>
#include <logdepthbuf_pars_fragment>
#include <clipping_planes_pars_fragment>
void main() {
	vec4 diffuseColor = vec4( diffuse, opacity );
	#include <clipping_planes_fragment>
	#include <logdepthbuf_fragment>
	#include <map_fragment>
	#include <color_fragment>
	#include <alphamap_fragment>
	#include <alphatest_fragment>
	#include <alphahash_fragment>
	#include <specularmap_fragment>
	ReflectedLight reflectedLight = ReflectedLight( vec3( 0.0 ), vec3( 0.0 ), vec3( 0.0 ), vec3( 0.0 ) );
	#ifdef USE_LIGHTMAP
		vec4 lightMapTexel = texture2D( lightMap, vLightMapUv );
		reflectedLight.indirectDiffuse += lightMapTexel.rgb * lightMapIntensity * RECIPROCAL_PI;
	#else
		reflectedLight.indirectDiffuse += vec3( 1.0 );
	#endif
	#include <aomap_fragment>
	reflectedLight.indirectDiffuse *= diffuseColor.rgb;
	vec3 outgoingLight = reflectedLight.indirectDiffuse;
	#include <envmap_fragment>
	#include <opaque_fragment>
	#include <tonemapping_fragment>
	#include <colorspace_fragment>
	#include <fog_fragment>
	#include <premultiplied_alpha_fragment>
	#include <dithering_fragment>
}`,Eg=`#define LAMBERT
varying vec3 vViewPosition;
#include <common>
#include <batching_pars_vertex>
#include <uv_pars_vertex>
#include <displacementmap_pars_vertex>
#include <envmap_pars_vertex>
#include <color_pars_vertex>
#include <fog_pars_vertex>
#include <normal_pars_vertex>
#include <morphtarget_pars_vertex>
#include <skinning_pars_vertex>
#include <shadowmap_pars_vertex>
#include <logdepthbuf_pars_vertex>
#include <clipping_planes_pars_vertex>
void main() {
	#include <uv_vertex>
	#include <color_vertex>
	#include <morphinstance_vertex>
	#include <morphcolor_vertex>
	#include <batching_vertex>
	#include <beginnormal_vertex>
	#include <morphnormal_vertex>
	#include <skinbase_vertex>
	#include <skinnormal_vertex>
	#include <defaultnormal_vertex>
	#include <normal_vertex>
	#include <begin_vertex>
	#include <morphtarget_vertex>
	#include <skinning_vertex>
	#include <displacementmap_vertex>
	#include <project_vertex>
	#include <logdepthbuf_vertex>
	#include <clipping_planes_vertex>
	vViewPosition = - mvPosition.xyz;
	#include <worldpos_vertex>
	#include <envmap_vertex>
	#include <shadowmap_vertex>
	#include <fog_vertex>
}`,Ag=`#define LAMBERT
uniform vec3 diffuse;
uniform vec3 emissive;
uniform float opacity;
#include <common>
#include <dithering_pars_fragment>
#include <color_pars_fragment>
#include <uv_pars_fragment>
#include <map_pars_fragment>
#include <alphamap_pars_fragment>
#include <alphatest_pars_fragment>
#include <alphahash_pars_fragment>
#include <aomap_pars_fragment>
#include <lightmap_pars_fragment>
#include <emissivemap_pars_fragment>
#include <cube_uv_reflection_fragment>
#include <envmap_common_pars_fragment>
#include <envmap_pars_fragment>
#include <envmap_physical_pars_fragment>
#include <fog_pars_fragment>
#include <bsdfs>
#include <lights_pars_begin>
#include <normal_pars_fragment>
#include <lights_lambert_pars_fragment>
#include <shadowmap_pars_fragment>
#include <bumpmap_pars_fragment>
#include <normalmap_pars_fragment>
#include <specularmap_pars_fragment>
#include <logdepthbuf_pars_fragment>
#include <clipping_planes_pars_fragment>
void main() {
	vec4 diffuseColor = vec4( diffuse, opacity );
	#include <clipping_planes_fragment>
	ReflectedLight reflectedLight = ReflectedLight( vec3( 0.0 ), vec3( 0.0 ), vec3( 0.0 ), vec3( 0.0 ) );
	vec3 totalEmissiveRadiance = emissive;
	#include <logdepthbuf_fragment>
	#include <map_fragment>
	#include <color_fragment>
	#include <alphamap_fragment>
	#include <alphatest_fragment>
	#include <alphahash_fragment>
	#include <specularmap_fragment>
	#include <normal_fragment_begin>
	#include <normal_fragment_maps>
	#include <emissivemap_fragment>
	#include <lights_lambert_fragment>
	#include <lights_fragment_begin>
	#include <lights_fragment_maps>
	#include <lights_fragment_end>
	#include <aomap_fragment>
	vec3 outgoingLight = reflectedLight.directDiffuse + reflectedLight.indirectDiffuse + totalEmissiveRadiance;
	#include <envmap_fragment>
	#include <opaque_fragment>
	#include <tonemapping_fragment>
	#include <colorspace_fragment>
	#include <fog_fragment>
	#include <premultiplied_alpha_fragment>
	#include <dithering_fragment>
}`,Cg=`#define MATCAP
varying vec3 vViewPosition;
#include <common>
#include <batching_pars_vertex>
#include <uv_pars_vertex>
#include <color_pars_vertex>
#include <displacementmap_pars_vertex>
#include <fog_pars_vertex>
#include <normal_pars_vertex>
#include <morphtarget_pars_vertex>
#include <skinning_pars_vertex>
#include <logdepthbuf_pars_vertex>
#include <clipping_planes_pars_vertex>
void main() {
	#include <uv_vertex>
	#include <color_vertex>
	#include <morphinstance_vertex>
	#include <morphcolor_vertex>
	#include <batching_vertex>
	#include <beginnormal_vertex>
	#include <morphnormal_vertex>
	#include <skinbase_vertex>
	#include <skinnormal_vertex>
	#include <defaultnormal_vertex>
	#include <normal_vertex>
	#include <begin_vertex>
	#include <morphtarget_vertex>
	#include <skinning_vertex>
	#include <displacementmap_vertex>
	#include <project_vertex>
	#include <logdepthbuf_vertex>
	#include <clipping_planes_vertex>
	#include <fog_vertex>
	vViewPosition = - mvPosition.xyz;
}`,Rg=`#define MATCAP
uniform vec3 diffuse;
uniform float opacity;
uniform sampler2D matcap;
varying vec3 vViewPosition;
#include <common>
#include <dithering_pars_fragment>
#include <color_pars_fragment>
#include <uv_pars_fragment>
#include <map_pars_fragment>
#include <alphamap_pars_fragment>
#include <alphatest_pars_fragment>
#include <alphahash_pars_fragment>
#include <fog_pars_fragment>
#include <normal_pars_fragment>
#include <bumpmap_pars_fragment>
#include <normalmap_pars_fragment>
#include <logdepthbuf_pars_fragment>
#include <clipping_planes_pars_fragment>
void main() {
	vec4 diffuseColor = vec4( diffuse, opacity );
	#include <clipping_planes_fragment>
	#include <logdepthbuf_fragment>
	#include <map_fragment>
	#include <color_fragment>
	#include <alphamap_fragment>
	#include <alphatest_fragment>
	#include <alphahash_fragment>
	#include <normal_fragment_begin>
	#include <normal_fragment_maps>
	vec3 viewDir = normalize( vViewPosition );
	vec3 x = normalize( vec3( viewDir.z, 0.0, - viewDir.x ) );
	vec3 y = cross( viewDir, x );
	vec2 uv = vec2( dot( x, normal ), dot( y, normal ) ) * 0.495 + 0.5;
	#ifdef USE_MATCAP
		vec4 matcapColor = texture2D( matcap, uv );
	#else
		vec4 matcapColor = vec4( vec3( mix( 0.2, 0.8, uv.y ) ), 1.0 );
	#endif
	vec3 outgoingLight = diffuseColor.rgb * matcapColor.rgb;
	#include <opaque_fragment>
	#include <tonemapping_fragment>
	#include <colorspace_fragment>
	#include <fog_fragment>
	#include <premultiplied_alpha_fragment>
	#include <dithering_fragment>
}`,Pg=`#define NORMAL
#if defined( FLAT_SHADED ) || defined( USE_BUMPMAP ) || defined( USE_NORMALMAP_TANGENTSPACE )
	varying vec3 vViewPosition;
#endif
#include <common>
#include <batching_pars_vertex>
#include <uv_pars_vertex>
#include <displacementmap_pars_vertex>
#include <normal_pars_vertex>
#include <morphtarget_pars_vertex>
#include <skinning_pars_vertex>
#include <logdepthbuf_pars_vertex>
#include <clipping_planes_pars_vertex>
void main() {
	#include <uv_vertex>
	#include <batching_vertex>
	#include <beginnormal_vertex>
	#include <morphinstance_vertex>
	#include <morphnormal_vertex>
	#include <skinbase_vertex>
	#include <skinnormal_vertex>
	#include <defaultnormal_vertex>
	#include <normal_vertex>
	#include <begin_vertex>
	#include <morphtarget_vertex>
	#include <skinning_vertex>
	#include <displacementmap_vertex>
	#include <project_vertex>
	#include <logdepthbuf_vertex>
	#include <clipping_planes_vertex>
#if defined( FLAT_SHADED ) || defined( USE_BUMPMAP ) || defined( USE_NORMALMAP_TANGENTSPACE )
	vViewPosition = - mvPosition.xyz;
#endif
}`,Ig=`#define NORMAL
uniform float opacity;
#if defined( FLAT_SHADED ) || defined( USE_BUMPMAP ) || defined( USE_NORMALMAP_TANGENTSPACE )
	varying vec3 vViewPosition;
#endif
#include <uv_pars_fragment>
#include <normal_pars_fragment>
#include <bumpmap_pars_fragment>
#include <normalmap_pars_fragment>
#include <logdepthbuf_pars_fragment>
#include <clipping_planes_pars_fragment>
void main() {
	vec4 diffuseColor = vec4( 0.0, 0.0, 0.0, opacity );
	#include <clipping_planes_fragment>
	#include <logdepthbuf_fragment>
	#include <normal_fragment_begin>
	#include <normal_fragment_maps>
	gl_FragColor = vec4( normalize( normal ) * 0.5 + 0.5, diffuseColor.a );
	#ifdef OPAQUE
		gl_FragColor.a = 1.0;
	#endif
}`,Lg=`#define PHONG
varying vec3 vViewPosition;
#include <common>
#include <batching_pars_vertex>
#include <uv_pars_vertex>
#include <displacementmap_pars_vertex>
#include <envmap_pars_vertex>
#include <color_pars_vertex>
#include <fog_pars_vertex>
#include <normal_pars_vertex>
#include <morphtarget_pars_vertex>
#include <skinning_pars_vertex>
#include <shadowmap_pars_vertex>
#include <logdepthbuf_pars_vertex>
#include <clipping_planes_pars_vertex>
void main() {
	#include <uv_vertex>
	#include <color_vertex>
	#include <morphcolor_vertex>
	#include <batching_vertex>
	#include <beginnormal_vertex>
	#include <morphinstance_vertex>
	#include <morphnormal_vertex>
	#include <skinbase_vertex>
	#include <skinnormal_vertex>
	#include <defaultnormal_vertex>
	#include <normal_vertex>
	#include <begin_vertex>
	#include <morphtarget_vertex>
	#include <skinning_vertex>
	#include <displacementmap_vertex>
	#include <project_vertex>
	#include <logdepthbuf_vertex>
	#include <clipping_planes_vertex>
	vViewPosition = - mvPosition.xyz;
	#include <worldpos_vertex>
	#include <envmap_vertex>
	#include <shadowmap_vertex>
	#include <fog_vertex>
}`,Fg=`#define PHONG
uniform vec3 diffuse;
uniform vec3 emissive;
uniform vec3 specular;
uniform float shininess;
uniform float opacity;
#include <common>
#include <dithering_pars_fragment>
#include <color_pars_fragment>
#include <uv_pars_fragment>
#include <map_pars_fragment>
#include <alphamap_pars_fragment>
#include <alphatest_pars_fragment>
#include <alphahash_pars_fragment>
#include <aomap_pars_fragment>
#include <lightmap_pars_fragment>
#include <emissivemap_pars_fragment>
#include <cube_uv_reflection_fragment>
#include <envmap_common_pars_fragment>
#include <envmap_pars_fragment>
#include <envmap_physical_pars_fragment>
#include <fog_pars_fragment>
#include <bsdfs>
#include <lights_pars_begin>
#include <normal_pars_fragment>
#include <lights_phong_pars_fragment>
#include <shadowmap_pars_fragment>
#include <bumpmap_pars_fragment>
#include <normalmap_pars_fragment>
#include <specularmap_pars_fragment>
#include <logdepthbuf_pars_fragment>
#include <clipping_planes_pars_fragment>
void main() {
	vec4 diffuseColor = vec4( diffuse, opacity );
	#include <clipping_planes_fragment>
	ReflectedLight reflectedLight = ReflectedLight( vec3( 0.0 ), vec3( 0.0 ), vec3( 0.0 ), vec3( 0.0 ) );
	vec3 totalEmissiveRadiance = emissive;
	#include <logdepthbuf_fragment>
	#include <map_fragment>
	#include <color_fragment>
	#include <alphamap_fragment>
	#include <alphatest_fragment>
	#include <alphahash_fragment>
	#include <specularmap_fragment>
	#include <normal_fragment_begin>
	#include <normal_fragment_maps>
	#include <emissivemap_fragment>
	#include <lights_phong_fragment>
	#include <lights_fragment_begin>
	#include <lights_fragment_maps>
	#include <lights_fragment_end>
	#include <aomap_fragment>
	vec3 outgoingLight = reflectedLight.directDiffuse + reflectedLight.indirectDiffuse + reflectedLight.directSpecular + reflectedLight.indirectSpecular + totalEmissiveRadiance;
	#include <envmap_fragment>
	#include <opaque_fragment>
	#include <tonemapping_fragment>
	#include <colorspace_fragment>
	#include <fog_fragment>
	#include <premultiplied_alpha_fragment>
	#include <dithering_fragment>
}`,Dg=`#define STANDARD
varying vec3 vViewPosition;
#ifdef USE_TRANSMISSION
	varying vec3 vWorldPosition;
#endif
#include <common>
#include <batching_pars_vertex>
#include <uv_pars_vertex>
#include <displacementmap_pars_vertex>
#include <color_pars_vertex>
#include <fog_pars_vertex>
#include <normal_pars_vertex>
#include <morphtarget_pars_vertex>
#include <skinning_pars_vertex>
#include <shadowmap_pars_vertex>
#include <logdepthbuf_pars_vertex>
#include <clipping_planes_pars_vertex>
void main() {
	#include <uv_vertex>
	#include <color_vertex>
	#include <morphinstance_vertex>
	#include <morphcolor_vertex>
	#include <batching_vertex>
	#include <beginnormal_vertex>
	#include <morphnormal_vertex>
	#include <skinbase_vertex>
	#include <skinnormal_vertex>
	#include <defaultnormal_vertex>
	#include <normal_vertex>
	#include <begin_vertex>
	#include <morphtarget_vertex>
	#include <skinning_vertex>
	#include <displacementmap_vertex>
	#include <project_vertex>
	#include <logdepthbuf_vertex>
	#include <clipping_planes_vertex>
	vViewPosition = - mvPosition.xyz;
	#include <worldpos_vertex>
	#include <shadowmap_vertex>
	#include <fog_vertex>
#ifdef USE_TRANSMISSION
	vWorldPosition = worldPosition.xyz;
#endif
}`,Ng=`#define STANDARD
#ifdef PHYSICAL
	#define IOR
	#define USE_SPECULAR
#endif
uniform vec3 diffuse;
uniform vec3 emissive;
uniform float roughness;
uniform float metalness;
uniform float opacity;
#ifdef IOR
	uniform float ior;
#endif
#ifdef USE_SPECULAR
	uniform float specularIntensity;
	uniform vec3 specularColor;
	#ifdef USE_SPECULAR_COLORMAP
		uniform sampler2D specularColorMap;
	#endif
	#ifdef USE_SPECULAR_INTENSITYMAP
		uniform sampler2D specularIntensityMap;
	#endif
#endif
#ifdef USE_CLEARCOAT
	uniform float clearcoat;
	uniform float clearcoatRoughness;
#endif
#ifdef USE_DISPERSION
	uniform float dispersion;
#endif
#ifdef USE_RETROREFLECTION
	uniform float retroreflectivity;
#endif
#ifdef USE_IRIDESCENCE
	uniform float iridescence;
	uniform float iridescenceIOR;
	uniform float iridescenceThicknessMinimum;
	uniform float iridescenceThicknessMaximum;
#endif
#ifdef USE_SHEEN
	uniform vec3 sheenColor;
	uniform float sheenRoughness;
	#ifdef USE_SHEEN_COLORMAP
		uniform sampler2D sheenColorMap;
	#endif
	#ifdef USE_SHEEN_ROUGHNESSMAP
		uniform sampler2D sheenRoughnessMap;
	#endif
#endif
#ifdef USE_ANISOTROPY
	uniform vec2 anisotropyVector;
	#ifdef USE_ANISOTROPYMAP
		uniform sampler2D anisotropyMap;
	#endif
#endif
varying vec3 vViewPosition;
#include <common>
#include <dithering_pars_fragment>
#include <color_pars_fragment>
#include <uv_pars_fragment>
#include <map_pars_fragment>
#include <alphamap_pars_fragment>
#include <alphatest_pars_fragment>
#include <alphahash_pars_fragment>
#include <aomap_pars_fragment>
#include <lightmap_pars_fragment>
#include <emissivemap_pars_fragment>
#include <iridescence_fragment>
#include <cube_uv_reflection_fragment>
#include <envmap_common_pars_fragment>
#include <envmap_physical_pars_fragment>
#include <fog_pars_fragment>
#include <lights_pars_begin>
#include <normal_pars_fragment>
#include <lights_physical_pars_fragment>
#include <transmission_pars_fragment>
#include <shadowmap_pars_fragment>
#include <bumpmap_pars_fragment>
#include <normalmap_pars_fragment>
#include <clearcoat_pars_fragment>
#include <iridescence_pars_fragment>
#include <roughnessmap_pars_fragment>
#include <metalnessmap_pars_fragment>
#include <logdepthbuf_pars_fragment>
#include <clipping_planes_pars_fragment>
void main() {
	vec4 diffuseColor = vec4( diffuse, opacity );
	#include <clipping_planes_fragment>
	ReflectedLight reflectedLight = ReflectedLight( vec3( 0.0 ), vec3( 0.0 ), vec3( 0.0 ), vec3( 0.0 ) );
	vec3 totalEmissiveRadiance = emissive;
	#include <logdepthbuf_fragment>
	#include <map_fragment>
	#include <color_fragment>
	#include <alphamap_fragment>
	#include <alphatest_fragment>
	#include <alphahash_fragment>
	#include <roughnessmap_fragment>
	#include <metalnessmap_fragment>
	#include <normal_fragment_begin>
	#include <normal_fragment_maps>
	#include <clearcoat_normal_fragment_begin>
	#include <clearcoat_normal_fragment_maps>
	#include <emissivemap_fragment>
	#include <lights_physical_fragment>
	#include <lights_fragment_begin>
	#include <lights_fragment_maps>
	#include <lights_fragment_end>
	#include <aomap_fragment>
	vec3 totalDiffuse = reflectedLight.directDiffuse + reflectedLight.indirectDiffuse;
	vec3 totalSpecular = reflectedLight.directSpecular + reflectedLight.indirectSpecular;
	#include <transmission_fragment>
	vec3 outgoingLight = totalDiffuse + totalSpecular + totalEmissiveRadiance;
	#ifdef USE_SHEEN
 
		outgoingLight = outgoingLight + sheenSpecularDirect + sheenSpecularIndirect;
 
 	#endif
	#ifdef USE_CLEARCOAT
		float dotNVcc = saturate( dot( geometryClearcoatNormal, geometryViewDir ) );
		vec3 Fcc = F_Schlick( material.clearcoatF0, material.clearcoatF90, dotNVcc );
		outgoingLight = outgoingLight * ( 1.0 - material.clearcoat * Fcc ) + ( clearcoatSpecularDirect + clearcoatSpecularIndirect ) * material.clearcoat;
	#endif
	#include <opaque_fragment>
	#include <tonemapping_fragment>
	#include <colorspace_fragment>
	#include <fog_fragment>
	#include <premultiplied_alpha_fragment>
	#include <dithering_fragment>
}`,Ug=`#define TOON
varying vec3 vViewPosition;
#include <common>
#include <batching_pars_vertex>
#include <uv_pars_vertex>
#include <displacementmap_pars_vertex>
#include <color_pars_vertex>
#include <fog_pars_vertex>
#include <normal_pars_vertex>
#include <morphtarget_pars_vertex>
#include <skinning_pars_vertex>
#include <shadowmap_pars_vertex>
#include <logdepthbuf_pars_vertex>
#include <clipping_planes_pars_vertex>
void main() {
	#include <uv_vertex>
	#include <color_vertex>
	#include <morphinstance_vertex>
	#include <morphcolor_vertex>
	#include <batching_vertex>
	#include <beginnormal_vertex>
	#include <morphnormal_vertex>
	#include <skinbase_vertex>
	#include <skinnormal_vertex>
	#include <defaultnormal_vertex>
	#include <normal_vertex>
	#include <begin_vertex>
	#include <morphtarget_vertex>
	#include <skinning_vertex>
	#include <displacementmap_vertex>
	#include <project_vertex>
	#include <logdepthbuf_vertex>
	#include <clipping_planes_vertex>
	vViewPosition = - mvPosition.xyz;
	#include <worldpos_vertex>
	#include <shadowmap_vertex>
	#include <fog_vertex>
}`,Og=`#define TOON
uniform vec3 diffuse;
uniform vec3 emissive;
uniform float opacity;
#include <common>
#include <dithering_pars_fragment>
#include <color_pars_fragment>
#include <uv_pars_fragment>
#include <map_pars_fragment>
#include <alphamap_pars_fragment>
#include <alphatest_pars_fragment>
#include <alphahash_pars_fragment>
#include <aomap_pars_fragment>
#include <lightmap_pars_fragment>
#include <emissivemap_pars_fragment>
#include <gradientmap_pars_fragment>
#include <fog_pars_fragment>
#include <bsdfs>
#include <lights_pars_begin>
#include <normal_pars_fragment>
#include <lights_toon_pars_fragment>
#include <shadowmap_pars_fragment>
#include <bumpmap_pars_fragment>
#include <normalmap_pars_fragment>
#include <logdepthbuf_pars_fragment>
#include <clipping_planes_pars_fragment>
void main() {
	vec4 diffuseColor = vec4( diffuse, opacity );
	#include <clipping_planes_fragment>
	ReflectedLight reflectedLight = ReflectedLight( vec3( 0.0 ), vec3( 0.0 ), vec3( 0.0 ), vec3( 0.0 ) );
	vec3 totalEmissiveRadiance = emissive;
	#include <logdepthbuf_fragment>
	#include <map_fragment>
	#include <color_fragment>
	#include <alphamap_fragment>
	#include <alphatest_fragment>
	#include <alphahash_fragment>
	#include <normal_fragment_begin>
	#include <normal_fragment_maps>
	#include <emissivemap_fragment>
	#include <lights_toon_fragment>
	#include <lights_fragment_begin>
	#include <lights_fragment_maps>
	#include <lights_fragment_end>
	#include <aomap_fragment>
	vec3 outgoingLight = reflectedLight.directDiffuse + reflectedLight.indirectDiffuse + totalEmissiveRadiance;
	#include <opaque_fragment>
	#include <tonemapping_fragment>
	#include <colorspace_fragment>
	#include <fog_fragment>
	#include <premultiplied_alpha_fragment>
	#include <dithering_fragment>
}`,kg=`uniform float size;
uniform float scale;
#include <common>
#include <color_pars_vertex>
#include <fog_pars_vertex>
#include <morphtarget_pars_vertex>
#include <logdepthbuf_pars_vertex>
#include <clipping_planes_pars_vertex>
#ifdef USE_POINTS_UV
	varying vec2 vUv;
	uniform mat3 uvTransform;
#endif
void main() {
	#ifdef USE_POINTS_UV
		vUv = ( uvTransform * vec3( uv, 1 ) ).xy;
	#endif
	#include <color_vertex>
	#include <morphinstance_vertex>
	#include <morphcolor_vertex>
	#include <begin_vertex>
	#include <morphtarget_vertex>
	#include <project_vertex>
	gl_PointSize = size;
	#ifdef USE_SIZEATTENUATION
		bool isPerspective = isPerspectiveMatrix( projectionMatrix );
		if ( isPerspective ) gl_PointSize *= ( scale / - mvPosition.z );
	#endif
	#include <logdepthbuf_vertex>
	#include <clipping_planes_vertex>
	#include <worldpos_vertex>
	#include <fog_vertex>
}`,Bg=`uniform vec3 diffuse;
uniform float opacity;
#include <common>
#include <color_pars_fragment>
#include <map_particle_pars_fragment>
#include <alphatest_pars_fragment>
#include <alphahash_pars_fragment>
#include <fog_pars_fragment>
#include <logdepthbuf_pars_fragment>
#include <clipping_planes_pars_fragment>
void main() {
	vec4 diffuseColor = vec4( diffuse, opacity );
	#include <clipping_planes_fragment>
	vec3 outgoingLight = vec3( 0.0 );
	#include <logdepthbuf_fragment>
	#include <map_particle_fragment>
	#include <color_fragment>
	#include <alphatest_fragment>
	#include <alphahash_fragment>
	outgoingLight = diffuseColor.rgb;
	#include <opaque_fragment>
	#include <tonemapping_fragment>
	#include <colorspace_fragment>
	#include <fog_fragment>
	#include <premultiplied_alpha_fragment>
}`,Vg=`#include <common>
#include <batching_pars_vertex>
#include <fog_pars_vertex>
#include <morphtarget_pars_vertex>
#include <skinning_pars_vertex>
#include <logdepthbuf_pars_vertex>
#include <shadowmap_pars_vertex>
void main() {
	#include <batching_vertex>
	#include <beginnormal_vertex>
	#include <morphinstance_vertex>
	#include <morphnormal_vertex>
	#include <skinbase_vertex>
	#include <skinnormal_vertex>
	#include <defaultnormal_vertex>
	#include <begin_vertex>
	#include <morphtarget_vertex>
	#include <skinning_vertex>
	#include <project_vertex>
	#include <logdepthbuf_vertex>
	#include <worldpos_vertex>
	#include <shadowmap_vertex>
	#include <fog_vertex>
}`,zg=`uniform vec3 color;
uniform float opacity;
#include <common>
#include <fog_pars_fragment>
#include <bsdfs>
#include <lights_pars_begin>
#include <logdepthbuf_pars_fragment>
#include <shadowmap_pars_fragment>
#include <shadowmask_pars_fragment>
void main() {
	#include <logdepthbuf_fragment>
	gl_FragColor = vec4( color, opacity * ( 1.0 - getShadowMask() ) );
	#include <tonemapping_fragment>
	#include <colorspace_fragment>
	#include <fog_fragment>
	#include <premultiplied_alpha_fragment>
}`,Hg=`uniform float rotation;
uniform vec2 center;
#include <common>
#include <uv_pars_vertex>
#include <fog_pars_vertex>
#include <logdepthbuf_pars_vertex>
#include <clipping_planes_pars_vertex>
void main() {
	#include <uv_vertex>
	vec4 mvPosition = modelViewMatrix[ 3 ];
	vec2 scale = vec2( length( modelMatrix[ 0 ].xyz ), length( modelMatrix[ 1 ].xyz ) );
	#ifndef USE_SIZEATTENUATION
		bool isPerspective = isPerspectiveMatrix( projectionMatrix );
		if ( isPerspective ) scale *= - mvPosition.z;
	#endif
	vec2 alignedPosition = ( position.xy - ( center - vec2( 0.5 ) ) ) * scale;
	vec2 rotatedPosition;
	rotatedPosition.x = cos( rotation ) * alignedPosition.x - sin( rotation ) * alignedPosition.y;
	rotatedPosition.y = sin( rotation ) * alignedPosition.x + cos( rotation ) * alignedPosition.y;
	mvPosition.xy += rotatedPosition;
	gl_Position = projectionMatrix * mvPosition;
	#include <logdepthbuf_vertex>
	#include <clipping_planes_vertex>
	#include <fog_vertex>
}`,Gg=`uniform vec3 diffuse;
uniform float opacity;
#include <common>
#include <uv_pars_fragment>
#include <map_pars_fragment>
#include <alphamap_pars_fragment>
#include <alphatest_pars_fragment>
#include <alphahash_pars_fragment>
#include <fog_pars_fragment>
#include <logdepthbuf_pars_fragment>
#include <clipping_planes_pars_fragment>
void main() {
	vec4 diffuseColor = vec4( diffuse, opacity );
	#include <clipping_planes_fragment>
	vec3 outgoingLight = vec3( 0.0 );
	#include <logdepthbuf_fragment>
	#include <map_fragment>
	#include <alphamap_fragment>
	#include <alphatest_fragment>
	#include <alphahash_fragment>
	outgoingLight = diffuseColor.rgb;
	#include <opaque_fragment>
	#include <tonemapping_fragment>
	#include <colorspace_fragment>
	#include <fog_fragment>
}`,Wt={alphahash_fragment:hp,alphahash_pars_fragment:up,alphamap_fragment:dp,alphamap_pars_fragment:fp,alphatest_fragment:pp,alphatest_pars_fragment:mp,aomap_fragment:gp,aomap_pars_fragment:xp,batching_pars_vertex:vp,batching_vertex:_p,begin_vertex:yp,beginnormal_vertex:Sp,bsdfs:Mp,iridescence_fragment:bp,bumpmap_pars_fragment:wp,clipping_planes_fragment:Tp,clipping_planes_pars_fragment:Ep,clipping_planes_pars_vertex:Ap,clipping_planes_vertex:Cp,color_fragment:Rp,color_pars_fragment:Pp,color_pars_vertex:Ip,color_vertex:Lp,common:Fp,cube_uv_reflection_fragment:Dp,defaultnormal_vertex:Np,displacementmap_pars_vertex:Up,displacementmap_vertex:Op,emissivemap_fragment:kp,emissivemap_pars_fragment:Bp,colorspace_fragment:Vp,colorspace_pars_fragment:zp,envmap_fragment:Hp,envmap_common_pars_fragment:Gp,envmap_pars_fragment:Wp,envmap_pars_vertex:Xp,envmap_physical_pars_fragment:im,envmap_vertex:qp,fog_vertex:Yp,fog_pars_vertex:Kp,fog_fragment:$p,fog_pars_fragment:Zp,gradientmap_pars_fragment:Jp,lightmap_pars_fragment:jp,lights_lambert_fragment:Qp,lights_lambert_pars_fragment:tm,lights_pars_begin:em,lights_toon_fragment:nm,lights_toon_pars_fragment:sm,lights_phong_fragment:rm,lights_phong_pars_fragment:am,lights_physical_fragment:om,lights_physical_pars_fragment:lm,lights_fragment_begin:cm,lights_fragment_maps:hm,lights_fragment_end:um,lightprobes_pars_fragment:dm,logdepthbuf_fragment:fm,logdepthbuf_pars_fragment:pm,logdepthbuf_pars_vertex:mm,logdepthbuf_vertex:gm,map_fragment:xm,map_pars_fragment:vm,map_particle_fragment:_m,map_particle_pars_fragment:ym,metalnessmap_fragment:Sm,metalnessmap_pars_fragment:Mm,morphinstance_vertex:bm,morphcolor_vertex:wm,morphnormal_vertex:Tm,morphtarget_pars_vertex:Em,morphtarget_vertex:Am,normal_fragment_begin:Cm,normal_fragment_maps:Rm,normal_pars_fragment:Pm,normal_pars_vertex:Im,normal_vertex:Lm,normalmap_pars_fragment:Fm,clearcoat_normal_fragment_begin:Dm,clearcoat_normal_fragment_maps:Nm,clearcoat_pars_fragment:Um,iridescence_pars_fragment:Om,opaque_fragment:km,packing:Bm,premultiplied_alpha_fragment:Vm,project_vertex:zm,dithering_fragment:Hm,dithering_pars_fragment:Gm,roughnessmap_fragment:Wm,roughnessmap_pars_fragment:Xm,shadowmap_pars_fragment:qm,shadowmap_pars_vertex:Ym,shadowmap_vertex:Km,shadowmask_pars_fragment:$m,skinbase_vertex:Zm,skinning_pars_vertex:Jm,skinning_vertex:jm,skinnormal_vertex:Qm,specularmap_fragment:tg,specularmap_pars_fragment:eg,tonemapping_fragment:ig,tonemapping_pars_fragment:ng,transmission_fragment:sg,transmission_pars_fragment:rg,uv_pars_fragment:ag,uv_pars_vertex:og,uv_vertex:lg,worldpos_vertex:cg,background_vert:hg,background_frag:ug,backgroundCube_vert:dg,backgroundCube_frag:fg,cube_vert:pg,cube_frag:mg,depth_vert:gg,depth_frag:xg,distance_vert:vg,distance_frag:_g,equirect_vert:yg,equirect_frag:Sg,linedashed_vert:Mg,linedashed_frag:bg,meshbasic_vert:wg,meshbasic_frag:Tg,meshlambert_vert:Eg,meshlambert_frag:Ag,meshmatcap_vert:Cg,meshmatcap_frag:Rg,meshnormal_vert:Pg,meshnormal_frag:Ig,meshphong_vert:Lg,meshphong_frag:Fg,meshphysical_vert:Dg,meshphysical_frag:Ng,meshtoon_vert:Ug,meshtoon_frag:Og,points_vert:kg,points_frag:Bg,shadow_vert:Vg,shadow_frag:zg,sprite_vert:Hg,sprite_frag:Gg},vt={common:{diffuse:{value:new Yt(16777215)},opacity:{value:1},map:{value:null},mapTransform:{value:new kt},alphaMap:{value:null},alphaMapTransform:{value:new kt},alphaTest:{value:0}},specularmap:{specularMap:{value:null},specularMapTransform:{value:new kt}},envmap:{envMap:{value:null},envMapRotation:{value:new kt},reflectivity:{value:1},ior:{value:1.5},refractionRatio:{value:.98},dfgLUT:{value:null}},aomap:{aoMap:{value:null},aoMapIntensity:{value:1},aoMapTransform:{value:new kt}},lightmap:{lightMap:{value:null},lightMapIntensity:{value:1},lightMapTransform:{value:new kt}},bumpmap:{bumpMap:{value:null},bumpMapTransform:{value:new kt},bumpScale:{value:1}},normalmap:{normalMap:{value:null},normalMapTransform:{value:new kt},normalScale:{value:new Xt(1,1)}},displacementmap:{displacementMap:{value:null},displacementMapTransform:{value:new kt},displacementScale:{value:1},displacementBias:{value:0}},emissivemap:{emissiveMap:{value:null},emissiveMapTransform:{value:new kt}},metalnessmap:{metalnessMap:{value:null},metalnessMapTransform:{value:new kt}},roughnessmap:{roughnessMap:{value:null},roughnessMapTransform:{value:new kt}},gradientmap:{gradientMap:{value:null}},fog:{fogDensity:{value:25e-5},fogNear:{value:1},fogFar:{value:2e3},fogColor:{value:new Yt(16777215)}},lights:{ambientLightColor:{value:[]},lightProbe:{value:[]},sunLights:{value:[],properties:{direction:{},color:{}}},sunLightShadows:{value:[],properties:{shadowIntensity:1,shadowBias:{},shadowNormalBias:{},shadowRadius:{},shadowMapSize:{}}},sunShadowMatrix:{value:[]},sunShadowCascade:{value:[]},directionalLights:{value:[],properties:{direction:{},color:{}}},directionalLightShadows:{value:[],properties:{shadowIntensity:1,shadowBias:{},shadowNormalBias:{},shadowRadius:{},shadowMapSize:{}}},directionalShadowMatrix:{value:[]},spotLights:{value:[],properties:{color:{},position:{},direction:{},distance:{},coneCos:{},penumbraCos:{},decay:{}}},spotLightShadows:{value:[],properties:{shadowIntensity:1,shadowBias:{},shadowNormalBias:{},shadowRadius:{},shadowMapSize:{}}},spotLightMap:{value:[]},spotLightMatrix:{value:[]},pointLights:{value:[],properties:{color:{},position:{},decay:{},distance:{}}},pointLightShadows:{value:[],properties:{shadowIntensity:1,shadowBias:{},shadowNormalBias:{},shadowRadius:{},shadowMapSize:{},shadowCameraNear:{},shadowCameraFar:{}}},pointShadowMatrix:{value:[]},hemisphereLights:{value:[],properties:{direction:{},skyColor:{},groundColor:{}}},rectAreaLights:{value:[],properties:{color:{},position:{},width:{},height:{}}},ltc_1:{value:null},ltc_2:{value:null},probesSH:{value:null},probesMin:{value:new $},probesMax:{value:new $},probesResolution:{value:new $}},points:{diffuse:{value:new Yt(16777215)},opacity:{value:1},size:{value:1},scale:{value:1},map:{value:null},alphaMap:{value:null},alphaMapTransform:{value:new kt},alphaTest:{value:0},uvTransform:{value:new kt}},sprite:{diffuse:{value:new Yt(16777215)},opacity:{value:1},center:{value:new Xt(.5,.5)},rotation:{value:0},map:{value:null},mapTransform:{value:new kt},alphaMap:{value:null},alphaMapTransform:{value:new kt},alphaTest:{value:0}}},Vi={basic:{uniforms:Ve([vt.common,vt.specularmap,vt.envmap,vt.aomap,vt.lightmap,vt.fog]),vertexShader:Wt.meshbasic_vert,fragmentShader:Wt.meshbasic_frag},lambert:{uniforms:Ve([vt.common,vt.specularmap,vt.envmap,vt.aomap,vt.lightmap,vt.emissivemap,vt.bumpmap,vt.normalmap,vt.displacementmap,vt.fog,vt.lights,{emissive:{value:new Yt(0)},envMapIntensity:{value:1}}]),vertexShader:Wt.meshlambert_vert,fragmentShader:Wt.meshlambert_frag},phong:{uniforms:Ve([vt.common,vt.specularmap,vt.envmap,vt.aomap,vt.lightmap,vt.emissivemap,vt.bumpmap,vt.normalmap,vt.displacementmap,vt.fog,vt.lights,{emissive:{value:new Yt(0)},specular:{value:new Yt(1118481)},shininess:{value:30},envMapIntensity:{value:1}}]),vertexShader:Wt.meshphong_vert,fragmentShader:Wt.meshphong_frag},standard:{uniforms:Ve([vt.common,vt.envmap,vt.aomap,vt.lightmap,vt.emissivemap,vt.bumpmap,vt.normalmap,vt.displacementmap,vt.roughnessmap,vt.metalnessmap,vt.fog,vt.lights,{emissive:{value:new Yt(0)},roughness:{value:1},metalness:{value:0},envMapIntensity:{value:1}}]),vertexShader:Wt.meshphysical_vert,fragmentShader:Wt.meshphysical_frag},toon:{uniforms:Ve([vt.common,vt.aomap,vt.lightmap,vt.emissivemap,vt.bumpmap,vt.normalmap,vt.displacementmap,vt.gradientmap,vt.fog,vt.lights,{emissive:{value:new Yt(0)}}]),vertexShader:Wt.meshtoon_vert,fragmentShader:Wt.meshtoon_frag},matcap:{uniforms:Ve([vt.common,vt.bumpmap,vt.normalmap,vt.displacementmap,vt.fog,{matcap:{value:null}}]),vertexShader:Wt.meshmatcap_vert,fragmentShader:Wt.meshmatcap_frag},points:{uniforms:Ve([vt.points,vt.fog]),vertexShader:Wt.points_vert,fragmentShader:Wt.points_frag},dashed:{uniforms:Ve([vt.common,vt.fog,{scale:{value:1},dashSize:{value:1},totalSize:{value:2}}]),vertexShader:Wt.linedashed_vert,fragmentShader:Wt.linedashed_frag},depth:{uniforms:Ve([vt.common,vt.displacementmap]),vertexShader:Wt.depth_vert,fragmentShader:Wt.depth_frag},normal:{uniforms:Ve([vt.common,vt.bumpmap,vt.normalmap,vt.displacementmap,{opacity:{value:1}}]),vertexShader:Wt.meshnormal_vert,fragmentShader:Wt.meshnormal_frag},sprite:{uniforms:Ve([vt.sprite,vt.fog]),vertexShader:Wt.sprite_vert,fragmentShader:Wt.sprite_frag},background:{uniforms:{uvTransform:{value:new kt},t2D:{value:null},backgroundIntensity:{value:1}},vertexShader:Wt.background_vert,fragmentShader:Wt.background_frag},backgroundCube:{uniforms:{envMap:{value:null},backgroundBlurriness:{value:0},backgroundIntensity:{value:1},backgroundRotation:{value:new kt}},vertexShader:Wt.backgroundCube_vert,fragmentShader:Wt.backgroundCube_frag},cube:{uniforms:{tCube:{value:null},tFlip:{value:-1},opacity:{value:1}},vertexShader:Wt.cube_vert,fragmentShader:Wt.cube_frag},equirect:{uniforms:{tEquirect:{value:null}},vertexShader:Wt.equirect_vert,fragmentShader:Wt.equirect_frag},distance:{uniforms:Ve([vt.common,vt.displacementmap,{referencePosition:{value:new $},nearDistance:{value:1},farDistance:{value:1e3}}]),vertexShader:Wt.distance_vert,fragmentShader:Wt.distance_frag},shadow:{uniforms:Ve([vt.lights,vt.fog,{color:{value:new Yt(0)},opacity:{value:1}}]),vertexShader:Wt.shadow_vert,fragmentShader:Wt.shadow_frag}};Vi.physical={uniforms:Ve([Vi.standard.uniforms,{clearcoat:{value:0},clearcoatMap:{value:null},clearcoatMapTransform:{value:new kt},clearcoatNormalMap:{value:null},clearcoatNormalMapTransform:{value:new kt},clearcoatNormalScale:{value:new Xt(1,1)},clearcoatRoughness:{value:0},clearcoatRoughnessMap:{value:null},clearcoatRoughnessMapTransform:{value:new kt},dispersion:{value:0},retroreflectivity:{value:0},iridescence:{value:0},iridescenceMap:{value:null},iridescenceMapTransform:{value:new kt},iridescenceIOR:{value:1.3},iridescenceThicknessMinimum:{value:100},iridescenceThicknessMaximum:{value:400},iridescenceThicknessMap:{value:null},iridescenceThicknessMapTransform:{value:new kt},sheen:{value:0},sheenColor:{value:new Yt(0)},sheenColorMap:{value:null},sheenColorMapTransform:{value:new kt},sheenRoughness:{value:1},sheenRoughnessMap:{value:null},sheenRoughnessMapTransform:{value:new kt},transmission:{value:0},transmissionMap:{value:null},transmissionMapTransform:{value:new kt},transmissionSamplerSize:{value:new Xt},transmissionSamplerMap:{value:null},thickness:{value:0},thicknessMap:{value:null},thicknessMapTransform:{value:new kt},attenuationDistance:{value:0},attenuationColor:{value:new Yt(0)},specularColor:{value:new Yt(1,1,1)},specularColorMap:{value:null},specularColorMapTransform:{value:new kt},specularIntensity:{value:1},specularIntensityMap:{value:null},specularIntensityMapTransform:{value:new kt},anisotropyVector:{value:new Xt},anisotropyMap:{value:null},anisotropyMapTransform:{value:new kt}}]),vertexShader:Wt.meshphysical_vert,fragmentShader:Wt.meshphysical_frag};var wo={r:0,b:0,g:0},Wg=new Zt,bd=new kt;bd.set(-1,0,0,0,1,0,0,0,1);function Xg(s,t,e,i,n,r){let a=new Yt(0),o=n===!0?0:1,l,c,u=null,f=0,d=null;function x(w){let L=w.isScene===!0?w.background:null;if(L&&L.isTexture){let T=w.backgroundBlurriness>0;L=t.get(L,T)}return L}h(x,"getBackground");function p(w){let L=!1,T=x(w);T===null?g(a,o):T&&T.isColor&&(g(T,1),L=!0);let A=s.xr.getEnvironmentBlendMode();A==="additive"?e.buffers.color.setClear(0,0,0,1,r):A==="alpha-blend"&&e.buffers.color.setClear(0,0,0,0,r),(s.autoClear||L)&&(e.buffers.depth.setTest(!0),e.buffers.depth.setMask(!0),e.buffers.color.setMask(!0),s.clear(s.autoClearColor,s.autoClearDepth,s.autoClearStencil))}h(p,"render");function _(w,L){let T=x(L);T&&(T.isCubeTexture||T.mapping===ar)?(c===void 0&&(c=new Le(new ms(1,1,1),new je({name:"BackgroundCubeMaterial",uniforms:Bn(Vi.backgroundCube.uniforms),vertexShader:Vi.backgroundCube.vertexShader,fragmentShader:Vi.backgroundCube.fragmentShader,side:Fe,depthTest:!1,depthWrite:!1,fog:!1,allowOverride:!1})),c.geometry.deleteAttribute("normal"),c.geometry.deleteAttribute("uv"),c.onBeforeRender=function(A,R,D){this.matrixWorld.copyPosition(D.matrixWorld)},Object.defineProperty(c.material,"envMap",{get:h(function(){return this.uniforms.envMap.value},"get")}),i.update(c)),c.material.uniforms.envMap.value=T,c.material.uniforms.backgroundBlurriness.value=L.backgroundBlurriness,c.material.uniforms.backgroundIntensity.value=L.backgroundIntensity,c.material.uniforms.backgroundRotation.value.setFromMatrix4(Wg.makeRotationFromEuler(L.backgroundRotation)).transpose(),T.isCubeTexture&&T.isRenderTargetTexture===!1&&c.material.uniforms.backgroundRotation.value.premultiply(bd),c.material.toneMapped=Kt.getTransfer(T.colorSpace)!==ie,(u!==T||f!==T.version||d!==s.toneMapping)&&(c.material.needsUpdate=!0,u=T,f=T.version,d=s.toneMapping),c.layers.enableAll(),w.unshift(c,c.geometry,c.material,0,0,null)):T&&T.isTexture&&(l===void 0&&(l=new Le(new js(2,2),new je({name:"BackgroundMaterial",uniforms:Bn(Vi.background.uniforms),vertexShader:Vi.background.vertexShader,fragmentShader:Vi.background.fragmentShader,side:yn,depthTest:!1,depthWrite:!1,fog:!1,allowOverride:!1})),l.geometry.deleteAttribute("normal"),Object.defineProperty(l.material,"map",{get:h(function(){return this.uniforms.t2D.value},"get")}),i.update(l)),l.material.uniforms.t2D.value=T,l.material.uniforms.backgroundIntensity.value=L.backgroundIntensity,l.material.toneMapped=Kt.getTransfer(T.colorSpace)!==ie,T.matrixAutoUpdate===!0&&T.updateMatrix(),l.material.uniforms.uvTransform.value.copy(T.matrix),(u!==T||f!==T.version||d!==s.toneMapping)&&(l.material.needsUpdate=!0,u=T,f=T.version,d=s.toneMapping),l.layers.enableAll(),w.unshift(l,l.geometry,l.material,0,0,null))}h(_,"addToRenderList");function g(w,L){w.getRGB(wo,mc(s)),e.buffers.color.setClear(wo.r,wo.g,wo.b,L,r)}h(g,"setClear");function m(){c!==void 0&&(c.geometry.dispose(),c.material.dispose(),c=void 0),l!==void 0&&(l.geometry.dispose(),l.material.dispose(),l=void 0)}return h(m,"dispose"),{getClearColor:h(function(){return a},"getClearColor"),setClearColor:h(function(w,L=1){a.set(w),o=L,g(a,o)},"setClearColor"),getClearAlpha:h(function(){return o},"getClearAlpha"),setClearAlpha:h(function(w){o=w,g(a,o)},"setClearAlpha"),render:p,addToRenderList:_,dispose:m}}h(Xg,"WebGLBackground");function qg(s,t){let e=s.getParameter(s.MAX_VERTEX_ATTRIBS),i={},n=d(null),r=n,a=!1;function o(G,X,Z,z,j){let st=!1,tt=f(G,z,Z,X);r!==tt&&(r=tt,c(r.object)),st=x(G,z,Z,j),st&&p(G,z,Z,j),j!==null&&t.update(j,s.ELEMENT_ARRAY_BUFFER),(st||a)&&(a=!1,T(G,X,Z,z),j!==null&&s.bindBuffer(s.ELEMENT_ARRAY_BUFFER,t.get(j).buffer))}h(o,"setup");function l(){return s.createVertexArray()}h(l,"createVertexArrayObject");function c(G){return s.bindVertexArray(G)}h(c,"bindVertexArrayObject");function u(G){return s.deleteVertexArray(G)}h(u,"deleteVertexArrayObject");function f(G,X,Z,z){let j=z.wireframe===!0,st=i[X.id];st===void 0&&(st={},i[X.id]=st);let tt=G.isInstancedMesh===!0?G.id:0,ot=st[tt];ot===void 0&&(ot={},st[tt]=ot);let y=ot[Z.id];y===void 0&&(y={},ot[Z.id]=y);let C=y[j];return C===void 0&&(C=d(l()),y[j]=C),C}h(f,"getBindingState");function d(G){let X=[],Z=[],z=[];for(let j=0;j<e;j++)X[j]=0,Z[j]=0,z[j]=0;return{geometry:null,program:null,wireframe:!1,newAttributes:X,enabledAttributes:Z,attributeDivisors:z,object:G,attributes:{},index:null}}h(d,"createBindingState");function x(G,X,Z,z){let j=r.attributes,st=X.attributes,tt=0,ot=Z.getAttributes();for(let y in ot)if(ot[y].location>=0){let F=j[y],b=st[y];if(b===void 0&&(y==="instanceMatrix"&&G.instanceMatrix&&(b=G.instanceMatrix),y==="instanceColor"&&G.instanceColor&&(b=G.instanceColor)),F===void 0||F.attribute!==b||b&&F.data!==b.data)return!0;tt++}return r.attributesNum!==tt||r.index!==z}h(x,"needsUpdate");function p(G,X,Z,z){let j={},st=X.attributes,tt=0,ot=Z.getAttributes();for(let y in ot)if(ot[y].location>=0){let F=st[y];F===void 0&&(y==="instanceMatrix"&&G.instanceMatrix&&(F=G.instanceMatrix),y==="instanceColor"&&G.instanceColor&&(F=G.instanceColor));let b={};b.attribute=F,F&&F.data&&(b.data=F.data),j[y]=b,tt++}r.attributes=j,r.attributesNum=tt,r.index=z}h(p,"saveCache");function _(){let G=r.newAttributes;for(let X=0,Z=G.length;X<Z;X++)G[X]=0}h(_,"initAttributes");function g(G){m(G,0)}h(g,"enableAttribute");function m(G,X){let Z=r.newAttributes,z=r.enabledAttributes,j=r.attributeDivisors;Z[G]=1,z[G]===0&&(s.enableVertexAttribArray(G),z[G]=1),j[G]!==X&&(s.vertexAttribDivisor(G,X),j[G]=X)}h(m,"enableAttributeAndDivisor");function w(){let G=r.newAttributes,X=r.enabledAttributes;for(let Z=0,z=X.length;Z<z;Z++)X[Z]!==G[Z]&&(s.disableVertexAttribArray(Z),X[Z]=0)}h(w,"disableUnusedAttributes");function L(G,X,Z,z,j,st,tt){tt===!0?s.vertexAttribIPointer(G,X,Z,j,st):s.vertexAttribPointer(G,X,Z,z,j,st)}h(L,"vertexAttribPointer");function T(G,X,Z,z){_();let j=z.attributes,st=Z.getAttributes(),tt=X.defaultAttributeValues;for(let ot in st){let y=st[ot];if(y.location>=0){let C=j[ot];if(C===void 0&&(ot==="instanceMatrix"&&G.instanceMatrix&&(C=G.instanceMatrix),ot==="instanceColor"&&G.instanceColor&&(C=G.instanceColor)),C!==void 0){let F=C.normalized,b=C.itemSize,E=t.get(C);if(E===void 0)continue;let U=E.buffer,k=E.type,et=E.bytesPerElement,H=k===s.INT||k===s.UNSIGNED_INT||C.gpuType===Ba;if(C.isInterleavedBufferAttribute){let q=C.data,ct=q.stride,Mt=C.offset;if(q.isInstancedInterleavedBuffer){for(let ut=0;ut<y.locationSize;ut++)m(y.location+ut,q.meshPerAttribute);G.isInstancedMesh!==!0&&z._maxInstanceCount===void 0&&(z._maxInstanceCount=q.meshPerAttribute*q.count)}else for(let ut=0;ut<y.locationSize;ut++)g(y.location+ut);s.bindBuffer(s.ARRAY_BUFFER,U);for(let ut=0;ut<y.locationSize;ut++)L(y.location+ut,b/y.locationSize,k,F,ct*et,(Mt+b/y.locationSize*ut)*et,H)}else{if(C.isInstancedBufferAttribute){for(let q=0;q<y.locationSize;q++)m(y.location+q,C.meshPerAttribute);G.isInstancedMesh!==!0&&z._maxInstanceCount===void 0&&(z._maxInstanceCount=C.meshPerAttribute*C.count)}else for(let q=0;q<y.locationSize;q++)g(y.location+q);s.bindBuffer(s.ARRAY_BUFFER,U);for(let q=0;q<y.locationSize;q++)L(y.location+q,b/y.locationSize,k,F,b*et,b/y.locationSize*q*et,H)}}else if(tt!==void 0){let F=tt[ot];if(F!==void 0)switch(F.length){case 2:s.vertexAttrib2fv(y.location,F);break;case 3:s.vertexAttrib3fv(y.location,F);break;case 4:s.vertexAttrib4fv(y.location,F);break;default:s.vertexAttrib1fv(y.location,F)}}}}w()}h(T,"setupVertexAttributes");function A(){I();for(let G in i){let X=i[G];for(let Z in X){let z=X[Z];for(let j in z){let st=z[j];for(let tt in st)u(st[tt].object),delete st[tt];delete z[j]}}delete i[G]}}h(A,"dispose");function R(G){if(i[G.id]===void 0)return;let X=i[G.id];for(let Z in X){let z=X[Z];for(let j in z){let st=z[j];for(let tt in st)u(st[tt].object),delete st[tt];delete z[j]}}delete i[G.id]}h(R,"releaseStatesOfGeometry");function D(G){for(let X in i){let Z=i[X];for(let z in Z){let j=Z[z];if(j[G.id]===void 0)continue;let st=j[G.id];for(let tt in st)u(st[tt].object),delete st[tt];delete j[G.id]}}}h(D,"releaseStatesOfProgram");function M(G){for(let X in i){let Z=i[X],z=G.isInstancedMesh===!0?G.id:0,j=Z[z];if(j!==void 0){for(let st in j){let tt=j[st];for(let ot in tt)u(tt[ot].object),delete tt[ot];delete j[st]}delete Z[z],Object.keys(Z).length===0&&delete i[X]}}}h(M,"releaseStatesOfObject");function I(){V(),a=!0,r!==n&&(r=n,c(r.object))}h(I,"reset");function V(){n.geometry=null,n.program=null,n.wireframe=!1}return h(V,"resetDefaultState"),{setup:o,reset:I,resetDefaultState:V,dispose:A,releaseStatesOfGeometry:R,releaseStatesOfObject:M,releaseStatesOfProgram:D,initAttributes:_,enableAttribute:g,disableUnusedAttributes:w}}h(qg,"WebGLBindingStates");function Yg(s,t,e){let i;function n(l){i=l}h(n,"setMode");function r(l,c){s.drawArrays(i,l,c),e.update(c,i,1)}h(r,"render");function a(l,c,u){u!==0&&(s.drawArraysInstanced(i,l,c,u),e.update(c,i,u))}h(a,"renderInstances");function o(l,c,u){if(u===0)return;t.get("WEBGL_multi_draw").multiDrawArraysWEBGL(i,l,0,c,0,u);let d=0;for(let x=0;x<u;x++)d+=c[x];e.update(d,i,1)}h(o,"renderMultiDraw"),this.setMode=n,this.render=r,this.renderInstances=a,this.renderMultiDraw=o}h(Yg,"WebGLBufferRenderer");function Kg(s,t,e,i){let n;function r(){if(n!==void 0)return n;if(t.has("EXT_texture_filter_anisotropic")===!0){let D=t.get("EXT_texture_filter_anisotropic");n=s.getParameter(D.MAX_TEXTURE_MAX_ANISOTROPY_EXT)}else n=0;return n}h(r,"getMaxAnisotropy");function a(D){return!(D!==Ne&&i.convert(D)!==s.getParameter(s.IMPLEMENTATION_COLOR_READ_FORMAT))}h(a,"textureFormatReadable");function o(D){let M=D===Mi&&(t.has("EXT_color_buffer_half_float")||t.has("EXT_color_buffer_float"));return!(D!==De&&D!==ei&&!M&&i.convert(D)!==s.getParameter(s.IMPLEMENTATION_COLOR_READ_TYPE))}h(o,"textureTypeReadable");function l(D){if(D==="highp"){if(s.getShaderPrecisionFormat(s.VERTEX_SHADER,s.HIGH_FLOAT).precision>0&&s.getShaderPrecisionFormat(s.FRAGMENT_SHADER,s.HIGH_FLOAT).precision>0)return"highp";D="mediump"}return D==="mediump"&&s.getShaderPrecisionFormat(s.VERTEX_SHADER,s.MEDIUM_FLOAT).precision>0&&s.getShaderPrecisionFormat(s.FRAGMENT_SHADER,s.MEDIUM_FLOAT).precision>0?"mediump":"lowp"}h(l,"getMaxPrecision");let c=e.precision!==void 0?e.precision:"highp",u=l(c);u!==c&&(Dt("WebGLRenderer:",c,"not supported, using",u,"instead."),c=u);let f=e.logarithmicDepthBuffer===!0,d=e.reversedDepthBuffer===!0&&t.has("EXT_clip_control");e.reversedDepthBuffer===!0&&d===!1&&Dt("WebGLRenderer: Unable to use reversed depth buffer due to missing EXT_clip_control extension. Fallback to default depth buffer.");let x=s.getParameter(s.MAX_TEXTURE_IMAGE_UNITS),p=s.getParameter(s.MAX_VERTEX_TEXTURE_IMAGE_UNITS),_=s.getParameter(s.MAX_TEXTURE_SIZE),g=s.getParameter(s.MAX_CUBE_MAP_TEXTURE_SIZE),m=s.getParameter(s.MAX_VERTEX_ATTRIBS),w=s.getParameter(s.MAX_VERTEX_UNIFORM_VECTORS),L=s.getParameter(s.MAX_VARYING_VECTORS),T=s.getParameter(s.MAX_FRAGMENT_UNIFORM_VECTORS),A=s.getParameter(s.MAX_SAMPLES),R=s.getParameter(s.SAMPLES);return{isWebGL2:!0,getMaxAnisotropy:r,getMaxPrecision:l,textureFormatReadable:a,textureTypeReadable:o,precision:c,logarithmicDepthBuffer:f,reversedDepthBuffer:d,maxTextures:x,maxVertexTextures:p,maxTextureSize:_,maxCubemapSize:g,maxAttributes:m,maxVertexUniforms:w,maxVaryings:L,maxFragmentUniforms:T,maxSamples:A,samples:R}}h(Kg,"WebGLCapabilities");function $g(s){let t=this,e=null,i=0,n=!1,r=!1,a=new vi,o=new kt,l={value:null,needsUpdate:!1};this.uniform=l,this.numPlanes=0,this.numIntersection=0,this.init=function(f,d){let x=f.length!==0||d||i!==0||n;return n=d,i=f.length,x},this.beginShadows=function(){r=!0,u(null)},this.endShadows=function(){r=!1},this.setGlobalState=function(f,d){e=u(f,d,0)},this.setState=function(f,d,x){let p=f.clippingPlanes,_=f.clipIntersection,g=f.clipShadows,m=s.get(f);if(!n||p===null||p.length===0||r&&!g)r?u(null):c();else{let w=r?0:i,L=w*4,T=m.clippingState||null;l.value=T,T=u(p,d,L,x);for(let A=0;A!==L;++A)T[A]=e[A];m.clippingState=T,this.numIntersection=_?this.numPlanes:0,this.numPlanes+=w}};function c(){l.value!==e&&(l.value=e,l.needsUpdate=i>0),t.numPlanes=i,t.numIntersection=0}h(c,"resetGlobalState");function u(f,d,x,p){let _=f!==null?f.length:0,g=null;if(_!==0){if(g=l.value,p!==!0||g===null){let m=x+_*4,w=d.matrixWorldInverse;o.getNormalMatrix(w),(g===null||g.length<m)&&(g=new Float32Array(m));for(let L=0,T=x;L!==_;++L,T+=4)a.copy(f[L]).applyMatrix4(w,o),a.normal.toArray(g,T),g[T+3]=a.constant}l.value=g,l.needsUpdate=!0}return t.numPlanes=_,t.numIntersection=0,g}h(u,"projectPlanes")}h($g,"WebGLClipping");var Ms=4,Zg=6,Jg=20,jg=256,mr=new tr,ed=new Yt,_c=null,yc=0,Sc=0,Mc=!1,Qg=new $,Vn=new $,Eo=class{static{h(this,"PMREMGenerator")}constructor(t){this._renderer=t,this._pingPongRenderTarget=null,this._lodMax=0,this._cubeSize=0,this._sizeLods=[],this._lodMeshes=[],this._backgroundBox=null,this._cubemapMaterial=null,this._equirectMaterial=null,this._blurMaterial=null,this._ggxMaterial=null}fromScene(t,e=0,i=.1,n=100,r={}){let{size:a=256,position:o=Qg}=r;_c=this._renderer.getRenderTarget(),yc=this._renderer.getActiveCubeFace(),Sc=this._renderer.getActiveMipmapLevel(),Mc=this._renderer.xr.enabled,this._renderer.xr.enabled=!1,this._setSize(a);let l=this._allocateTargets();return l.depthBuffer=!0,this._sceneToCubeUV(t,i,n,l,o),e>0&&this._blur(l,0,0,e),this._applyPMREM(l),this._cleanup(l),l}fromEquirectangular(t,e=null){return this._fromTexture(t,e)}fromCubemap(t,e=null){return this._fromTexture(t,e)}compileCubemapShader(){this._cubemapMaterial===null&&(this._cubemapMaterial=sd(),this._compileMaterial(this._cubemapMaterial))}compileEquirectangularShader(){this._equirectMaterial===null&&(this._equirectMaterial=nd(),this._compileMaterial(this._equirectMaterial))}dispose(){this._dispose(),this._cubemapMaterial!==null&&this._cubemapMaterial.dispose(),this._equirectMaterial!==null&&this._equirectMaterial.dispose(),this._backgroundBox!==null&&(this._backgroundBox.geometry.dispose(),this._backgroundBox.material.dispose())}_setSize(t){this._lodMax=Math.floor(Math.log2(t)),this._cubeSize=Math.pow(2,this._lodMax)}_dispose(){this._blurMaterial!==null&&this._blurMaterial.dispose(),this._ggxMaterial!==null&&this._ggxMaterial.dispose(),this._pingPongRenderTarget!==null&&this._pingPongRenderTarget.dispose();for(let t=0;t<this._lodMeshes.length;t++)this._lodMeshes[t].geometry.dispose()}_cleanup(t){this._renderer.setRenderTarget(_c,yc,Sc),this._renderer.xr.enabled=Mc,t.scissorTest=!1,Ss(t,0,0,t.width,t.height)}_fromTexture(t,e){t.mapping===Sn||t.mapping===kn?this._setSize(t.image.length===0?16:t.image[0].width||t.image[0].image.width):this._setSize(t.image.width/4),_c=this._renderer.getRenderTarget(),yc=this._renderer.getActiveCubeFace(),Sc=this._renderer.getActiveMipmapLevel(),Mc=this._renderer.xr.enabled,this._renderer.xr.enabled=!1;let i=e||this._allocateTargets();return this._textureToCubeUV(t,i),this._applyPMREM(i),this._cleanup(i),i}_allocateTargets(){let t=3*Math.max(this._cubeSize,112),e=4*this._cubeSize,i={magFilter:ue,minFilter:ue,generateMipmaps:!1,type:Mi,format:Ne,colorSpace:Je,depthBuffer:!1},n=id(t,e,i);if(this._pingPongRenderTarget===null||this._pingPongRenderTarget.width!==t||this._pingPongRenderTarget.height!==e){this._pingPongRenderTarget!==null&&this._dispose(),this._pingPongRenderTarget=id(t,e,i);let{_lodMax:r}=this;({lodMeshes:this._lodMeshes,sizeLods:this._sizeLods}=t0(r)),this._blurMaterial=i0(r,t,e),this._ggxMaterial=e0(r,t,e)}return n}_compileMaterial(t){let e=new Le(new Be,t);this._renderer.compile(e,mr)}_sceneToCubeUV(t,e,i,n,r){let l=new We(90,1,e,i),c=[1,-1,1,1,1,1],u=[1,1,1,-1,-1,-1],f=this._renderer,d=f.autoClear,x=f.toneMapping;f.getClearColor(ed),f.toneMapping=ti,f.autoClear=!1,f.state.buffers.depth.getReversed()&&(f.setRenderTarget(n),f.clearDepth(),f.setRenderTarget(null)),this._backgroundBox===null&&(this._backgroundBox=new Le(new ms,new Ks({name:"PMREM.Background",side:Fe,depthWrite:!1,depthTest:!1})));let _=this._backgroundBox,g=_.material,m=!1,w=t.background;w?w.isColor&&(g.color.copy(w),t.background=null,m=!0):(g.color.copy(ed),m=!0);for(let L=0;L<6;L++){let T=L%3;T===0?(l.up.set(0,c[L],0),l.position.set(r.x,r.y,r.z),l.lookAt(r.x+u[L],r.y,r.z)):T===1?(l.up.set(0,0,c[L]),l.position.set(r.x,r.y,r.z),l.lookAt(r.x,r.y+u[L],r.z)):(l.up.set(0,c[L],0),l.position.set(r.x,r.y,r.z),l.lookAt(r.x,r.y,r.z+u[L]));let A=this._cubeSize;Ss(n,T*A,L>2?A:0,A,A),f.setRenderTarget(n),m&&f.render(_,l),f.render(t,l)}f.toneMapping=x,f.autoClear=d,t.background=w}_textureToCubeUV(t,e){let i=this._renderer,n=t.mapping===Sn||t.mapping===kn;n?(this._cubemapMaterial===null&&(this._cubemapMaterial=sd()),this._cubemapMaterial.uniforms.flipEnvMap.value=t.isRenderTargetTexture===!1?-1:1):this._equirectMaterial===null&&(this._equirectMaterial=nd());let r=n?this._cubemapMaterial:this._equirectMaterial,a=this._lodMeshes[0];a.material=r;let o=r.uniforms;o.envMap.value=t;let l=this._cubeSize;Ss(e,0,0,3*l,2*l),i.setRenderTarget(e),i.render(a,mr)}_applyPMREM(t){let e=this._renderer,i=e.autoClear;e.autoClear=!1;let n=this._lodMeshes.length;for(let r=1;r<n;r++)this._applyGGXFilter(t,r-1,r);e.autoClear=i}_applyGGXFilter(t,e,i){let n=this._renderer,r=this._pingPongRenderTarget,a=this._ggxMaterial,o=this._lodMeshes[i];o.material=a;let l=a.uniforms,c=i/(this._lodMeshes.length-1),u=e/(this._lodMeshes.length-1),f=Math.sqrt(c*c-u*u),d=c*1.25,x=f*d,{_lodMax:p}=this,_=this._sizeLods[i],g=3*_*(i>p-Ms?i-p+Ms:0),m=4*(this._cubeSize-_);l.envMap.value=t.texture,l.roughness.value=x,l.mipInt.value=p-e,Ss(r,g,m,3*_,2*_),n.setRenderTarget(r),n.render(o,mr),l.envMap.value=r.texture,l.roughness.value=0,l.mipInt.value=p-i,Ss(t,g,m,3*_,2*_),n.setRenderTarget(t),n.render(o,mr)}_blur(t,e,i,n){let r=this._pingPongRenderTarget,a=Math.min(n,Math.PI)/Math.SQRT2;this._blurPass(t,r,e,i,a),this._blurPass(r,t,i,i,a)}_blurPass(t,e,i,n,r){let a=this._renderer,o=this._blurMaterial,l=this._lodMeshes[n];l.material=o;let c=o.uniforms;c.envMap.value=t.texture,c.sigma.value=r,c.mipInt.value=this._lodMax-i;let u=this._sizeLods[n],f=3*u*(n>this._lodMax-Ms?n-this._lodMax+Ms:0),d=4*(this._cubeSize-u);Ss(e,f,d,3*u,2*u),a.setRenderTarget(e),a.render(l,mr)}};function t0(s){let t=[],e=[],i=s,n=s-Ms+1+Zg;for(let r=0;r<n;r++){let a=Math.pow(2,i);t.push(a);let o=1/(a-2),l=-o,c=1+o,u=[l,l,c,l,c,c,l,l,c,c,l,c],f=6,d=6,x=3,p=new Float32Array(x*d*f),_=new Float32Array(x*d*f);for(let m=0;m<f;m++){let w=m%3*2/3-1,L=m>2?0:-1,T=[w,L,0,w+2/3,L,0,w+2/3,L+1,0,w,L,0,w+2/3,L+1,0,w,L+1,0];p.set(T,x*d*m);for(let A=0;A<d;A++){let R=u[A*2]*2-1,D=u[A*2+1]*2-1;m===0?Vn.set(1,D,R):m===1?Vn.set(-R,1,-D):m===2?Vn.set(-R,D,1):m===3?Vn.set(-1,D,-R):m===4?Vn.set(-R,-1,D):Vn.set(R,D,-1),Vn.toArray(_,(m*d+A)*x)}}let g=new Be;g.setAttribute("position",new xe(p,x)),g.setAttribute("outputDirection",new xe(_,x)),e.push(new Le(g,null)),i>Ms&&i--}return{lodMeshes:e,sizeLods:t}}h(t0,"_createPlanes");function id(s,t,e){let i=new Ie(s,t,e);return i.texture.mapping=ar,i.texture.name="PMREM.cubeUv",i.scissorTest=!0,i}h(id,"_createRenderTarget");function Ss(s,t,e,i,n){s.viewport.set(t,e,i,n),s.scissor.set(t,e,i,n)}h(Ss,"_setViewport");function e0(s,t,e){return new je({name:"PMREMGGXConvolution",defines:{GGX_SAMPLES:jg,CUBEUV_TEXEL_WIDTH:1/t,CUBEUV_TEXEL_HEIGHT:1/e,CUBEUV_MAX_MIP:`${s}.0`},uniforms:{envMap:{value:null},roughness:{value:0},mipInt:{value:0}},vertexShader:Ro(),fragmentShader:`

			precision highp float;
			precision highp int;

			varying vec3 vOutputDirection;

			uniform sampler2D envMap;
			uniform float roughness;
			uniform float mipInt;

			#define ENVMAP_TYPE_CUBE_UV
			#include <cube_uv_reflection_fragment>

			#define PI 3.14159265359

			// Van der Corput radical inverse
			float radicalInverse_VdC(uint bits) {
				bits = (bits << 16u) | (bits >> 16u);
				bits = ((bits & 0x55555555u) << 1u) | ((bits & 0xAAAAAAAAu) >> 1u);
				bits = ((bits & 0x33333333u) << 2u) | ((bits & 0xCCCCCCCCu) >> 2u);
				bits = ((bits & 0x0F0F0F0Fu) << 4u) | ((bits & 0xF0F0F0F0u) >> 4u);
				bits = ((bits & 0x00FF00FFu) << 8u) | ((bits & 0xFF00FF00u) >> 8u);
				return float(bits) * 2.3283064365386963e-10; // / 0x100000000
			}

			// Hammersley sequence
			vec2 hammersley(uint i, uint N) {
				return vec2(float(i) / float(N), radicalInverse_VdC(i));
			}

			// GGX VNDF importance sampling (Eric Heitz 2018)
			// "Sampling the GGX Distribution of Visible Normals"
			// https://jcgt.org/published/0007/04/01/
			vec3 importanceSampleGGX_VNDF(vec2 Xi, vec3 V, float roughness) {
				float alpha = roughness * roughness;

				// Section 4.1: Orthonormal basis
				vec3 T1 = vec3(1.0, 0.0, 0.0);
				vec3 T2 = cross(V, T1);

				// Section 4.2: Parameterization of projected area
				float r = sqrt(Xi.x);
				float phi = 2.0 * PI * Xi.y;
				float t1 = r * cos(phi);
				float t2 = r * sin(phi);
				float s = 0.5 * (1.0 + V.z);
				t2 = (1.0 - s) * sqrt(1.0 - t1 * t1) + s * t2;

				// Section 4.3: Reprojection onto hemisphere
				vec3 Nh = t1 * T1 + t2 * T2 + sqrt(max(0.0, 1.0 - t1 * t1 - t2 * t2)) * V;

				// Section 3.4: Transform back to ellipsoid configuration
				return normalize(vec3(alpha * Nh.x, alpha * Nh.y, max(0.0, Nh.z)));
			}

			void main() {
				vec3 N = normalize(vOutputDirection);
				vec3 V = N; // Assume view direction equals normal for pre-filtering

				vec3 prefilteredColor = vec3(0.0);
				float totalWeight = 0.0;

				// For very low roughness, just sample the environment directly
				if (roughness < 0.001) {
					gl_FragColor = vec4(bilinearCubeUV(envMap, N, mipInt), 1.0);
					return;
				}

				// Tangent space basis for VNDF sampling
				vec3 up = abs(N.z) < 0.999 ? vec3(0.0, 0.0, 1.0) : vec3(1.0, 0.0, 0.0);
				vec3 tangent = normalize(cross(up, N));
				vec3 bitangent = cross(N, tangent);

				for(uint i = 0u; i < uint(GGX_SAMPLES); i++) {
					vec2 Xi = hammersley(i, uint(GGX_SAMPLES));

					// For PMREM, V = N, so in tangent space V is always (0, 0, 1)
					vec3 H_tangent = importanceSampleGGX_VNDF(Xi, vec3(0.0, 0.0, 1.0), roughness);

					// Transform H back to world space
					vec3 H = normalize(tangent * H_tangent.x + bitangent * H_tangent.y + N * H_tangent.z);
					vec3 L = normalize(2.0 * dot(V, H) * H - V);

					float NdotL = max(dot(N, L), 0.0);

					if(NdotL > 0.0) {
						// Sample environment at fixed mip level
						// VNDF importance sampling handles the distribution filtering
						vec3 sampleColor = bilinearCubeUV(envMap, L, mipInt);

						// Weight by NdotL for the split-sum approximation
						// VNDF PDF naturally accounts for the visible microfacet distribution
						prefilteredColor += sampleColor * NdotL;
						totalWeight += NdotL;
					}
				}

				if (totalWeight > 0.0) {
					prefilteredColor = prefilteredColor / totalWeight;
				}

				gl_FragColor = vec4(prefilteredColor, 1.0);
			}
		`,blending:qe,depthTest:!1,depthWrite:!1})}h(e0,"_getGGXShader");function i0(s,t,e){return new je({name:"SphericalGaussianBlur",defines:{SAMPLES:Jg,CUBEUV_TEXEL_WIDTH:1/t,CUBEUV_TEXEL_HEIGHT:1/e,CUBEUV_MAX_MIP:`${s}.0`},uniforms:{envMap:{value:null},sigma:{value:0},mipInt:{value:0}},vertexShader:Ro(),fragmentShader:`

			precision highp float;
			precision highp int;

			varying vec3 vOutputDirection;

			uniform sampler2D envMap;
			uniform float sigma;
			uniform float mipInt;

			#define ENVMAP_TYPE_CUBE_UV
			#include <cube_uv_reflection_fragment>

			#define PI 3.14159265359
			#define GOLDEN_ANGLE 2.39996322973

			void main() {

				if ( sigma == 0.0 ) {

					gl_FragColor = vec4( bilinearCubeUV( envMap, vOutputDirection, mipInt ), 1.0 );
					return;

				}

				vec3 outputDirection = normalize( vOutputDirection );

				vec3 up = abs( outputDirection.z ) < 0.999 ? vec3( 0.0, 0.0, 1.0 ) : vec3( 1.0, 0.0, 0.0 );
				vec3 tangent = normalize( cross( up, outputDirection ) );
				vec3 bitangent = cross( outputDirection, tangent );

				// Truncate the kernel at three standard deviations or at the antipode.
				float thetaMax = min( 3.0 * sigma, PI );
				float truncation = 1.0 - exp( - 0.5 * thetaMax * thetaMax / ( sigma * sigma ) );

				vec3 accumColor = vec3( 0.0 );
				float accumWeight = 0.0;

				for ( int i = 0; i < SAMPLES; i ++ ) {

					// Stratified inverse-CDF sampling of the Gaussian, placed on a golden-angle spiral.
					float stratum = ( float( i ) + 0.5 ) / float( SAMPLES );
					float theta = sigma * sqrt( - 2.0 * log( 1.0 - stratum * truncation ) );
					float phi = float( i ) * GOLDEN_ANGLE;

					vec3 offset = cos( phi ) * tangent + sin( phi ) * bitangent;
					vec3 sampleDirection = cos( theta ) * outputDirection + sin( theta ) * offset;

					// Correct the planar sample density to solid angle.
					float weight = sin( theta ) / theta;

					accumColor += weight * bilinearCubeUV( envMap, sampleDirection, mipInt );
					accumWeight += weight;

				}

				gl_FragColor = vec4( accumColor / accumWeight, 1.0 );

			}
		`,blending:qe,depthTest:!1,depthWrite:!1})}h(i0,"_getBlurShader");function nd(){return new je({name:"EquirectangularToCubeUV",uniforms:{envMap:{value:null}},vertexShader:Ro(),fragmentShader:`

			precision mediump float;
			precision mediump int;

			varying vec3 vOutputDirection;

			uniform sampler2D envMap;

			#include <common>

			void main() {

				vec3 outputDirection = normalize( vOutputDirection );
				vec2 uv = equirectUv( outputDirection );

				gl_FragColor = vec4( texture2D ( envMap, uv ).rgb, 1.0 );

			}
		`,blending:qe,depthTest:!1,depthWrite:!1})}h(nd,"_getEquirectMaterial");function sd(){return new je({name:"CubemapToCubeUV",uniforms:{envMap:{value:null},flipEnvMap:{value:-1}},vertexShader:Ro(),fragmentShader:`

			precision mediump float;
			precision mediump int;

			uniform float flipEnvMap;

			varying vec3 vOutputDirection;

			uniform samplerCube envMap;

			void main() {

				gl_FragColor = textureCube( envMap, vec3( flipEnvMap * vOutputDirection.x, vOutputDirection.yz ) );

			}
		`,blending:qe,depthTest:!1,depthWrite:!1})}h(sd,"_getCubemapMaterial");function Ro(){return`

		precision mediump float;
		precision mediump int;

		attribute vec3 outputDirection;

		varying vec3 vOutputDirection;

		void main() {

			vOutputDirection = outputDirection;
			gl_Position = vec4( position, 1.0 );

		}
	`}h(Ro,"_getCommonVertexShader");var Ao=class extends Ie{static{h(this,"WebGLCubeRenderTarget")}constructor(t=1,e={}){super(t,t,e),this.isWebGLCubeRenderTarget=!0;let i={width:t,height:t,depth:1},n=[i,i,i,i,i,i];this.texture=new Zs(n),this._setTextureOptions(e),this.texture.isRenderTargetTexture=!0}fromEquirectangularTexture(t,e){this.texture.type=e.type,this.texture.colorSpace=e.colorSpace,this.texture.generateMipmaps=e.generateMipmaps,this.texture.minFilter=e.minFilter,this.texture.magFilter=e.magFilter;let i={uniforms:{tEquirect:{value:null}},vertexShader:`

				varying vec3 vWorldDirection;

				vec3 transformDirection( in vec3 dir, in mat4 matrix ) {

					return normalize( ( matrix * vec4( dir, 0.0 ) ).xyz );

				}

				void main() {

					vWorldDirection = transformDirection( position, modelMatrix );

					#include <begin_vertex>
					#include <project_vertex>

				}
			`,fragmentShader:`

				uniform sampler2D tEquirect;

				varying vec3 vWorldDirection;

				#include <common>

				void main() {

					vec3 direction = normalize( vWorldDirection );

					vec2 sampleUV = equirectUv( direction );

					gl_FragColor = texture2D( tEquirect, sampleUV );

				}
			`},n=new ms(5,5,5),r=new je({name:"CubemapFromEquirect",uniforms:Bn(i.uniforms),vertexShader:i.vertexShader,fragmentShader:i.fragmentShader,side:Fe,blending:qe});r.uniforms.tEquirect.value=e;let a=new Le(n,r),o=e.minFilter;return e.minFilter===Mn&&(e.minFilter=ue),new Ea(1,10,this).update(t,a),e.minFilter=o,a.geometry.dispose(),a.material.dispose(),this}clear(t,e=!0,i=!0,n=!0){let r=t.getRenderTarget();for(let a=0;a<6;a++)t.setRenderTarget(this,a),t.clear(e,i,n);t.setRenderTarget(r)}};function n0(s){let t=new WeakMap,e=new WeakMap,i=null;function n(d,x=!1){return d==null?null:x?a(d):r(d)}h(n,"get");function r(d){if(d&&d.isTexture){let x=d.mapping;if(x===Ua||x===Oa)if(t.has(d)){let p=t.get(d).texture;return o(p,d.mapping)}else{let p=d.image;if(p&&p.height>0){let _=new Ao(p.height);return _.fromEquirectangularTexture(s,d),t.set(d,_),d.addEventListener("dispose",c),o(_.texture,d.mapping)}else return null}}return d}h(r,"getCube");function a(d){if(d&&d.isTexture){let x=d.mapping,p=x===Ua||x===Oa,_=x===Sn||x===kn;if(p||_){let g=e.get(d),m=g!==void 0?g.texture.pmremVersion:0;if(d.isRenderTargetTexture&&d.pmremVersion!==m)return i===null&&(i=new Eo(s)),g=p?i.fromEquirectangular(d,g):i.fromCubemap(d,g),g.texture.pmremVersion=d.pmremVersion,e.set(d,g),g.texture;if(g!==void 0)return g.texture;{let w=d.image;return p&&w&&w.height>0||_&&w&&l(w)?(i===null&&(i=new Eo(s)),g=p?i.fromEquirectangular(d):i.fromCubemap(d),g.texture.pmremVersion=d.pmremVersion,e.set(d,g),d.addEventListener("dispose",u),g.texture):null}}}return d}h(a,"getPMREM");function o(d,x){return x===Ua?d.mapping=Sn:x===Oa&&(d.mapping=kn),d}h(o,"mapTextureMapping");function l(d){let x=0,p=6;for(let _=0;_<p;_++)d[_]!==void 0&&x++;return x===p}h(l,"isCubeTextureComplete");function c(d){let x=d.target;x.removeEventListener("dispose",c);let p=t.get(x);p!==void 0&&(t.delete(x),p.dispose())}h(c,"onCubemapDispose");function u(d){let x=d.target;x.removeEventListener("dispose",u);let p=e.get(x);p!==void 0&&(e.delete(x),p.dispose())}h(u,"onPMREMDispose");function f(){t=new WeakMap,e=new WeakMap,i!==null&&(i.dispose(),i=null)}return h(f,"dispose"),{get:n,dispose:f}}h(n0,"WebGLEnvironments");function s0(s){let t={};function e(i){if(t[i]!==void 0)return t[i];let n=s.getExtension(i);return t[i]=n,n}return h(e,"getExtension"),{has:h(function(i){return e(i)!==null},"has"),init:h(function(){e("EXT_color_buffer_float"),e("WEBGL_clip_cull_distance"),e("OES_texture_float_linear"),e("EXT_color_buffer_half_float"),e("WEBGL_multisampled_render_to_texture"),e("WEBGL_render_shared_exponent")},"init"),get:h(function(i){let n=e(i);return n===null&&Dn("WebGLRenderer: "+i+" extension not supported."),n},"get")}}h(s0,"WebGLExtensions");function r0(s,t,e,i){let n={},r=new WeakMap;function a(f){let d=f.target;d.index!==null&&t.remove(d.index);for(let p in d.attributes)t.remove(d.attributes[p]);d.removeEventListener("dispose",a),delete n[d.id];let x=r.get(d);x&&(t.remove(x),r.delete(d)),i.releaseStatesOfGeometry(d),d.isInstancedBufferGeometry===!0&&delete d._maxInstanceCount,e.memory.geometries--}h(a,"onGeometryDispose");function o(f,d){return n[d.id]===!0||(d.addEventListener("dispose",a),n[d.id]=!0,e.memory.geometries++),d}h(o,"get");function l(f){let d=f.attributes;for(let x in d)t.update(d[x],s.ARRAY_BUFFER)}h(l,"update");function c(f){let d=[],x=f.index,p=f.attributes.position,_=0;if(p===void 0)return;if(x!==null){let w=x.array;_=x.version;for(let L=0,T=w.length;L<T;L+=3){let A=w[L+0],R=w[L+1],D=w[L+2];d.push(A,R,R,D,D,A)}}else{let w=p.array;_=p.version;for(let L=0,T=w.length/3-1;L<T;L+=3){let A=L+0,R=L+1,D=L+2;d.push(A,R,R,D,D,A)}}let g=new(p.count>=65535?qs:Xs)(d,1);g.version=_;let m=r.get(f);m&&t.remove(m),r.set(f,g)}h(c,"updateWireframeAttribute");function u(f){let d=r.get(f);if(d){let x=f.index;x!==null&&d.version<x.version&&c(f)}else c(f);return r.get(f)}return h(u,"getWireframeAttribute"),{get:o,update:l,getWireframeAttribute:u}}h(r0,"WebGLGeometries");function a0(s,t,e){let i;function n(f){i=f}h(n,"setMode");let r,a;function o(f){r=f.type,a=f.bytesPerElement}h(o,"setIndex");function l(f,d){s.drawElements(i,d,r,f*a),e.update(d,i,1)}h(l,"render");function c(f,d,x){x!==0&&(s.drawElementsInstanced(i,d,r,f*a,x),e.update(d,i,x))}h(c,"renderInstances");function u(f,d,x){if(x===0)return;t.get("WEBGL_multi_draw").multiDrawElementsWEBGL(i,d,0,r,f,0,x);let _=0;for(let g=0;g<x;g++)_+=d[g];e.update(_,i,1)}h(u,"renderMultiDraw"),this.setMode=n,this.setIndex=o,this.render=l,this.renderInstances=c,this.renderMultiDraw=u}h(a0,"WebGLIndexedBufferRenderer");function o0(s){let t={geometries:0,textures:0},e={frame:0,calls:0,triangles:0,points:0,lines:0};function i(r,a,o){switch(e.calls++,a){case s.TRIANGLES:e.triangles+=o*(r/3);break;case s.LINES:e.lines+=o*(r/2);break;case s.LINE_STRIP:e.lines+=o*(r-1);break;case s.LINE_LOOP:e.lines+=o*r;break;case s.POINTS:e.points+=o*r;break;default:Ot("WebGLInfo: Unknown draw mode:",a);break}}h(i,"update");function n(){e.calls=0,e.triangles=0,e.points=0,e.lines=0}return h(n,"reset"),{memory:t,render:e,programs:null,autoReset:!0,reset:n,update:i}}h(o0,"WebGLInfo");function l0(s,t,e){let i=new WeakMap,n=new de;function r(a,o,l){let c=a.morphTargetInfluences,u=o.morphAttributes.position||o.morphAttributes.normal||o.morphAttributes.color,f=u!==void 0?u.length:0,d=i.get(o);if(d===void 0||d.count!==f){let I=function(){D.dispose(),i.delete(o),o.removeEventListener("dispose",I)};h(I,"disposeTexture"),d!==void 0&&d.texture.dispose();let x=o.morphAttributes.position!==void 0,p=o.morphAttributes.normal!==void 0,_=o.morphAttributes.color!==void 0,g=o.morphAttributes.position||[],m=o.morphAttributes.normal||[],w=o.morphAttributes.color||[],L=0;x===!0&&(L=1),p===!0&&(L=2),_===!0&&(L=3);let T=o.attributes.position.count*L,A=1;T>t.maxTextureSize&&(A=Math.ceil(T/t.maxTextureSize),T=t.maxTextureSize);let R=new Float32Array(T*A*4*f),D=new fn(R,T,A,f);D.type=ei,D.needsUpdate=!0;let M=L*4;for(let V=0;V<f;V++){let G=g[V],X=m[V],Z=w[V],z=T*A*4*V;for(let j=0;j<G.count;j++){let st=j*M;x===!0&&(n.fromBufferAttribute(G,j),R[z+st+0]=n.x,R[z+st+1]=n.y,R[z+st+2]=n.z,R[z+st+3]=0),p===!0&&(n.fromBufferAttribute(X,j),R[z+st+4]=n.x,R[z+st+5]=n.y,R[z+st+6]=n.z,R[z+st+7]=0),_===!0&&(n.fromBufferAttribute(Z,j),R[z+st+8]=n.x,R[z+st+9]=n.y,R[z+st+10]=n.z,R[z+st+11]=Z.itemSize===4?n.w:1)}}d={count:f,texture:D,size:new Xt(T,A)},i.set(o,d),o.addEventListener("dispose",I)}if(a.isInstancedMesh===!0&&a.morphTexture!==null)l.getUniforms().setValue(s,"morphTexture",a.morphTexture,e);else{let x=0;for(let _=0;_<c.length;_++)x+=c[_];let p=o.morphTargetsRelative?1:1-x;l.getUniforms().setValue(s,"morphTargetBaseInfluence",p),l.getUniforms().setValue(s,"morphTargetInfluences",c)}l.getUniforms().setValue(s,"morphTargetsTexture",d.texture,e),l.getUniforms().setValue(s,"morphTargetsTextureSize",d.size)}return h(r,"update"),{update:r}}h(l0,"WebGLMorphtargets");function c0(s,t,e,i,n){let r=new WeakMap;function a(c){let u=n.render.frame,f=c.geometry,d=t.get(c,f);if(r.get(d)!==u&&(t.update(d),r.set(d,u)),c.isInstancedMesh&&(c.hasEventListener("dispose",l)===!1&&c.addEventListener("dispose",l),r.get(c)!==u&&(e.update(c.instanceMatrix,s.ARRAY_BUFFER),c.instanceColor!==null&&e.update(c.instanceColor,s.ARRAY_BUFFER),r.set(c,u))),c.isSkinnedMesh){let x=c.skeleton;r.get(x)!==u&&(x.update(),r.set(x,u))}return d}h(a,"update");function o(){r=new WeakMap}h(o,"dispose");function l(c){let u=c.target;u.removeEventListener("dispose",l),i.releaseStatesOfObject(u),e.remove(u.instanceMatrix),u.instanceColor!==null&&e.remove(u.instanceColor)}return h(l,"onInstancedMeshDispose"),{update:a,dispose:o}}h(c0,"WebGLObjects");var h0={[Ql]:"LINEAR_TONE_MAPPING",[tc]:"REINHARD_TONE_MAPPING",[ec]:"CINEON_TONE_MAPPING",[ic]:"ACES_FILMIC_TONE_MAPPING",[sc]:"AGX_TONE_MAPPING",[rc]:"NEUTRAL_TONE_MAPPING",[nc]:"CUSTOM_TONE_MAPPING"};function u0(s,t,e,i,n,r){let a=new Ie(t,e,{type:s,depthBuffer:n,stencilBuffer:r,samples:i?4:0,storeMultisampledDepthBuffer:!1,storeMultisampledStencilBuffer:!1,resolveDepthBuffer:!1,resolveStencilBuffer:!1}),o=null,l=null,c=new Be;c.setAttribute("position",new oi([-1,3,0,-1,-1,0,3,-1,0],3)),c.setAttribute("uv",new oi([0,2,0,0,2,0],2));let u=new yi({uniforms:{tDiffuse:{value:null}},vertexShader:`
			precision highp float;

			uniform mat4 modelViewMatrix;
			uniform mat4 projectionMatrix;

			attribute vec3 position;
			attribute vec2 uv;

			varying vec2 vUv;

			void main() {
				vUv = uv;
				gl_Position = projectionMatrix * modelViewMatrix * vec4( position, 1.0 );
			}`,fragmentShader:`
			precision highp float;

			uniform sampler2D tDiffuse;

			varying vec2 vUv;

			#include <tonemapping_pars_fragment>
			#include <colorspace_pars_fragment>

			void main() {
				gl_FragColor = texture2D( tDiffuse, vUv );

				#ifdef LINEAR_TONE_MAPPING
					gl_FragColor.rgb = LinearToneMapping( gl_FragColor.rgb );
				#elif defined( REINHARD_TONE_MAPPING )
					gl_FragColor.rgb = ReinhardToneMapping( gl_FragColor.rgb );
				#elif defined( CINEON_TONE_MAPPING )
					gl_FragColor.rgb = CineonToneMapping( gl_FragColor.rgb );
				#elif defined( ACES_FILMIC_TONE_MAPPING )
					gl_FragColor.rgb = ACESFilmicToneMapping( gl_FragColor.rgb );
				#elif defined( AGX_TONE_MAPPING )
					gl_FragColor.rgb = AgXToneMapping( gl_FragColor.rgb );
				#elif defined( NEUTRAL_TONE_MAPPING )
					gl_FragColor.rgb = NeutralToneMapping( gl_FragColor.rgb );
				#elif defined( CUSTOM_TONE_MAPPING )
					gl_FragColor.rgb = CustomToneMapping( gl_FragColor.rgb );
				#endif

				#ifdef SRGB_TRANSFER
					gl_FragColor = sRGBTransferOETF( gl_FragColor );
				#endif
			}`,depthTest:!1,depthWrite:!1}),f=new Le(c,u),d=new tr(-1,1,1,-1,0,1),x=null,p=null,_=!1,g,m=null,w=[],L=!1;this.setSize=function(T,A){a.setSize(T,A),o!==null&&o.setSize(T,A),l!==null&&l.setSize(T,A);for(let R=0;R<w.length;R++){let D=w[R];D.setSize&&D.setSize(T,A)}},this.setEffects=function(T){w=T,L=w.length>0&&w[0].isRenderPass===!0;let A=a.width,R=a.height;w.length>0&&o===null&&(o=new Ie(A,R,{type:Mi,depthBuffer:!1,stencilBuffer:!1}),l=new Ie(A,R,{type:Mi,depthBuffer:!1,stencilBuffer:!1}));for(let D=0;D<w.length;D++){let M=w[D];M.setSize&&M.setSize(A,R)}},this.begin=function(T,A){if(_||T.toneMapping===ti&&w.length===0)return!1;if(m=A,A!==null){let R=A.width,D=A.height;(a.width!==R||a.height!==D)&&this.setSize(R,D)}return L===!1&&T.setRenderTarget(a),g=T.toneMapping,T.toneMapping=ti,!0},this.hasRenderPass=function(){return L},this.end=function(T,A){T.toneMapping=g,_=!0;let R=a,D=o;for(let M=0;M<w.length;M++){let I=w[M];I.enabled!==!1&&(I.render(T,D,R,A),I.needsSwap!==!1&&(R=D,D=D===o?l:o))}if(x!==T.outputColorSpace||p!==T.toneMapping){x=T.outputColorSpace,p=T.toneMapping,u.defines={},Kt.getTransfer(x)===ie&&(u.defines.SRGB_TRANSFER="");let M=h0[p];M&&(u.defines[M]=""),u.needsUpdate=!0}u.uniforms.tDiffuse.value=R.texture,T.setRenderTarget(m),T.render(f,d),m=null,_=!1},this.isCompositing=function(){return _},this.dispose=function(){a.dispose(),o!==null&&o.dispose(),l!==null&&l.dispose(),c.dispose(),u.dispose()}}h(u0,"WebGLOutput");var wd=new Xe,Tc=new gn(1,1),Td=new fn,Ed=new ua,Ad=new Zs,rd=[],ad=[],od=new Float32Array(16),ld=new Float32Array(9),cd=new Float32Array(4);function ws(s,t,e){let i=s[0];if(i<=0||i>0)return s;let n=t*e,r=rd[n];if(r===void 0&&(r=new Float32Array(n),rd[n]=r),t!==0){i.toArray(r,0);for(let a=1,o=0;a!==t;++a)o+=e,s[a].toArray(r,o)}return r}h(ws,"flatten");function Ae(s,t){if(s.length!==t.length)return!1;for(let e=0,i=s.length;e<i;e++)if(s[e]!==t[e])return!1;return!0}h(Ae,"arraysEqual");function Ce(s,t){for(let e=0,i=t.length;e<i;e++)s[e]=t[e]}h(Ce,"copyArray");function Po(s,t){let e=ad[t];e===void 0&&(e=new Int32Array(t),ad[t]=e);for(let i=0;i!==t;++i)e[i]=s.allocateTextureUnit();return e}h(Po,"allocTexUnits");function d0(s,t){let e=this.cache;e[0]!==t&&(s.uniform1f(this.addr,t),e[0]=t)}h(d0,"setValueV1f");function f0(s,t){let e=this.cache;if(t.x!==void 0)(e[0]!==t.x||e[1]!==t.y)&&(s.uniform2f(this.addr,t.x,t.y),e[0]=t.x,e[1]=t.y);else{if(Ae(e,t))return;s.uniform2fv(this.addr,t),Ce(e,t)}}h(f0,"setValueV2f");function p0(s,t){let e=this.cache;if(t.x!==void 0)(e[0]!==t.x||e[1]!==t.y||e[2]!==t.z)&&(s.uniform3f(this.addr,t.x,t.y,t.z),e[0]=t.x,e[1]=t.y,e[2]=t.z);else if(t.r!==void 0)(e[0]!==t.r||e[1]!==t.g||e[2]!==t.b)&&(s.uniform3f(this.addr,t.r,t.g,t.b),e[0]=t.r,e[1]=t.g,e[2]=t.b);else{if(Ae(e,t))return;s.uniform3fv(this.addr,t),Ce(e,t)}}h(p0,"setValueV3f");function m0(s,t){let e=this.cache;if(t.x!==void 0)(e[0]!==t.x||e[1]!==t.y||e[2]!==t.z||e[3]!==t.w)&&(s.uniform4f(this.addr,t.x,t.y,t.z,t.w),e[0]=t.x,e[1]=t.y,e[2]=t.z,e[3]=t.w);else{if(Ae(e,t))return;s.uniform4fv(this.addr,t),Ce(e,t)}}h(m0,"setValueV4f");function g0(s,t){let e=this.cache,i=t.elements;if(i===void 0){if(Ae(e,t))return;s.uniformMatrix2fv(this.addr,!1,t),Ce(e,t)}else{if(Ae(e,i))return;cd.set(i),s.uniformMatrix2fv(this.addr,!1,cd),Ce(e,i)}}h(g0,"setValueM2");function x0(s,t){let e=this.cache,i=t.elements;if(i===void 0){if(Ae(e,t))return;s.uniformMatrix3fv(this.addr,!1,t),Ce(e,t)}else{if(Ae(e,i))return;ld.set(i),s.uniformMatrix3fv(this.addr,!1,ld),Ce(e,i)}}h(x0,"setValueM3");function v0(s,t){let e=this.cache,i=t.elements;if(i===void 0){if(Ae(e,t))return;s.uniformMatrix4fv(this.addr,!1,t),Ce(e,t)}else{if(Ae(e,i))return;od.set(i),s.uniformMatrix4fv(this.addr,!1,od),Ce(e,i)}}h(v0,"setValueM4");function _0(s,t){let e=this.cache;e[0]!==t&&(s.uniform1i(this.addr,t),e[0]=t)}h(_0,"setValueV1i");function y0(s,t){let e=this.cache;if(t.x!==void 0)(e[0]!==t.x||e[1]!==t.y)&&(s.uniform2i(this.addr,t.x,t.y),e[0]=t.x,e[1]=t.y);else{if(Ae(e,t))return;s.uniform2iv(this.addr,t),Ce(e,t)}}h(y0,"setValueV2i");function S0(s,t){let e=this.cache;if(t.x!==void 0)(e[0]!==t.x||e[1]!==t.y||e[2]!==t.z)&&(s.uniform3i(this.addr,t.x,t.y,t.z),e[0]=t.x,e[1]=t.y,e[2]=t.z);else{if(Ae(e,t))return;s.uniform3iv(this.addr,t),Ce(e,t)}}h(S0,"setValueV3i");function M0(s,t){let e=this.cache;if(t.x!==void 0)(e[0]!==t.x||e[1]!==t.y||e[2]!==t.z||e[3]!==t.w)&&(s.uniform4i(this.addr,t.x,t.y,t.z,t.w),e[0]=t.x,e[1]=t.y,e[2]=t.z,e[3]=t.w);else{if(Ae(e,t))return;s.uniform4iv(this.addr,t),Ce(e,t)}}h(M0,"setValueV4i");function b0(s,t){let e=this.cache;e[0]!==t&&(s.uniform1ui(this.addr,t),e[0]=t)}h(b0,"setValueV1ui");function w0(s,t){let e=this.cache;if(t.x!==void 0)(e[0]!==t.x||e[1]!==t.y)&&(s.uniform2ui(this.addr,t.x,t.y),e[0]=t.x,e[1]=t.y);else{if(Ae(e,t))return;s.uniform2uiv(this.addr,t),Ce(e,t)}}h(w0,"setValueV2ui");function T0(s,t){let e=this.cache;if(t.x!==void 0)(e[0]!==t.x||e[1]!==t.y||e[2]!==t.z)&&(s.uniform3ui(this.addr,t.x,t.y,t.z),e[0]=t.x,e[1]=t.y,e[2]=t.z);else{if(Ae(e,t))return;s.uniform3uiv(this.addr,t),Ce(e,t)}}h(T0,"setValueV3ui");function E0(s,t){let e=this.cache;if(t.x!==void 0)(e[0]!==t.x||e[1]!==t.y||e[2]!==t.z||e[3]!==t.w)&&(s.uniform4ui(this.addr,t.x,t.y,t.z,t.w),e[0]=t.x,e[1]=t.y,e[2]=t.z,e[3]=t.w);else{if(Ae(e,t))return;s.uniform4uiv(this.addr,t),Ce(e,t)}}h(E0,"setValueV4ui");function A0(s,t,e){let i=this.cache,n=e.allocateTextureUnit();i[0]!==n&&(s.uniform1i(this.addr,n),i[0]=n);let r;this.type===s.SAMPLER_2D_SHADOW?(Tc.compareFunction=e.isReversedDepthBuffer()?bo:Mo,r=Tc):r=wd,e.setTexture2D(t||r,n)}h(A0,"setValueT1");function C0(s,t,e){let i=this.cache,n=e.allocateTextureUnit();i[0]!==n&&(s.uniform1i(this.addr,n),i[0]=n),e.setTexture3D(t||Ed,n)}h(C0,"setValueT3D1");function R0(s,t,e){let i=this.cache,n=e.allocateTextureUnit();i[0]!==n&&(s.uniform1i(this.addr,n),i[0]=n),e.setTextureCube(t||Ad,n)}h(R0,"setValueT6");function P0(s,t,e){let i=this.cache,n=e.allocateTextureUnit();i[0]!==n&&(s.uniform1i(this.addr,n),i[0]=n),e.setTexture2DArray(t||Td,n)}h(P0,"setValueT2DArray1");function I0(s){switch(s){case 5126:return d0;case 35664:return f0;case 35665:return p0;case 35666:return m0;case 35674:return g0;case 35675:return x0;case 35676:return v0;case 5124:case 35670:return _0;case 35667:case 35671:return y0;case 35668:case 35672:return S0;case 35669:case 35673:return M0;case 5125:return b0;case 36294:return w0;case 36295:return T0;case 36296:return E0;case 35678:case 36198:case 36298:case 36306:case 35682:return A0;case 35679:case 36299:case 36307:return C0;case 35680:case 36300:case 36308:case 36293:return R0;case 36289:case 36303:case 36311:case 36292:return P0}}h(I0,"getSingularSetter");function L0(s,t){s.uniform1fv(this.addr,t)}h(L0,"setValueV1fArray");function F0(s,t){let e=ws(t,this.size,2);s.uniform2fv(this.addr,e)}h(F0,"setValueV2fArray");function D0(s,t){let e=ws(t,this.size,3);s.uniform3fv(this.addr,e)}h(D0,"setValueV3fArray");function N0(s,t){let e=ws(t,this.size,4);s.uniform4fv(this.addr,e)}h(N0,"setValueV4fArray");function U0(s,t){let e=ws(t,this.size,4);s.uniformMatrix2fv(this.addr,!1,e)}h(U0,"setValueM2Array");function O0(s,t){let e=ws(t,this.size,9);s.uniformMatrix3fv(this.addr,!1,e)}h(O0,"setValueM3Array");function k0(s,t){let e=ws(t,this.size,16);s.uniformMatrix4fv(this.addr,!1,e)}h(k0,"setValueM4Array");function B0(s,t){s.uniform1iv(this.addr,t)}h(B0,"setValueV1iArray");function V0(s,t){s.uniform2iv(this.addr,t)}h(V0,"setValueV2iArray");function z0(s,t){s.uniform3iv(this.addr,t)}h(z0,"setValueV3iArray");function H0(s,t){s.uniform4iv(this.addr,t)}h(H0,"setValueV4iArray");function G0(s,t){s.uniform1uiv(this.addr,t)}h(G0,"setValueV1uiArray");function W0(s,t){s.uniform2uiv(this.addr,t)}h(W0,"setValueV2uiArray");function X0(s,t){s.uniform3uiv(this.addr,t)}h(X0,"setValueV3uiArray");function q0(s,t){s.uniform4uiv(this.addr,t)}h(q0,"setValueV4uiArray");function Y0(s,t,e){let i=this.cache,n=t.length,r=Po(e,n);Ae(i,r)||(s.uniform1iv(this.addr,r),Ce(i,r));let a;this.type===s.SAMPLER_2D_SHADOW?a=Tc:a=wd;for(let o=0;o!==n;++o)e.setTexture2D(t[o]||a,r[o])}h(Y0,"setValueT1Array");function K0(s,t,e){let i=this.cache,n=t.length,r=Po(e,n);Ae(i,r)||(s.uniform1iv(this.addr,r),Ce(i,r));for(let a=0;a!==n;++a)e.setTexture3D(t[a]||Ed,r[a])}h(K0,"setValueT3DArray");function $0(s,t,e){let i=this.cache,n=t.length,r=Po(e,n);Ae(i,r)||(s.uniform1iv(this.addr,r),Ce(i,r));for(let a=0;a!==n;++a)e.setTextureCube(t[a]||Ad,r[a])}h($0,"setValueT6Array");function Z0(s,t,e){let i=this.cache,n=t.length,r=Po(e,n);Ae(i,r)||(s.uniform1iv(this.addr,r),Ce(i,r));for(let a=0;a!==n;++a)e.setTexture2DArray(t[a]||Td,r[a])}h(Z0,"setValueT2DArrayArray");function J0(s){switch(s){case 5126:return L0;case 35664:return F0;case 35665:return D0;case 35666:return N0;case 35674:return U0;case 35675:return O0;case 35676:return k0;case 5124:case 35670:return B0;case 35667:case 35671:return V0;case 35668:case 35672:return z0;case 35669:case 35673:return H0;case 5125:return G0;case 36294:return W0;case 36295:return X0;case 36296:return q0;case 35678:case 36198:case 36298:case 36306:case 35682:return Y0;case 35679:case 36299:case 36307:return K0;case 35680:case 36300:case 36308:case 36293:return $0;case 36289:case 36303:case 36311:case 36292:return Z0}}h(J0,"getPureArraySetter");var Ec=class{static{h(this,"SingleUniform")}constructor(t,e,i){this.id=t,this.addr=i,this.cache=[],this.type=e.type,this.setValue=I0(e.type)}},Ac=class{static{h(this,"PureArrayUniform")}constructor(t,e,i){this.id=t,this.addr=i,this.cache=[],this.type=e.type,this.size=e.size,this.setValue=J0(e.type)}},Cc=class{static{h(this,"StructuredUniform")}constructor(t){this.id=t,this.seq=[],this.map={}}setValue(t,e,i){let n=this.seq;for(let r=0,a=n.length;r!==a;++r){let o=n[r];o.setValue(t,e[o.id],i)}}},bc=/(\w+)(\])?(\[|\.)?/g;function hd(s,t){s.seq.push(t),s.map[t.id]=t}h(hd,"addUniform");function j0(s,t,e){let i=s.name,n=i.length;for(bc.lastIndex=0;;){let r=bc.exec(i),a=bc.lastIndex,o=r[1],l=r[2]==="]",c=r[3];if(l&&(o=o|0),c===void 0||c==="["&&a+2===n){hd(e,c===void 0?new Ec(o,s,t):new Ac(o,s,t));break}else{let f=e.map[o];f===void 0&&(f=new Cc(o),hd(e,f)),e=f}}}h(j0,"parseUniform");var bs=class{static{h(this,"WebGLUniforms")}constructor(t,e){this.seq=[],this.map={};let i=t.getProgramParameter(e,t.ACTIVE_UNIFORMS);for(let a=0;a<i;++a){let o=t.getActiveUniform(e,a),l=t.getUniformLocation(e,o.name);j0(o,l,this)}let n=[],r=[];for(let a of this.seq)a.type===t.SAMPLER_2D_SHADOW||a.type===t.SAMPLER_CUBE_SHADOW||a.type===t.SAMPLER_2D_ARRAY_SHADOW?n.push(a):r.push(a);n.length>0&&(this.seq=n.concat(r))}setValue(t,e,i,n){let r=this.map[e];r!==void 0&&r.setValue(t,i,n)}setOptional(t,e,i){let n=e[i];n!==void 0&&this.setValue(t,i,n)}static upload(t,e,i,n){for(let r=0,a=e.length;r!==a;++r){let o=e[r],l=i[o.id];l.needsUpdate!==!1&&o.setValue(t,l.value,n)}}static seqWithValue(t,e){let i=[];for(let n=0,r=t.length;n!==r;++n){let a=t[n];a.id in e&&i.push(a)}return i}};function ud(s,t,e){let i=s.createShader(t);return s.shaderSource(i,e),s.compileShader(i),i}h(ud,"WebGLShader");var Q0=37297,tx=0;function ex(s,t){let e=s.split(`
`),i=[],n=Math.max(t-6,0),r=Math.min(t+6,e.length);for(let a=n;a<r;a++){let o=a+1;i.push(`${o===t?">":" "} ${o}: ${e[a]}`)}return i.join(`
`)}h(ex,"handleSource");var dd=new kt;function ix(s){Kt._getMatrix(dd,Kt.workingColorSpace,s);let t=`mat3( ${dd.elements.map(e=>e.toFixed(4))} )`;switch(Kt.getTransfer(s)){case Vs:return[t,"LinearTransferOETF"];case ie:return[t,"sRGBTransferOETF"];default:return Dt("WebGLProgram: Unsupported color space: ",s),[t,"LinearTransferOETF"]}}h(ix,"getEncodingComponents");function fd(s,t,e){let i=s.getShaderParameter(t,s.COMPILE_STATUS),r=(s.getShaderInfoLog(t)||"").trim();if(i&&r==="")return"";let a=/ERROR: 0:(\d+)/.exec(r);if(a){let o=parseInt(a[1]);return e.toUpperCase()+`

`+r+`

`+ex(s.getShaderSource(t),o)}else return r}h(fd,"getShaderErrors");function nx(s,t){let e=ix(t);return[`vec4 ${s}( vec4 value ) {`,`	return ${e[1]}( vec4( value.rgb * ${e[0]}, value.a ) );`,"}"].join(`
`)}h(nx,"getTexelEncodingFunction");var sx={[Ql]:"Linear",[tc]:"Reinhard",[ec]:"Cineon",[ic]:"ACESFilmic",[sc]:"AgX",[rc]:"Neutral",[nc]:"Custom"};function rx(s,t){let e=sx[t];return e===void 0?(Dt("WebGLProgram: Unsupported toneMapping:",t),"vec3 "+s+"( vec3 color ) { return LinearToneMapping( color ); }"):"vec3 "+s+"( vec3 color ) { return "+e+"ToneMapping( color ); }"}h(rx,"getToneMappingFunction");var To=new $;function ax(){Kt.getLuminanceCoefficients(To);let s=To.x.toFixed(4),t=To.y.toFixed(4),e=To.z.toFixed(4);return["float luminance( const in vec3 rgb ) {",`	const vec3 weights = vec3( ${s}, ${t}, ${e} );`,"	return dot( weights, rgb );","}"].join(`
`)}h(ax,"getLuminanceFunction");function ox(s){return[s.extensionClipCullDistance?"#extension GL_ANGLE_clip_cull_distance : require":"",s.extensionMultiDraw?"#extension GL_ANGLE_multi_draw : require":""].filter(xr).join(`
`)}h(ox,"generateVertexExtensions");function lx(s){let t=[];for(let e in s){let i=s[e];i!==!1&&t.push("#define "+e+" "+i)}return t.join(`
`)}h(lx,"generateDefines");function cx(s,t){let e={},i=s.getProgramParameter(t,s.ACTIVE_ATTRIBUTES);for(let n=0;n<i;n++){let r=s.getActiveAttrib(t,n),a=r.name,o=1;r.type===s.FLOAT_MAT2&&(o=2),r.type===s.FLOAT_MAT3&&(o=3),r.type===s.FLOAT_MAT4&&(o=4),e[a]={type:r.type,location:s.getAttribLocation(t,a),locationSize:o}}return e}h(cx,"fetchAttributeLocations");function xr(s){return s!==""}h(xr,"filterEmptyLine");function pd(s,t){let e=t.numSpotLightShadows+t.numSpotLightMaps-t.numSpotLightShadowsWithMaps;return s.replace(/NUM_SUN_LIGHTS/g,t.numSunLights).replace(/NUM_DIR_LIGHTS/g,t.numDirLights).replace(/NUM_SPOT_LIGHTS/g,t.numSpotLights).replace(/NUM_SPOT_LIGHT_MAPS/g,t.numSpotLightMaps).replace(/NUM_SPOT_LIGHT_COORDS/g,e).replace(/NUM_RECT_AREA_LIGHTS/g,t.numRectAreaLights).replace(/NUM_POINT_LIGHTS/g,t.numPointLights).replace(/NUM_HEMI_LIGHTS/g,t.numHemiLights).replace(/NUM_SUN_LIGHT_SHADOWS/g,t.numSunLightShadows).replace(/NUM_DIR_LIGHT_SHADOWS/g,t.numDirLightShadows).replace(/NUM_SPOT_LIGHT_SHADOWS_WITH_MAPS/g,t.numSpotLightShadowsWithMaps).replace(/NUM_SPOT_LIGHT_SHADOWS/g,t.numSpotLightShadows).replace(/NUM_POINT_LIGHT_SHADOWS/g,t.numPointLightShadows)}h(pd,"replaceLightNums");function md(s,t){return s.replace(/NUM_CLIPPING_PLANES/g,t.numClippingPlanes).replace(/UNION_CLIPPING_PLANES/g,t.numClippingPlanes-t.numClipIntersection)}h(md,"replaceClippingPlaneNums");var hx=/^[ \t]*#include +<([\w\d./]+)>/gm;function Rc(s){return s.replace(hx,dx)}h(Rc,"resolveIncludes");var ux=new Map;function dx(s,t){let e=Wt[t];if(e===void 0){let i=ux.get(t);if(i!==void 0)e=Wt[i],Dt('WebGLRenderer: Shader chunk "%s" has been deprecated. Use "%s" instead.',t,i);else throw new Error("THREE.WebGLProgram: Can not resolve #include <"+t+">")}return Rc(e)}h(dx,"includeReplacer");var fx=/#pragma unroll_loop_start\s+for\s*\(\s*int\s+i\s*=\s*(\d+)\s*;\s*i\s*<\s*(\d+)\s*;\s*i\s*\+\+\s*\)\s*{([\s\S]+?)}\s+#pragma unroll_loop_end/g;function gd(s){return s.replace(fx,px)}h(gd,"unrollLoops");function px(s,t,e,i){let n="";for(let r=parseInt(t);r<parseInt(e);r++)n+=i.replace(/\[\s*i\s*\]/g,"[ "+r+" ]").replace(/UNROLLED_LOOP_INDEX/g,r);return n}h(px,"loopReplacer");function xd(s){let t=`precision ${s.precision} float;
	precision ${s.precision} int;
	precision ${s.precision} sampler2D;
	precision ${s.precision} samplerCube;
	precision ${s.precision} sampler3D;
	precision ${s.precision} sampler2DArray;
	precision ${s.precision} sampler2DShadow;
	precision ${s.precision} samplerCubeShadow;
	precision ${s.precision} sampler2DArrayShadow;
	precision ${s.precision} isampler2D;
	precision ${s.precision} isampler3D;
	precision ${s.precision} isamplerCube;
	precision ${s.precision} isampler2DArray;
	precision ${s.precision} usampler2D;
	precision ${s.precision} usampler3D;
	precision ${s.precision} usamplerCube;
	precision ${s.precision} usampler2DArray;
	`;return s.precision==="highp"?t+=`
#define HIGH_PRECISION`:s.precision==="mediump"?t+=`
#define MEDIUM_PRECISION`:s.precision==="lowp"&&(t+=`
#define LOW_PRECISION`),t}h(xd,"generatePrecision");var mx={[er]:"SHADOWMAP_TYPE_PCF",[gs]:"SHADOWMAP_TYPE_VSM"};function gx(s){return mx[s.shadowMapType]||"SHADOWMAP_TYPE_BASIC"}h(gx,"generateShadowMapTypeDefine");var xx={[Sn]:"ENVMAP_TYPE_CUBE",[kn]:"ENVMAP_TYPE_CUBE",[ar]:"ENVMAP_TYPE_CUBE_UV"};function vx(s){return s.envMap===!1?"ENVMAP_TYPE_CUBE":xx[s.envMapMode]||"ENVMAP_TYPE_CUBE"}h(vx,"generateEnvMapTypeDefine");var _x={[kn]:"ENVMAP_MODE_REFRACTION"};function yx(s){return s.envMap===!1?"ENVMAP_MODE_REFLECTION":_x[s.envMapMode]||"ENVMAP_MODE_REFLECTION"}h(yx,"generateEnvMapModeDefine");var Sx={[jl]:"ENVMAP_BLENDING_MULTIPLY",[Nu]:"ENVMAP_BLENDING_MIX",[Uu]:"ENVMAP_BLENDING_ADD"};function Mx(s){return s.envMap===!1?"ENVMAP_BLENDING_NONE":Sx[s.combine]||"ENVMAP_BLENDING_NONE"}h(Mx,"generateEnvMapBlendingDefine");function bx(s){let t=s.envMapCubeUVHeight;if(t===null)return null;let e=Math.log2(t)-2,i=1/t;return{texelWidth:1/(3*Math.max(Math.pow(2,e),112)),texelHeight:i,maxMip:e}}h(bx,"generateCubeUVSize");function wx(s,t,e,i){let n=s.getContext(),r=e.defines,a=e.vertexShader,o=e.fragmentShader,l=gx(e),c=vx(e),u=yx(e),f=Mx(e),d=bx(e),x=ox(e),p=lx(r),_=n.createProgram(),g,m,w=e.glslVersion?"#version "+e.glslVersion+`
`:"";e.isRawShaderMaterial?(g=["#define SHADER_TYPE "+e.shaderType,"#define SHADER_NAME "+e.shaderName,p].filter(xr).join(`
`),g.length>0&&(g+=`
`),m=["#define SHADER_TYPE "+e.shaderType,"#define SHADER_NAME "+e.shaderName,p].filter(xr).join(`
`),m.length>0&&(m+=`
`)):(g=[xd(e),"#define SHADER_TYPE "+e.shaderType,"#define SHADER_NAME "+e.shaderName,p,e.extensionClipCullDistance?"#define USE_CLIP_DISTANCE":"",e.batching?"#define USE_BATCHING":"",e.batchingColor?"#define USE_BATCHING_COLOR":"",e.instancing?"#define USE_INSTANCING":"",e.instancingColor?"#define USE_INSTANCING_COLOR":"",e.instancingMorph?"#define USE_INSTANCING_MORPH":"",e.useFog&&e.fog?"#define USE_FOG":"",e.useFog&&e.fogExp2?"#define FOG_EXP2":"",e.map?"#define USE_MAP":"",e.envMap?"#define USE_ENVMAP":"",e.envMap?"#define "+u:"",e.lightMap?"#define USE_LIGHTMAP":"",e.aoMap?"#define USE_AOMAP":"",e.bumpMap?"#define USE_BUMPMAP":"",e.normalMap?"#define USE_NORMALMAP":"",e.normalMapObjectSpace?"#define USE_NORMALMAP_OBJECTSPACE":"",e.normalMapTangentSpace?"#define USE_NORMALMAP_TANGENTSPACE":"",e.displacementMap?"#define USE_DISPLACEMENTMAP":"",e.emissiveMap?"#define USE_EMISSIVEMAP":"",e.anisotropy?"#define USE_ANISOTROPY":"",e.anisotropyMap?"#define USE_ANISOTROPYMAP":"",e.clearcoatMap?"#define USE_CLEARCOATMAP":"",e.clearcoatRoughnessMap?"#define USE_CLEARCOAT_ROUGHNESSMAP":"",e.clearcoatNormalMap?"#define USE_CLEARCOAT_NORMALMAP":"",e.iridescenceMap?"#define USE_IRIDESCENCEMAP":"",e.iridescenceThicknessMap?"#define USE_IRIDESCENCE_THICKNESSMAP":"",e.specularMap?"#define USE_SPECULARMAP":"",e.specularColorMap?"#define USE_SPECULAR_COLORMAP":"",e.specularIntensityMap?"#define USE_SPECULAR_INTENSITYMAP":"",e.roughnessMap?"#define USE_ROUGHNESSMAP":"",e.metalnessMap?"#define USE_METALNESSMAP":"",e.alphaMap?"#define USE_ALPHAMAP":"",e.alphaHash?"#define USE_ALPHAHASH":"",e.transmission?"#define USE_TRANSMISSION":"",e.transmissionMap?"#define USE_TRANSMISSIONMAP":"",e.thicknessMap?"#define USE_THICKNESSMAP":"",e.sheenColorMap?"#define USE_SHEEN_COLORMAP":"",e.sheenRoughnessMap?"#define USE_SHEEN_ROUGHNESSMAP":"",e.mapUv?"#define MAP_UV "+e.mapUv:"",e.alphaMapUv?"#define ALPHAMAP_UV "+e.alphaMapUv:"",e.lightMapUv?"#define LIGHTMAP_UV "+e.lightMapUv:"",e.aoMapUv?"#define AOMAP_UV "+e.aoMapUv:"",e.emissiveMapUv?"#define EMISSIVEMAP_UV "+e.emissiveMapUv:"",e.bumpMapUv?"#define BUMPMAP_UV "+e.bumpMapUv:"",e.normalMapUv?"#define NORMALMAP_UV "+e.normalMapUv:"",e.displacementMapUv?"#define DISPLACEMENTMAP_UV "+e.displacementMapUv:"",e.metalnessMapUv?"#define METALNESSMAP_UV "+e.metalnessMapUv:"",e.roughnessMapUv?"#define ROUGHNESSMAP_UV "+e.roughnessMapUv:"",e.anisotropyMapUv?"#define ANISOTROPYMAP_UV "+e.anisotropyMapUv:"",e.clearcoatMapUv?"#define CLEARCOATMAP_UV "+e.clearcoatMapUv:"",e.clearcoatNormalMapUv?"#define CLEARCOAT_NORMALMAP_UV "+e.clearcoatNormalMapUv:"",e.clearcoatRoughnessMapUv?"#define CLEARCOAT_ROUGHNESSMAP_UV "+e.clearcoatRoughnessMapUv:"",e.iridescenceMapUv?"#define IRIDESCENCEMAP_UV "+e.iridescenceMapUv:"",e.iridescenceThicknessMapUv?"#define IRIDESCENCE_THICKNESSMAP_UV "+e.iridescenceThicknessMapUv:"",e.sheenColorMapUv?"#define SHEEN_COLORMAP_UV "+e.sheenColorMapUv:"",e.sheenRoughnessMapUv?"#define SHEEN_ROUGHNESSMAP_UV "+e.sheenRoughnessMapUv:"",e.specularMapUv?"#define SPECULARMAP_UV "+e.specularMapUv:"",e.specularColorMapUv?"#define SPECULAR_COLORMAP_UV "+e.specularColorMapUv:"",e.specularIntensityMapUv?"#define SPECULAR_INTENSITYMAP_UV "+e.specularIntensityMapUv:"",e.transmissionMapUv?"#define TRANSMISSIONMAP_UV "+e.transmissionMapUv:"",e.thicknessMapUv?"#define THICKNESSMAP_UV "+e.thicknessMapUv:"",e.vertexTangents&&e.flatShading===!1?"#define USE_TANGENT":"",e.vertexNormals?"#define HAS_NORMAL":"",e.vertexColors?"#define USE_COLOR":"",e.vertexAlphas?"#define USE_COLOR_ALPHA":"",e.vertexUv1s?"#define USE_UV1":"",e.vertexUv2s?"#define USE_UV2":"",e.vertexUv3s?"#define USE_UV3":"",e.pointsUvs?"#define USE_POINTS_UV":"",e.flatShading?"#define FLAT_SHADED":"",e.skinning?"#define USE_SKINNING":"",e.morphTargets?"#define USE_MORPHTARGETS":"",e.morphNormals&&e.flatShading===!1?"#define USE_MORPHNORMALS":"",e.morphColors?"#define USE_MORPHCOLORS":"",e.morphTargetsCount>0?"#define MORPHTARGETS_TEXTURE_STRIDE "+e.morphTextureStride:"",e.morphTargetsCount>0?"#define MORPHTARGETS_COUNT "+e.morphTargetsCount:"",e.doubleSided?"#define DOUBLE_SIDED":"",e.flipSided?"#define FLIP_SIDED":"",e.shadowMapEnabled?"#define USE_SHADOWMAP":"",e.shadowMapEnabled?"#define "+l:"",e.sizeAttenuation?"#define USE_SIZEATTENUATION":"",e.numLightProbes>0?"#define USE_LIGHT_PROBES":"",e.logarithmicDepthBuffer?"#define USE_LOGARITHMIC_DEPTH_BUFFER":"",e.reversedDepthBuffer?"#define USE_REVERSED_DEPTH_BUFFER":"","uniform mat4 modelMatrix;","uniform mat4 modelViewMatrix;","uniform mat4 projectionMatrix;","uniform mat4 viewMatrix;","uniform mat3 normalMatrix;","uniform vec3 cameraPosition;","uniform bool isOrthographic;","#ifdef USE_INSTANCING","	attribute mat4 instanceMatrix;","#endif","#ifdef USE_INSTANCING_COLOR","	attribute vec3 instanceColor;","#endif","#ifdef USE_INSTANCING_MORPH","	uniform sampler2D morphTexture;","#endif","attribute vec3 position;","attribute vec3 normal;","attribute vec2 uv;","#ifdef USE_UV1","	attribute vec2 uv1;","#endif","#ifdef USE_UV2","	attribute vec2 uv2;","#endif","#ifdef USE_UV3","	attribute vec2 uv3;","#endif","#ifdef USE_TANGENT","	attribute vec4 tangent;","#endif","#if defined( USE_COLOR_ALPHA )","	attribute vec4 color;","#elif defined( USE_COLOR )","	attribute vec3 color;","#endif","#ifdef USE_SKINNING","	attribute vec4 skinIndex;","	attribute vec4 skinWeight;","#endif",`
`].filter(xr).join(`
`),m=[xd(e),"#define SHADER_TYPE "+e.shaderType,"#define SHADER_NAME "+e.shaderName,p,e.useFog&&e.fog?"#define USE_FOG":"",e.useFog&&e.fogExp2?"#define FOG_EXP2":"",e.alphaToCoverage?"#define ALPHA_TO_COVERAGE":"",e.map?"#define USE_MAP":"",e.matcap?"#define USE_MATCAP":"",e.envMap?"#define USE_ENVMAP":"",e.envMap?"#define "+c:"",e.envMap?"#define "+u:"",e.envMap?"#define "+f:"",d?"#define CUBEUV_TEXEL_WIDTH "+d.texelWidth:"",d?"#define CUBEUV_TEXEL_HEIGHT "+d.texelHeight:"",d?"#define CUBEUV_MAX_MIP "+d.maxMip+".0":"",e.lightMap?"#define USE_LIGHTMAP":"",e.aoMap?"#define USE_AOMAP":"",e.bumpMap?"#define USE_BUMPMAP":"",e.normalMap?"#define USE_NORMALMAP":"",e.normalMapObjectSpace?"#define USE_NORMALMAP_OBJECTSPACE":"",e.normalMapTangentSpace?"#define USE_NORMALMAP_TANGENTSPACE":"",e.packedNormalMap?"#define USE_PACKED_NORMALMAP":"",e.emissiveMap?"#define USE_EMISSIVEMAP":"",e.anisotropy?"#define USE_ANISOTROPY":"",e.anisotropyMap?"#define USE_ANISOTROPYMAP":"",e.clearcoat?"#define USE_CLEARCOAT":"",e.clearcoatMap?"#define USE_CLEARCOATMAP":"",e.clearcoatRoughnessMap?"#define USE_CLEARCOAT_ROUGHNESSMAP":"",e.clearcoatNormalMap?"#define USE_CLEARCOAT_NORMALMAP":"",e.dispersion?"#define USE_DISPERSION":"",e.retroreflection?"#define USE_RETROREFLECTION":"",e.iridescence?"#define USE_IRIDESCENCE":"",e.iridescenceMap?"#define USE_IRIDESCENCEMAP":"",e.iridescenceThicknessMap?"#define USE_IRIDESCENCE_THICKNESSMAP":"",e.specularMap?"#define USE_SPECULARMAP":"",e.specularColorMap?"#define USE_SPECULAR_COLORMAP":"",e.specularIntensityMap?"#define USE_SPECULAR_INTENSITYMAP":"",e.roughnessMap?"#define USE_ROUGHNESSMAP":"",e.metalnessMap?"#define USE_METALNESSMAP":"",e.alphaMap?"#define USE_ALPHAMAP":"",e.alphaTest?"#define USE_ALPHATEST":"",e.alphaHash?"#define USE_ALPHAHASH":"",e.sheen?"#define USE_SHEEN":"",e.sheenColorMap?"#define USE_SHEEN_COLORMAP":"",e.sheenRoughnessMap?"#define USE_SHEEN_ROUGHNESSMAP":"",e.transmission?"#define USE_TRANSMISSION":"",e.transmissionMap?"#define USE_TRANSMISSIONMAP":"",e.thicknessMap?"#define USE_THICKNESSMAP":"",e.vertexTangents&&e.flatShading===!1?"#define USE_TANGENT":"",e.vertexColors||e.instancingColor?"#define USE_COLOR":"",e.vertexAlphas||e.batchingColor?"#define USE_COLOR_ALPHA":"",e.vertexUv1s?"#define USE_UV1":"",e.vertexUv2s?"#define USE_UV2":"",e.vertexUv3s?"#define USE_UV3":"",e.pointsUvs?"#define USE_POINTS_UV":"",e.gradientMap?"#define USE_GRADIENTMAP":"",e.flatShading?"#define FLAT_SHADED":"",e.doubleSided?"#define DOUBLE_SIDED":"",e.flipSided?"#define FLIP_SIDED":"",e.shadowMapEnabled?"#define USE_SHADOWMAP":"",e.shadowMapEnabled?"#define "+l:"",e.premultipliedAlpha?"#define PREMULTIPLIED_ALPHA":"",e.numLightProbes>0?"#define USE_LIGHT_PROBES":"",e.numLightProbeGrids>0?"#define USE_LIGHT_PROBES_GRID":"",e.decodeVideoTexture?"#define DECODE_VIDEO_TEXTURE":"",e.decodeVideoTextureEmissive?"#define DECODE_VIDEO_TEXTURE_EMISSIVE":"",e.logarithmicDepthBuffer?"#define USE_LOGARITHMIC_DEPTH_BUFFER":"",e.reversedDepthBuffer?"#define USE_REVERSED_DEPTH_BUFFER":"","uniform mat4 viewMatrix;","uniform vec3 cameraPosition;","uniform bool isOrthographic;",e.toneMapping!==ti?"#define TONE_MAPPING":"",e.toneMapping!==ti?Wt.tonemapping_pars_fragment:"",e.toneMapping!==ti?rx("toneMapping",e.toneMapping):"",e.dithering?"#define DITHERING":"",e.opaque?"#define OPAQUE":"",Wt.colorspace_pars_fragment,nx("linearToOutputTexel",e.outputColorSpace),ax(),e.useDepthPacking?"#define DEPTH_PACKING "+e.depthPacking:"",`
`].filter(xr).join(`
`)),a=Rc(a),a=pd(a,e),a=md(a,e),o=Rc(o),o=pd(o,e),o=md(o,e),a=gd(a),o=gd(o),e.isRawShaderMaterial!==!0&&(w=`#version 300 es
`,g=[x,"#define attribute in","#define varying out","#define texture2D texture"].join(`
`)+`
`+g,m=["#define varying in",e.glslVersion===ki?"":"layout(location = 0) out highp vec4 pc_fragColor;",e.glslVersion===ki?"":"#define gl_FragColor pc_fragColor","#define gl_FragDepthEXT gl_FragDepth","#define texture2D texture","#define textureCube texture","#define texture2DProj textureProj","#define texture2DLodEXT textureLod","#define texture2DProjLodEXT textureProjLod","#define textureCubeLodEXT textureLod","#define texture2DGradEXT textureGrad","#define texture2DProjGradEXT textureProjGrad","#define textureCubeGradEXT textureGrad"].join(`
`)+`
`+m);let L=w+g+a,T=w+m+o,A=ud(n,n.VERTEX_SHADER,L),R=ud(n,n.FRAGMENT_SHADER,T);n.attachShader(_,A),n.attachShader(_,R),e.index0AttributeName!==void 0?n.bindAttribLocation(_,0,e.index0AttributeName):e.hasPositionAttribute===!0&&n.bindAttribLocation(_,0,"position"),n.linkProgram(_);function D(G){if(s.debug.checkShaderErrors){let X=n.getProgramInfoLog(_)||"",Z=n.getShaderInfoLog(A)||"",z=n.getShaderInfoLog(R)||"",j=X.trim(),st=Z.trim(),tt=z.trim(),ot=!0,y=!0;if(n.getProgramParameter(_,n.LINK_STATUS)===!1)if(ot=!1,typeof s.debug.onShaderError=="function")s.debug.onShaderError(n,_,A,R);else{let C=fd(n,A,"vertex"),F=fd(n,R,"fragment");Ot("WebGLProgram: Shader Error "+n.getError()+" - VALIDATE_STATUS "+n.getProgramParameter(_,n.VALIDATE_STATUS)+`

Material Name: `+G.name+`
Material Type: `+G.type+`

Program Info Log: `+j+`
`+C+`
`+F)}else j!==""?Dt("WebGLProgram: Program Info Log:",j):(st===""||tt==="")&&(y=!1);y&&(G.diagnostics={runnable:ot,programLog:j,vertexShader:{log:st,prefix:g},fragmentShader:{log:tt,prefix:m}})}n.deleteShader(A),n.deleteShader(R),M=new bs(n,_),I=cx(n,_)}h(D,"onFirstUse");let M;this.getUniforms=function(){return M===void 0&&D(this),M};let I;this.getAttributes=function(){return I===void 0&&D(this),I};let V=e.rendererExtensionParallelShaderCompile===!1;return this.isReady=function(){return V===!1&&(V=n.getProgramParameter(_,Q0)),V},this.destroy=function(){i.releaseStatesOfProgram(this),n.deleteProgram(_),this.program=void 0},this.type=e.shaderType,this.name=e.shaderName,this.id=tx++,this.cacheKey=t,this.usedTimes=1,this.program=_,this.vertexShader=A,this.fragmentShader=R,this}h(wx,"WebGLProgram");var Tx=0,Pc=class{static{h(this,"WebGLShaderCache")}constructor(){this.shaderCache=new Map,this.materialCache=new Map}update(t,e,i){let n=this._getShaderCacheForMaterial(t);return n.has(e)===!1&&(n.add(e),e.usedTimes++),n.has(i)===!1&&(n.add(i),i.usedTimes++),this}remove(t){let e=this.materialCache.get(t);for(let i of e)i.usedTimes--,i.usedTimes===0&&this.shaderCache.delete(i.code);return this.materialCache.delete(t),this}getVertexShaderStage(t){return this._getShaderStage(t.vertexShader)}getFragmentShaderStage(t){return this._getShaderStage(t.fragmentShader)}dispose(){this.shaderCache.clear(),this.materialCache.clear()}_getShaderCacheForMaterial(t){let e=this.materialCache,i=e.get(t);return i===void 0&&(i=new Set,e.set(t,i)),i}_getShaderStage(t){let e=this.shaderCache,i=e.get(t);return i===void 0&&(i=new Ic(t),e.set(t,i)),i}},Ic=class{static{h(this,"WebGLShaderStage")}constructor(t){this.id=Tx++,this.code=t,this.usedTimes=0}};function Ex(s){return s===wn||s===dr||s===fr}h(Ex,"isPackedRGFormat");function Ax(s,t,e,i,n,r){let a=new Ws,o=new Pc,l=new Set,c=[],u=new Map,f=i.logarithmicDepthBuffer,d=i.precision,x={MeshDepthMaterial:"depth",MeshDistanceMaterial:"distance",MeshNormalMaterial:"normal",MeshBasicMaterial:"basic",MeshLambertMaterial:"lambert",MeshPhongMaterial:"phong",MeshToonMaterial:"toon",MeshStandardMaterial:"physical",MeshPhysicalMaterial:"physical",MeshMatcapMaterial:"matcap",LineBasicMaterial:"basic",LineDashedMaterial:"dashed",PointsMaterial:"points",ShadowMaterial:"shadow",SpriteMaterial:"sprite"};function p(M){return l.add(M),M===0?"uv":`uv${M}`}h(p,"getChannel");function _(M,I,V,G,X,Z){let z=G.fog,j=X.geometry,st=M.isMeshStandardMaterial||M.isMeshLambertMaterial||M.isMeshPhongMaterial?G.environment:null,tt=M.isMeshStandardMaterial||M.isMeshLambertMaterial&&!M.envMap||M.isMeshPhongMaterial&&!M.envMap,ot=t.get(M.envMap||st,tt),y=ot&&ot.mapping===ar?ot.image.height:null,C=x[M.type];M.precision!==null&&(d=i.getMaxPrecision(M.precision),d!==M.precision&&Dt("WebGLProgram.getParameters:",M.precision,"not supported, using",d,"instead."));let F=j.morphAttributes.position||j.morphAttributes.normal||j.morphAttributes.color,b=F!==void 0?F.length:0,E=0;j.morphAttributes.position!==void 0&&(E=1),j.morphAttributes.normal!==void 0&&(E=2),j.morphAttributes.color!==void 0&&(E=3);let U,k,et,H;if(C){let ce=Vi[C];U=ce.vertexShader,k=ce.fragmentShader}else{U=M.vertexShader,k=M.fragmentShader;let ce=o.getVertexShaderStage(M),te=o.getFragmentShaderStage(M);o.update(M,ce,te),et=ce.id,H=te.id}let q=s.getRenderTarget(),ct=s.state.buffers.depth.getReversed(),Mt=X.isInstancedMesh===!0,ut=X.isBatchedMesh===!0,Ft=!!M.map,zt=!!M.matcap,Nt=!!ot,Ht=!!M.aoMap,Vt=!!M.lightMap,Ut=!!M.bumpMap&&M.wireframe===!1,Jt=!!M.normalMap,Qt=!!M.displacementMap,ve=!!M.emissiveMap,re=!!M.metalnessMap,ge=!!M.roughnessMap,O=M.anisotropy>0,Ee=M.clearcoat>0,ne=M.dispersion>0,P=M.retroreflectivity>0,v=M.iridescence>0,W=M.sheen>0,J=M.transmission>0,it=O&&!!M.anisotropyMap,ht=Ee&&!!M.clearcoatMap,dt=Ee&&!!M.clearcoatNormalMap,nt=Ee&&!!M.clearcoatRoughnessMap,at=v&&!!M.iridescenceMap,ft=v&&!!M.iridescenceThicknessMap,Rt=W&&!!M.sheenColorMap,xt=W&&!!M.sheenRoughnessMap,pt=!!M.specularMap,Pt=!!M.specularColorMap,Lt=!!M.specularIntensityMap,Bt=J&&!!M.transmissionMap,B=J&&!!M.thicknessMap,mt=!!M.gradientMap,rt=!!M.alphaMap,gt=M.alphaTest>0,St=!!M.alphaHash,lt=!!M.extensions,It=ti;M.toneMapped&&(q===null||q.isXRRenderTarget===!0)&&(It=s.toneMapping);let At={shaderID:C,shaderType:M.type,shaderName:M.name,vertexShader:U,fragmentShader:k,defines:M.defines,customVertexShaderID:et,customFragmentShaderID:H,isRawShaderMaterial:M.isRawShaderMaterial===!0,glslVersion:M.glslVersion,precision:d,batching:ut,batchingColor:ut&&X._colorsTexture!==null,instancing:Mt,instancingColor:Mt&&X.instanceColor!==null,instancingMorph:Mt&&X.morphTexture!==null,outputColorSpace:q===null?s.outputColorSpace:q.isXRRenderTarget===!0?q.texture.colorSpace:Kt.workingColorSpace,alphaToCoverage:!!M.alphaToCoverage,map:Ft,matcap:zt,envMap:Nt,envMapMode:Nt&&ot.mapping,envMapCubeUVHeight:y,aoMap:Ht,lightMap:Vt,bumpMap:Ut,normalMap:Jt,displacementMap:Qt,emissiveMap:ve,normalMapObjectSpace:Jt&&M.normalMapType===Bu,normalMapTangentSpace:Jt&&M.normalMapType===fc,packedNormalMap:Jt&&M.normalMapType===fc&&Ex(M.normalMap.format),metalnessMap:re,roughnessMap:ge,anisotropy:O,anisotropyMap:it,clearcoat:Ee,clearcoatMap:ht,clearcoatNormalMap:dt,clearcoatRoughnessMap:nt,dispersion:ne,retroreflection:P,iridescence:v,iridescenceMap:at,iridescenceThicknessMap:ft,sheen:W,sheenColorMap:Rt,sheenRoughnessMap:xt,specularMap:pt,specularColorMap:Pt,specularIntensityMap:Lt,transmission:J,transmissionMap:Bt,thicknessMap:B,gradientMap:mt,opaque:M.transparent===!1&&M.blending===xs&&M.alphaToCoverage===!1,alphaMap:rt,alphaTest:gt,alphaHash:St,combine:M.combine,mapUv:Ft&&p(M.map.channel),aoMapUv:Ht&&p(M.aoMap.channel),lightMapUv:Vt&&p(M.lightMap.channel),bumpMapUv:Ut&&p(M.bumpMap.channel),normalMapUv:Jt&&p(M.normalMap.channel),displacementMapUv:Qt&&p(M.displacementMap.channel),emissiveMapUv:ve&&p(M.emissiveMap.channel),metalnessMapUv:re&&p(M.metalnessMap.channel),roughnessMapUv:ge&&p(M.roughnessMap.channel),anisotropyMapUv:it&&p(M.anisotropyMap.channel),clearcoatMapUv:ht&&p(M.clearcoatMap.channel),clearcoatNormalMapUv:dt&&p(M.clearcoatNormalMap.channel),clearcoatRoughnessMapUv:nt&&p(M.clearcoatRoughnessMap.channel),iridescenceMapUv:at&&p(M.iridescenceMap.channel),iridescenceThicknessMapUv:ft&&p(M.iridescenceThicknessMap.channel),sheenColorMapUv:Rt&&p(M.sheenColorMap.channel),sheenRoughnessMapUv:xt&&p(M.sheenRoughnessMap.channel),specularMapUv:pt&&p(M.specularMap.channel),specularColorMapUv:Pt&&p(M.specularColorMap.channel),specularIntensityMapUv:Lt&&p(M.specularIntensityMap.channel),transmissionMapUv:Bt&&p(M.transmissionMap.channel),thicknessMapUv:B&&p(M.thicknessMap.channel),alphaMapUv:rt&&p(M.alphaMap.channel),vertexTangents:!!j.attributes.tangent&&(Jt||O),vertexNormals:!!j.attributes.normal,vertexColors:M.vertexColors,vertexAlphas:M.vertexColors===!0&&!!j.attributes.color&&j.attributes.color.itemSize===4,pointsUvs:X.isPoints===!0&&!!j.attributes.uv&&(Ft||rt),fog:!!z,useFog:M.fog===!0,fogExp2:!!z&&z.isFogExp2,flatShading:M.wireframe===!1&&(M.flatShading===!0||j.attributes.normal===void 0&&Jt===!1&&(M.isMeshLambertMaterial||M.isMeshPhongMaterial||M.isMeshStandardMaterial||M.isMeshPhysicalMaterial)),sizeAttenuation:M.sizeAttenuation===!0,logarithmicDepthBuffer:f,reversedDepthBuffer:ct,skinning:X.isSkinnedMesh===!0,hasPositionAttribute:j.attributes.position!==void 0,morphTargets:j.morphAttributes.position!==void 0,morphNormals:j.morphAttributes.normal!==void 0,morphColors:j.morphAttributes.color!==void 0,morphTargetsCount:b,morphTextureStride:E,numSunLights:I.sun.length,numDirLights:I.directional.length,numPointLights:I.point.length,numSpotLights:I.spot.length,numSpotLightMaps:I.spotLightMap.length,numRectAreaLights:I.rectArea.length,numHemiLights:I.hemi.length,numSunLightShadows:I.sunShadowMap.length,numDirLightShadows:I.directionalShadowMap.length,numPointLightShadows:I.pointShadowMap.length,numSpotLightShadows:I.spotShadowMap.length,numSpotLightShadowsWithMaps:I.numSpotLightShadowsWithMaps,numLightProbes:I.numLightProbes,numLightProbeGrids:Z.length,numClippingPlanes:r.numPlanes,numClipIntersection:r.numIntersection,dithering:M.dithering,shadowMapEnabled:s.shadowMap.enabled&&V.length>0,shadowMapType:s.shadowMap.type,toneMapping:It,decodeVideoTexture:Ft&&M.map.isVideoTexture===!0&&Kt.getTransfer(M.map.colorSpace)===ie,decodeVideoTextureEmissive:ve&&M.emissiveMap.isVideoTexture===!0&&Kt.getTransfer(M.emissiveMap.colorSpace)===ie,premultipliedAlpha:M.premultipliedAlpha,doubleSided:M.side===ci,flipSided:M.side===Fe,useDepthPacking:M.depthPacking>=0,depthPacking:M.depthPacking||0,index0AttributeName:M.index0AttributeName,extensionClipCullDistance:lt&&M.extensions.clipCullDistance===!0&&e.has("WEBGL_clip_cull_distance"),extensionMultiDraw:(lt&&M.extensions.multiDraw===!0||ut)&&e.has("WEBGL_multi_draw"),rendererExtensionParallelShaderCompile:e.has("KHR_parallel_shader_compile"),customProgramCacheKey:M.customProgramCacheKey()};return At.vertexUv1s=l.has(1),At.vertexUv2s=l.has(2),At.vertexUv3s=l.has(3),l.clear(),At}h(_,"getParameters");function g(M){let I=[];if(M.shaderID?I.push(M.shaderID):(I.push(M.customVertexShaderID),I.push(M.customFragmentShaderID)),M.defines!==void 0)for(let V in M.defines)I.push(V),I.push(M.defines[V]);return M.isRawShaderMaterial===!1&&(m(I,M),w(I,M),I.push(s.outputColorSpace)),I.push(M.customProgramCacheKey),I.join()}h(g,"getProgramCacheKey");function m(M,I){M.push(I.precision),M.push(I.outputColorSpace),M.push(I.envMapMode),M.push(I.envMapCubeUVHeight),M.push(I.mapUv),M.push(I.alphaMapUv),M.push(I.lightMapUv),M.push(I.aoMapUv),M.push(I.bumpMapUv),M.push(I.normalMapUv),M.push(I.displacementMapUv),M.push(I.emissiveMapUv),M.push(I.metalnessMapUv),M.push(I.roughnessMapUv),M.push(I.anisotropyMapUv),M.push(I.clearcoatMapUv),M.push(I.clearcoatNormalMapUv),M.push(I.clearcoatRoughnessMapUv),M.push(I.iridescenceMapUv),M.push(I.iridescenceThicknessMapUv),M.push(I.sheenColorMapUv),M.push(I.sheenRoughnessMapUv),M.push(I.specularMapUv),M.push(I.specularColorMapUv),M.push(I.specularIntensityMapUv),M.push(I.transmissionMapUv),M.push(I.thicknessMapUv),M.push(I.combine),M.push(I.fogExp2),M.push(I.sizeAttenuation),M.push(I.morphTargetsCount),M.push(I.morphAttributeCount),M.push(I.numSunLights),M.push(I.numDirLights),M.push(I.numPointLights),M.push(I.numSpotLights),M.push(I.numSpotLightMaps),M.push(I.numHemiLights),M.push(I.numRectAreaLights),M.push(I.numSunLightShadows),M.push(I.numDirLightShadows),M.push(I.numPointLightShadows),M.push(I.numSpotLightShadows),M.push(I.numSpotLightShadowsWithMaps),M.push(I.numLightProbes),M.push(I.shadowMapType),M.push(I.toneMapping),M.push(I.numClippingPlanes),M.push(I.numClipIntersection),M.push(I.depthPacking)}h(m,"getProgramCacheKeyParameters");function w(M,I){a.disableAll(),I.instancing&&a.enable(0),I.instancingColor&&a.enable(1),I.instancingMorph&&a.enable(2),I.matcap&&a.enable(3),I.envMap&&a.enable(4),I.normalMapObjectSpace&&a.enable(5),I.normalMapTangentSpace&&a.enable(6),I.clearcoat&&a.enable(7),I.iridescence&&a.enable(8),I.alphaTest&&a.enable(9),I.vertexColors&&a.enable(10),I.vertexAlphas&&a.enable(11),I.vertexUv1s&&a.enable(12),I.vertexUv2s&&a.enable(13),I.vertexUv3s&&a.enable(14),I.vertexTangents&&a.enable(15),I.anisotropy&&a.enable(16),I.alphaHash&&a.enable(17),I.batching&&a.enable(18),I.dispersion&&a.enable(19),I.retroreflection&&a.enable(24),I.batchingColor&&a.enable(20),I.gradientMap&&a.enable(21),I.packedNormalMap&&a.enable(22),I.vertexNormals&&a.enable(23),M.push(a.mask),a.disableAll(),I.fog&&a.enable(0),I.useFog&&a.enable(1),I.flatShading&&a.enable(2),I.logarithmicDepthBuffer&&a.enable(3),I.reversedDepthBuffer&&a.enable(4),I.skinning&&a.enable(5),I.morphTargets&&a.enable(6),I.morphNormals&&a.enable(7),I.morphColors&&a.enable(8),I.premultipliedAlpha&&a.enable(9),I.shadowMapEnabled&&a.enable(10),I.doubleSided&&a.enable(11),I.flipSided&&a.enable(12),I.useDepthPacking&&a.enable(13),I.dithering&&a.enable(14),I.transmission&&a.enable(15),I.sheen&&a.enable(16),I.opaque&&a.enable(17),I.pointsUvs&&a.enable(18),I.decodeVideoTexture&&a.enable(19),I.decodeVideoTextureEmissive&&a.enable(20),I.alphaToCoverage&&a.enable(21),I.numLightProbeGrids>0&&a.enable(22),I.hasPositionAttribute&&a.enable(23),M.push(a.mask)}h(w,"getProgramCacheKeyBooleans");function L(M){let I=x[M.type],V;if(I){let G=Vi[I];V=ju.clone(G.uniforms)}else V=M.uniforms;return V}h(L,"getUniforms");function T(M,I){let V=u.get(I);return V!==void 0?++V.usedTimes:(V=new wx(s,I,M,n),c.push(V),u.set(I,V)),V}h(T,"acquireProgram");function A(M){if(--M.usedTimes===0){let I=c.indexOf(M);c[I]=c[c.length-1],c.pop(),u.delete(M.cacheKey),M.destroy()}}h(A,"releaseProgram");function R(M){o.remove(M)}h(R,"releaseShaderCache");function D(){o.dispose()}return h(D,"dispose"),{getParameters:_,getProgramCacheKey:g,getUniforms:L,acquireProgram:T,releaseProgram:A,releaseShaderCache:R,programs:c,dispose:D}}h(Ax,"WebGLPrograms");function Cx(){let s=new WeakMap;function t(a){return s.has(a)}h(t,"has");function e(a){let o=s.get(a);return o===void 0&&(o={},s.set(a,o)),o}h(e,"get");function i(a){s.delete(a)}h(i,"remove");function n(a,o,l){s.get(a)[o]=l}h(n,"update");function r(){s=new WeakMap}return h(r,"dispose"),{has:t,get:e,remove:i,update:n,dispose:r}}h(Cx,"WebGLProperties");function Rx(s,t){return s.groupOrder!==t.groupOrder?s.groupOrder-t.groupOrder:s.renderOrder!==t.renderOrder?s.renderOrder-t.renderOrder:s.material.id!==t.material.id?s.material.id-t.material.id:s.materialVariant!==t.materialVariant?s.materialVariant-t.materialVariant:s.z!==t.z?s.z-t.z:s.id-t.id}h(Rx,"painterSortStable");function vd(s,t){return s.groupOrder!==t.groupOrder?s.groupOrder-t.groupOrder:s.renderOrder!==t.renderOrder?s.renderOrder-t.renderOrder:s.z!==t.z?t.z-s.z:s.id-t.id}h(vd,"reversePainterSortStable");function _d(){let s=[],t=0,e=[],i=[],n=[];function r(){t=0,e.length=0,i.length=0,n.length=0}h(r,"init");function a(d){let x=0;return d.isInstancedMesh&&(x+=2),d.isSkinnedMesh&&(x+=1),x}h(a,"materialVariant");function o(d,x,p,_,g,m){let w=s[t];return w===void 0?(w={id:d.id,object:d,geometry:x,material:p,materialVariant:a(d),groupOrder:_,renderOrder:d.renderOrder,z:g,group:m},s[t]=w):(w.id=d.id,w.object=d,w.geometry=x,w.material=p,w.materialVariant=a(d),w.groupOrder=_,w.renderOrder=d.renderOrder,w.z=g,w.group=m),t++,w}h(o,"getNextRenderItem");function l(d,x,p,_,g,m,w){w.reversedDepth===!0&&(g=-g);let L=o(d,x,p,_,g,m);p.transmission>0?i.push(L):p.transparent===!0?n.push(L):e.push(L)}h(l,"push");function c(d,x,p,_,g,m){let w=o(d,x,p,_,g,m);p.transmission>0?i.unshift(w):p.transparent===!0?n.unshift(w):e.unshift(w)}h(c,"unshift");function u(d,x){e.length>1&&e.sort(d||Rx),i.length>1&&i.sort(x||vd),n.length>1&&n.sort(x||vd)}h(u,"sort");function f(){for(let d=t,x=s.length;d<x;d++){let p=s[d];if(p.id===null)break;p.id=null,p.object=null,p.geometry=null,p.material=null,p.group=null}}return h(f,"finish"),{opaque:e,transmissive:i,transparent:n,init:r,push:l,unshift:c,finish:f,sort:u}}h(_d,"WebGLRenderList");function Px(){let s=new WeakMap;function t(i,n){let r=s.get(i),a;return r===void 0?(a=new _d,s.set(i,[a])):n>=r.length?(a=new _d,r.push(a)):a=r[n],a}h(t,"get");function e(){s=new WeakMap}return h(e,"dispose"),{get:t,dispose:e}}h(Px,"WebGLRenderLists");function Ix(){let s={};return{get:h(function(t){if(s[t.id]!==void 0)return s[t.id];let e;switch(t.type){case"SunLight":case"DirectionalLight":e={direction:new $,color:new Yt};break;case"SpotLight":e={position:new $,direction:new $,color:new Yt,distance:0,coneCos:0,penumbraCos:0,decay:0};break;case"PointLight":e={position:new $,color:new Yt,distance:0,decay:0};break;case"HemisphereLight":e={direction:new $,skyColor:new Yt,groundColor:new Yt};break;case"RectAreaLight":e={color:new Yt,position:new $,halfWidth:new $,halfHeight:new $};break}return s[t.id]=e,e},"get")}}h(Ix,"UniformsCache");function Lx(){let s={};return{get:h(function(t){if(s[t.id]!==void 0)return s[t.id];let e;switch(t.type){case"SunLight":case"DirectionalLight":e={shadowIntensity:1,shadowBias:0,shadowNormalBias:0,shadowRadius:1,shadowMapSize:new Xt};break;case"SpotLight":e={shadowIntensity:1,shadowBias:0,shadowNormalBias:0,shadowRadius:1,shadowMapSize:new Xt};break;case"PointLight":e={shadowIntensity:1,shadowBias:0,shadowNormalBias:0,shadowRadius:1,shadowMapSize:new Xt,shadowCameraNear:1,shadowCameraFar:1e3};break}return s[t.id]=e,e},"get")}}h(Lx,"ShadowUniformsCache");var Fx=0;function Dx(s,t){return(t.castShadow?2:0)-(s.castShadow?2:0)+(t.map?1:0)-(s.map?1:0)}h(Dx,"shadowCastingAndTexturingLightsFirst");function Nx(s){let t=new Ix,e=Lx(),i={version:0,hash:{sunLength:-1,directionalLength:-1,pointLength:-1,spotLength:-1,rectAreaLength:-1,hemiLength:-1,numSunShadows:-1,numDirectionalShadows:-1,numPointShadows:-1,numSpotShadows:-1,numSpotMaps:-1,numLightProbes:-1},ambient:[0,0,0],probe:[],sun:[],sunShadow:[],sunShadowMap:[],sunShadowMatrix:[],sunShadowCascade:[],directional:[],directionalShadow:[],directionalShadowMap:[],directionalShadowMatrix:[],spot:[],spotLightMap:[],spotShadow:[],spotShadowMap:[],spotLightMatrix:[],rectArea:[],rectAreaLTC1:null,rectAreaLTC2:null,point:[],pointShadow:[],pointShadowMap:[],pointShadowMatrix:[],hemi:[],numSpotLightShadowsWithMaps:0,numLightProbes:0};for(let c=0;c<9;c++)i.probe.push(new $);let n=new $,r=new Zt,a=new Zt;function o(c){let u=0,f=0,d=0;for(let X=0;X<9;X++)i.probe[X].set(0,0,0);let x=0,p=0,_=0,g=0,m=0,w=0,L=0,T=0,A=0,R=0,D=0,M=0,I=0,V=0;c.sort(Dx);for(let X=0,Z=c.length;X<Z;X++){let z=c[X],j=z.color,st=z.intensity,tt=z.distance,ot=null;if(z.shadow&&z.shadow.map&&(z.shadow.map.texture.format===wn?ot=z.shadow.map.texture:ot=z.shadow.map.depthTexture||z.shadow.map.texture),z.isAmbientLight)u+=j.r*st,f+=j.g*st,d+=j.b*st;else if(z.isLightProbe){for(let y=0;y<9;y++)i.probe[y].addScaledVector(z.sh.coefficients[y],st);V++}else if(z.isSunLight){let y=t.get(z);if(y.color.copy(z.color).multiplyScalar(z.intensity),z.castShadow){let C=z.shadow,F=e.get(z);F.shadowIntensity=C.intensity,F.shadowBias=C.bias,F.shadowNormalBias=C.normalBias,F.shadowRadius=C.radius,F.shadowMapSize.copy(C.mapSize).multiply(C.getFrameExtents()),i.sunShadow[p]=F,i.sunShadowMap[p]=ot;let b=C.getViewportCount();for(let E=0;E<b;E++)i.sunShadowMatrix[_+E]=C.getMatrix(E),i.sunShadowCascade[_+E]=C._cascadeData[E];_+=b,p++}i.sun[x]=y,x++}else if(z.isDirectionalLight){let y=t.get(z);if(y.color.copy(z.color).multiplyScalar(z.intensity),z.castShadow){let C=z.shadow,F=e.get(z);F.shadowIntensity=C.intensity,F.shadowBias=C.bias,F.shadowNormalBias=C.normalBias,F.shadowRadius=C.radius,F.shadowMapSize=C.mapSize,i.directionalShadow[g]=F,i.directionalShadowMap[g]=ot,i.directionalShadowMatrix[g]=z.shadow.matrix,A++}i.directional[g]=y,g++}else if(z.isSpotLight){let y=t.get(z);y.position.setFromMatrixPosition(z.matrixWorld),y.color.copy(j).multiplyScalar(st),y.distance=tt,y.coneCos=Math.cos(z.angle),y.penumbraCos=Math.cos(z.angle*(1-z.penumbra)),y.decay=z.decay,i.spot[w]=y;let C=z.shadow;if(z.map&&(i.spotLightMap[M]=z.map,M++,C.updateMatrices(z),z.castShadow&&I++),i.spotLightMatrix[w]=C.matrix,z.castShadow){let F=e.get(z);F.shadowIntensity=C.intensity,F.shadowBias=C.bias,F.shadowNormalBias=C.normalBias,F.shadowRadius=C.radius,F.shadowMapSize=C.mapSize,i.spotShadow[w]=F,i.spotShadowMap[w]=ot,D++}w++}else if(z.isRectAreaLight){let y=t.get(z);y.color.copy(j).multiplyScalar(st),y.halfWidth.set(z.width*.5,0,0),y.halfHeight.set(0,z.height*.5,0),i.rectArea[L]=y,L++}else if(z.isPointLight){let y=t.get(z);if(y.color.copy(z.color).multiplyScalar(z.intensity),y.distance=z.distance,y.decay=z.decay,z.castShadow){let C=z.shadow,F=e.get(z);F.shadowIntensity=C.intensity,F.shadowBias=C.bias,F.shadowNormalBias=C.normalBias,F.shadowRadius=C.radius,F.shadowMapSize=C.mapSize,F.shadowCameraNear=C.camera.near,F.shadowCameraFar=C.camera.far,i.pointShadow[m]=F,i.pointShadowMap[m]=ot,i.pointShadowMatrix[m]=z.shadow.matrix,R++}i.point[m]=y,m++}else if(z.isHemisphereLight){let y=t.get(z);y.skyColor.copy(z.color).multiplyScalar(st),y.groundColor.copy(z.groundColor).multiplyScalar(st),i.hemi[T]=y,T++}}L>0&&(s.has("OES_texture_float_linear")===!0?(i.rectAreaLTC1=vt.LTC_FLOAT_1,i.rectAreaLTC2=vt.LTC_FLOAT_2):(i.rectAreaLTC1=vt.LTC_HALF_1,i.rectAreaLTC2=vt.LTC_HALF_2)),i.ambient[0]=u,i.ambient[1]=f,i.ambient[2]=d;let G=i.hash;(G.sunLength!==x||G.directionalLength!==g||G.pointLength!==m||G.spotLength!==w||G.rectAreaLength!==L||G.hemiLength!==T||G.numSunShadows!==p||G.numDirectionalShadows!==A||G.numPointShadows!==R||G.numSpotShadows!==D||G.numSpotMaps!==M||G.numLightProbes!==V)&&(i.sun.length=x,i.directional.length=g,i.spot.length=w,i.rectArea.length=L,i.point.length=m,i.hemi.length=T,i.sunShadow.length=p,i.sunShadowMap.length=p,i.sunShadowMatrix.length=_,i.sunShadowCascade.length=_,i.directionalShadow.length=A,i.directionalShadowMap.length=A,i.directionalShadowMatrix.length=A,i.pointShadow.length=R,i.pointShadowMap.length=R,i.pointShadowMatrix.length=R,i.spotShadow.length=D,i.spotShadowMap.length=D,i.spotLightMatrix.length=D+M-I,i.spotLightMap.length=M,i.numSpotLightShadowsWithMaps=I,i.numLightProbes=V,G.sunLength=x,G.directionalLength=g,G.pointLength=m,G.spotLength=w,G.rectAreaLength=L,G.hemiLength=T,G.numSunShadows=p,G.numDirectionalShadows=A,G.numPointShadows=R,G.numSpotShadows=D,G.numSpotMaps=M,G.numLightProbes=V,i.version=Fx++)}h(o,"setup");function l(c,u){let f=0,d=0,x=0,p=0,_=0,g=0,m=u.matrixWorldInverse;for(let w=0,L=c.length;w<L;w++){let T=c[w];if(T.isSunLight){let A=i.sun[f];A.direction.setFromMatrixPosition(T.matrixWorld),A.direction.transformDirection(m),f++}else if(T.isDirectionalLight){let A=i.directional[d];A.direction.setFromMatrixPosition(T.matrixWorld),n.setFromMatrixPosition(T.target.matrixWorld),A.direction.sub(n),A.direction.transformDirection(m),d++}else if(T.isSpotLight){let A=i.spot[p];A.position.setFromMatrixPosition(T.matrixWorld),A.position.applyMatrix4(m),A.direction.setFromMatrixPosition(T.matrixWorld),n.setFromMatrixPosition(T.target.matrixWorld),A.direction.sub(n),A.direction.transformDirection(m),p++}else if(T.isRectAreaLight){let A=i.rectArea[_];A.position.setFromMatrixPosition(T.matrixWorld),A.position.applyMatrix4(m),a.identity(),r.copy(T.matrixWorld),r.premultiply(m),a.extractRotation(r),A.halfWidth.set(T.width*.5,0,0),A.halfHeight.set(0,T.height*.5,0),A.halfWidth.applyMatrix4(a),A.halfHeight.applyMatrix4(a),_++}else if(T.isPointLight){let A=i.point[x];A.position.setFromMatrixPosition(T.matrixWorld),A.position.applyMatrix4(m),x++}else if(T.isHemisphereLight){let A=i.hemi[g];A.direction.setFromMatrixPosition(T.matrixWorld),A.direction.transformDirection(m),g++}}}return h(l,"setupView"),{setup:o,setupView:l,state:i}}h(Nx,"WebGLLights");function yd(s){let t=new Nx(s),e=[],i=[],n=[];function r(d){f.camera=d,e.length=0,i.length=0,n.length=0}h(r,"init");function a(d){e.push(d)}h(a,"pushLight");function o(d){i.push(d)}h(o,"pushShadow");function l(d){n.push(d)}h(l,"pushLightProbeGrid");function c(){t.setup(e)}h(c,"setupLights");function u(d){t.setupView(e,d)}h(u,"setupLightsView");let f={lightsArray:e,shadowsArray:i,lightProbeGridArray:n,camera:null,lights:t,transmissionRenderTarget:{},textureUnits:0};return{init:r,state:f,setupLights:c,setupLightsView:u,pushLight:a,pushShadow:o,pushLightProbeGrid:l}}h(yd,"WebGLRenderState");function Ux(s){let t=new WeakMap;function e(n,r=0){let a=t.get(n),o;return a===void 0?(o=new yd(s),t.set(n,[o])):r>=a.length?(o=new yd(s),a.push(o)):o=a[r],o}h(e,"get");function i(){t=new WeakMap}return h(i,"dispose"),{get:e,dispose:i}}h(Ux,"WebGLRenderStates");var Ox=`void main() {
	gl_Position = vec4( position, 1.0 );
}`,kx=`uniform sampler2D shadow_pass;
uniform vec2 resolution;
uniform float radius;
void main() {
	const float samples = float( VSM_SAMPLES );
	float mean = 0.0;
	float squared_mean = 0.0;
	float uvStride = samples <= 1.0 ? 0.0 : 2.0 / ( samples - 1.0 );
	float uvStart = samples <= 1.0 ? 0.0 : - 1.0;
	for ( float i = 0.0; i < samples; i ++ ) {
		float uvOffset = uvStart + i * uvStride;
		#ifdef HORIZONTAL_PASS
			vec2 distribution = texture2D( shadow_pass, ( gl_FragCoord.xy + vec2( uvOffset, 0.0 ) * radius ) / resolution ).rg;
			mean += distribution.x;
			squared_mean += distribution.y * distribution.y + distribution.x * distribution.x;
		#else
			float depth = texture2D( shadow_pass, ( gl_FragCoord.xy + vec2( 0.0, uvOffset ) * radius ) / resolution ).r;
			mean += depth;
			squared_mean += depth * depth;
		#endif
	}
	mean = mean / samples;
	squared_mean = squared_mean / samples;
	float std_dev = sqrt( max( 0.0, squared_mean - mean * mean ) );
	gl_FragColor = vec4( mean, std_dev, 0.0, 1.0 );
}`,Bx=[new $(1,0,0),new $(-1,0,0),new $(0,1,0),new $(0,-1,0),new $(0,0,1),new $(0,0,-1)],Vx=[new $(0,-1,0),new $(0,-1,0),new $(0,0,1),new $(0,0,-1),new $(0,-1,0),new $(0,-1,0)],Sd=new Zt,gr=new $,wc=new $;function zx(s,t,e){let i=new $s,n=new Xt,r=new Xt,a=new de,o=new pa,l=new ma,c={},u=e.maxTextureSize,f={[yn]:Fe,[Fe]:yn,[ci]:ci},d=new je({defines:{VSM_SAMPLES:8},uniforms:{shadow_pass:{value:null},resolution:{value:new Xt},radius:{value:4}},vertexShader:Ox,fragmentShader:kx}),x=d.clone();x.defines.HORIZONTAL_PASS=1;let p=new Be;p.setAttribute("position",new xe(new Float32Array([-1,-1,.5,3,-1,.5,-1,3,.5]),3));let _=new Le(p,d),g=this;this.enabled=!1,this.autoUpdate=!0,this.needsUpdate=!1,this.type=er;let m=this.type;this.render=function(R,D,M){if(g.enabled===!1||g.autoUpdate===!1&&g.needsUpdate===!1||R.length===0)return;this.type===Eu&&(Dt("WebGLShadowMap: PCFSoftShadowMap has been removed. Using PCFShadowMap instead."),this.type=er);let I=s.getRenderTarget(),V=s.getActiveCubeFace(),G=s.getActiveMipmapLevel(),X=s.state;X.setBlending(qe),X.buffers.depth.getReversed()===!0?X.buffers.color.setClear(0,0,0,0):X.buffers.color.setClear(1,1,1,1),X.buffers.depth.setTest(!0),X.setScissorTest(!1);let Z=m!==this.type;Z&&D.traverse(function(z){z.material&&(Array.isArray(z.material)?z.material.forEach(j=>j.needsUpdate=!0):z.material.needsUpdate=!0)});for(let z=0,j=R.length;z<j;z++){let st=R[z],tt=st.shadow;if(tt===void 0){Dt("WebGLShadowMap:",st,"has no shadow.");continue}if(tt.autoUpdate===!1&&tt.needsUpdate===!1)continue;n.copy(tt.mapSize);let ot=tt.getFrameExtents();n.multiply(ot),r.copy(tt.mapSize),(n.x>u||n.y>u)&&(n.x>u&&(r.x=Math.floor(u/ot.x),n.x=r.x*ot.x,tt.mapSize.x=r.x),n.y>u&&(r.y=Math.floor(u/ot.y),n.y=r.y*ot.y,tt.mapSize.y=r.y));let y=s.state.buffers.depth.getReversed();if(tt.camera._reversedDepth=y,tt.map===null||Z===!0){if(tt.map!==null&&(tt.map.depthTexture!==null&&(tt.map.depthTexture.dispose(),tt.map.depthTexture=null),tt.map.dispose()),this.type===gs){if(st.isPointLight){Dt("WebGLShadowMap: VSM shadow maps are not supported for PointLights. Use PCF or BasicShadowMap instead.");continue}tt.map=new Ie(n.x,n.y,{format:wn,type:Mi,minFilter:ue,magFilter:ue,generateMipmaps:!1}),tt.map.texture.name=st.name+".shadowMap",tt.map.depthTexture=new gn(n.x,n.y,ei),tt.map.depthTexture.name=st.name+".shadowMapDepth",tt.map.depthTexture.format=Li,tt.map.depthTexture.compareFunction=null,tt.map.depthTexture.minFilter=se,tt.map.depthTexture.magFilter=se}else st.isPointLight?(tt.map=new Ao(n.x),tt.map.depthTexture=new fa(n.x,Si)):(tt.map=new Ie(n.x,n.y),tt.map.depthTexture=new gn(n.x,n.y,Si)),tt.map.depthTexture.name=st.name+".shadowMap",tt.map.depthTexture.format=Li,this.type===er?(tt.map.depthTexture.compareFunction=y?bo:Mo,tt.map.depthTexture.minFilter=ue,tt.map.depthTexture.magFilter=ue):(tt.map.depthTexture.compareFunction=null,tt.map.depthTexture.minFilter=se,tt.map.depthTexture.magFilter=se);tt.camera.updateProjectionMatrix()}tt.map.isWebGLCubeRenderTarget!==!0&&(tt.map.width!==n.x||tt.map.height!==n.y)&&tt.map.setSize(n.x,n.y);let C=tt.map.isWebGLCubeRenderTarget?6:tt.getViewportCount();st.isPointLight!==!0&&tt.updateMatrices(st,M);for(let F=0;F<C;F++){let b=tt.getCamera(F);if(st.isPointLight){let E=tt.camera,U=tt.matrix,k=st.distance||E.far;k!==E.far&&(E.far=k,E.updateProjectionMatrix()),gr.setFromMatrixPosition(st.matrixWorld),E.position.copy(gr),wc.copy(E.position),wc.add(Bx[F]),E.up.copy(Vx[F]),E.lookAt(wc),E.updateMatrixWorld(),U.makeTranslation(-gr.x,-gr.y,-gr.z),Sd.multiplyMatrices(E.projectionMatrix,E.matrixWorldInverse),tt._frustum.setFromProjectionMatrix(Sd,E.coordinateSystem,E.reversedDepth)}if(tt.map.isWebGLCubeRenderTarget)s.setRenderTarget(tt.map,F),s.clear();else{F===0&&(s.setRenderTarget(tt.map),s.clear());let E=tt.getViewport(F);a.set(r.x*E.x,r.y*E.y,r.x*E.z,r.y*E.w),X.viewport(a)}i=tt.getFrustum(F),T(D,M,b,st,this.type)}tt.isPointLightShadow!==!0&&this.type===gs&&w(tt,M),tt.needsUpdate=!1}m=this.type,g.needsUpdate=!1,s.setRenderTarget(I,V,G)};function w(R,D){let M=t.update(_);d.defines.VSM_SAMPLES!==R.blurSamples&&(d.defines.VSM_SAMPLES=R.blurSamples,x.defines.VSM_SAMPLES=R.blurSamples,d.needsUpdate=!0,x.needsUpdate=!0),R.mapPass===null?R.mapPass=new Ie(n.x,n.y,{format:wn,type:Mi}):(R.mapPass.width!==R.map.width||R.mapPass.height!==R.map.height)&&R.mapPass.setSize(R.map.width,R.map.height),d.uniforms.shadow_pass.value=R.map.depthTexture,d.uniforms.resolution.value.set(R.map.width,R.map.height),d.uniforms.radius.value=R.radius,s.setRenderTarget(R.mapPass),s.clear(),s.renderBufferDirect(D,null,M,d,_,null),x.uniforms.shadow_pass.value=R.mapPass.texture,x.uniforms.resolution.value.set(R.map.width,R.map.height),x.uniforms.radius.value=R.radius,s.setRenderTarget(R.map),s.clear(),s.renderBufferDirect(D,null,M,x,_,null)}h(w,"VSMPass");function L(R,D,M,I){let V=null,G=M.isPointLight===!0?R.customDistanceMaterial:R.customDepthMaterial;if(G!==void 0)V=G;else if(V=M.isPointLight===!0?l:o,s.localClippingEnabled&&D.clipShadows===!0&&Array.isArray(D.clippingPlanes)&&D.clippingPlanes.length!==0||D.displacementMap&&D.displacementScale!==0||D.alphaMap&&D.alphaTest>0||D.map&&D.alphaTest>0||D.alphaToCoverage===!0){let X=V.uuid,Z=D.uuid,z=c[X];z===void 0&&(z={},c[X]=z);let j=z[Z];j===void 0&&(j=V.clone(),z[Z]=j,D.addEventListener("dispose",A)),V=j}if(V.visible=D.visible,V.wireframe=D.wireframe,I===gs?V.side=D.shadowSide!==null?D.shadowSide:D.side:V.side=D.shadowSide!==null?D.shadowSide:f[D.side],V.alphaMap=D.alphaMap,V.alphaTest=D.alphaToCoverage===!0?.5:D.alphaTest,V.map=D.map,V.clipShadows=D.clipShadows,V.clippingPlanes=D.clippingPlanes,V.clipIntersection=D.clipIntersection,V.displacementMap=D.displacementMap,V.displacementScale=D.displacementScale,V.displacementBias=D.displacementBias,V.wireframeLinewidth=D.wireframeLinewidth,V.linewidth=D.linewidth,M.isPointLight===!0&&V.isMeshDistanceMaterial===!0){let X=s.properties.get(V);X.light=M}return V}h(L,"getDepthMaterial");function T(R,D,M,I,V){if(R.visible===!1)return;if(R.layers.test(D.layers)&&(R.isMesh||R.isLine||R.isPoints)&&(R.castShadow||R.receiveShadow&&V===gs)&&(!R.frustumCulled||R.intersectsFrustum(i))){R.modelViewMatrix.multiplyMatrices(M.matrixWorldInverse,R.matrixWorld);let Z=t.update(R),z=R.material;if(Array.isArray(z)){let j=Z.groups;for(let st=0,tt=j.length;st<tt;st++){let ot=j[st],y=z[ot.materialIndex];if(y&&y.visible){let C=L(R,y,I,V);R.onBeforeShadow(s,R,D,M,Z,C,ot),s.renderBufferDirect(M,null,Z,C,R,ot),R.onAfterShadow(s,R,D,M,Z,C,ot)}}}else if(z.visible){let j=L(R,z,I,V);R.onBeforeShadow(s,R,D,M,Z,j,null),s.renderBufferDirect(M,null,Z,j,R,null),R.onAfterShadow(s,R,D,M,Z,j,null)}}let X=R.children;for(let Z=0,z=X.length;Z<z;Z++)T(X[Z],D,M,I,V)}h(T,"renderObject");function A(R){R.target.removeEventListener("dispose",A);for(let M in c){let I=c[M],V=R.target.uuid;V in I&&(I[V].dispose(),delete I[V])}}h(A,"onMaterialDispose")}h(zx,"WebGLShadowMap");function Hx(s,t){function e(){let B=!1,mt=new de,rt=null,gt=new de(0,0,0,0);return{setMask:h(function(St){rt!==St&&!B&&(s.colorMask(St,St,St,St),rt=St)},"setMask"),setLocked:h(function(St){B=St},"setLocked"),setClear:h(function(St,lt,It,At,ce){ce===!0&&(St*=At,lt*=At,It*=At),mt.set(St,lt,It,At),gt.equals(mt)===!1&&(s.clearColor(St,lt,It,At),gt.copy(mt))},"setClear"),reset:h(function(){B=!1,rt=null,gt.set(-1,0,0,0)},"reset")}}h(e,"ColorBuffer");function i(){let B=!1,mt=!1,rt=null,gt=null,St=null;return{setReversed:h(function(lt){if(mt!==lt){let It=t.get("EXT_clip_control");lt?It.clipControlEXT(It.LOWER_LEFT_EXT,It.ZERO_TO_ONE_EXT):It.clipControlEXT(It.LOWER_LEFT_EXT,It.NEGATIVE_ONE_TO_ONE_EXT),mt=lt;let At=St;St=null,this.setClear(At)}},"setReversed"),getReversed:h(function(){return mt},"getReversed"),setTest:h(function(lt){lt?q(s.DEPTH_TEST):ct(s.DEPTH_TEST)},"setTest"),setMask:h(function(lt){rt!==lt&&!B&&(s.depthMask(lt),rt=lt)},"setMask"),setFunc:h(function(lt){if(mt&&(lt=Zu[lt]),gt!==lt){switch(lt){case rs:s.depthFunc(s.NEVER);break;case as:s.depthFunc(s.ALWAYS);break;case os:s.depthFunc(s.LESS);break;case Zi:s.depthFunc(s.LEQUAL);break;case ls:s.depthFunc(s.EQUAL);break;case cs:s.depthFunc(s.GEQUAL);break;case hs:s.depthFunc(s.GREATER);break;case us:s.depthFunc(s.NOTEQUAL);break;default:s.depthFunc(s.LEQUAL)}gt=lt}},"setFunc"),setLocked:h(function(lt){B=lt},"setLocked"),setClear:h(function(lt){St!==lt&&(St=lt,mt&&(lt=1-lt),s.clearDepth(lt))},"setClear"),reset:h(function(){B=!1,rt=null,gt=null,St=null,mt=!1},"reset")}}h(i,"DepthBuffer");function n(){let B=!1,mt=null,rt=null,gt=null,St=null,lt=null,It=null,At=null,ce=null;return{setTest:h(function(te){B||(te?q(s.STENCIL_TEST):ct(s.STENCIL_TEST))},"setTest"),setMask:h(function(te){mt!==te&&!B&&(s.stencilMask(te),mt=te)},"setMask"),setFunc:h(function(te,fi,Ti){(rt!==te||gt!==fi||St!==Ti)&&(s.stencilFunc(te,fi,Ti),rt=te,gt=fi,St=Ti)},"setFunc"),setOp:h(function(te,fi,Ti){(lt!==te||It!==fi||At!==Ti)&&(s.stencilOp(te,fi,Ti),lt=te,It=fi,At=Ti)},"setOp"),setLocked:h(function(te){B=te},"setLocked"),setClear:h(function(te){ce!==te&&(s.clearStencil(te),ce=te)},"setClear"),reset:h(function(){B=!1,mt=null,rt=null,gt=null,St=null,lt=null,It=null,At=null,ce=null},"reset")}}h(n,"StencilBuffer");let r=new e,a=new i,o=new n,l=new WeakMap,c=new WeakMap,u={},f={},d={},x=new WeakMap,p=[],_=null,g=!1,m=null,w=null,L=null,T=null,A=null,R=null,D=null,M=new Yt(0,0,0),I=0,V=!1,G=null,X=null,Z=null,z=null,j=null,st=s.getParameter(s.MAX_COMBINED_TEXTURE_IMAGE_UNITS),tt=!1,ot=0,y=s.getParameter(s.VERSION);y.indexOf("WebGL")!==-1?(ot=parseFloat(/^WebGL (\d)/.exec(y)[1]),tt=ot>=1):y.indexOf("OpenGL ES")!==-1&&(ot=parseFloat(/^OpenGL ES (\d)/.exec(y)[1]),tt=ot>=2);let C=null,F={},b=s.getParameter(s.SCISSOR_BOX),E=s.getParameter(s.VIEWPORT),U=new de().fromArray(b),k=new de().fromArray(E);function et(B,mt,rt,gt){let St=new Uint8Array(4),lt=s.createTexture();s.bindTexture(B,lt),s.texParameteri(B,s.TEXTURE_MIN_FILTER,s.NEAREST),s.texParameteri(B,s.TEXTURE_MAG_FILTER,s.NEAREST);for(let It=0;It<rt;It++)B===s.TEXTURE_3D||B===s.TEXTURE_2D_ARRAY?s.texImage3D(mt,0,s.RGBA,1,1,gt,0,s.RGBA,s.UNSIGNED_BYTE,St):s.texImage2D(mt+It,0,s.RGBA,1,1,0,s.RGBA,s.UNSIGNED_BYTE,St);return lt}h(et,"createTexture");let H={};H[s.TEXTURE_2D]=et(s.TEXTURE_2D,s.TEXTURE_2D,1),H[s.TEXTURE_CUBE_MAP]=et(s.TEXTURE_CUBE_MAP,s.TEXTURE_CUBE_MAP_POSITIVE_X,6),H[s.TEXTURE_2D_ARRAY]=et(s.TEXTURE_2D_ARRAY,s.TEXTURE_2D_ARRAY,1,1),H[s.TEXTURE_3D]=et(s.TEXTURE_3D,s.TEXTURE_3D,1,1),r.setClear(0,0,0,1),a.setClear(1),o.setClear(0),q(s.DEPTH_TEST),a.setFunc(Zi),Ut(!1),Jt(Kl),q(s.CULL_FACE),Ht(qe);function q(B){u[B]!==!0&&(s.enable(B),u[B]=!0)}h(q,"enable");function ct(B){u[B]!==!1&&(s.disable(B),u[B]=!1)}h(ct,"disable");function Mt(B,mt){return d[B]!==mt?(s.bindFramebuffer(B,mt),d[B]=mt,B===s.DRAW_FRAMEBUFFER&&(d[s.FRAMEBUFFER]=mt),B===s.FRAMEBUFFER&&(d[s.DRAW_FRAMEBUFFER]=mt),!0):!1}h(Mt,"bindFramebuffer");function ut(B,mt){let rt=p,gt=!1;if(B){rt=x.get(mt),rt===void 0&&(rt=[],x.set(mt,rt));let St=B.textures;if(rt.length!==St.length||rt[0]!==s.COLOR_ATTACHMENT0){for(let lt=0,It=St.length;lt<It;lt++)rt[lt]=s.COLOR_ATTACHMENT0+lt;rt.length=St.length,gt=!0}}else rt[0]!==s.BACK&&(rt[0]=s.BACK,gt=!0);gt&&s.drawBuffers(rt)}h(ut,"drawBuffers");function Ft(B){return _!==B?(s.useProgram(B),_=B,!0):!1}h(Ft,"useProgram");let zt={[ji]:s.FUNC_ADD,[Au]:s.FUNC_SUBTRACT,[Cu]:s.FUNC_REVERSE_SUBTRACT};zt[Ru]=s.MIN,zt[Pu]=s.MAX;let Nt={[ir]:s.ZERO,[nr]:s.ONE,[Ra]:s.SRC_COLOR,[sr]:s.SRC_ALPHA,[Na]:s.SRC_ALPHA_SATURATE,[Fa]:s.DST_COLOR,[Ia]:s.DST_ALPHA,[Pa]:s.ONE_MINUS_SRC_COLOR,[rr]:s.ONE_MINUS_SRC_ALPHA,[Da]:s.ONE_MINUS_DST_COLOR,[La]:s.ONE_MINUS_DST_ALPHA,[Iu]:s.CONSTANT_COLOR,[Lu]:s.ONE_MINUS_CONSTANT_COLOR,[Fu]:s.CONSTANT_ALPHA,[Du]:s.ONE_MINUS_CONSTANT_ALPHA};function Ht(B,mt,rt,gt,St,lt,It,At,ce,te){if(B===qe){g===!0&&(ct(s.BLEND),g=!1);return}if(g===!1&&(q(s.BLEND),g=!0),B!==Ca){if(B!==m||te!==V){if((w!==ji||A!==ji)&&(s.blendEquation(s.FUNC_ADD),w=ji,A=ji),te)switch(B){case xs:s.blendFuncSeparate(s.ONE,s.ONE_MINUS_SRC_ALPHA,s.ONE,s.ONE_MINUS_SRC_ALPHA);break;case $l:s.blendFunc(s.ONE,s.ONE);break;case Zl:s.blendFuncSeparate(s.ZERO,s.ONE_MINUS_SRC_COLOR,s.ZERO,s.ONE);break;case Jl:s.blendFuncSeparate(s.DST_COLOR,s.ONE_MINUS_SRC_ALPHA,s.ZERO,s.ONE);break;default:Ot("WebGLState: Invalid blending: ",B);break}else switch(B){case xs:s.blendFuncSeparate(s.SRC_ALPHA,s.ONE_MINUS_SRC_ALPHA,s.ONE,s.ONE_MINUS_SRC_ALPHA);break;case $l:s.blendFuncSeparate(s.SRC_ALPHA,s.ONE,s.ONE,s.ONE);break;case Zl:Ot("WebGLState: SubtractiveBlending requires material.premultipliedAlpha = true");break;case Jl:Ot("WebGLState: MultiplyBlending requires material.premultipliedAlpha = true");break;default:Ot("WebGLState: Invalid blending: ",B);break}L=null,T=null,R=null,D=null,M.set(0,0,0),I=0,m=B,V=te}return}St=St||mt,lt=lt||rt,It=It||gt,(mt!==w||St!==A)&&(s.blendEquationSeparate(zt[mt],zt[St]),w=mt,A=St),(rt!==L||gt!==T||lt!==R||It!==D)&&(s.blendFuncSeparate(Nt[rt],Nt[gt],Nt[lt],Nt[It]),L=rt,T=gt,R=lt,D=It),(At.equals(M)===!1||ce!==I)&&(s.blendColor(At.r,At.g,At.b,ce),M.copy(At),I=ce),m=B,V=!1}h(Ht,"setBlending");function Vt(B,mt){B.side===ci?ct(s.CULL_FACE):q(s.CULL_FACE);let rt=B.side===Fe;mt&&(rt=!rt),Ut(rt),B.blending===xs&&B.transparent===!1?Ht(qe):Ht(B.blending,B.blendEquation,B.blendSrc,B.blendDst,B.blendEquationAlpha,B.blendSrcAlpha,B.blendDstAlpha,B.blendColor,B.blendAlpha,B.premultipliedAlpha),a.setFunc(B.depthFunc),a.setTest(B.depthTest),a.setMask(B.depthWrite),r.setMask(B.colorWrite);let gt=B.stencilWrite;o.setTest(gt),gt&&(o.setMask(B.stencilWriteMask),o.setFunc(B.stencilFunc,B.stencilRef,B.stencilFuncMask),o.setOp(B.stencilFail,B.stencilZFail,B.stencilZPass)),ve(B.polygonOffset,B.polygonOffsetFactor,B.polygonOffsetUnits),B.alphaToCoverage===!0?q(s.SAMPLE_ALPHA_TO_COVERAGE):ct(s.SAMPLE_ALPHA_TO_COVERAGE)}h(Vt,"setMaterial");function Ut(B){G!==B&&(B?s.frontFace(s.CW):s.frontFace(s.CCW),G=B)}h(Ut,"setFlipSided");function Jt(B){B!==wu?(q(s.CULL_FACE),B!==X&&(B===Kl?s.cullFace(s.BACK):B===Tu?s.cullFace(s.FRONT):s.cullFace(s.FRONT_AND_BACK))):ct(s.CULL_FACE),X=B}h(Jt,"setCullFace");function Qt(B){B!==Z&&(tt&&s.lineWidth(B),Z=B)}h(Qt,"setLineWidth");function ve(B,mt,rt){B?(q(s.POLYGON_OFFSET_FILL),(z!==mt||j!==rt)&&(z=mt,j=rt,a.getReversed()&&(mt=-mt),s.polygonOffset(mt,rt))):ct(s.POLYGON_OFFSET_FILL)}h(ve,"setPolygonOffset");function re(B){B?q(s.SCISSOR_TEST):ct(s.SCISSOR_TEST)}h(re,"setScissorTest");function ge(B){B===void 0&&(B=s.TEXTURE0+st-1),C!==B&&(s.activeTexture(B),C=B)}h(ge,"activeTexture");function O(B,mt,rt){rt===void 0&&(C===null?rt=s.TEXTURE0+st-1:rt=C);let gt=F[rt];gt===void 0&&(gt={type:void 0,texture:void 0},F[rt]=gt),(gt.type!==B||gt.texture!==mt)&&(C!==rt&&(s.activeTexture(rt),C=rt),s.bindTexture(B,mt||H[B]),gt.type=B,gt.texture=mt)}h(O,"bindTexture");function Ee(){let B=F[C];B!==void 0&&B.type!==void 0&&(s.bindTexture(B.type,null),B.type=void 0,B.texture=void 0)}h(Ee,"unbindTexture");function ne(){try{s.compressedTexImage2D(...arguments)}catch(B){Ot("WebGLState:",B)}}h(ne,"compressedTexImage2D");function P(){try{s.compressedTexImage3D(...arguments)}catch(B){Ot("WebGLState:",B)}}h(P,"compressedTexImage3D");function v(){try{s.texSubImage2D(...arguments)}catch(B){Ot("WebGLState:",B)}}h(v,"texSubImage2D");function W(){try{s.texSubImage3D(...arguments)}catch(B){Ot("WebGLState:",B)}}h(W,"texSubImage3D");function J(){try{s.compressedTexSubImage2D(...arguments)}catch(B){Ot("WebGLState:",B)}}h(J,"compressedTexSubImage2D");function it(){try{s.compressedTexSubImage3D(...arguments)}catch(B){Ot("WebGLState:",B)}}h(it,"compressedTexSubImage3D");function ht(){try{s.texStorage2D(...arguments)}catch(B){Ot("WebGLState:",B)}}h(ht,"texStorage2D");function dt(){try{s.texStorage3D(...arguments)}catch(B){Ot("WebGLState:",B)}}h(dt,"texStorage3D");function nt(){try{s.texImage2D(...arguments)}catch(B){Ot("WebGLState:",B)}}h(nt,"texImage2D");function at(){try{s.texImage3D(...arguments)}catch(B){Ot("WebGLState:",B)}}h(at,"texImage3D");function ft(B){return f[B]!==void 0?f[B]:s.getParameter(B)}h(ft,"getParameter");function Rt(B,mt){f[B]!==mt&&(s.pixelStorei(B,mt),f[B]=mt)}h(Rt,"pixelStorei");function xt(B){U.equals(B)===!1&&(s.scissor(B.x,B.y,B.z,B.w),U.copy(B))}h(xt,"scissor");function pt(B){k.equals(B)===!1&&(s.viewport(B.x,B.y,B.z,B.w),k.copy(B))}h(pt,"viewport");function Pt(B,mt){let rt=c.get(mt);rt===void 0&&(rt=new WeakMap,c.set(mt,rt));let gt=rt.get(B);gt===void 0&&(gt=s.getUniformBlockIndex(mt,B.name),rt.set(B,gt))}h(Pt,"updateUBOMapping");function Lt(B,mt){let gt=c.get(mt).get(B);l.get(mt)!==gt&&(s.uniformBlockBinding(mt,gt,B.__bindingPointIndex),l.set(mt,gt))}h(Lt,"uniformBlockBinding");function Bt(){s.disable(s.BLEND),s.disable(s.CULL_FACE),s.disable(s.DEPTH_TEST),s.disable(s.POLYGON_OFFSET_FILL),s.disable(s.SCISSOR_TEST),s.disable(s.STENCIL_TEST),s.disable(s.SAMPLE_ALPHA_TO_COVERAGE),s.blendEquation(s.FUNC_ADD),s.blendFunc(s.ONE,s.ZERO),s.blendFuncSeparate(s.ONE,s.ZERO,s.ONE,s.ZERO),s.blendColor(0,0,0,0),s.colorMask(!0,!0,!0,!0),s.clearColor(0,0,0,0),s.depthMask(!0),s.depthFunc(s.LESS),a.setReversed(!1),s.clearDepth(1),s.stencilMask(4294967295),s.stencilFunc(s.ALWAYS,0,4294967295),s.stencilOp(s.KEEP,s.KEEP,s.KEEP),s.clearStencil(0),s.cullFace(s.BACK),s.frontFace(s.CCW),s.polygonOffset(0,0),s.activeTexture(s.TEXTURE0),s.bindFramebuffer(s.FRAMEBUFFER,null),s.bindFramebuffer(s.DRAW_FRAMEBUFFER,null),s.bindFramebuffer(s.READ_FRAMEBUFFER,null),s.useProgram(null),s.lineWidth(1),s.scissor(0,0,s.canvas.width,s.canvas.height),s.viewport(0,0,s.canvas.width,s.canvas.height),s.pixelStorei(s.PACK_ALIGNMENT,4),s.pixelStorei(s.UNPACK_ALIGNMENT,4),s.pixelStorei(s.UNPACK_FLIP_Y_WEBGL,!1),s.pixelStorei(s.UNPACK_PREMULTIPLY_ALPHA_WEBGL,!1),s.pixelStorei(s.UNPACK_COLORSPACE_CONVERSION_WEBGL,s.BROWSER_DEFAULT_WEBGL),s.pixelStorei(s.PACK_ROW_LENGTH,0),s.pixelStorei(s.PACK_SKIP_PIXELS,0),s.pixelStorei(s.PACK_SKIP_ROWS,0),s.pixelStorei(s.UNPACK_ROW_LENGTH,0),s.pixelStorei(s.UNPACK_IMAGE_HEIGHT,0),s.pixelStorei(s.UNPACK_SKIP_PIXELS,0),s.pixelStorei(s.UNPACK_SKIP_ROWS,0),s.pixelStorei(s.UNPACK_SKIP_IMAGES,0),u={},f={},C=null,F={},d={},x=new WeakMap,p=[],_=null,g=!1,m=null,w=null,L=null,T=null,A=null,R=null,D=null,M=new Yt(0,0,0),I=0,V=!1,G=null,X=null,Z=null,z=null,j=null,U.set(0,0,s.canvas.width,s.canvas.height),k.set(0,0,s.canvas.width,s.canvas.height),r.reset(),a.reset(),o.reset()}return h(Bt,"reset"),{buffers:{color:r,depth:a,stencil:o},enable:q,disable:ct,bindFramebuffer:Mt,drawBuffers:ut,useProgram:Ft,setBlending:Ht,setMaterial:Vt,setFlipSided:Ut,setCullFace:Jt,setLineWidth:Qt,setPolygonOffset:ve,setScissorTest:re,activeTexture:ge,bindTexture:O,unbindTexture:Ee,compressedTexImage2D:ne,compressedTexImage3D:P,texImage2D:nt,texImage3D:at,pixelStorei:Rt,getParameter:ft,updateUBOMapping:Pt,uniformBlockBinding:Lt,texStorage2D:ht,texStorage3D:dt,texSubImage2D:v,texSubImage3D:W,compressedTexSubImage2D:J,compressedTexSubImage3D:it,scissor:xt,viewport:pt,reset:Bt}}h(Hx,"WebGLState");function Gx(s,t,e,i,n,r,a){let o=t.has("WEBGL_multisampled_render_to_texture")?t.get("WEBGL_multisampled_render_to_texture"):null,l=typeof navigator>"u"?!1:/OculusBrowser/g.test(navigator.userAgent),c=new Xt,u=new WeakMap,f=new Set,d,x=new WeakMap,p=!1;try{p=typeof OffscreenCanvas<"u"&&new OffscreenCanvas(1,1).getContext("2d")!==null}catch{}function _(P,v){return p?new OffscreenCanvas(P,v):Hs("canvas")}h(_,"createCanvas");function g(P,v,W){let J=1,it=ne(P);if((it.width>W||it.height>W)&&(J=W/Math.max(it.width,it.height)),J<1)if(typeof HTMLImageElement<"u"&&P instanceof HTMLImageElement||typeof HTMLCanvasElement<"u"&&P instanceof HTMLCanvasElement||typeof ImageBitmap<"u"&&P instanceof ImageBitmap||typeof VideoFrame<"u"&&P instanceof VideoFrame){let ht=Math.floor(J*it.width),dt=Math.floor(J*it.height);d===void 0&&(d=_(ht,dt));let nt=v?_(ht,dt):d;return nt.width=ht,nt.height=dt,nt.getContext("2d").drawImage(P,0,0,ht,dt),Dt("WebGLRenderer: Texture has been resized from ("+it.width+"x"+it.height+") to ("+ht+"x"+dt+")."),nt}else return"data"in P&&Dt("WebGLRenderer: Image in DataTexture is too big ("+it.width+"x"+it.height+")."),P;return P}h(g,"resizeImage");function m(P){return P.generateMipmaps}h(m,"textureNeedsGenerateMipmaps");function w(P){s.generateMipmap(P)}h(w,"generateMipmap");function L(P){return P.isWebGLCubeRenderTarget?s.TEXTURE_CUBE_MAP:P.isWebGL3DRenderTarget?s.TEXTURE_3D:P.isWebGLArrayRenderTarget||P.isCompressedArrayTexture?s.TEXTURE_2D_ARRAY:s.TEXTURE_2D}h(L,"getTargetType");function T(P,v,W,J,it,ht=!1){if(P!==null){if(s[P]!==void 0)return s[P];Dt("WebGLRenderer: Attempt to use non-existing WebGL internal format '"+P+"'")}let dt;J&&(dt=t.get("EXT_texture_norm16"),dt||Dt("WebGLRenderer: Unable to use normalized textures without EXT_texture_norm16 extension"));let nt=v;if(v===s.RED&&(W===s.FLOAT&&(nt=s.R32F),W===s.HALF_FLOAT&&(nt=s.R16F),W===s.UNSIGNED_BYTE&&(nt=s.R8),W===s.UNSIGNED_SHORT&&dt&&(nt=dt.R16_EXT),W===s.SHORT&&dt&&(nt=dt.R16_SNORM_EXT)),v===s.RED_INTEGER&&(W===s.UNSIGNED_BYTE&&(nt=s.R8UI),W===s.UNSIGNED_SHORT&&(nt=s.R16UI),W===s.UNSIGNED_INT&&(nt=s.R32UI),W===s.BYTE&&(nt=s.R8I),W===s.SHORT&&(nt=s.R16I),W===s.INT&&(nt=s.R32I)),v===s.RG&&(W===s.FLOAT&&(nt=s.RG32F),W===s.HALF_FLOAT&&(nt=s.RG16F),W===s.UNSIGNED_BYTE&&(nt=s.RG8),W===s.UNSIGNED_SHORT&&dt&&(nt=dt.RG16_EXT),W===s.SHORT&&dt&&(nt=dt.RG16_SNORM_EXT)),v===s.RG_INTEGER&&(W===s.UNSIGNED_BYTE&&(nt=s.RG8UI),W===s.UNSIGNED_SHORT&&(nt=s.RG16UI),W===s.UNSIGNED_INT&&(nt=s.RG32UI),W===s.BYTE&&(nt=s.RG8I),W===s.SHORT&&(nt=s.RG16I),W===s.INT&&(nt=s.RG32I)),v===s.RGB_INTEGER&&(W===s.UNSIGNED_BYTE&&(nt=s.RGB8UI),W===s.UNSIGNED_SHORT&&(nt=s.RGB16UI),W===s.UNSIGNED_INT&&(nt=s.RGB32UI),W===s.BYTE&&(nt=s.RGB8I),W===s.SHORT&&(nt=s.RGB16I),W===s.INT&&(nt=s.RGB32I)),v===s.RGBA_INTEGER&&(W===s.UNSIGNED_BYTE&&(nt=s.RGBA8UI),W===s.UNSIGNED_SHORT&&(nt=s.RGBA16UI),W===s.UNSIGNED_INT&&(nt=s.RGBA32UI),W===s.BYTE&&(nt=s.RGBA8I),W===s.SHORT&&(nt=s.RGBA16I),W===s.INT&&(nt=s.RGBA32I)),v===s.RGB&&(W===s.UNSIGNED_SHORT&&dt&&(nt=dt.RGB16_EXT),W===s.SHORT&&dt&&(nt=dt.RGB16_SNORM_EXT),W===s.UNSIGNED_INT_5_9_9_9_REV&&(nt=s.RGB9_E5),W===s.UNSIGNED_INT_10F_11F_11F_REV&&(nt=s.R11F_G11F_B10F)),v===s.RGBA){let at=ht?Vs:Kt.getTransfer(it);W===s.FLOAT&&(nt=s.RGBA32F),W===s.HALF_FLOAT&&(nt=s.RGBA16F),W===s.UNSIGNED_BYTE&&(nt=at===ie?s.SRGB8_ALPHA8:s.RGBA8),W===s.UNSIGNED_SHORT&&dt&&(nt=dt.RGBA16_EXT),W===s.SHORT&&dt&&(nt=dt.RGBA16_SNORM_EXT),W===s.UNSIGNED_SHORT_4_4_4_4&&(nt=s.RGBA4),W===s.UNSIGNED_SHORT_5_5_5_1&&(nt=s.RGB5_A1)}return(nt===s.R16F||nt===s.R32F||nt===s.RG16F||nt===s.RG32F||nt===s.RGBA16F||nt===s.RGBA32F)&&t.get("EXT_color_buffer_float"),nt}h(T,"getInternalFormat");function A(P,v){let W;return P?v===null||v===Si||v===_s?W=s.DEPTH24_STENCIL8:v===ei?W=s.DEPTH32F_STENCIL8:v===vs&&(W=s.DEPTH24_STENCIL8,Dt("DepthTexture: 16 bit depth attachment is not supported with stencil. Using 24-bit attachment.")):v===null||v===Si||v===_s?W=s.DEPTH_COMPONENT24:v===ei?W=s.DEPTH_COMPONENT32F:v===vs&&(W=s.DEPTH_COMPONENT16),W}h(A,"getInternalDepthFormat");function R(P,v){return m(P)===!0||P.isFramebufferTexture&&P.minFilter!==se&&P.minFilter!==ue?Math.log2(Math.max(v.width,v.height))+1:P.mipmaps!==void 0&&P.mipmaps.length>0?P.mipmaps.length:P.isCompressedTexture&&Array.isArray(P.image)?v.mipmaps.length:1}h(R,"getMipLevels");function D(P){let v=P.target;v.removeEventListener("dispose",D),I(v),v.isVideoTexture&&u.delete(v),v.isHTMLTexture&&f.delete(v)}h(D,"onTextureDispose");function M(P){let v=P.target;v.removeEventListener("dispose",M),G(v)}h(M,"onRenderTargetDispose");function I(P){let v=i.get(P);if(v.__webglInit===void 0)return;let W=P.source,J=x.get(W);if(J){let it=J[v.__cacheKey];it.usedTimes--,it.usedTimes===0&&V(P),Object.keys(J).length===0&&x.delete(W)}i.remove(P)}h(I,"deallocateTexture");function V(P){let v=i.get(P);s.deleteTexture(v.__webglTexture);let W=P.source,J=x.get(W);delete J[v.__cacheKey],a.memory.textures--}h(V,"deleteTexture");function G(P){let v=i.get(P);if(P.depthTexture&&(P.depthTexture.dispose(),i.remove(P.depthTexture)),P.isWebGLCubeRenderTarget)for(let J=0;J<6;J++){if(Array.isArray(v.__webglFramebuffer[J]))for(let it=0;it<v.__webglFramebuffer[J].length;it++)s.deleteFramebuffer(v.__webglFramebuffer[J][it]);else s.deleteFramebuffer(v.__webglFramebuffer[J]);v.__webglDepthbuffer&&s.deleteRenderbuffer(v.__webglDepthbuffer[J])}else{if(Array.isArray(v.__webglFramebuffer))for(let J=0;J<v.__webglFramebuffer.length;J++)s.deleteFramebuffer(v.__webglFramebuffer[J]);else s.deleteFramebuffer(v.__webglFramebuffer);if(v.__webglDepthbuffer&&s.deleteRenderbuffer(v.__webglDepthbuffer),v.__webglMultisampledFramebuffer&&s.deleteFramebuffer(v.__webglMultisampledFramebuffer),v.__webglColorRenderbuffer)for(let J=0;J<v.__webglColorRenderbuffer.length;J++)v.__webglColorRenderbuffer[J]&&s.deleteRenderbuffer(v.__webglColorRenderbuffer[J]);v.__webglDepthRenderbuffer&&s.deleteRenderbuffer(v.__webglDepthRenderbuffer)}let W=P.textures;for(let J=0,it=W.length;J<it;J++){let ht=i.get(W[J]);ht.__webglTexture&&(s.deleteTexture(ht.__webglTexture),a.memory.textures--),i.remove(W[J])}i.remove(P)}h(G,"deallocateRenderTarget");let X=0;function Z(){X=0}h(Z,"resetTextureUnits");function z(){return X}h(z,"getTextureUnits");function j(P){X=P}h(j,"setTextureUnits");function st(){let P=X;return P>=n.maxTextures&&Dt("WebGLTextures: Trying to use "+(P+1)+" texture units while this GPU supports only "+n.maxTextures),X+=1,P}h(st,"allocateTextureUnit");function tt(P){let v=[];return v.push(P.wrapS),v.push(P.wrapT),v.push(P.wrapR||0),v.push(P.magFilter),v.push(P.minFilter),v.push(P.anisotropy),v.push(P.internalFormat),v.push(P.format),v.push(P.type),v.push(P.generateMipmaps),v.push(P.premultiplyAlpha),v.push(P.flipY),v.push(P.unpackAlignment),v.push(P.colorSpace),v.join()}h(tt,"getTextureCacheKey");function ot(P,v){let W=i.get(P);if(P.isVideoTexture&&O(P),P.isRenderTargetTexture===!1&&P.isExternalTexture!==!0&&P.version>0&&W.__version!==P.version){let J=P.image;if(J===null)Dt("WebGLRenderer: Texture marked for update but no image data found.");else if(J.complete===!1)Dt("WebGLRenderer: Texture marked for update but image is incomplete");else{ct(W,P,v);return}}else P.isExternalTexture&&(W.__webglTexture=P.sourceTexture?P.sourceTexture:null);e.bindTexture(s.TEXTURE_2D,W.__webglTexture,s.TEXTURE0+v)}h(ot,"setTexture2D");function y(P,v){let W=i.get(P);if(P.isRenderTargetTexture===!1&&P.version>0&&W.__version!==P.version){ct(W,P,v);return}else P.isExternalTexture&&(W.__webglTexture=P.sourceTexture?P.sourceTexture:null);e.bindTexture(s.TEXTURE_2D_ARRAY,W.__webglTexture,s.TEXTURE0+v)}h(y,"setTexture2DArray");function C(P,v){let W=i.get(P);if(P.isRenderTargetTexture===!1&&P.version>0&&W.__version!==P.version){ct(W,P,v);return}e.bindTexture(s.TEXTURE_3D,W.__webglTexture,s.TEXTURE0+v)}h(C,"setTexture3D");function F(P,v){let W=i.get(P);if(P.isCubeDepthTexture!==!0&&P.version>0&&W.__version!==P.version){Mt(W,P,v);return}e.bindTexture(s.TEXTURE_CUBE_MAP,W.__webglTexture,s.TEXTURE0+v)}h(F,"setTextureCube");let b={[Nn]:s.REPEAT,[Ii]:s.CLAMP_TO_EDGE,[aa]:s.MIRRORED_REPEAT},E={[se]:s.NEAREST,[Ou]:s.NEAREST_MIPMAP_NEAREST,[or]:s.NEAREST_MIPMAP_LINEAR,[ue]:s.LINEAR,[ka]:s.LINEAR_MIPMAP_NEAREST,[Mn]:s.LINEAR_MIPMAP_LINEAR},U={[zu]:s.NEVER,[qu]:s.ALWAYS,[Hu]:s.LESS,[Mo]:s.LEQUAL,[Gu]:s.EQUAL,[bo]:s.GEQUAL,[Wu]:s.GREATER,[Xu]:s.NOTEQUAL};function k(P,v){if(v.type===ei&&t.has("OES_texture_float_linear")===!1&&(v.magFilter===ue||v.magFilter===ka||v.magFilter===or||v.magFilter===Mn||v.minFilter===ue||v.minFilter===ka||v.minFilter===or||v.minFilter===Mn)&&Dt("WebGLRenderer: Unable to use linear filtering with floating point textures. OES_texture_float_linear not supported on this device."),s.texParameteri(P,s.TEXTURE_WRAP_S,b[v.wrapS]),s.texParameteri(P,s.TEXTURE_WRAP_T,b[v.wrapT]),(P===s.TEXTURE_3D||P===s.TEXTURE_2D_ARRAY)&&s.texParameteri(P,s.TEXTURE_WRAP_R,b[v.wrapR]),s.texParameteri(P,s.TEXTURE_MAG_FILTER,E[v.magFilter]),s.texParameteri(P,s.TEXTURE_MIN_FILTER,E[v.minFilter]),v.compareFunction&&(s.texParameteri(P,s.TEXTURE_COMPARE_MODE,s.COMPARE_REF_TO_TEXTURE),s.texParameteri(P,s.TEXTURE_COMPARE_FUNC,U[v.compareFunction])),t.has("EXT_texture_filter_anisotropic")===!0){if(v.magFilter===se||v.minFilter!==or&&v.minFilter!==Mn||v.type===ei&&t.has("OES_texture_float_linear")===!1)return;if(v.anisotropy>1||i.get(v).__currentAnisotropy){let W=t.get("EXT_texture_filter_anisotropic");s.texParameterf(P,W.TEXTURE_MAX_ANISOTROPY_EXT,Math.min(v.anisotropy,n.getMaxAnisotropy())),i.get(v).__currentAnisotropy=v.anisotropy}}}h(k,"setTextureParameters");function et(P,v){let W=!1;P.__webglInit===void 0&&(P.__webglInit=!0,v.addEventListener("dispose",D));let J=v.source,it=x.get(J);it===void 0&&(it={},x.set(J,it));let ht=tt(v);if(ht!==P.__cacheKey){it[ht]===void 0&&(it[ht]={texture:s.createTexture(),usedTimes:0},a.memory.textures++,W=!0),it[ht].usedTimes++;let dt=it[P.__cacheKey];dt!==void 0&&(it[P.__cacheKey].usedTimes--,dt.usedTimes===0&&V(v)),P.__cacheKey=ht,P.__webglTexture=it[ht].texture}return W}h(et,"initTexture");function H(P,v,W){return Math.floor(Math.floor(P/W)/v)}h(H,"getRow");function q(P,v,W,J){let ht=P.updateRanges;if(ht.length===0)e.texSubImage2D(s.TEXTURE_2D,0,0,0,v.width,v.height,W,J,v.data);else{ht.sort((Rt,xt)=>Rt.start-xt.start);let dt=0;for(let Rt=1;Rt<ht.length;Rt++){let xt=ht[dt],pt=ht[Rt],Pt=xt.start+xt.count,Lt=H(pt.start,v.width,4),Bt=H(xt.start,v.width,4);pt.start<=Pt+1&&Lt===Bt&&H(pt.start+pt.count-1,v.width,4)===Lt?xt.count=Math.max(xt.count,pt.start+pt.count-xt.start):(++dt,ht[dt]=pt)}ht.length=dt+1;let nt=e.getParameter(s.UNPACK_ROW_LENGTH),at=e.getParameter(s.UNPACK_SKIP_PIXELS),ft=e.getParameter(s.UNPACK_SKIP_ROWS);e.pixelStorei(s.UNPACK_ROW_LENGTH,v.width);for(let Rt=0,xt=ht.length;Rt<xt;Rt++){let pt=ht[Rt],Pt=Math.floor(pt.start/4),Lt=Math.ceil(pt.count/4),Bt=Pt%v.width,B=Math.floor(Pt/v.width),mt=Lt,rt=1;e.pixelStorei(s.UNPACK_SKIP_PIXELS,Bt),e.pixelStorei(s.UNPACK_SKIP_ROWS,B),e.texSubImage2D(s.TEXTURE_2D,0,Bt,B,mt,rt,W,J,v.data)}P.clearUpdateRanges(),e.pixelStorei(s.UNPACK_ROW_LENGTH,nt),e.pixelStorei(s.UNPACK_SKIP_PIXELS,at),e.pixelStorei(s.UNPACK_SKIP_ROWS,ft)}}h(q,"updateTexture");function ct(P,v,W){let J=s.TEXTURE_2D;(v.isDataArrayTexture||v.isCompressedArrayTexture)&&(J=s.TEXTURE_2D_ARRAY),v.isData3DTexture&&(J=s.TEXTURE_3D);let it=et(P,v),ht=v.source;e.bindTexture(J,P.__webglTexture,s.TEXTURE0+W);let dt=i.get(ht);if(ht.version!==dt.__version||it===!0){if(e.activeTexture(s.TEXTURE0+W),(typeof ImageBitmap<"u"&&v.image instanceof ImageBitmap)===!1){let rt=Kt.getPrimaries(Kt.workingColorSpace),gt=v.colorSpace===hi?null:Kt.getPrimaries(v.colorSpace),St=v.colorSpace===hi||rt===gt?s.NONE:s.BROWSER_DEFAULT_WEBGL;e.pixelStorei(s.UNPACK_FLIP_Y_WEBGL,v.flipY),e.pixelStorei(s.UNPACK_PREMULTIPLY_ALPHA_WEBGL,v.premultiplyAlpha),e.pixelStorei(s.UNPACK_COLORSPACE_CONVERSION_WEBGL,St)}e.pixelStorei(s.UNPACK_ALIGNMENT,v.unpackAlignment);let at=g(v.image,!1,n.maxTextureSize);at=Ee(v,at);let ft=r.convert(v.format,v.colorSpace),Rt=r.convert(v.type),xt=T(v.internalFormat,ft,Rt,v.normalized,v.colorSpace,v.isVideoTexture);k(J,v);let pt,Pt=v.mipmaps,Lt=v.isVideoTexture!==!0,Bt=dt.__version===void 0||it===!0,B=ht.dataReady,mt=R(v,at);if(v.isDepthTexture)xt=A(v.format===bn,v.type),Bt&&(Lt?e.texStorage2D(s.TEXTURE_2D,1,xt,at.width,at.height):e.texImage2D(s.TEXTURE_2D,0,xt,at.width,at.height,0,ft,Rt,null));else if(v.isDataTexture)if(Pt.length>0){Lt&&Bt&&e.texStorage2D(s.TEXTURE_2D,mt,xt,Pt[0].width,Pt[0].height);for(let rt=0,gt=Pt.length;rt<gt;rt++)pt=Pt[rt],Lt?B&&e.texSubImage2D(s.TEXTURE_2D,rt,0,0,pt.width,pt.height,ft,Rt,pt.data):e.texImage2D(s.TEXTURE_2D,rt,xt,pt.width,pt.height,0,ft,Rt,pt.data);v.generateMipmaps=!1}else Lt?(Bt&&e.texStorage2D(s.TEXTURE_2D,mt,xt,at.width,at.height),B&&q(v,at,ft,Rt)):e.texImage2D(s.TEXTURE_2D,0,xt,at.width,at.height,0,ft,Rt,at.data);else if(v.isCompressedTexture)if(v.isCompressedArrayTexture){Lt&&Bt&&e.texStorage3D(s.TEXTURE_2D_ARRAY,mt,xt,Pt[0].width,Pt[0].height,at.depth);for(let rt=0,gt=Pt.length;rt<gt;rt++)if(pt=Pt[rt],v.format!==Ne)if(ft!==null)if(Lt){if(B)if(v.layerUpdates.size>0){let St=vc(pt.width,pt.height,v.format,v.type);for(let lt of v.layerUpdates){let It=pt.data.subarray(lt*St/pt.data.BYTES_PER_ELEMENT,(lt+1)*St/pt.data.BYTES_PER_ELEMENT);e.compressedTexSubImage3D(s.TEXTURE_2D_ARRAY,rt,0,0,lt,pt.width,pt.height,1,ft,It)}}else e.compressedTexSubImage3D(s.TEXTURE_2D_ARRAY,rt,0,0,0,pt.width,pt.height,at.depth,ft,pt.data)}else e.compressedTexImage3D(s.TEXTURE_2D_ARRAY,rt,xt,pt.width,pt.height,at.depth,0,pt.data,0,0);else Dt("WebGLRenderer: Attempt to load unsupported compressed texture format in .uploadTexture()");else Lt?B&&e.texSubImage3D(s.TEXTURE_2D_ARRAY,rt,0,0,0,pt.width,pt.height,at.depth,ft,Rt,pt.data):e.texImage3D(s.TEXTURE_2D_ARRAY,rt,xt,pt.width,pt.height,at.depth,0,ft,Rt,pt.data);v.layerUpdates.size>0&&v.clearLayerUpdates()}else{Lt&&Bt&&e.texStorage2D(s.TEXTURE_2D,mt,xt,Pt[0].width,Pt[0].height);for(let rt=0,gt=Pt.length;rt<gt;rt++)pt=Pt[rt],v.format!==Ne?ft!==null?Lt?B&&e.compressedTexSubImage2D(s.TEXTURE_2D,rt,0,0,pt.width,pt.height,ft,pt.data):e.compressedTexImage2D(s.TEXTURE_2D,rt,xt,pt.width,pt.height,0,pt.data):Dt("WebGLRenderer: Attempt to load unsupported compressed texture format in .uploadTexture()"):Lt?B&&e.texSubImage2D(s.TEXTURE_2D,rt,0,0,pt.width,pt.height,ft,Rt,pt.data):e.texImage2D(s.TEXTURE_2D,rt,xt,pt.width,pt.height,0,ft,Rt,pt.data)}else if(v.isDataArrayTexture)if(Lt){if(Bt&&e.texStorage3D(s.TEXTURE_2D_ARRAY,mt,xt,at.width,at.height,at.depth),B)if(v.layerUpdates.size>0){let rt=vc(at.width,at.height,v.format,v.type);for(let gt of v.layerUpdates){let St=at.data.subarray(gt*rt/at.data.BYTES_PER_ELEMENT,(gt+1)*rt/at.data.BYTES_PER_ELEMENT);e.texSubImage3D(s.TEXTURE_2D_ARRAY,0,0,0,gt,at.width,at.height,1,ft,Rt,St)}v.clearLayerUpdates()}else e.texSubImage3D(s.TEXTURE_2D_ARRAY,0,0,0,0,at.width,at.height,at.depth,ft,Rt,at.data)}else e.texImage3D(s.TEXTURE_2D_ARRAY,0,xt,at.width,at.height,at.depth,0,ft,Rt,at.data);else if(v.isData3DTexture)Lt?(Bt&&e.texStorage3D(s.TEXTURE_3D,mt,xt,at.width,at.height,at.depth),B&&e.texSubImage3D(s.TEXTURE_3D,0,0,0,0,at.width,at.height,at.depth,ft,Rt,at.data)):e.texImage3D(s.TEXTURE_3D,0,xt,at.width,at.height,at.depth,0,ft,Rt,at.data);else if(v.isFramebufferTexture){if(Bt)if(Lt)e.texStorage2D(s.TEXTURE_2D,mt,xt,at.width,at.height);else{let rt=at.width,gt=at.height;for(let St=0;St<mt;St++)e.texImage2D(s.TEXTURE_2D,St,xt,rt,gt,0,ft,Rt,null),rt>>=1,gt>>=1}}else if(v.isHTMLTexture){if("texElementImage2D"in s){let rt=s.canvas;if(rt.hasAttribute("layoutsubtree")||rt.setAttribute("layoutsubtree","true"),at.parentNode!==rt){rt.appendChild(at),f.add(v),rt.onpaint=gt=>{let St=gt.changedElements;for(let lt of f)St.includes(lt.image)&&(lt.needsUpdate=!0)},rt.requestPaint();return}if(s.texElementImage2D.length===3)s.texElementImage2D(s.TEXTURE_2D,s.RGBA8,at);else{let St=s.RGBA,lt=s.RGBA,It=s.UNSIGNED_BYTE;s.texElementImage2D(s.TEXTURE_2D,0,St,lt,It,at)}s.texParameteri(s.TEXTURE_2D,s.TEXTURE_MIN_FILTER,s.LINEAR),s.texParameteri(s.TEXTURE_2D,s.TEXTURE_WRAP_S,s.CLAMP_TO_EDGE),s.texParameteri(s.TEXTURE_2D,s.TEXTURE_WRAP_T,s.CLAMP_TO_EDGE)}}else if(Pt.length>0){if(Lt&&Bt){let rt=ne(Pt[0]);e.texStorage2D(s.TEXTURE_2D,mt,xt,rt.width,rt.height)}for(let rt=0,gt=Pt.length;rt<gt;rt++)pt=Pt[rt],Lt?B&&e.texSubImage2D(s.TEXTURE_2D,rt,0,0,ft,Rt,pt):e.texImage2D(s.TEXTURE_2D,rt,xt,ft,Rt,pt);v.generateMipmaps=!1}else if(Lt){if(Bt){let rt=ne(at);e.texStorage2D(s.TEXTURE_2D,mt,xt,rt.width,rt.height)}B&&e.texSubImage2D(s.TEXTURE_2D,0,0,0,ft,Rt,at)}else e.texImage2D(s.TEXTURE_2D,0,xt,ft,Rt,at);m(v)&&w(J),dt.__version=ht.version,v.onUpdate&&v.onUpdate(v)}P.__version=v.version}h(ct,"uploadTexture");function Mt(P,v,W){if(v.image.length!==6)return;let J=et(P,v),it=v.source;e.bindTexture(s.TEXTURE_CUBE_MAP,P.__webglTexture,s.TEXTURE0+W);let ht=i.get(it);if(it.version!==ht.__version||J===!0){e.activeTexture(s.TEXTURE0+W);let dt=Kt.getPrimaries(Kt.workingColorSpace),nt=v.colorSpace===hi?null:Kt.getPrimaries(v.colorSpace),at=v.colorSpace===hi||dt===nt?s.NONE:s.BROWSER_DEFAULT_WEBGL;e.pixelStorei(s.UNPACK_FLIP_Y_WEBGL,v.flipY),e.pixelStorei(s.UNPACK_PREMULTIPLY_ALPHA_WEBGL,v.premultiplyAlpha),e.pixelStorei(s.UNPACK_ALIGNMENT,v.unpackAlignment),e.pixelStorei(s.UNPACK_COLORSPACE_CONVERSION_WEBGL,at);let ft=v.isCompressedTexture||v.image[0].isCompressedTexture,Rt=v.image[0]&&v.image[0].isDataTexture,xt=[];for(let lt=0;lt<6;lt++)!ft&&!Rt?xt[lt]=g(v.image[lt],!0,n.maxCubemapSize):xt[lt]=Rt?v.image[lt].image:v.image[lt],xt[lt]=Ee(v,xt[lt]);let pt=xt[0],Pt=r.convert(v.format,v.colorSpace),Lt=r.convert(v.type),Bt=T(v.internalFormat,Pt,Lt,v.normalized,v.colorSpace),B=v.isVideoTexture!==!0,mt=ht.__version===void 0||J===!0,rt=it.dataReady,gt=R(v,pt);k(s.TEXTURE_CUBE_MAP,v);let St;if(ft){B&&mt&&e.texStorage2D(s.TEXTURE_CUBE_MAP,gt,Bt,pt.width,pt.height);for(let lt=0;lt<6;lt++){St=xt[lt].mipmaps;for(let It=0;It<St.length;It++){let At=St[It];v.format!==Ne?Pt!==null?B?rt&&e.compressedTexSubImage2D(s.TEXTURE_CUBE_MAP_POSITIVE_X+lt,It,0,0,At.width,At.height,Pt,At.data):e.compressedTexImage2D(s.TEXTURE_CUBE_MAP_POSITIVE_X+lt,It,Bt,At.width,At.height,0,At.data):Dt("WebGLRenderer: Attempt to load unsupported compressed texture format in .setTextureCube()"):B?rt&&e.texSubImage2D(s.TEXTURE_CUBE_MAP_POSITIVE_X+lt,It,0,0,At.width,At.height,Pt,Lt,At.data):e.texImage2D(s.TEXTURE_CUBE_MAP_POSITIVE_X+lt,It,Bt,At.width,At.height,0,Pt,Lt,At.data)}}}else{if(St=v.mipmaps,B&&mt){St.length>0&&gt++;let lt=ne(xt[0]);e.texStorage2D(s.TEXTURE_CUBE_MAP,gt,Bt,lt.width,lt.height)}for(let lt=0;lt<6;lt++)if(Rt){B?rt&&e.texSubImage2D(s.TEXTURE_CUBE_MAP_POSITIVE_X+lt,0,0,0,xt[lt].width,xt[lt].height,Pt,Lt,xt[lt].data):e.texImage2D(s.TEXTURE_CUBE_MAP_POSITIVE_X+lt,0,Bt,xt[lt].width,xt[lt].height,0,Pt,Lt,xt[lt].data);for(let It=0;It<St.length;It++){let ce=St[It].image[lt].image;B?rt&&e.texSubImage2D(s.TEXTURE_CUBE_MAP_POSITIVE_X+lt,It+1,0,0,ce.width,ce.height,Pt,Lt,ce.data):e.texImage2D(s.TEXTURE_CUBE_MAP_POSITIVE_X+lt,It+1,Bt,ce.width,ce.height,0,Pt,Lt,ce.data)}}else{B?rt&&e.texSubImage2D(s.TEXTURE_CUBE_MAP_POSITIVE_X+lt,0,0,0,Pt,Lt,xt[lt]):e.texImage2D(s.TEXTURE_CUBE_MAP_POSITIVE_X+lt,0,Bt,Pt,Lt,xt[lt]);for(let It=0;It<St.length;It++){let At=St[It];B?rt&&e.texSubImage2D(s.TEXTURE_CUBE_MAP_POSITIVE_X+lt,It+1,0,0,Pt,Lt,At.image[lt]):e.texImage2D(s.TEXTURE_CUBE_MAP_POSITIVE_X+lt,It+1,Bt,Pt,Lt,At.image[lt])}}}m(v)&&w(s.TEXTURE_CUBE_MAP),ht.__version=it.version,v.onUpdate&&v.onUpdate(v)}P.__version=v.version}h(Mt,"uploadCubeTexture");function ut(P,v,W,J,it,ht){let dt=r.convert(W.format,W.colorSpace),nt=r.convert(W.type),at=T(W.internalFormat,dt,nt,W.normalized,W.colorSpace),ft=i.get(v),Rt=i.get(W);if(Rt.__renderTarget=v,!ft.__hasExternalTextures){let xt=Math.max(1,v.width>>ht),pt=Math.max(1,v.height>>ht);it===s.TEXTURE_3D||it===s.TEXTURE_2D_ARRAY?e.texImage3D(it,ht,at,xt,pt,v.depth,0,dt,nt,null):e.texImage2D(it,ht,at,xt,pt,0,dt,nt,null)}e.bindFramebuffer(s.FRAMEBUFFER,P),ge(v)?o.framebufferTexture2DMultisampleEXT(s.FRAMEBUFFER,J,it,Rt.__webglTexture,0,re(v)):(it===s.TEXTURE_2D||it>=s.TEXTURE_CUBE_MAP_POSITIVE_X&&it<=s.TEXTURE_CUBE_MAP_NEGATIVE_Z)&&s.framebufferTexture2D(s.FRAMEBUFFER,J,it,Rt.__webglTexture,ht),e.bindFramebuffer(s.FRAMEBUFFER,null)}h(ut,"setupFrameBufferTexture");function Ft(P,v,W){if(s.bindRenderbuffer(s.RENDERBUFFER,P),v.depthBuffer){let J=v.depthTexture,it=J&&J.isDepthTexture?J.type:null,ht=A(v.stencilBuffer,it),dt=v.stencilBuffer?s.DEPTH_STENCIL_ATTACHMENT:s.DEPTH_ATTACHMENT;ge(v)?o.renderbufferStorageMultisampleEXT(s.RENDERBUFFER,re(v),ht,v.width,v.height):W?s.renderbufferStorageMultisample(s.RENDERBUFFER,re(v),ht,v.width,v.height):s.renderbufferStorage(s.RENDERBUFFER,ht,v.width,v.height),s.framebufferRenderbuffer(s.FRAMEBUFFER,dt,s.RENDERBUFFER,P)}else{let J=v.textures;for(let it=0;it<J.length;it++){let ht=J[it],dt=r.convert(ht.format,ht.colorSpace),nt=r.convert(ht.type),at=T(ht.internalFormat,dt,nt,ht.normalized,ht.colorSpace);ge(v)?o.renderbufferStorageMultisampleEXT(s.RENDERBUFFER,re(v),at,v.width,v.height):W?s.renderbufferStorageMultisample(s.RENDERBUFFER,re(v),at,v.width,v.height):s.renderbufferStorage(s.RENDERBUFFER,at,v.width,v.height)}}s.bindRenderbuffer(s.RENDERBUFFER,null)}h(Ft,"setupRenderBufferStorage");function zt(P,v,W){let J=v.isWebGLCubeRenderTarget===!0;if(e.bindFramebuffer(s.FRAMEBUFFER,P),!(v.depthTexture&&v.depthTexture.isDepthTexture))throw new Error("THREE.WebGLTextures: renderTarget.depthTexture must be an instance of THREE.DepthTexture.");let it=i.get(v.depthTexture);if(it.__renderTarget=v,(!it.__webglTexture||v.depthTexture.image.width!==v.width||v.depthTexture.image.height!==v.height)&&(v.depthTexture.image.width=v.width,v.depthTexture.image.height=v.height,v.depthTexture.needsUpdate=!0),J){if(it.__webglInit===void 0&&(it.__webglInit=!0,v.depthTexture.addEventListener("dispose",D)),it.__webglTexture===void 0){it.__webglTexture=s.createTexture(),e.bindTexture(s.TEXTURE_CUBE_MAP,it.__webglTexture),k(s.TEXTURE_CUBE_MAP,v.depthTexture);let ft=r.convert(v.depthTexture.format),Rt=r.convert(v.depthTexture.type),xt;v.depthTexture.format===Li?xt=s.DEPTH_COMPONENT24:v.depthTexture.format===bn&&(xt=s.DEPTH24_STENCIL8);for(let pt=0;pt<6;pt++)s.texImage2D(s.TEXTURE_CUBE_MAP_POSITIVE_X+pt,0,xt,v.width,v.height,0,ft,Rt,null)}}else ot(v.depthTexture,0);let ht=it.__webglTexture,dt=re(v),nt=J?s.TEXTURE_CUBE_MAP_POSITIVE_X+W:s.TEXTURE_2D,at=v.depthTexture.format===bn?s.DEPTH_STENCIL_ATTACHMENT:s.DEPTH_ATTACHMENT;if(v.depthTexture.format===Li)ge(v)?o.framebufferTexture2DMultisampleEXT(s.FRAMEBUFFER,at,nt,ht,0,dt):s.framebufferTexture2D(s.FRAMEBUFFER,at,nt,ht,0);else if(v.depthTexture.format===bn)ge(v)?o.framebufferTexture2DMultisampleEXT(s.FRAMEBUFFER,at,nt,ht,0,dt):s.framebufferTexture2D(s.FRAMEBUFFER,at,nt,ht,0);else throw new Error("THREE.WebGLTextures: Unknown depthTexture format.")}h(zt,"setupDepthTexture");function Nt(P){let v=i.get(P),W=P.isWebGLCubeRenderTarget===!0;if(v.__boundDepthTexture!==P.depthTexture){let J=P.depthTexture;if(v.__depthDisposeCallback&&v.__depthDisposeCallback(),J){let it=h(()=>{delete v.__boundDepthTexture,delete v.__depthDisposeCallback,J.removeEventListener("dispose",it)},"disposeEvent");J.addEventListener("dispose",it),v.__depthDisposeCallback=it}v.__boundDepthTexture=J}if(P.depthTexture&&!v.__autoAllocateDepthBuffer)if(W)for(let J=0;J<6;J++)zt(v.__webglFramebuffer[J],P,J);else{let J=P.texture.mipmaps;J&&J.length>0?zt(v.__webglFramebuffer[0],P,0):zt(v.__webglFramebuffer,P,0)}else if(W){v.__webglDepthbuffer=[];for(let J=0;J<6;J++)if(e.bindFramebuffer(s.FRAMEBUFFER,v.__webglFramebuffer[J]),v.__webglDepthbuffer[J]===void 0)v.__webglDepthbuffer[J]=s.createRenderbuffer(),Ft(v.__webglDepthbuffer[J],P,!1);else{let it=P.stencilBuffer?s.DEPTH_STENCIL_ATTACHMENT:s.DEPTH_ATTACHMENT,ht=v.__webglDepthbuffer[J];s.bindRenderbuffer(s.RENDERBUFFER,ht),s.framebufferRenderbuffer(s.FRAMEBUFFER,it,s.RENDERBUFFER,ht)}}else{let J=P.texture.mipmaps;if(J&&J.length>0?e.bindFramebuffer(s.FRAMEBUFFER,v.__webglFramebuffer[0]):e.bindFramebuffer(s.FRAMEBUFFER,v.__webglFramebuffer),v.__webglDepthbuffer===void 0)v.__webglDepthbuffer=s.createRenderbuffer(),Ft(v.__webglDepthbuffer,P,!1);else{let it=P.stencilBuffer?s.DEPTH_STENCIL_ATTACHMENT:s.DEPTH_ATTACHMENT,ht=v.__webglDepthbuffer;s.bindRenderbuffer(s.RENDERBUFFER,ht),s.framebufferRenderbuffer(s.FRAMEBUFFER,it,s.RENDERBUFFER,ht)}}e.bindFramebuffer(s.FRAMEBUFFER,null)}h(Nt,"setupDepthRenderbuffer");function Ht(P,v,W){let J=i.get(P);v!==void 0&&ut(J.__webglFramebuffer,P,P.texture,s.COLOR_ATTACHMENT0,s.TEXTURE_2D,0),W!==void 0&&Nt(P)}h(Ht,"rebindTextures");function Vt(P){let v=P.texture,W=i.get(P),J=i.get(v);P.addEventListener("dispose",M);let it=P.textures,ht=P.isWebGLCubeRenderTarget===!0,dt=it.length>1;if(dt||(J.__webglTexture===void 0&&(J.__webglTexture=s.createTexture()),J.__version=v.version,a.memory.textures++),ht){W.__webglFramebuffer=[];for(let nt=0;nt<6;nt++)if(v.mipmaps&&v.mipmaps.length>0){W.__webglFramebuffer[nt]=[];for(let at=0;at<v.mipmaps.length;at++)W.__webglFramebuffer[nt][at]=s.createFramebuffer()}else W.__webglFramebuffer[nt]=s.createFramebuffer()}else{if(v.mipmaps&&v.mipmaps.length>0){W.__webglFramebuffer=[];for(let nt=0;nt<v.mipmaps.length;nt++)W.__webglFramebuffer[nt]=s.createFramebuffer()}else W.__webglFramebuffer=s.createFramebuffer();if(dt)for(let nt=0,at=it.length;nt<at;nt++){let ft=i.get(it[nt]);ft.__webglTexture===void 0&&(ft.__webglTexture=s.createTexture(),a.memory.textures++)}if(P.samples>0&&ge(P)===!1){W.__webglMultisampledFramebuffer=s.createFramebuffer(),W.__webglColorRenderbuffer=[],e.bindFramebuffer(s.FRAMEBUFFER,W.__webglMultisampledFramebuffer);for(let nt=0;nt<it.length;nt++){let at=it[nt];W.__webglColorRenderbuffer[nt]=s.createRenderbuffer(),s.bindRenderbuffer(s.RENDERBUFFER,W.__webglColorRenderbuffer[nt]);let ft=r.convert(at.format,at.colorSpace),Rt=r.convert(at.type),xt=T(at.internalFormat,ft,Rt,at.normalized,at.colorSpace,P.isXRRenderTarget===!0),pt=re(P);s.renderbufferStorageMultisample(s.RENDERBUFFER,pt,xt,P.width,P.height),s.framebufferRenderbuffer(s.FRAMEBUFFER,s.COLOR_ATTACHMENT0+nt,s.RENDERBUFFER,W.__webglColorRenderbuffer[nt])}s.bindRenderbuffer(s.RENDERBUFFER,null),P.depthBuffer&&(W.__webglDepthRenderbuffer=s.createRenderbuffer(),Ft(W.__webglDepthRenderbuffer,P,!0)),e.bindFramebuffer(s.FRAMEBUFFER,null)}}if(ht){e.bindTexture(s.TEXTURE_CUBE_MAP,J.__webglTexture),k(s.TEXTURE_CUBE_MAP,v);for(let nt=0;nt<6;nt++)if(v.mipmaps&&v.mipmaps.length>0)for(let at=0;at<v.mipmaps.length;at++)ut(W.__webglFramebuffer[nt][at],P,v,s.COLOR_ATTACHMENT0,s.TEXTURE_CUBE_MAP_POSITIVE_X+nt,at);else ut(W.__webglFramebuffer[nt],P,v,s.COLOR_ATTACHMENT0,s.TEXTURE_CUBE_MAP_POSITIVE_X+nt,0);m(v)&&w(s.TEXTURE_CUBE_MAP),e.unbindTexture()}else if(dt){for(let nt=0,at=it.length;nt<at;nt++){let ft=it[nt],Rt=i.get(ft),xt=s.TEXTURE_2D;(P.isWebGL3DRenderTarget||P.isWebGLArrayRenderTarget)&&(xt=P.isWebGL3DRenderTarget?s.TEXTURE_3D:s.TEXTURE_2D_ARRAY),e.bindTexture(xt,Rt.__webglTexture),k(xt,ft),ut(W.__webglFramebuffer,P,ft,s.COLOR_ATTACHMENT0+nt,xt,0),m(ft)&&w(xt)}e.unbindTexture()}else{let nt=s.TEXTURE_2D;if((P.isWebGL3DRenderTarget||P.isWebGLArrayRenderTarget)&&(nt=P.isWebGL3DRenderTarget?s.TEXTURE_3D:s.TEXTURE_2D_ARRAY),e.bindTexture(nt,J.__webglTexture),k(nt,v),v.mipmaps&&v.mipmaps.length>0)for(let at=0;at<v.mipmaps.length;at++)ut(W.__webglFramebuffer[at],P,v,s.COLOR_ATTACHMENT0,nt,at);else ut(W.__webglFramebuffer,P,v,s.COLOR_ATTACHMENT0,nt,0);m(v)&&w(nt),e.unbindTexture()}P.depthBuffer&&Nt(P)}h(Vt,"setupRenderTarget");function Ut(P){let v=P.textures;for(let W=0,J=v.length;W<J;W++){let it=v[W];if(m(it)){let ht=L(P),dt=i.get(it).__webglTexture;e.bindTexture(ht,dt),w(ht),e.unbindTexture()}}}h(Ut,"updateRenderTargetMipmap");let Jt=[],Qt=[];function ve(P){if(P.samples>0){if(ge(P)===!1){let v=P.textures,W=P.width,J=P.height,it=s.COLOR_BUFFER_BIT,ht=P.stencilBuffer?s.DEPTH_STENCIL_ATTACHMENT:s.DEPTH_ATTACHMENT,dt=i.get(P),nt=v.length>1;if(nt)for(let ft=0;ft<v.length;ft++)e.bindFramebuffer(s.FRAMEBUFFER,dt.__webglMultisampledFramebuffer),s.framebufferRenderbuffer(s.FRAMEBUFFER,s.COLOR_ATTACHMENT0+ft,s.RENDERBUFFER,null),e.bindFramebuffer(s.FRAMEBUFFER,dt.__webglFramebuffer),s.framebufferTexture2D(s.DRAW_FRAMEBUFFER,s.COLOR_ATTACHMENT0+ft,s.TEXTURE_2D,null,0);e.bindFramebuffer(s.READ_FRAMEBUFFER,dt.__webglMultisampledFramebuffer);let at=P.texture.mipmaps;at&&at.length>0?e.bindFramebuffer(s.DRAW_FRAMEBUFFER,dt.__webglFramebuffer[0]):e.bindFramebuffer(s.DRAW_FRAMEBUFFER,dt.__webglFramebuffer);for(let ft=0;ft<v.length;ft++){if(P.resolveDepthBuffer&&(P.depthBuffer&&(it|=s.DEPTH_BUFFER_BIT),P.stencilBuffer&&P.resolveStencilBuffer&&(it|=s.STENCIL_BUFFER_BIT)),nt){s.framebufferRenderbuffer(s.READ_FRAMEBUFFER,s.COLOR_ATTACHMENT0,s.RENDERBUFFER,dt.__webglColorRenderbuffer[ft]);let Rt=i.get(v[ft]).__webglTexture;s.framebufferTexture2D(s.DRAW_FRAMEBUFFER,s.COLOR_ATTACHMENT0,s.TEXTURE_2D,Rt,0)}s.blitFramebuffer(0,0,W,J,0,0,W,J,it,s.NEAREST),l===!0&&(Jt.length=0,Qt.length=0,Jt.push(s.COLOR_ATTACHMENT0+ft),P.depthBuffer&&P.storeMultisampledDepthBuffer===!1&&(Jt.push(ht),Qt.push(ht),s.invalidateFramebuffer(s.DRAW_FRAMEBUFFER,Qt)),s.invalidateFramebuffer(s.READ_FRAMEBUFFER,Jt))}if(e.bindFramebuffer(s.READ_FRAMEBUFFER,null),e.bindFramebuffer(s.DRAW_FRAMEBUFFER,null),nt)for(let ft=0;ft<v.length;ft++){e.bindFramebuffer(s.FRAMEBUFFER,dt.__webglMultisampledFramebuffer),s.framebufferRenderbuffer(s.FRAMEBUFFER,s.COLOR_ATTACHMENT0+ft,s.RENDERBUFFER,dt.__webglColorRenderbuffer[ft]);let Rt=i.get(v[ft]).__webglTexture;e.bindFramebuffer(s.FRAMEBUFFER,dt.__webglFramebuffer),s.framebufferTexture2D(s.DRAW_FRAMEBUFFER,s.COLOR_ATTACHMENT0+ft,s.TEXTURE_2D,Rt,0)}e.bindFramebuffer(s.DRAW_FRAMEBUFFER,dt.__webglMultisampledFramebuffer)}else if(P.depthBuffer&&P.storeMultisampledDepthBuffer===!1&&l){let v=P.stencilBuffer?s.DEPTH_STENCIL_ATTACHMENT:s.DEPTH_ATTACHMENT;s.invalidateFramebuffer(s.DRAW_FRAMEBUFFER,[v])}}}h(ve,"updateMultisampleRenderTarget");function re(P){return Math.min(n.maxSamples,P.samples)}h(re,"getRenderTargetSamples");function ge(P){let v=i.get(P);return P.samples>0&&t.has("WEBGL_multisampled_render_to_texture")===!0&&v.__useRenderToTexture!==!1}h(ge,"useMultisampledRTT");function O(P){let v=a.render.frame;u.get(P)!==v&&(u.set(P,v),P.update())}h(O,"updateVideoTexture");function Ee(P,v){let W=P.colorSpace,J=P.format,it=P.type;return P.isCompressedTexture===!0||P.isVideoTexture===!0||W!==Je&&W!==hi&&(Kt.getTransfer(W)===ie?(J!==Ne||it!==De)&&Dt("WebGLTextures: sRGB encoded textures have to use RGBAFormat and UnsignedByteType."):Ot("WebGLTextures: Unsupported texture color space:",W)),v}h(Ee,"verifyColorSpace");function ne(P){return typeof HTMLImageElement<"u"&&P instanceof HTMLImageElement?(c.width=P.naturalWidth||P.width,c.height=P.naturalHeight||P.height):typeof VideoFrame<"u"&&P instanceof VideoFrame?(c.width=P.displayWidth,c.height=P.displayHeight):(c.width=P.width,c.height=P.height),c}h(ne,"getDimensions"),this.allocateTextureUnit=st,this.resetTextureUnits=Z,this.getTextureUnits=z,this.setTextureUnits=j,this.setTexture2D=ot,this.setTexture2DArray=y,this.setTexture3D=C,this.setTextureCube=F,this.rebindTextures=Ht,this.setupRenderTarget=Vt,this.updateRenderTargetMipmap=Ut,this.updateMultisampleRenderTarget=ve,this.setupDepthRenderbuffer=Nt,this.setupFrameBufferTexture=ut,this.useMultisampledRTT=ge,this.isReversedDepthBuffer=function(){return e.buffers.depth.getReversed()}}h(Gx,"WebGLTextures");function Wx(s,t){function e(i,n=hi){let r,a=Kt.getTransfer(n);if(i===De)return s.UNSIGNED_BYTE;if(i===Va)return s.UNSIGNED_SHORT_4_4_4_4;if(i===za)return s.UNSIGNED_SHORT_5_5_5_1;if(i===cc)return s.UNSIGNED_INT_5_9_9_9_REV;if(i===hc)return s.UNSIGNED_INT_10F_11F_11F_REV;if(i===oc)return s.BYTE;if(i===lc)return s.SHORT;if(i===vs)return s.UNSIGNED_SHORT;if(i===Ba)return s.INT;if(i===Si)return s.UNSIGNED_INT;if(i===ei)return s.FLOAT;if(i===Mi)return s.HALF_FLOAT;if(i===uc)return s.ALPHA;if(i===dc)return s.RGB;if(i===Ne)return s.RGBA;if(i===Li)return s.DEPTH_COMPONENT;if(i===bn)return s.DEPTH_STENCIL;if(i===ys)return s.RED;if(i===Ha)return s.RED_INTEGER;if(i===wn)return s.RG;if(i===Ga)return s.RG_INTEGER;if(i===Wa)return s.RGBA_INTEGER;if(i===lr||i===cr||i===hr||i===ur)if(a===ie)if(r=t.get("WEBGL_compressed_texture_s3tc_srgb"),r!==null){if(i===lr)return r.COMPRESSED_SRGB_S3TC_DXT1_EXT;if(i===cr)return r.COMPRESSED_SRGB_ALPHA_S3TC_DXT1_EXT;if(i===hr)return r.COMPRESSED_SRGB_ALPHA_S3TC_DXT3_EXT;if(i===ur)return r.COMPRESSED_SRGB_ALPHA_S3TC_DXT5_EXT}else return null;else if(r=t.get("WEBGL_compressed_texture_s3tc"),r!==null){if(i===lr)return r.COMPRESSED_RGB_S3TC_DXT1_EXT;if(i===cr)return r.COMPRESSED_RGBA_S3TC_DXT1_EXT;if(i===hr)return r.COMPRESSED_RGBA_S3TC_DXT3_EXT;if(i===ur)return r.COMPRESSED_RGBA_S3TC_DXT5_EXT}else return null;if(i===Xa||i===qa||i===Ya||i===Ka)if(r=t.get("WEBGL_compressed_texture_pvrtc"),r!==null){if(i===Xa)return r.COMPRESSED_RGB_PVRTC_4BPPV1_IMG;if(i===qa)return r.COMPRESSED_RGB_PVRTC_2BPPV1_IMG;if(i===Ya)return r.COMPRESSED_RGBA_PVRTC_4BPPV1_IMG;if(i===Ka)return r.COMPRESSED_RGBA_PVRTC_2BPPV1_IMG}else return null;if(i===$a||i===Za||i===Ja||i===ja||i===Qa||i===dr||i===to)if(r=t.get("WEBGL_compressed_texture_etc"),r!==null){if(i===$a||i===Za)return a===ie?r.COMPRESSED_SRGB8_ETC2:r.COMPRESSED_RGB8_ETC2;if(i===Ja)return a===ie?r.COMPRESSED_SRGB8_ALPHA8_ETC2_EAC:r.COMPRESSED_RGBA8_ETC2_EAC;if(i===ja)return r.COMPRESSED_R11_EAC;if(i===Qa)return r.COMPRESSED_SIGNED_R11_EAC;if(i===dr)return r.COMPRESSED_RG11_EAC;if(i===to)return r.COMPRESSED_SIGNED_RG11_EAC}else return null;if(i===eo||i===io||i===no||i===so||i===ro||i===ao||i===oo||i===lo||i===co||i===ho||i===uo||i===fo||i===po||i===mo)if(r=t.get("WEBGL_compressed_texture_astc"),r!==null){if(i===eo)return a===ie?r.COMPRESSED_SRGB8_ALPHA8_ASTC_4x4_KHR:r.COMPRESSED_RGBA_ASTC_4x4_KHR;if(i===io)return a===ie?r.COMPRESSED_SRGB8_ALPHA8_ASTC_5x4_KHR:r.COMPRESSED_RGBA_ASTC_5x4_KHR;if(i===no)return a===ie?r.COMPRESSED_SRGB8_ALPHA8_ASTC_5x5_KHR:r.COMPRESSED_RGBA_ASTC_5x5_KHR;if(i===so)return a===ie?r.COMPRESSED_SRGB8_ALPHA8_ASTC_6x5_KHR:r.COMPRESSED_RGBA_ASTC_6x5_KHR;if(i===ro)return a===ie?r.COMPRESSED_SRGB8_ALPHA8_ASTC_6x6_KHR:r.COMPRESSED_RGBA_ASTC_6x6_KHR;if(i===ao)return a===ie?r.COMPRESSED_SRGB8_ALPHA8_ASTC_8x5_KHR:r.COMPRESSED_RGBA_ASTC_8x5_KHR;if(i===oo)return a===ie?r.COMPRESSED_SRGB8_ALPHA8_ASTC_8x6_KHR:r.COMPRESSED_RGBA_ASTC_8x6_KHR;if(i===lo)return a===ie?r.COMPRESSED_SRGB8_ALPHA8_ASTC_8x8_KHR:r.COMPRESSED_RGBA_ASTC_8x8_KHR;if(i===co)return a===ie?r.COMPRESSED_SRGB8_ALPHA8_ASTC_10x5_KHR:r.COMPRESSED_RGBA_ASTC_10x5_KHR;if(i===ho)return a===ie?r.COMPRESSED_SRGB8_ALPHA8_ASTC_10x6_KHR:r.COMPRESSED_RGBA_ASTC_10x6_KHR;if(i===uo)return a===ie?r.COMPRESSED_SRGB8_ALPHA8_ASTC_10x8_KHR:r.COMPRESSED_RGBA_ASTC_10x8_KHR;if(i===fo)return a===ie?r.COMPRESSED_SRGB8_ALPHA8_ASTC_10x10_KHR:r.COMPRESSED_RGBA_ASTC_10x10_KHR;if(i===po)return a===ie?r.COMPRESSED_SRGB8_ALPHA8_ASTC_12x10_KHR:r.COMPRESSED_RGBA_ASTC_12x10_KHR;if(i===mo)return a===ie?r.COMPRESSED_SRGB8_ALPHA8_ASTC_12x12_KHR:r.COMPRESSED_RGBA_ASTC_12x12_KHR}else return null;if(i===go||i===xo||i===vo)if(r=t.get("EXT_texture_compression_bptc"),r!==null){if(i===go)return a===ie?r.COMPRESSED_SRGB_ALPHA_BPTC_UNORM_EXT:r.COMPRESSED_RGBA_BPTC_UNORM_EXT;if(i===xo)return r.COMPRESSED_RGB_BPTC_SIGNED_FLOAT_EXT;if(i===vo)return r.COMPRESSED_RGB_BPTC_UNSIGNED_FLOAT_EXT}else return null;if(i===_o||i===yo||i===fr||i===So)if(r=t.get("EXT_texture_compression_rgtc"),r!==null){if(i===_o)return r.COMPRESSED_RED_RGTC1_EXT;if(i===yo)return r.COMPRESSED_SIGNED_RED_RGTC1_EXT;if(i===fr)return r.COMPRESSED_RED_GREEN_RGTC2_EXT;if(i===So)return r.COMPRESSED_SIGNED_RED_GREEN_RGTC2_EXT}else return null;return i===_s?s.UNSIGNED_INT_24_8:s[i]!==void 0?s[i]:null}return h(e,"convert"),{convert:e}}h(Wx,"WebGLUtils");var Xx=`
void main() {

	gl_Position = vec4( position, 1.0 );

}`,qx=`
uniform sampler2DArray depthColor;
uniform float depthWidth;
uniform float depthHeight;

void main() {

	vec2 coord = vec2( gl_FragCoord.x / depthWidth, gl_FragCoord.y / depthHeight );

	if ( coord.x >= 1.0 ) {

		gl_FragDepth = texture( depthColor, vec3( coord.x - 1.0, coord.y, 1 ) ).r;

	} else {

		gl_FragDepth = texture( depthColor, vec3( coord.x, coord.y, 0 ) ).r;

	}

}`,Lc=class{static{h(this,"WebXRDepthSensing")}constructor(){this.texture=null,this.mesh=null,this.depthNear=0,this.depthFar=0}init(t,e){if(this.texture===null){let i=new Js(t.texture);(t.depthNear!==e.depthNear||t.depthFar!==e.depthFar)&&(this.depthNear=t.depthNear,this.depthFar=t.depthFar),this.texture=i}}getMesh(t){if(this.texture!==null&&this.mesh===null){let e=t.cameras[0].viewport,i=new je({vertexShader:Xx,fragmentShader:qx,uniforms:{depthColor:{value:this.texture},depthWidth:{value:e.z},depthHeight:{value:e.w}}});this.mesh=new Le(new js(20,20),i)}return this.mesh}reset(){this.texture=null,this.mesh=null}getDepthTexture(){return this.texture}},Fc=class extends Fi{static{h(this,"WebXRManager")}constructor(t,e){super();let i=this,n=null,r=1,a=null,o="local-floor",l=1,c=null,u=null,f=null,d=null,x=null,p=null,_=typeof XRWebGLBinding<"u",g=new Lc,m={},w=e.getContextAttributes(),L=null,T=null,A=[],R=[],D=new Xt,M=null,I=null,V=new We;V.viewport=new de;let G=new We;G.viewport=new de;let X=[V,G],Z=new Aa,z=null,j=null;this.cameraAutoUpdate=!0,this.enabled=!1,this.isPresenting=!1,this.getController=function(H){let q=A[H];return q===void 0&&(q=new ps,A[H]=q),q.getTargetRaySpace()},this.getControllerGrip=function(H){let q=A[H];return q===void 0&&(q=new ps,A[H]=q),q.getGripSpace()},this.getHand=function(H){let q=A[H];return q===void 0&&(q=new ps,A[H]=q),q.getHandSpace()};function st(H){let q=R.indexOf(H.inputSource);if(q===-1)return;let ct=A[q];ct!==void 0&&(ct.update(H.inputSource,H.frame,c||a),ct.dispatchEvent({type:H.type,data:H.inputSource}))}h(st,"onSessionEvent");function tt(){n.removeEventListener("select",st),n.removeEventListener("selectstart",st),n.removeEventListener("selectend",st),n.removeEventListener("squeeze",st),n.removeEventListener("squeezestart",st),n.removeEventListener("squeezeend",st),n.removeEventListener("end",tt),n.removeEventListener("inputsourceschange",ot);for(let H=0;H<A.length;H++){let q=R[H];q!==null&&(R[H]=null,A[H].disconnect(q))}z=null,j=null,g.reset();for(let H in m)delete m[H];if(t.setRenderTarget(L),x=null,d=null,f=null,n=null,T=null,et.stop(),i.isPresenting=!1,t.setPixelRatio(M),t.setSize(D.width,D.height,!1),I!==null){let H=I.camera;H.fov=I.fov,H.zoom=I.zoom,H.updateProjectionMatrix(),I=null}i.dispatchEvent({type:"sessionend"})}h(tt,"onSessionEnd"),this.setFramebufferScaleFactor=function(H){r=H,i.isPresenting===!0&&Dt("WebXRManager: Cannot change framebuffer scale while presenting.")},this.setReferenceSpaceType=function(H){o=H,i.isPresenting===!0&&Dt("WebXRManager: Cannot change reference space type while presenting.")},this.getReferenceSpace=function(){return c||a},this.setReferenceSpace=function(H){c=H},this.getBaseLayer=function(){return d!==null?d:x},this.getBinding=function(){return f===null&&_&&(f=new XRWebGLBinding(n,e)),f},this.getFrame=function(){return p},this.getSession=function(){return n},this.setSession=async function(H){if(n=H,n!==null){if(L=t.getRenderTarget(),n.addEventListener("select",st),n.addEventListener("selectstart",st),n.addEventListener("selectend",st),n.addEventListener("squeeze",st),n.addEventListener("squeezestart",st),n.addEventListener("squeezeend",st),n.addEventListener("end",tt),n.addEventListener("inputsourceschange",ot),w.xrCompatible!==!0&&await e.makeXRCompatible(),M=t.getPixelRatio(),t.getSize(D),_&&"createProjectionLayer"in XRWebGLBinding.prototype){let ct=null,Mt=null,ut=null;w.depth&&(ut=w.stencil?e.DEPTH24_STENCIL8:e.DEPTH_COMPONENT24,ct=w.stencil?bn:Li,Mt=w.stencil?_s:Si);let Ft={colorFormat:e.RGBA8,depthFormat:ut,scaleFactor:r};f=this.getBinding(),d=f.createProjectionLayer(Ft),n.updateRenderState({layers:[d]}),t.setPixelRatio(1),t.setSize(d.textureWidth,d.textureHeight,!1),T=new Ie(d.textureWidth,d.textureHeight,{format:Ne,type:De,depthTexture:new gn(d.textureWidth,d.textureHeight,Mt,void 0,void 0,void 0,void 0,void 0,void 0,ct),stencilBuffer:w.stencil,colorSpace:t.outputColorSpace,samples:w.antialias?4:0,resolveDepthBuffer:d.ignoreDepthValues===!1,resolveStencilBuffer:d.ignoreDepthValues===!1,storeMultisampledDepthBuffer:d.ignoreDepthValues===!1,storeMultisampledStencilBuffer:d.ignoreDepthValues===!1})}else{let ct={antialias:w.antialias,alpha:!0,depth:w.depth,stencil:w.stencil,framebufferScaleFactor:r};x=new XRWebGLLayer(n,e,ct),n.updateRenderState({baseLayer:x}),t.setPixelRatio(1),t.setSize(x.framebufferWidth,x.framebufferHeight,!1),T=new Ie(x.framebufferWidth,x.framebufferHeight,{format:Ne,type:De,colorSpace:t.outputColorSpace,stencilBuffer:w.stencil,resolveDepthBuffer:x.ignoreDepthValues===!1,resolveStencilBuffer:x.ignoreDepthValues===!1,storeMultisampledDepthBuffer:x.ignoreDepthValues===!1,storeMultisampledStencilBuffer:x.ignoreDepthValues===!1})}T.isXRRenderTarget=!0,this.setFoveation(l),c=null,a=await n.requestReferenceSpace(o),et.setContext(n),et.start(),i.isPresenting=!0,i.dispatchEvent({type:"sessionstart"})}},this.getEnvironmentBlendMode=function(){if(n!==null)return n.environmentBlendMode},this.getDepthTexture=function(){return g.getDepthTexture()};function ot(H){for(let q=0;q<H.removed.length;q++){let ct=H.removed[q],Mt=R.indexOf(ct);Mt>=0&&(R[Mt]=null,A[Mt].disconnect(ct))}for(let q=0;q<H.added.length;q++){let ct=H.added[q],Mt=R.indexOf(ct);if(Mt===-1){for(let Ft=0;Ft<A.length;Ft++)if(Ft>=R.length){R.push(ct),Mt=Ft;break}else if(R[Ft]===null){R[Ft]=ct,Mt=Ft;break}if(Mt===-1)break}let ut=A[Mt];ut&&ut.connect(ct)}}h(ot,"onInputSourcesChange");let y=new $,C=new $;function F(H,q,ct){y.setFromMatrixPosition(q.matrixWorld),C.setFromMatrixPosition(ct.matrixWorld);let Mt=y.distanceTo(C),ut=q.projectionMatrix.elements,Ft=ct.projectionMatrix.elements,zt=ut[14]/(ut[10]-1),Nt=ut[14]/(ut[10]+1),Ht=(ut[9]+1)/ut[5],Vt=(ut[9]-1)/ut[5],Ut=(ut[8]-1)/ut[0],Jt=(Ft[8]+1)/Ft[0],Qt=zt*Ut,ve=zt*Jt,re=Mt/(-Ut+Jt),ge=re*-Ut;if(q.matrixWorld.decompose(H.position,H.quaternion,H.scale),H.translateX(ge),H.translateZ(re),H.matrixWorld.compose(H.position,H.quaternion,H.scale),H.matrixWorldInverse.copy(H.matrixWorld).invert(),ut[10]===-1)H.projectionMatrix.copy(q.projectionMatrix),H.projectionMatrixInverse.copy(q.projectionMatrixInverse);else{let O=zt+re,Ee=Nt+re,ne=Qt-ge,P=ve+(Mt-ge),v=Ht*Nt/Ee*O,W=Vt*Nt/Ee*O;H.projectionMatrix.makePerspective(ne,P,v,W,O,Ee),H.projectionMatrixInverse.copy(H.projectionMatrix).invert()}}h(F,"setProjectionFromUnion");function b(H,q){q===null?H.matrixWorld.copy(H.matrix):H.matrixWorld.multiplyMatrices(q.matrixWorld,H.matrix),H.matrixWorldInverse.copy(H.matrixWorld).invert()}h(b,"updateCamera"),this.updateCamera=function(H){if(n===null)return;let q=H.near,ct=H.far;g.texture!==null&&(g.depthNear>0&&(q=g.depthNear),g.depthFar>0&&(ct=g.depthFar)),Z.near=G.near=V.near=q,Z.far=G.far=V.far=ct,(z!==Z.near||j!==Z.far)&&(n.updateRenderState({depthNear:Z.near,depthFar:Z.far}),z=Z.near,j=Z.far),Z.layers.mask=H.layers.mask|6,V.layers.mask=Z.layers.mask&-5,G.layers.mask=Z.layers.mask&-3;let Mt=H.parent,ut=Z.cameras;b(Z,Mt);for(let Ft=0;Ft<ut.length;Ft++)b(ut[Ft],Mt);ut.length===2?F(Z,V,G):Z.projectionMatrix.copy(V.projectionMatrix),I===null&&H.isPerspectiveCamera&&(I={camera:H,fov:H.fov,zoom:H.zoom}),E(H,Z,Mt)};function E(H,q,ct){ct===null?H.matrix.copy(q.matrixWorld):(H.matrix.copy(ct.matrixWorld),H.matrix.invert(),H.matrix.multiply(q.matrixWorld)),H.matrix.decompose(H.position,H.quaternion,H.scale),H.updateMatrixWorld(!0),H.projectionMatrix.copy(q.projectionMatrix),H.projectionMatrixInverse.copy(q.projectionMatrixInverse),H.isPerspectiveCamera&&(H.fov=la*2*Math.atan(1/H.projectionMatrix.elements[5]),H.zoom=1)}h(E,"updateUserCamera"),this.getCamera=function(){return Z},this.getFoveation=function(){if(!(d===null&&x===null))return l},this.setFoveation=function(H){l=H,d!==null&&(d.fixedFoveation=H),x!==null&&x.fixedFoveation!==void 0&&(x.fixedFoveation=H)},this.hasDepthSensing=function(){return g.texture!==null},this.getDepthSensingMesh=function(){return g.getMesh(Z)},this.getCameraTexture=function(H){return m[H]};let U=null;function k(H,q){if(u=q.getViewerPose(c||a),p=q,u!==null){let ct=u.views;x!==null&&(t.setRenderTargetFramebuffer(T,x.framebuffer),t.setRenderTarget(T));let Mt=!1;ct.length!==Z.cameras.length&&(Z.cameras.length=0,Mt=!0);for(let Nt=0;Nt<ct.length;Nt++){let Ht=ct[Nt],Vt=null;if(x!==null)Vt=x.getViewport(Ht);else{let Jt=f.getViewSubImage(d,Ht);Vt=Jt.viewport,Nt===0&&(t.setRenderTargetTextures(T,Jt.colorTexture,Jt.depthStencilTexture),t.setRenderTarget(T))}let Ut=X[Nt];Ut===void 0&&(Ut=new We,Ut.layers.enable(Nt),Ut.viewport=new de,X[Nt]=Ut),Ut.matrix.fromArray(Ht.transform.matrix),Ut.matrix.decompose(Ut.position,Ut.quaternion,Ut.scale),Ut.projectionMatrix.fromArray(Ht.projectionMatrix),Ut.projectionMatrixInverse.copy(Ut.projectionMatrix).invert(),Ut.viewport.set(Vt.x,Vt.y,Vt.width,Vt.height),Nt===0&&(Z.matrix.copy(Ut.matrix),Z.matrix.decompose(Z.position,Z.quaternion,Z.scale)),Mt===!0&&Z.cameras.push(Ut)}let ut=n.enabledFeatures;if(ut&&ut.includes("depth-sensing")&&n.depthUsage=="gpu-optimized"&&_){f=i.getBinding();let Nt=f.getDepthInformation(ct[0]);Nt&&Nt.isValid&&Nt.texture&&g.init(Nt,n.renderState)}if(ut&&ut.includes("camera-access")&&_){t.state.unbindTexture(),f=i.getBinding();for(let Nt=0;Nt<ct.length;Nt++){let Ht=ct[Nt].camera;if(Ht){let Vt=m[Ht];Vt||(Vt=new Js,m[Ht]=Vt);let Ut=f.getCameraImage(Ht);Vt.sourceTexture=Ut}}}}for(let ct=0;ct<A.length;ct++){let Mt=R[ct],ut=A[ct];Mt!==null&&ut!==void 0&&ut.update(Mt,q,c||a)}U&&U(H,q),q.detectedPlanes&&i.dispatchEvent({type:"planesdetected",data:q}),p=null}h(k,"onAnimationFrame");let et=new Md;et.setAnimationLoop(k),this.setAnimationLoop=function(H){U=H},this.dispose=function(){}}},Yx=new Zt,Cd=new kt;Cd.set(-1,0,0,0,1,0,0,0,1);function Kx(s,t){function e(g,m){g.matrixAutoUpdate===!0&&g.updateMatrix(),m.value.copy(g.matrix)}h(e,"refreshTransformUniform");function i(g,m){m.color.getRGB(g.fogColor.value,mc(s)),m.isFog?(g.fogNear.value=m.near,g.fogFar.value=m.far):m.isFogExp2&&(g.fogDensity.value=m.density)}h(i,"refreshFogUniforms");function n(g,m,w,L,T){m.isNodeMaterial?m.uniformsNeedUpdate=!1:m.isMeshBasicMaterial?r(g,m):m.isMeshLambertMaterial?(r(g,m),m.envMap&&(g.envMapIntensity.value=m.envMapIntensity)):m.isMeshToonMaterial?(r(g,m),f(g,m)):m.isMeshPhongMaterial?(r(g,m),u(g,m),m.envMap&&(g.envMapIntensity.value=m.envMapIntensity)):m.isMeshStandardMaterial?(r(g,m),d(g,m),m.isMeshPhysicalMaterial&&x(g,m,T)):m.isMeshMatcapMaterial?(r(g,m),p(g,m)):m.isMeshDepthMaterial?r(g,m):m.isMeshDistanceMaterial?(r(g,m),_(g,m)):m.isMeshNormalMaterial?r(g,m):m.isLineBasicMaterial?(a(g,m),m.isLineDashedMaterial&&o(g,m)):m.isPointsMaterial?l(g,m,w,L):m.isSpriteMaterial?c(g,m):m.isShadowMaterial?(g.color.value.copy(m.color),g.opacity.value=m.opacity):m.isShaderMaterial&&(m.uniformsNeedUpdate=!1)}h(n,"refreshMaterialUniforms");function r(g,m){g.opacity.value=m.opacity,m.color&&g.diffuse.value.copy(m.color),m.emissive&&g.emissive.value.copy(m.emissive).multiplyScalar(m.emissiveIntensity),m.map&&(g.map.value=m.map,e(m.map,g.mapTransform)),m.alphaMap&&(g.alphaMap.value=m.alphaMap,e(m.alphaMap,g.alphaMapTransform)),m.bumpMap&&(g.bumpMap.value=m.bumpMap,e(m.bumpMap,g.bumpMapTransform),g.bumpScale.value=m.bumpScale,m.side===Fe&&(g.bumpScale.value*=-1)),m.normalMap&&(g.normalMap.value=m.normalMap,e(m.normalMap,g.normalMapTransform),g.normalScale.value.copy(m.normalScale),m.side===Fe&&g.normalScale.value.negate()),m.displacementMap&&(g.displacementMap.value=m.displacementMap,e(m.displacementMap,g.displacementMapTransform),g.displacementScale.value=m.displacementScale,g.displacementBias.value=m.displacementBias),m.emissiveMap&&(g.emissiveMap.value=m.emissiveMap,e(m.emissiveMap,g.emissiveMapTransform)),m.specularMap&&(g.specularMap.value=m.specularMap,e(m.specularMap,g.specularMapTransform)),m.alphaTest>0&&(g.alphaTest.value=m.alphaTest);let w=t.get(m),L=w.envMap,T=w.envMapRotation;L&&(g.envMap.value=L,g.envMapRotation.value.setFromMatrix4(Yx.makeRotationFromEuler(T)).transpose(),L.isCubeTexture&&L.isRenderTargetTexture===!1&&g.envMapRotation.value.premultiply(Cd),g.reflectivity.value=m.reflectivity,g.ior.value=m.ior,g.refractionRatio.value=m.refractionRatio),m.lightMap&&(g.lightMap.value=m.lightMap,g.lightMapIntensity.value=m.lightMapIntensity,e(m.lightMap,g.lightMapTransform)),m.aoMap&&(g.aoMap.value=m.aoMap,g.aoMapIntensity.value=m.aoMapIntensity,e(m.aoMap,g.aoMapTransform))}h(r,"refreshUniformsCommon");function a(g,m){g.diffuse.value.copy(m.color),g.opacity.value=m.opacity,m.map&&(g.map.value=m.map,e(m.map,g.mapTransform))}h(a,"refreshUniformsLine");function o(g,m){g.dashSize.value=m.dashSize,g.totalSize.value=m.dashSize+m.gapSize,g.scale.value=m.scale}h(o,"refreshUniformsDash");function l(g,m,w,L){g.diffuse.value.copy(m.color),g.opacity.value=m.opacity,g.size.value=m.size*w,g.scale.value=L*.5,m.map&&(g.map.value=m.map,e(m.map,g.uvTransform)),m.alphaMap&&(g.alphaMap.value=m.alphaMap,e(m.alphaMap,g.alphaMapTransform)),m.alphaTest>0&&(g.alphaTest.value=m.alphaTest)}h(l,"refreshUniformsPoints");function c(g,m){g.diffuse.value.copy(m.color),g.opacity.value=m.opacity,g.rotation.value=m.rotation,m.map&&(g.map.value=m.map,e(m.map,g.mapTransform)),m.alphaMap&&(g.alphaMap.value=m.alphaMap,e(m.alphaMap,g.alphaMapTransform)),m.alphaTest>0&&(g.alphaTest.value=m.alphaTest)}h(c,"refreshUniformsSprites");function u(g,m){g.specular.value.copy(m.specular),g.shininess.value=Math.max(m.shininess,1e-4)}h(u,"refreshUniformsPhong");function f(g,m){m.gradientMap&&(g.gradientMap.value=m.gradientMap)}h(f,"refreshUniformsToon");function d(g,m){g.metalness.value=m.metalness,m.metalnessMap&&(g.metalnessMap.value=m.metalnessMap,e(m.metalnessMap,g.metalnessMapTransform)),g.roughness.value=m.roughness,m.roughnessMap&&(g.roughnessMap.value=m.roughnessMap,e(m.roughnessMap,g.roughnessMapTransform)),m.envMap&&(g.envMapIntensity.value=m.envMapIntensity)}h(d,"refreshUniformsStandard");function x(g,m,w){g.ior.value=m.ior,m.sheen>0&&(g.sheenColor.value.copy(m.sheenColor).multiplyScalar(m.sheen),g.sheenRoughness.value=m.sheenRoughness,m.sheenColorMap&&(g.sheenColorMap.value=m.sheenColorMap,e(m.sheenColorMap,g.sheenColorMapTransform)),m.sheenRoughnessMap&&(g.sheenRoughnessMap.value=m.sheenRoughnessMap,e(m.sheenRoughnessMap,g.sheenRoughnessMapTransform))),m.clearcoat>0&&(g.clearcoat.value=m.clearcoat,g.clearcoatRoughness.value=m.clearcoatRoughness,m.clearcoatMap&&(g.clearcoatMap.value=m.clearcoatMap,e(m.clearcoatMap,g.clearcoatMapTransform)),m.clearcoatRoughnessMap&&(g.clearcoatRoughnessMap.value=m.clearcoatRoughnessMap,e(m.clearcoatRoughnessMap,g.clearcoatRoughnessMapTransform)),m.clearcoatNormalMap&&(g.clearcoatNormalMap.value=m.clearcoatNormalMap,e(m.clearcoatNormalMap,g.clearcoatNormalMapTransform),g.clearcoatNormalScale.value.copy(m.clearcoatNormalScale),m.side===Fe&&g.clearcoatNormalScale.value.negate())),m.dispersion>0&&(g.dispersion.value=m.dispersion),m.retroreflectivity>0&&(g.retroreflectivity.value=m.retroreflectivity),m.iridescence>0&&(g.iridescence.value=m.iridescence,g.iridescenceIOR.value=m.iridescenceIOR,g.iridescenceThicknessMinimum.value=m.iridescenceThicknessRange[0],g.iridescenceThicknessMaximum.value=m.iridescenceThicknessRange[1],m.iridescenceMap&&(g.iridescenceMap.value=m.iridescenceMap,e(m.iridescenceMap,g.iridescenceMapTransform)),m.iridescenceThicknessMap&&(g.iridescenceThicknessMap.value=m.iridescenceThicknessMap,e(m.iridescenceThicknessMap,g.iridescenceThicknessMapTransform))),m.transmission>0&&(g.transmission.value=m.transmission,g.transmissionSamplerMap.value=w.texture,g.transmissionSamplerSize.value.set(w.width,w.height),m.transmissionMap&&(g.transmissionMap.value=m.transmissionMap,e(m.transmissionMap,g.transmissionMapTransform)),g.thickness.value=m.thickness,m.thicknessMap&&(g.thicknessMap.value=m.thicknessMap,e(m.thicknessMap,g.thicknessMapTransform)),g.attenuationDistance.value=m.attenuationDistance,g.attenuationColor.value.copy(m.attenuationColor)),m.anisotropy>0&&(g.anisotropyVector.value.set(m.anisotropy*Math.cos(m.anisotropyRotation),m.anisotropy*Math.sin(m.anisotropyRotation)),m.anisotropyMap&&(g.anisotropyMap.value=m.anisotropyMap,e(m.anisotropyMap,g.anisotropyMapTransform))),g.specularIntensity.value=m.specularIntensity,g.specularColor.value.copy(m.specularColor),m.specularColorMap&&(g.specularColorMap.value=m.specularColorMap,e(m.specularColorMap,g.specularColorMapTransform)),m.specularIntensityMap&&(g.specularIntensityMap.value=m.specularIntensityMap,e(m.specularIntensityMap,g.specularIntensityMapTransform))}h(x,"refreshUniformsPhysical");function p(g,m){m.matcap&&(g.matcap.value=m.matcap)}h(p,"refreshUniformsMatcap");function _(g,m){let w=t.get(m).light;g.referencePosition.value.setFromMatrixPosition(w.matrixWorld),g.nearDistance.value=w.shadow.camera.near,g.farDistance.value=w.shadow.camera.far}return h(_,"refreshUniformsDistance"),{refreshFogUniforms:i,refreshMaterialUniforms:n}}h(Kx,"WebGLMaterials");function $x(s,t,e,i){let n={},r={},a=[],o=s.getParameter(s.MAX_UNIFORM_BUFFER_BINDINGS);function l(T,A){let R=A.program;i.uniformBlockBinding(T,R)}h(l,"bind");function c(T,A){let R=n[T.id];R===void 0&&(g(T),R=u(T),n[T.id]=R,T.addEventListener("dispose",w));let D=A.program;i.updateUBOMapping(T,D);let M=t.render.frame;r[T.id]!==M&&(d(T),r[T.id]=M)}h(c,"update");function u(T){let A=f();T.__bindingPointIndex=A;let R=s.createBuffer(),D=T.__size,M=T.usage;return s.bindBuffer(s.UNIFORM_BUFFER,R),s.bufferData(s.UNIFORM_BUFFER,D,M),s.bindBuffer(s.UNIFORM_BUFFER,null),s.bindBufferBase(s.UNIFORM_BUFFER,A,R),R}h(u,"createBuffer");function f(){for(let T=0;T<o;T++)if(a.indexOf(T)===-1)return a.push(T),T;return Ot("WebGLRenderer: Maximum number of simultaneously usable uniforms groups reached."),0}h(f,"allocateBindingPointIndex");function d(T){let A=n[T.id],R=T.uniforms,D=T.__cache;s.bindBuffer(s.UNIFORM_BUFFER,A);for(let M=0,I=R.length;M<I;M++){let V=R[M];if(Array.isArray(V))for(let G=0,X=V.length;G<X;G++)x(V[G],M,G,D);else x(V,M,0,D)}s.bindBuffer(s.UNIFORM_BUFFER,null)}h(d,"updateBufferData");function x(T,A,R,D){if(_(T,A,R,D)===!0){let M=T.__offset,I=T.value;if(Array.isArray(I)){let V=0;for(let G=0;G<I.length;G++){let X=I[G],Z=m(X);p(X,T.__data,V),typeof X!="number"&&typeof X!="boolean"&&!X.isMatrix3&&!ArrayBuffer.isView(X)&&(V+=Z.storage/Float32Array.BYTES_PER_ELEMENT)}}else p(I,T.__data,0);s.bufferSubData(s.UNIFORM_BUFFER,M,T.__data)}}h(x,"updateUniform");function p(T,A,R){typeof T=="number"||typeof T=="boolean"?A[0]=T:T.isMatrix3?(A[0]=T.elements[0],A[1]=T.elements[1],A[2]=T.elements[2],A[3]=0,A[4]=T.elements[3],A[5]=T.elements[4],A[6]=T.elements[5],A[7]=0,A[8]=T.elements[6],A[9]=T.elements[7],A[10]=T.elements[8],A[11]=0):ArrayBuffer.isView(T)?A.set(new T.constructor(T.buffer,T.byteOffset,A.length)):T.toArray(A,R)}h(p,"writeUniformValue");function _(T,A,R,D){let M=T.value,I=A+"_"+R;if(D[I]===void 0)return typeof M=="number"||typeof M=="boolean"?D[I]=M:ArrayBuffer.isView(M)?D[I]=M.slice():D[I]=M.clone(),!0;{let V=D[I];if(typeof M=="number"||typeof M=="boolean"){if(V!==M)return D[I]=M,!0}else{if(ArrayBuffer.isView(M))return!0;if(V.equals(M)===!1)return V.copy(M),!0}}return!1}h(_,"hasUniformChanged");function g(T){let A=T.uniforms,R=0,D=16;for(let I=0,V=A.length;I<V;I++){let G=Array.isArray(A[I])?A[I]:[A[I]];for(let X=0,Z=G.length;X<Z;X++){let z=G[X],j=Array.isArray(z.value)?z.value:[z.value];for(let st=0,tt=j.length;st<tt;st++){let ot=j[st],y=m(ot),C=R%D,F=C%y.boundary,b=C+F;R+=F,b!==0&&D-b<y.storage&&(R+=D-b),z.__data=new Float32Array(y.storage/Float32Array.BYTES_PER_ELEMENT),z.__offset=R,R+=y.storage}}}let M=R%D;return M>0&&(R+=D-M),T.__size=R,T.__cache={},this}h(g,"prepareUniformsGroup");function m(T){let A={boundary:0,storage:0};return typeof T=="number"||typeof T=="boolean"?(A.boundary=4,A.storage=4):T.isVector2?(A.boundary=8,A.storage=8):T.isVector3||T.isColor?(A.boundary=16,A.storage=12):T.isVector4?(A.boundary=16,A.storage=16):T.isMatrix3?(A.boundary=48,A.storage=48):T.isMatrix4?(A.boundary=64,A.storage=64):T.isTexture?Dt("WebGLRenderer: Texture samplers can not be part of an uniforms group."):ArrayBuffer.isView(T)?(A.boundary=16,A.storage=T.byteLength):Dt("WebGLRenderer: Unsupported uniform value type.",T),A}h(m,"getUniformSize");function w(T){let A=T.target;A.removeEventListener("dispose",w);let R=a.indexOf(A.__bindingPointIndex);a.splice(R,1),s.deleteBuffer(n[A.id]),delete n[A.id],delete r[A.id]}h(w,"onUniformsGroupsDispose");function L(){for(let T in n)s.deleteBuffer(n[T]);a=[],n={},r={}}return h(L,"dispose"),{bind:l,update:c,dispose:L}}h($x,"WebGLUniformsGroups");var Zx=new Uint16Array([12469,15057,12620,14925,13266,14620,13807,14376,14323,13990,14545,13625,14713,13328,14840,12882,14931,12528,14996,12233,15039,11829,15066,11525,15080,11295,15085,10976,15082,10705,15073,10495,13880,14564,13898,14542,13977,14430,14158,14124,14393,13732,14556,13410,14702,12996,14814,12596,14891,12291,14937,11834,14957,11489,14958,11194,14943,10803,14921,10506,14893,10278,14858,9960,14484,14039,14487,14025,14499,13941,14524,13740,14574,13468,14654,13106,14743,12678,14818,12344,14867,11893,14889,11509,14893,11180,14881,10751,14852,10428,14812,10128,14765,9754,14712,9466,14764,13480,14764,13475,14766,13440,14766,13347,14769,13070,14786,12713,14816,12387,14844,11957,14860,11549,14868,11215,14855,10751,14825,10403,14782,10044,14729,9651,14666,9352,14599,9029,14967,12835,14966,12831,14963,12804,14954,12723,14936,12564,14917,12347,14900,11958,14886,11569,14878,11247,14859,10765,14828,10401,14784,10011,14727,9600,14660,9289,14586,8893,14508,8533,15111,12234,15110,12234,15104,12216,15092,12156,15067,12010,15028,11776,14981,11500,14942,11205,14902,10752,14861,10393,14812,9991,14752,9570,14682,9252,14603,8808,14519,8445,14431,8145,15209,11449,15208,11451,15202,11451,15190,11438,15163,11384,15117,11274,15055,10979,14994,10648,14932,10343,14871,9936,14803,9532,14729,9218,14645,8742,14556,8381,14461,8020,14365,7603,15273,10603,15272,10607,15267,10619,15256,10631,15231,10614,15182,10535,15118,10389,15042,10167,14963,9787,14883,9447,14800,9115,14710,8665,14615,8318,14514,7911,14411,7507,14279,7198,15314,9675,15313,9683,15309,9712,15298,9759,15277,9797,15229,9773,15166,9668,15084,9487,14995,9274,14898,8910,14800,8539,14697,8234,14590,7790,14479,7409,14367,7067,14178,6621,15337,8619,15337,8631,15333,8677,15325,8769,15305,8871,15264,8940,15202,8909,15119,8775,15022,8565,14916,8328,14804,8009,14688,7614,14569,7287,14448,6888,14321,6483,14088,6171,15350,7402,15350,7419,15347,7480,15340,7613,15322,7804,15287,7973,15229,8057,15148,8012,15046,7846,14933,7611,14810,7357,14682,7069,14552,6656,14421,6316,14251,5948,14007,5528,15356,5942,15356,5977,15353,6119,15348,6294,15332,6551,15302,6824,15249,7044,15171,7122,15070,7050,14949,6861,14818,6611,14679,6349,14538,6067,14398,5651,14189,5311,13935,4958,15359,4123,15359,4153,15356,4296,15353,4646,15338,5160,15311,5508,15263,5829,15188,6042,15088,6094,14966,6001,14826,5796,14678,5543,14527,5287,14377,4985,14133,4586,13869,4257,15360,1563,15360,1642,15358,2076,15354,2636,15341,3350,15317,4019,15273,4429,15203,4732,15105,4911,14981,4932,14836,4818,14679,4621,14517,4386,14359,4156,14083,3795,13808,3437,15360,122,15360,137,15358,285,15355,636,15344,1274,15322,2177,15281,2765,15215,3223,15120,3451,14995,3569,14846,3567,14681,3466,14511,3305,14344,3121,14037,2800,13753,2467,15360,0,15360,1,15359,21,15355,89,15346,253,15325,479,15287,796,15225,1148,15133,1492,15008,1749,14856,1882,14685,1886,14506,1783,14324,1608,13996,1398,13702,1183]),Bi=null;function Jx(){return Bi===null&&(Bi=new Oi(Zx,16,16,wn,Mi),Bi.name="DFG_LUT",Bi.minFilter=ue,Bi.magFilter=ue,Bi.wrapS=Ii,Bi.wrapT=Ii,Bi.generateMipmaps=!1,Bi.needsUpdate=!0),Bi}h(Jx,"getDFGLUT");var Co=class{static{h(this,"WebGLRenderer")}constructor(t={}){let{canvas:e=Yu(),context:i=null,depth:n=!0,stencil:r=!1,alpha:a=!1,antialias:o=!1,premultipliedAlpha:l=!0,preserveDrawingBuffer:c=!1,powerPreference:u="default",failIfMajorPerformanceCaveat:f=!1,reversedDepthBuffer:d=!1,outputBufferType:x=De}=t;this.isWebGLRenderer=!0;let p;if(i!==null){if(typeof WebGLRenderingContext<"u"&&i instanceof WebGLRenderingContext)throw new Error("THREE.WebGLRenderer: WebGL 1 is not supported since r163.");p=i.getContextAttributes().alpha}else p=a;let _=x,g=new Set([Wa,Ga,Ha]),m=new Set([De,Si,vs,_s,Va,za]),w=new Uint32Array(4),L=new Int32Array(4),T=new $,A=null,R=null,D=[],M=[],I=null;this.domElement=e,this.debug={checkShaderErrors:!0,diagnostics:{keywords:!1},onShaderError:null},this.autoClear=!0,this.autoClearColor=!0,this.autoClearDepth=!0,this.autoClearStencil=!0,this.sortObjects=!0,this.clippingPlanes=[],this.localClippingEnabled=!1,this.toneMapping=ti,this.toneMappingExposure=1,this.transmissionResolutionScale=1;let V=this,G=!1,X=null,Z=null,z=null,j=null;this._outputColorSpace=Ze;let st=0,tt=0,ot=null,y=-1,C=null,F=new de,b=new de,E=null,U=new Yt(0),k=0,et=e.width,H=e.height,q=1,ct=null,Mt=null,ut=new de(0,0,et,H),Ft=new de(0,0,et,H),zt=!1,Nt=new $s,Ht=!1,Vt=!1,Ut=new Zt,Jt=new $,Qt=new de,ve={background:null,fog:null,environment:null,overrideMaterial:null,isScene:!0},re=!1;function ge(){return ot===null?q:1}h(ge,"getTargetPixelRatio");let O=i;function Ee(S,N){return e.getContext(S,N)}h(Ee,"getContext");let ne,P,v,W,J,it,ht,dt,nt,at,ft,Rt,xt,pt,Pt,Lt,Bt,B,mt,rt,gt,St,lt;try{let S={alpha:!0,depth:n,stencil:r,antialias:o,premultipliedAlpha:l,preserveDrawingBuffer:c,powerPreference:u,failIfMajorPerformanceCaveat:f};if("setAttribute"in e&&e.setAttribute("data-engine",`three.js r${"186"}`),e.addEventListener("webglcontextlost",ce,!1),e.addEventListener("webglcontextrestored",te,!1),e.addEventListener("webglcontextcreationerror",fi,!1),O===null){let N="webgl2";if(O=Ee(N,S),O===null)throw Ee(N)?new Error("THREE.WebGLRenderer: Error creating WebGL context with your selected attributes."):new Error("THREE.WebGLRenderer: Error creating WebGL context.")}It()}catch(S){throw e.removeEventListener("webglcontextlost",ce,!1),e.removeEventListener("webglcontextrestored",te,!1),e.removeEventListener("webglcontextcreationerror",fi,!1),Ot("WebGLRenderer: "+S.message),S}function It(){ne=new s0(O),ne.init(),gt=new Wx(O,ne),P=new Kg(O,ne,t,gt),v=new Hx(O,ne),P.reversedDepthBuffer&&d&&v.buffers.depth.setReversed(!0),Z=O.createFramebuffer(),z=O.createFramebuffer(),j=O.createFramebuffer(),W=new o0(O),J=new Cx,it=new Gx(O,ne,v,J,P,gt,W),ht=new n0(V),dt=new cp(O),St=new qg(O,dt),nt=new r0(O,dt,W,St),at=new c0(O,nt,dt,St,W),B=new l0(O,P,it),Pt=new $g(J),ft=new Ax(V,ht,ne,P,St,Pt),Rt=new Kx(V,J),xt=new Px,pt=new Ux(ne),Bt=new Xg(V,ht,v,at,p,l),Lt=new zx(V,at,P),lt=new $x(O,W,P,v),mt=new Yg(O,ne,W),rt=new a0(O,ne,W),W.programs=ft.programs,V.capabilities=P,V.extensions=ne,V.properties=J,V.renderLists=xt,V.shadowMap=Lt,V.state=v,V.info=W}h(It,"initGLContext"),_!==De&&(I=new u0(_,e.width,e.height,o,n,r));let At=new Fc(V,O);this.xr=At,this.getContext=function(){return O},this.getContextAttributes=function(){return O.getContextAttributes()},this.forceContextLoss=function(){let S=ne.get("WEBGL_lose_context");S&&S.loseContext()},this.forceContextRestore=function(){let S=ne.get("WEBGL_lose_context");S&&S.restoreContext()},this.getPixelRatio=function(){return q},this.setPixelRatio=function(S){S!==void 0&&(q=S,this.setSize(et,H,!1))},this.getSize=function(S){return S.set(et,H)},this.setSize=function(S,N,Q=!0){if(At.isPresenting){Dt("WebGLRenderer: Can't change size while VR device is presenting.");return}et=S,H=N,e.width=Math.floor(S*q),e.height=Math.floor(N*q),Q===!0&&(e.style.width=S+"px",e.style.height=N+"px"),I!==null&&I.setSize(e.width,e.height),this.setViewport(0,0,S,N)},this.getDrawingBufferSize=function(S){return S.set(et*q,H*q).floor()},this.setDrawingBufferSize=function(S,N,Q){et=S,H=N,q=Q,e.width=Math.floor(S*Q),e.height=Math.floor(N*Q),this.setViewport(0,0,S,N)},this.setEffects=function(S){if(_===De){Ot("WebGLRenderer: setEffects() requires outputBufferType set to HalfFloatType or FloatType.");return}if(S){for(let N=0;N<S.length;N++)if(S[N].isOutputPass===!0){Dt("WebGLRenderer: OutputPass is not needed in setEffects(). Tone mapping and color space conversion are applied automatically.");break}}I.setEffects(S||[])},this.getCurrentViewport=function(S){return S.copy(F)},this.getViewport=function(S){return S.copy(ut)},this.setViewport=function(S,N,Q,Y){S.isVector4?ut.set(S.x,S.y,S.z,S.w):ut.set(S,N,Q,Y),v.viewport(F.copy(ut).multiplyScalar(q).round())},this.getScissor=function(S){return S.copy(Ft)},this.setScissor=function(S,N,Q,Y){S.isVector4?Ft.set(S.x,S.y,S.z,S.w):Ft.set(S,N,Q,Y),v.scissor(b.copy(Ft).multiplyScalar(q).round())},this.getScissorTest=function(){return zt},this.setScissorTest=function(S){v.setScissorTest(zt=S)},this.setOpaqueSort=function(S){ct=S},this.setTransparentSort=function(S){Mt=S},this.getClearColor=function(S){return S.copy(Bt.getClearColor())},this.setClearColor=function(){Bt.setClearColor(...arguments)},this.getClearAlpha=function(){return Bt.getClearAlpha()},this.setClearAlpha=function(){Bt.setClearAlpha(...arguments)},this.clear=function(S=!0,N=!0,Q=!0){let Y=0;if(S){let K=!1;if(ot!==null){let yt=ot.texture.format;K=g.has(yt)}if(K){let yt=ot.texture.type,wt=m.has(yt),_t=Bt.getClearColor(),Tt=Bt.getClearAlpha(),Ct=_t.r,Gt=_t.g,qt=_t.b;wt?(w[0]=Ct,w[1]=Gt,w[2]=qt,w[3]=Tt,O.clearBufferuiv(O.COLOR,0,w)):(L[0]=Ct,L[1]=Gt,L[2]=qt,L[3]=Tt,O.clearBufferiv(O.COLOR,0,L))}else Y|=O.COLOR_BUFFER_BIT}N&&(Y|=O.DEPTH_BUFFER_BIT,this.state.buffers.depth.setMask(!0)),Q&&(Y|=O.STENCIL_BUFFER_BIT,this.state.buffers.stencil.setMask(4294967295)),Y!==0&&O.clear(Y)},this.clearColor=function(){this.clear(!0,!1,!1)},this.clearDepth=function(){this.clear(!1,!0,!1)},this.clearStencil=function(){this.clear(!1,!1,!0)},this.setNodesHandler=function(S){S.setRenderer(this),X=S},this.dispose=function(){e.removeEventListener("webglcontextlost",ce,!1),e.removeEventListener("webglcontextrestored",te,!1),e.removeEventListener("webglcontextcreationerror",fi,!1),Bt.dispose(),xt.dispose(),pt.dispose(),J.dispose(),ht.dispose(),at.dispose(),St.dispose(),lt.dispose(),ft.dispose(),At.dispose(),At.removeEventListener("sessionstart",Xh),At.removeEventListener("sessionend",qh),An.stop()};function ce(S){S.preventDefault(),Gs("WebGLRenderer: Context Lost."),G=!0}h(ce,"onContextLost");function te(){Gs("WebGLRenderer: Context Restored."),G=!1;let S=W.autoReset,N=Lt.enabled,Q=Lt.autoUpdate,Y=Lt.needsUpdate,K=Lt.type;It(),W.autoReset=S,Lt.enabled=N,Lt.autoUpdate=Q,Lt.needsUpdate=Y,Lt.type=K}h(te,"onContextRestore");function fi(S){Ot("WebGLRenderer: A WebGL context could not be created. Reason: ",S.statusMessage)}h(fi,"onContextCreationError");function Ti(S){let N=S.target;N.removeEventListener("dispose",Ti),pf(N)}h(Ti,"onMaterialDispose");function pf(S){mf(S),J.remove(S)}h(pf,"deallocateMaterial");function mf(S){let N=J.get(S).programs;N!==void 0&&(N.forEach(function(Q){ft.releaseProgram(Q)}),S.isShaderMaterial&&ft.releaseShaderCache(S))}h(mf,"releaseMaterialProgramReferences"),this.renderBufferDirect=function(S,N,Q,Y,K,yt){N===null&&(N=ve);let wt=K.isMesh&&K.matrixWorld.determinantAffine()<0,_t=vf(S,N,Q,Y,K);v.setMaterial(Y,wt);let Tt=Q.index,Ct=1;if(Y.wireframe===!0){if(Tt=nt.getWireframeAttribute(Q),Tt===void 0)return;Ct=2}let Gt=Q.drawRange,qt=Q.attributes.position,Et=Gt.start*Ct,ee=(Gt.start+Gt.count)*Ct;yt!==null&&(Et=Math.max(Et,yt.start*Ct),ee=Math.min(ee,(yt.start+yt.count)*Ct)),Tt!==null?(Et=Math.max(Et,0),ee=Math.min(ee,Tt.count)):qt!=null&&(Et=Math.max(Et,0),ee=Math.min(ee,qt.count));let be=ee-Et;if(be<0||be===1/0)return;St.setup(K,Y,_t,Q,Tt);let fe,le=mt;if(Tt!==null&&(fe=dt.get(Tt),le=rt,le.setIndex(fe)),K.isMesh)Y.wireframe===!0?(v.setLineWidth(Y.wireframeLinewidth*ge()),le.setMode(O.LINES)):le.setMode(O.TRIANGLES);else if(K.isLine){let Ue=Y.linewidth;Ue===void 0&&(Ue=1),v.setLineWidth(Ue*ge()),K.isLineSegments?le.setMode(O.LINES):K.isLineLoop?le.setMode(O.LINE_LOOP):le.setMode(O.LINE_STRIP)}else K.isPoints?le.setMode(O.POINTS):K.isSprite&&le.setMode(O.TRIANGLES);if(K.isBatchedMesh)if(ne.get("WEBGL_multi_draw"))le.renderMultiDraw(K._multiDrawStarts,K._multiDrawCounts,K._multiDrawCount);else{let Ue=K._multiDrawStarts,bt=K._multiDrawCounts,He=K._multiDrawCount,jt=Tt?dt.get(Tt).bytesPerElement:1,si=J.get(Y).currentProgram.getUniforms();for(let Ei=0;Ei<He;Ei++)si.setValue(O,"_gl_DrawID",Ei),le.render(Ue[Ei]/jt,bt[Ei])}else if(K.isInstancedMesh)le.renderInstances(Et,be,K.count);else if(Q.isInstancedBufferGeometry){let Ue=Q._maxInstanceCount!==void 0?Q._maxInstanceCount:1/0,bt=Math.min(Q.instanceCount,Ue);le.renderInstances(Et,be,bt)}else le.render(Et,be)};function Wh(S,N,Q,Y){X!==null&&S.isNodeMaterial&&X.setObject(Y,S),Ht===!0&&Pt.setState(S,Q,!1),S.transparent===!0&&S.side===ci&&S.forceSinglePass===!1?(S.side=Fe,S.needsUpdate=!0,Cr(S,N,Y),S.side=yn,S.needsUpdate=!0,Cr(S,N,Y),S.side=ci):Cr(S,N,Y)}h(Wh,"prepareMaterial"),this.compile=function(S,N,Q=null){Q===null&&(Q=S),X!==null&&X.renderStart(S,N,Q),R=pt.get(Q),R.init(N),M.push(R),Q.traverseVisible(function(K){K.isLight&&K.layers.test(N.layers)&&(R.pushLight(K),K.castShadow&&R.pushShadow(K))}),S!==Q&&S.traverseVisible(function(K){K.isLight&&K.layers.test(N.layers)&&(R.pushLight(K),K.castShadow&&R.pushShadow(K))}),R.setupLights(),X!==null&&X.updateLights(R.state.lightsArray),Vt=this.localClippingEnabled,Ht=Pt.init(this.clippingPlanes,Vt),Ht===!0&&Pt.setGlobalState(this.clippingPlanes,N),X!==null&&Lt.render(R.state.shadowsArray,Q,N);let Y=new Set;return S.traverse(function(K){if(!(K.isMesh||K.isPoints||K.isLine||K.isSprite))return;let yt=K.material;if(yt)if(Array.isArray(yt))for(let wt=0;wt<yt.length;wt++){let _t=yt[wt];Wh(_t,Q,N,K),Y.add(_t)}else Wh(yt,Q,N,K),Y.add(yt)}),R=M.pop(),X!==null&&X.renderEnd(),Y},this.compileAsync=function(S,N,Q=null){let Y=this.compile(S,N,Q);return new Promise(K=>{function yt(){if(Y.forEach(function(wt){let Tt=J.get(wt).currentProgram;(Tt===void 0||Tt.isReady())&&Y.delete(wt)}),Y.size===0){K(S);return}setTimeout(yt,10)}h(yt,"checkMaterialsReady"),ne.get("KHR_parallel_shader_compile")!==null?yt():setTimeout(yt,10)})};let fl=null;function gf(S){fl&&fl(S)}h(gf,"onAnimationFrame");function Xh(){An.stop()}h(Xh,"onXRSessionStart");function qh(){An.start()}h(qh,"onXRSessionEnd");let An=new Md;An.setAnimationLoop(gf),typeof self<"u"&&An.setContext(self),this.setAnimationLoop=function(S){fl=S,At.setAnimationLoop(S),S===null?An.stop():An.start()},At.addEventListener("sessionstart",Xh),At.addEventListener("sessionend",qh),this.render=function(S,N){if(N!==void 0&&N.isCamera!==!0){Ot("WebGLRenderer.render: camera is not an instance of THREE.Camera.");return}if(G===!0)return;X!==null&&X.renderStart(S,N);let Q=At.enabled===!0&&At.isPresenting===!0,Y=I!==null&&(ot===null||Q)&&I.begin(V,ot);if(S.matrixWorldAutoUpdate===!0&&S.updateMatrixWorld(),N.parent===null&&N.matrixWorldAutoUpdate===!0&&N.updateMatrixWorld(),At.enabled===!0&&At.isPresenting===!0&&(I===null||I.isCompositing()===!1)&&(At.cameraAutoUpdate===!0&&At.updateCamera(N),N=At.getCamera()),S.isScene===!0&&S.onBeforeRender(V,S,N,ot),R=pt.get(S,M.length),R.init(N),R.state.textureUnits=it.getTextureUnits(),M.push(R),Ut.multiplyMatrices(N.projectionMatrix,N.matrixWorldInverse),Nt.setFromProjectionMatrix(Ut,_i,N.reversedDepth),Vt=this.localClippingEnabled,Ht=Pt.init(this.clippingPlanes,Vt),A=xt.get(S,D.length),A.init(),D.push(A),At.enabled===!0&&At.isPresenting===!0){let wt=V.xr.getDepthSensingMesh();wt!==null&&pl(wt,N,-1/0,V.sortObjects)}pl(S,N,0,V.sortObjects),A.finish(),X!==null&&X.updateLights(R.state.lightsArray),V.sortObjects===!0&&A.sort(ct,Mt),re=At.enabled===!1||At.isPresenting===!1||At.hasDepthSensing()===!1,re&&Bt.addToRenderList(A,S),this.info.render.frame++,this.info.autoReset===!0&&this.info.reset(),Ht===!0&&Pt.beginShadows();let K=R.state.shadowsArray;if(Lt.render(K,S,N),Ht===!0&&Pt.endShadows(),(Y&&I.hasRenderPass())===!1){let wt=A.opaque,_t=A.transmissive;if(R.setupLights(),N.isArrayCamera){let Tt=N.cameras;if(_t.length>0)for(let Ct=0,Gt=Tt.length;Ct<Gt;Ct++){let qt=Tt[Ct];Kh(wt,_t,S,qt)}re&&Bt.render(S);for(let Ct=0,Gt=Tt.length;Ct<Gt;Ct++){let qt=Tt[Ct];Yh(A,S,qt,qt.viewport)}}else _t.length>0&&Kh(wt,_t,S,N),re&&Bt.render(S),Yh(A,S,N)}ot!==null&&tt===0&&(it.updateMultisampleRenderTarget(ot),it.updateRenderTargetMipmap(ot)),Y&&I.end(V),S.isScene===!0&&S.onAfterRender(V,S,N),St.resetDefaultState(),y=-1,C=null,M.pop(),M.length>0?(R=M[M.length-1],it.setTextureUnits(R.state.textureUnits),Ht===!0&&Pt.setGlobalState(V.clippingPlanes,R.state.camera)):R=null,D.pop(),D.length>0?A=D[D.length-1]:A=null,X!==null&&X.renderEnd()};function pl(S,N,Q,Y){if(S.visible===!1)return;if(S.layers.test(N.layers)){if(S.isGroup)Q=S.renderOrder;else if(S.isLOD)S.autoUpdate===!0&&S.update(N);else if(S.isLightProbeGrid)R.pushLightProbeGrid(S);else if(S.isLight)R.pushLight(S),S.castShadow&&R.pushShadow(S);else if(S.isSprite){if(!S.frustumCulled||S.intersectsFrustum(Nt)){Y&&Qt.setFromMatrixPosition(S.matrixWorld).applyMatrix4(Ut);let wt=at.update(S),_t=S.material;_t.visible&&A.push(S,wt,_t,Q,Qt.z,null,N)}}else if((S.isMesh||S.isLine||S.isPoints)&&(!S.frustumCulled||S.intersectsFrustum(Nt))){let wt=at.update(S),_t=S.material;if(Y&&(S.boundingSphere!==void 0?(S.boundingSphere===null&&S.computeBoundingSphere(),Qt.copy(S.boundingSphere.center)):(wt.boundingSphere===null&&wt.computeBoundingSphere(),Qt.copy(wt.boundingSphere.center)),Qt.applyMatrix4(S.matrixWorld).applyMatrix4(Ut)),Array.isArray(_t)){let Tt=wt.groups;for(let Ct=0,Gt=Tt.length;Ct<Gt;Ct++){let qt=Tt[Ct],Et=_t[qt.materialIndex];Et&&Et.visible&&A.push(S,wt,Et,Q,Qt.z,qt,N)}}else _t.visible&&A.push(S,wt,_t,Q,Qt.z,null,N)}}let yt=S.children;for(let wt=0,_t=yt.length;wt<_t;wt++)pl(yt[wt],N,Q,Y)}h(pl,"projectObject");function Yh(S,N,Q,Y){let{opaque:K,transmissive:yt,transparent:wt}=S;R.setupLightsView(Q),Ht===!0&&Pt.setGlobalState(V.clippingPlanes,Q),Y&&v.viewport(F.copy(Y)),K.length>0&&Ar(K,N,Q),yt.length>0&&Ar(yt,N,Q),wt.length>0&&Ar(wt,N,Q),v.buffers.depth.setTest(!0),v.buffers.depth.setMask(!0),v.buffers.color.setMask(!0),v.setPolygonOffset(!1)}h(Yh,"renderScene");function Kh(S,N,Q,Y){if((Q.isScene===!0?Q.overrideMaterial:null)!==null)return;if(R.state.transmissionRenderTarget[Y.id]===void 0){let Et=ne.has("EXT_color_buffer_half_float")||ne.has("EXT_color_buffer_float");R.state.transmissionRenderTarget[Y.id]=new Ie(1,1,{generateMipmaps:!0,type:Et?Mi:De,minFilter:Mn,samples:Math.max(4,P.samples),stencilBuffer:r,resolveDepthBuffer:!1,resolveStencilBuffer:!1,storeMultisampledDepthBuffer:!1,storeMultisampledStencilBuffer:!1,colorSpace:Kt.workingColorSpace})}let yt=R.state.transmissionRenderTarget[Y.id],wt=Y.viewport||F;yt.setSize(wt.z*V.transmissionResolutionScale,wt.w*V.transmissionResolutionScale);let _t=V.getRenderTarget(),Tt=V.getActiveCubeFace(),Ct=V.getActiveMipmapLevel();V.setRenderTarget(yt),V.getClearColor(U),k=V.getClearAlpha(),k<1&&V.setClearColor(16777215,.5),V.clear(),re&&Bt.render(Q);let Gt=V.toneMapping;V.toneMapping=ti;let qt=Y.viewport;if(Y.viewport!==void 0&&(Y.viewport=void 0),R.setupLightsView(Y),Ht===!0&&Pt.setGlobalState(V.clippingPlanes,Y),Ar(S,Q,Y),it.updateMultisampleRenderTarget(yt),it.updateRenderTargetMipmap(yt),ne.has("WEBGL_multisampled_render_to_texture")===!1){let Et=!1;for(let ee=0,be=N.length;ee<be;ee++){let fe=N[ee],{object:le,geometry:Ue,material:bt,group:He}=fe;if(bt.side===ci&&le.layers.test(Y.layers)){let jt=bt.side;bt.side=Fe,bt.needsUpdate=!0,$h(le,Q,Y,Ue,bt,He),bt.side=jt,bt.needsUpdate=!0,Et=!0}}Et===!0&&(it.updateMultisampleRenderTarget(yt),it.updateRenderTargetMipmap(yt))}V.setRenderTarget(_t,Tt,Ct),V.setClearColor(U,k),qt!==void 0&&(Y.viewport=qt),V.toneMapping=Gt}h(Kh,"renderTransmissionPass");function Ar(S,N,Q){let Y=N.isScene===!0?N.overrideMaterial:null;for(let K=0,yt=S.length;K<yt;K++){let wt=S[K],{object:_t,geometry:Tt,group:Ct}=wt,Gt=wt.material;Gt.allowOverride===!0&&Y!==null&&(Gt=Y),_t.layers.test(Q.layers)&&$h(_t,N,Q,Tt,Gt,Ct)}}h(Ar,"renderObjects");function $h(S,N,Q,Y,K,yt){X!==null&&K.isNodeMaterial&&X.setObject(S,K),S.onBeforeRender(V,N,Q,Y,K,yt),S.modelViewMatrix.multiplyMatrices(Q.matrixWorldInverse,S.matrixWorld),S.normalMatrix.getNormalMatrix(S.modelViewMatrix),K.onBeforeRender(V,N,Q,Y,S,yt),K.transparent===!0&&K.side===ci&&K.forceSinglePass===!1?(K.side=Fe,K.needsUpdate=!0,V.renderBufferDirect(Q,N,Y,K,S,yt),K.side=yn,K.needsUpdate=!0,V.renderBufferDirect(Q,N,Y,K,S,yt),K.side=ci):V.renderBufferDirect(Q,N,Y,K,S,yt),S.onAfterRender(V,N,Q,Y,K,yt)}h($h,"renderObject");function Cr(S,N,Q){N.isScene!==!0&&(N=ve);let Y=J.get(S),K=R.state.lights,yt=R.state.shadowsArray,wt=K.state.version,_t=ft.getParameters(S,K.state,yt,N,Q,R.state.lightProbeGridArray),Tt=ft.getProgramCacheKey(_t),Ct=Y.programs;Y.environment=S.isMeshStandardMaterial||S.isMeshLambertMaterial||S.isMeshPhongMaterial?N.environment:null,Y.fog=N.fog;let Gt=S.isMeshStandardMaterial||S.isMeshLambertMaterial&&!S.envMap||S.isMeshPhongMaterial&&!S.envMap;Y.envMap=ht.get(S.envMap||Y.environment,Gt),Y.envMapRotation=Y.environment!==null&&S.envMap===null?N.environmentRotation:S.envMapRotation,Ct===void 0&&(S.addEventListener("dispose",Ti),Ct=new Map,Y.programs=Ct);let qt=Ct.get(Tt);if(qt!==void 0){if(Y.currentProgram===qt&&Y.lightsStateVersion===wt)return Jh(S,_t),qt}else _t.uniforms=ft.getUniforms(S),X!==null&&S.isNodeMaterial&&X.build(S,Q,_t),S.onBeforeCompile(_t,V),qt=ft.acquireProgram(_t,Tt),Ct.set(Tt,qt),Y.uniforms=_t.uniforms;let Et=Y.uniforms;return(!S.isShaderMaterial&&!S.isRawShaderMaterial||S.clipping===!0)&&(Et.clippingPlanes=Pt.uniform),Jh(S,_t),Y.needsLights=yf(S),Y.lightsStateVersion=wt,Y.needsLights&&(Et.ambientLightColor.value=K.state.ambient,Et.lightProbe.value=K.state.probe,Et.sunLights.value=K.state.sun,Et.sunLightShadows.value=K.state.sunShadow,Et.directionalLights.value=K.state.directional,Et.directionalLightShadows.value=K.state.directionalShadow,Et.spotLights.value=K.state.spot,Et.spotLightShadows.value=K.state.spotShadow,Et.rectAreaLights.value=K.state.rectArea,Et.ltc_1.value=K.state.rectAreaLTC1,Et.ltc_2.value=K.state.rectAreaLTC2,Et.pointLights.value=K.state.point,Et.pointLightShadows.value=K.state.pointShadow,Et.hemisphereLights.value=K.state.hemi,Et.sunShadowMatrix.value=K.state.sunShadowMatrix,Et.sunShadowCascade.value=K.state.sunShadowCascade,Et.directionalShadowMatrix.value=K.state.directionalShadowMatrix,Et.spotLightMatrix.value=K.state.spotLightMatrix,Et.spotLightMap.value=K.state.spotLightMap,Et.pointShadowMatrix.value=K.state.pointShadowMatrix),Y.lightProbeGrid=R.state.lightProbeGridArray.length>0,Y.currentProgram=qt,Y.uniformsList=null,qt}h(Cr,"getProgram");function Zh(S){if(S.uniformsList===null){let N=S.currentProgram.getUniforms();S.uniformsList=bs.seqWithValue(N.seq,S.uniforms)}return S.uniformsList}h(Zh,"getUniformList");function Jh(S,N){let Q=J.get(S);Q.outputColorSpace=N.outputColorSpace,Q.batching=N.batching,Q.batchingColor=N.batchingColor,Q.instancing=N.instancing,Q.instancingColor=N.instancingColor,Q.instancingMorph=N.instancingMorph,Q.skinning=N.skinning,Q.morphTargets=N.morphTargets,Q.morphNormals=N.morphNormals,Q.morphColors=N.morphColors,Q.morphTargetsCount=N.morphTargetsCount,Q.numClippingPlanes=N.numClippingPlanes,Q.numIntersection=N.numClipIntersection,Q.vertexAlphas=N.vertexAlphas,Q.vertexTangents=N.vertexTangents,Q.toneMapping=N.toneMapping}h(Jh,"updateCommonMaterialProperties");function xf(S,N){if(S.length===0)return null;if(S.length===1)return S[0].texture!==null?S[0]:null;T.setFromMatrixPosition(N.matrixWorld);for(let Q=0,Y=S.length;Q<Y;Q++){let K=S[Q];if(K.texture!==null&&K.boundingBox.containsPoint(T))return K}return null}h(xf,"findLightProbeGrid");function vf(S,N,Q,Y,K){N.isScene!==!0&&(N=ve),it.resetTextureUnits();let yt=N.fog,wt=Y.isMeshStandardMaterial||Y.isMeshLambertMaterial||Y.isMeshPhongMaterial?N.environment:null,_t=ot===null?V.outputColorSpace:ot.isXRRenderTarget===!0?ot.texture.colorSpace:Kt.workingColorSpace,Tt=Y.isMeshStandardMaterial||Y.isMeshLambertMaterial&&!Y.envMap||Y.isMeshPhongMaterial&&!Y.envMap,Ct=ht.get(Y.envMap||wt,Tt),Gt=Y.vertexColors===!0&&!!Q.attributes.color&&Q.attributes.color.itemSize===4,qt=!!Q.attributes.tangent&&(!!Y.normalMap||Y.anisotropy>0),Et=!!Q.morphAttributes.position,ee=!!Q.morphAttributes.normal,be=!!Q.morphAttributes.color,fe=ti;Y.toneMapped&&(ot===null||ot.isXRRenderTarget===!0)&&(fe=V.toneMapping);let le=Q.morphAttributes.position||Q.morphAttributes.normal||Q.morphAttributes.color,Ue=le!==void 0?le.length:0,bt=J.get(Y),He=R.state.lights;if(Ht===!0&&(Vt===!0||S!==C)){let he=S===C&&Y.id===y;Pt.setState(Y,S,he)}let jt=!1;Y.version===bt.__version?(bt.needsLights&&bt.lightsStateVersion!==He.state.version||bt.outputColorSpace!==_t||K.isBatchedMesh&&bt.batching===!1||!K.isBatchedMesh&&bt.batching===!0||K.isBatchedMesh&&bt.batchingColor===!0&&K._colorsTexture===null||K.isBatchedMesh&&bt.batchingColor===!1&&K._colorsTexture!==null||K.isInstancedMesh&&bt.instancing===!1||!K.isInstancedMesh&&bt.instancing===!0||K.isSkinnedMesh&&bt.skinning===!1||!K.isSkinnedMesh&&bt.skinning===!0||K.isInstancedMesh&&bt.instancingColor===!0&&K.instanceColor===null||K.isInstancedMesh&&bt.instancingColor===!1&&K.instanceColor!==null||K.isInstancedMesh&&bt.instancingMorph===!0&&K.morphTexture===null||K.isInstancedMesh&&bt.instancingMorph===!1&&K.morphTexture!==null||bt.envMap!==Ct||Y.fog===!0&&bt.fog!==yt||bt.numClippingPlanes!==void 0&&(bt.numClippingPlanes!==Pt.numPlanes||bt.numIntersection!==Pt.numIntersection)||bt.vertexAlphas!==Gt||bt.vertexTangents!==qt||bt.morphTargets!==Et||bt.morphNormals!==ee||bt.morphColors!==be||bt.toneMapping!==fe||bt.morphTargetsCount!==Ue||!!bt.lightProbeGrid!=R.state.lightProbeGridArray.length>0)&&(jt=!0):(jt=!0,bt.__version=Y.version);let si=bt.currentProgram;jt===!0&&(si=Cr(Y,N,K),X&&Y.isNodeMaterial&&X.onUpdateProgram(Y,si,bt));let Ei=!1,en=!1,Gn=!1,ae=si.getUniforms(),_e=bt.uniforms;if(v.useProgram(si.program)&&(Ei=!0,en=!0,Gn=!0),Y.id!==y&&(y=Y.id,en=!0),bt.needsLights){let he=xf(R.state.lightProbeGridArray,K);bt.lightProbeGrid!==he&&(bt.lightProbeGrid=he,en=!0)}if(Ei||C!==S){v.buffers.depth.getReversed()&&S.reversedDepth!==!0&&(S._reversedDepth=!0,S.updateProjectionMatrix()),ae.setValue(O,"projectionMatrix",S.projectionMatrix),ae.setValue(O,"viewMatrix",S.matrixWorldInverse);let sn=ae.map.cameraPosition;sn!==void 0&&sn.setValue(O,Jt.setFromMatrixPosition(S.matrixWorld)),P.logarithmicDepthBuffer&&ae.setValue(O,"logDepthBufFC",2/(Math.log(S.far+1)/Math.LN2)),(Y.isMeshPhongMaterial||Y.isMeshToonMaterial||Y.isMeshLambertMaterial||Y.isMeshBasicMaterial||Y.isMeshStandardMaterial||Y.isShaderMaterial)&&ae.setValue(O,"isOrthographic",S.isOrthographicCamera===!0),C!==S&&(C=S,en=!0,Gn=!0)}if(bt.needsLights&&(He.state.sunShadowMap.length>0&&ae.setValue(O,"sunShadowMap",He.state.sunShadowMap,it),He.state.directionalShadowMap.length>0&&ae.setValue(O,"directionalShadowMap",He.state.directionalShadowMap,it),He.state.spotShadowMap.length>0&&ae.setValue(O,"spotShadowMap",He.state.spotShadowMap,it),He.state.pointShadowMap.length>0&&ae.setValue(O,"pointShadowMap",He.state.pointShadowMap,it)),K.isSkinnedMesh){ae.setOptional(O,K,"bindMatrix"),ae.setOptional(O,K,"bindMatrixInverse");let he=K.skeleton;he&&(he.boneTexture===null&&he.computeBoneTexture(),ae.setValue(O,"boneTexture",he.boneTexture,it))}K.isBatchedMesh&&(ae.setOptional(O,K,"batchingTexture"),ae.setValue(O,"batchingTexture",K._matricesTexture,it),ae.setOptional(O,K,"batchingIdTexture"),ae.setValue(O,"batchingIdTexture",K._indirectTexture,it),ae.setOptional(O,K,"batchingColorTexture"),K._colorsTexture!==null&&ae.setValue(O,"batchingColorTexture",K._colorsTexture,it));let nn=Q.morphAttributes;if((nn.position!==void 0||nn.normal!==void 0||nn.color!==void 0)&&B.update(K,Q,si),(en||bt.receiveShadow!==K.receiveShadow)&&(bt.receiveShadow=K.receiveShadow,ae.setValue(O,"receiveShadow",K.receiveShadow)),(Y.isMeshStandardMaterial||Y.isMeshLambertMaterial||Y.isMeshPhongMaterial)&&Y.envMap===null&&N.environment!==null&&(_e.envMapIntensity.value=N.environmentIntensity),_e.dfgLUT!==void 0&&(_e.dfgLUT.value=Jx()),en){if(ae.setValue(O,"toneMappingExposure",V.toneMappingExposure),bt.needsLights&&_f(_e,Gn),yt&&Y.fog===!0&&Rt.refreshFogUniforms(_e,yt),Rt.refreshMaterialUniforms(_e,Y,q,H,R.state.transmissionRenderTarget[S.id]),bt.needsLights&&bt.lightProbeGrid){let he=bt.lightProbeGrid;_e.probesSH.value=he.texture,_e.probesMin.value.copy(he.boundingBox.min),_e.probesMax.value.copy(he.boundingBox.max),_e.probesResolution.value.copy(he.resolution)}bs.upload(O,Zh(bt),_e,it)}if(Y.isShaderMaterial&&Y.uniformsNeedUpdate===!0&&(bs.upload(O,Zh(bt),_e,it),Y.uniformsNeedUpdate=!1),Y.isSpriteMaterial&&ae.setValue(O,"center",K.center),ae.setValue(O,"modelViewMatrix",K.modelViewMatrix),ae.setValue(O,"normalMatrix",K.normalMatrix),ae.setValue(O,"modelMatrix",K.matrixWorld),Y.uniformsGroups!==void 0){let he=Y.uniformsGroups;for(let sn=0,Wn=he.length;sn<Wn;sn++){let Qh=he[sn];lt.update(Qh,si),lt.bind(Qh,si)}}return si}h(vf,"setProgram");function _f(S,N){S.ambientLightColor.needsUpdate=N,S.lightProbe.needsUpdate=N,S.sunLights.needsUpdate=N,S.sunLightShadows.needsUpdate=N,S.directionalLights.needsUpdate=N,S.directionalLightShadows.needsUpdate=N,S.pointLights.needsUpdate=N,S.pointLightShadows.needsUpdate=N,S.spotLights.needsUpdate=N,S.spotLightShadows.needsUpdate=N,S.rectAreaLights.needsUpdate=N,S.hemisphereLights.needsUpdate=N}h(_f,"markUniformsLightsNeedsUpdate");function yf(S){return S.isMeshLambertMaterial||S.isMeshToonMaterial||S.isMeshPhongMaterial||S.isMeshStandardMaterial||S.isShadowMaterial||S.isShaderMaterial&&S.lights===!0}h(yf,"materialNeedsLights"),this.getActiveCubeFace=function(){return st},this.getActiveMipmapLevel=function(){return tt},this.getRenderTarget=function(){return ot},this.setRenderTargetTextures=function(S,N,Q){let Y=J.get(S);Y.__autoAllocateDepthBuffer=S.resolveDepthBuffer===!1,Y.__autoAllocateDepthBuffer===!1&&(Y.__useRenderToTexture=!1),J.get(S.texture).__webglTexture=N,J.get(S.depthTexture).__webglTexture=Y.__autoAllocateDepthBuffer?void 0:Q,Y.__hasExternalTextures=!0},this.setRenderTargetFramebuffer=function(S,N){let Q=J.get(S);Q.__webglFramebuffer=N,Q.__useDefaultFramebuffer=N===void 0},this.setRenderTarget=function(S,N=0,Q=0){ot=S,st=N,tt=Q;let Y=null,K=!1,yt=!1;if(S){let _t=J.get(S);if(_t.__useDefaultFramebuffer!==void 0){v.bindFramebuffer(O.FRAMEBUFFER,_t.__webglFramebuffer),F.copy(S.viewport),b.copy(S.scissor),E=S.scissorTest,v.viewport(F),v.scissor(b),v.setScissorTest(E),y=-1;return}else if(_t.__webglFramebuffer===void 0)it.setupRenderTarget(S);else if(_t.__hasExternalTextures)it.rebindTextures(S,J.get(S.texture).__webglTexture,J.get(S.depthTexture).__webglTexture);else if(S.depthBuffer){let Gt=S.depthTexture;if(_t.__boundDepthTexture!==Gt){if(Gt!==null&&J.has(Gt)&&(S.width!==Gt.image.width||S.height!==Gt.image.height))throw new Error("THREE.WebGLRenderer: Attached DepthTexture is initialized to the incorrect size.");it.setupDepthRenderbuffer(S)}}let Tt=S.texture;(Tt.isData3DTexture||Tt.isDataArrayTexture||Tt.isCompressedArrayTexture)&&(yt=!0);let Ct=J.get(S).__webglFramebuffer;S.isWebGLCubeRenderTarget?(Array.isArray(Ct[N])?Y=Ct[N][Q]:Y=Ct[N],K=!0):S.samples>0&&it.useMultisampledRTT(S)===!1?Y=J.get(S).__webglMultisampledFramebuffer:Array.isArray(Ct)?Y=Ct[Q]:Y=Ct,F.copy(S.viewport),b.copy(S.scissor),E=S.scissorTest}else F.copy(ut).multiplyScalar(q).floor(),b.copy(Ft).multiplyScalar(q).floor(),E=zt;if(Q!==0&&(Y=Z),v.bindFramebuffer(O.FRAMEBUFFER,Y)&&v.drawBuffers(S,Y),v.viewport(F),v.scissor(b),v.setScissorTest(E),K){let _t=J.get(S.texture);O.framebufferTexture2D(O.FRAMEBUFFER,O.COLOR_ATTACHMENT0,O.TEXTURE_CUBE_MAP_POSITIVE_X+N,_t.__webglTexture,Q)}else if(yt){let _t=N;for(let Tt=0;Tt<S.textures.length;Tt++){let Ct=J.get(S.textures[Tt]);O.framebufferTextureLayer(O.FRAMEBUFFER,O.COLOR_ATTACHMENT0+Tt,Ct.__webglTexture,Q,_t)}}else if(S!==null&&Q!==0){let _t=J.get(S.texture);O.framebufferTexture2D(O.FRAMEBUFFER,O.COLOR_ATTACHMENT0,O.TEXTURE_2D,_t.__webglTexture,Q)}y=-1};function jh(S){let N=J.get(S);return(N.__readFormat!==S.format||N.__readType!==S.type)&&(N.__readFormat=S.format,N.__readType=S.type,N.__formatReadable=P.textureFormatReadable(S.format),N.__typeReadable=P.textureTypeReadable(S.type)),N}h(jh,"getReadableState"),this.readRenderTargetPixels=function(S,N,Q,Y,K,yt,wt,_t=0){if(!(S&&S.isWebGLRenderTarget)){Ot("WebGLRenderer.readRenderTargetPixels: renderTarget is not THREE.WebGLRenderTarget.");return}let Tt=J.get(S).__webglFramebuffer;if(S.isWebGLCubeRenderTarget&&wt!==void 0&&(Tt=Tt[wt]),Tt){v.bindFramebuffer(O.FRAMEBUFFER,Tt);try{let Ct=S.textures[_t],Gt=Ct.format,qt=Ct.type;S.textures.length>1&&O.readBuffer(O.COLOR_ATTACHMENT0+_t);let Et=jh(Ct);if(Et.__formatReadable===!1){Ot("WebGLRenderer.readRenderTargetPixels: renderTarget is not in RGBA or implementation defined format.");return}if(Et.__typeReadable===!1){Ot("WebGLRenderer.readRenderTargetPixels: renderTarget is not in UnsignedByteType or implementation defined type.");return}N>=0&&N<=S.width-Y&&Q>=0&&Q<=S.height-K&&O.readPixels(N,Q,Y,K,gt.convert(Gt),gt.convert(qt),yt)}finally{let Ct=ot!==null?J.get(ot).__webglFramebuffer:null;v.bindFramebuffer(O.FRAMEBUFFER,Ct)}}},this.readRenderTargetPixelsAsync=async function(S,N,Q,Y,K,yt,wt,_t=0){if(!(S&&S.isWebGLRenderTarget))throw new Error("THREE.WebGLRenderer.readRenderTargetPixels: renderTarget is not THREE.WebGLRenderTarget.");let Tt=J.get(S).__webglFramebuffer;if(S.isWebGLCubeRenderTarget&&wt!==void 0&&(Tt=Tt[wt]),Tt)if(N>=0&&N<=S.width-Y&&Q>=0&&Q<=S.height-K){v.bindFramebuffer(O.FRAMEBUFFER,Tt);let Ct=S.textures[_t],Gt=Ct.format,qt=Ct.type;S.textures.length>1&&O.readBuffer(O.COLOR_ATTACHMENT0+_t);let Et=jh(Ct);if(Et.__formatReadable===!1)throw new Error("THREE.WebGLRenderer.readRenderTargetPixelsAsync: renderTarget is not in RGBA or implementation defined format.");if(Et.__typeReadable===!1)throw new Error("THREE.WebGLRenderer.readRenderTargetPixelsAsync: renderTarget is not in UnsignedByteType or implementation defined type.");let ee=O.createBuffer();O.bindBuffer(O.PIXEL_PACK_BUFFER,ee),O.bufferData(O.PIXEL_PACK_BUFFER,yt.byteLength,O.STREAM_READ),O.readPixels(N,Q,Y,K,gt.convert(Gt),gt.convert(qt),0),O.bindBuffer(O.PIXEL_PACK_BUFFER,null);let be=ot!==null?J.get(ot).__webglFramebuffer:null;v.bindFramebuffer(O.FRAMEBUFFER,be);let fe=O.fenceSync(O.SYNC_GPU_COMMANDS_COMPLETE,0);return O.flush(),await $u(O,fe,4),O.bindBuffer(O.PIXEL_PACK_BUFFER,ee),O.getBufferSubData(O.PIXEL_PACK_BUFFER,0,yt),O.bindBuffer(O.PIXEL_PACK_BUFFER,null),O.deleteBuffer(ee),O.deleteSync(fe),yt}else throw new Error("THREE.WebGLRenderer.readRenderTargetPixelsAsync: requested read bounds are out of range.")},this.copyFramebufferToTexture=function(S,N=null,Q=0){let Y=Math.pow(2,-Q),K=Math.floor(S.image.width*Y),yt=Math.floor(S.image.height*Y),wt=N!==null?N.x:0,_t=N!==null?N.y:0;it.setTexture2D(S,0),O.copyTexSubImage2D(O.TEXTURE_2D,Q,0,0,wt,_t,K,yt),v.unbindTexture()},this.copyTextureToTexture=function(S,N,Q=null,Y=null,K=0,yt=0){let wt,_t,Tt,Ct,Gt,qt,Et,ee,be,fe=S.isCompressedTexture?S.mipmaps[yt]:S.image;if(Q!==null)wt=Q.max.x-Q.min.x,_t=Q.max.y-Q.min.y,Tt=Q.isBox3?Q.max.z-Q.min.z:1,Ct=Q.min.x,Gt=Q.min.y,qt=Q.isBox3?Q.min.z:0;else{let _e=Math.pow(2,-K);wt=Math.floor(fe.width*_e),_t=Math.floor(fe.height*_e),S.isDataArrayTexture?Tt=fe.depth:S.isData3DTexture?Tt=Math.floor(fe.depth*_e):Tt=1,Ct=0,Gt=0,qt=0}Y!==null?(Et=Y.x,ee=Y.y,be=Y.z):(Et=0,ee=0,be=0);let le=gt.convert(N.format),Ue=gt.convert(N.type),bt;N.isData3DTexture?(it.setTexture3D(N,0),bt=O.TEXTURE_3D):N.isDataArrayTexture||N.isCompressedArrayTexture?(it.setTexture2DArray(N,0),bt=O.TEXTURE_2D_ARRAY):(it.setTexture2D(N,0),bt=O.TEXTURE_2D),v.activeTexture(O.TEXTURE0),v.pixelStorei(O.UNPACK_FLIP_Y_WEBGL,N.flipY),v.pixelStorei(O.UNPACK_PREMULTIPLY_ALPHA_WEBGL,N.premultiplyAlpha),v.pixelStorei(O.UNPACK_ALIGNMENT,N.unpackAlignment);let He=v.getParameter(O.UNPACK_ROW_LENGTH),jt=v.getParameter(O.UNPACK_IMAGE_HEIGHT),si=v.getParameter(O.UNPACK_SKIP_PIXELS),Ei=v.getParameter(O.UNPACK_SKIP_ROWS),en=v.getParameter(O.UNPACK_SKIP_IMAGES);v.pixelStorei(O.UNPACK_ROW_LENGTH,fe.width),v.pixelStorei(O.UNPACK_IMAGE_HEIGHT,fe.height),v.pixelStorei(O.UNPACK_SKIP_PIXELS,Ct),v.pixelStorei(O.UNPACK_SKIP_ROWS,Gt),v.pixelStorei(O.UNPACK_SKIP_IMAGES,qt);let Gn=S.isDataArrayTexture||S.isData3DTexture,ae=N.isDataArrayTexture||N.isData3DTexture;if(S.isDepthTexture){let _e=J.get(S),nn=J.get(N),he=J.get(_e.__renderTarget),sn=J.get(nn.__renderTarget);v.bindFramebuffer(O.READ_FRAMEBUFFER,he.__webglFramebuffer),v.bindFramebuffer(O.DRAW_FRAMEBUFFER,sn.__webglFramebuffer);for(let Wn=0;Wn<Tt;Wn++)Gn&&(O.framebufferTextureLayer(O.READ_FRAMEBUFFER,O.COLOR_ATTACHMENT0,J.get(S).__webglTexture,K,qt+Wn),O.framebufferTextureLayer(O.DRAW_FRAMEBUFFER,O.COLOR_ATTACHMENT0,J.get(N).__webglTexture,yt,be+Wn)),O.blitFramebuffer(Ct,Gt,wt,_t,Et,ee,wt,_t,O.DEPTH_BUFFER_BIT,O.NEAREST);v.bindFramebuffer(O.READ_FRAMEBUFFER,null),v.bindFramebuffer(O.DRAW_FRAMEBUFFER,null)}else if(K!==0||S.isRenderTargetTexture||J.has(S)){let _e=J.get(S),nn=J.get(N);v.bindFramebuffer(O.READ_FRAMEBUFFER,z),v.bindFramebuffer(O.DRAW_FRAMEBUFFER,j);for(let he=0;he<Tt;he++)Gn?O.framebufferTextureLayer(O.READ_FRAMEBUFFER,O.COLOR_ATTACHMENT0,_e.__webglTexture,K,qt+he):O.framebufferTexture2D(O.READ_FRAMEBUFFER,O.COLOR_ATTACHMENT0,O.TEXTURE_2D,_e.__webglTexture,K),ae?O.framebufferTextureLayer(O.DRAW_FRAMEBUFFER,O.COLOR_ATTACHMENT0,nn.__webglTexture,yt,be+he):O.framebufferTexture2D(O.DRAW_FRAMEBUFFER,O.COLOR_ATTACHMENT0,O.TEXTURE_2D,nn.__webglTexture,yt),K!==0?O.blitFramebuffer(Ct,Gt,wt,_t,Et,ee,wt,_t,O.COLOR_BUFFER_BIT,O.NEAREST):ae?O.copyTexSubImage3D(bt,yt,Et,ee,be+he,Ct,Gt,wt,_t):O.copyTexSubImage2D(bt,yt,Et,ee,Ct,Gt,wt,_t);v.bindFramebuffer(O.READ_FRAMEBUFFER,null),v.bindFramebuffer(O.DRAW_FRAMEBUFFER,null)}else ae?S.isDataTexture||S.isData3DTexture?O.texSubImage3D(bt,yt,Et,ee,be,wt,_t,Tt,le,Ue,fe.data):N.isCompressedArrayTexture?O.compressedTexSubImage3D(bt,yt,Et,ee,be,wt,_t,Tt,le,fe.data):O.texSubImage3D(bt,yt,Et,ee,be,wt,_t,Tt,le,Ue,fe):S.isDataTexture?O.texSubImage2D(O.TEXTURE_2D,yt,Et,ee,wt,_t,le,Ue,fe.data):S.isCompressedTexture?O.compressedTexSubImage2D(O.TEXTURE_2D,yt,Et,ee,fe.width,fe.height,le,fe.data):O.texSubImage2D(O.TEXTURE_2D,yt,Et,ee,wt,_t,le,Ue,fe);v.pixelStorei(O.UNPACK_ROW_LENGTH,He),v.pixelStorei(O.UNPACK_IMAGE_HEIGHT,jt),v.pixelStorei(O.UNPACK_SKIP_PIXELS,si),v.pixelStorei(O.UNPACK_SKIP_ROWS,Ei),v.pixelStorei(O.UNPACK_SKIP_IMAGES,en),yt===0&&N.generateMipmaps&&O.generateMipmap(bt),v.unbindTexture()},this.initRenderTarget=function(S){J.get(S).__webglFramebuffer===void 0&&it.setupRenderTarget(S)},this.initTexture=function(S){S.isCubeTexture?it.setTextureCube(S,0):S.isData3DTexture?it.setTexture3D(S,0):S.isDataArrayTexture||S.isCompressedArrayTexture?it.setTexture2DArray(S,0):it.setTexture2D(S,0),v.unbindTexture()},this.resetState=function(){st=0,tt=0,ot=null,v.reset(),St.reset()},typeof __THREE_DEVTOOLS__<"u"&&__THREE_DEVTOOLS__.dispatchEvent(new CustomEvent("observe",{detail:this}))}get coordinateSystem(){return _i}get outputColorSpace(){return this._outputColorSpace}set outputColorSpace(t){this._outputColorSpace=t;let e=this.getContext();e.drawingBufferColorSpace=Kt._getDrawingBufferColorSpace(t),e.unpackColorSpace=Kt._getUnpackColorSpace()}};var Pd="a2racer3.settings",jx={resolution:"auto",renderScale:100,msaa:0,volume:100,showFps:!1,fullscreen:!0,touch:"auto",deadzone:.18};function Dc(s){let t=s.get("touch");return t==="on"?!0:t==="off"?!1:typeof matchMedia=="function"&&matchMedia("(pointer: coarse)").matches&&navigator.maxTouchPoints>0}h(Dc,"useTouch");function vr(){return document.fullscreenElement||document.webkitFullscreenElement||null}h(vr,"fullscreenElement");function Id(s){return s===0?{width:320,height:200}:s===1?{width:640,height:480}:null}h(Id,"softwareMode");function Lo(s,t,e){return e>=4/3?{width:Math.round(s*.75*e),height:t}:{width:s,height:Math.round(t*(4/3)/e)}}h(Lo,"modeGrid");var Io=class{static{h(this,"Settings")}constructor(){this.values={...jx};try{Object.assign(this.values,JSON.parse(localStorage.getItem(Pd)||"{}"))}catch{}this.listeners=new Set}get(t){return this.values[t]}set(t,e){this.values[t]=e;try{localStorage.setItem(Pd,JSON.stringify(this.values))}catch{}for(let i of this.listeners)i(t,e)}renderSize(t,e,i,n=1/0,r=null){let a=this.values.resolution,o,l;a==="auto"&&r?(o=r.width,l=r.height):a==="auto"?(o=t*i,l=e*i):(l=Number(a),o=l*t/e);let c=this.values.renderScale/100,u=Math.min(c,n/o,n/l);return{width:Math.max(16,Math.round(o*u)),height:Math.max(16,Math.round(l*u)),limited:u<c}}};var _r=1024,Fo=class{static{h(this,"Overlay2D")}constructor(){this.scene=new Ni,this.scene.matrixWorldAutoUpdate=!1,this.camera=new Ji,this.textures=new Map,this.meshes=[],this.screenMap=new Zt,this.positions=new Float32Array(_r*4*2),this.uvs=new Float32Array(_r*4*2);let t=new Uint32Array(_r*6);for(let e=0;e<_r;e++)t.set([e*4,e*4+1,e*4+2,e*4,e*4+2,e*4+3],e*6);this.index=new xe(t,1),this.positionAttr=new xe(this.positions,2),this.uvAttr=new xe(this.uvs,2)}textureOf(t,e){let i=this.textures.get(t);i||(i={texture:null,generation:-1,key:null},this.textures.set(t,i));let n=t.colorKey===-1?-1:t.colorKey&65535;if(i.generation===t.generation&&i.key===n&&i.texture)return i.texture;let{width:r,height:a}=t;(!i.texture||i.texture.image.width!==r||i.texture.image.height!==a)&&(i.texture&&i.texture.dispose(),i.texture=new Oi(new Uint8Array(r*a*4),r,a,Ne),i.texture.magFilter=se,i.texture.minFilter=ue,i.texture.generateMipmaps=!1,i.texture.flipY=!1,i.texture.colorSpace=Je);let o=i.texture.image.data,l=t.memory(),c=t.format.g===2016;for(let u=0;u<a;u++){let f=l+u*t.pitch>>1,d=u*r*4;for(let x=0;x<r;x++,f++,d+=4){let p=e[f];c?(o[d]=(p>>11&31)*527+23>>6,o[d+1]=(p>>5&63)*259+33>>6):(o[d]=(p>>10&31)*527+23>>6,o[d+1]=(p>>5&31)*527+23>>6),o[d+2]=(p&31)*527+23>>6,o[d+3]=p===n?0:255}}return i.texture.needsUpdate=!0,i.generation=t.generation,i.key=n,i.texture}material(t){return new yi({glslVersion:ki,uniforms:{map:{value:t},uScreenMap:{value:this.screenMap},uKeyed:{value:1}},vertexShader:`precision highp float;
        uniform mat4 uScreenMap; in vec2 position; in vec2 uv; out vec2 vUV;
        void main() { vUV = uv; gl_Position = uScreenMap * vec4(position, 0.0, 1.0); }`,fragmentShader:`precision highp float;
        uniform sampler2D map; uniform float uKeyed; in vec2 vUV; out vec4 c;
        void main() { vec4 t = texture(map, vUV); if (uKeyed > 0.5 && t.a < 0.5) discard; c = vec4(t.rgb, 1.0); }`,depthTest:!1,depthWrite:!1,transparent:!1,side:ci})}draw(t,e,i,n){if(!e||!e.length)return;this.screenMap.copy(n);let r=0,a=0,o=h((f,d,x,p)=>{if(!p)return;let _=this.meshes[r];if(!_){let g=new Be;g.setAttribute("position",this.positionAttr),g.setAttribute("uv",this.uvAttr),g.setIndex(this.index),g.boundingSphere=new Ui(new $,1/0),_=new Le(g,this.material(null)),_.frustumCulled=!1,_.matrixAutoUpdate=!1,this.meshes[r]=_,this.scene.add(_)}_.visible=!0,_.material.uniforms.map.value=this.textureOf(f,i),_.material.uniforms.uKeyed.value=d?1:0,_.geometry.setDrawRange(x*6,p*6),_.renderOrder=r,r++},"flush"),l=null,c=!1,u=0;for(let f of e){if(a>=_r)break;(f.src!==l||f.keyed!==c)&&(o(l,c,u,a-u),l=f.src,c=f.keyed,u=a);let{dr:d,sr:x,src:p}=f,_=this.positions,g=this.uvs,m=a*8;_[m]=d.l,_[m+1]=d.t,_[m+2]=d.r,_[m+3]=d.t,_[m+4]=d.r,_[m+5]=d.b,_[m+6]=d.l,_[m+7]=d.b;let w=p.width,L=p.height;g[m]=x.l/w,g[m+1]=x.t/L,g[m+2]=x.r/w,g[m+3]=x.t/L,g[m+4]=x.r/w,g[m+5]=x.b/L,g[m+6]=x.l/w,g[m+7]=x.b/L,a++}o(l,c,u,a-u);for(let f=r;f<this.meshes.length;f++)this.meshes[f].visible=!1;this.positionAttr.needsUpdate=!0,this.uvAttr.needsUpdate=!0,t.render(this.scene,this.camera)}dispose(){for(let t of this.textures.values())t.texture&&t.texture.dispose();this.textures.clear()}};var Oc=12e4,Qx=24e4,Do=Oc+Qx,tv=512,Nc=6e5,As=4096,kc=2e5,Ld=65535,ev=6,Ts=900,iv=Math.cos(20*Math.PI/180),nv=1e3/60,Fd=[0,0],Dd=[0,0],Nd=[0,0],sv=1,rv=1,me={ZENABLE:7,ZWRITEENABLE:14,SRCBLEND:19,DESTBLEND:20,TEXTUREMAPBLEND:21,ALPHABLENDENABLE:27,FOGENABLE:28,FOGCOLOR:34,COLORKEYENABLE:41,ZBIAS:47,TEXTUREMAG:17,TEXTUREMIN:18,ZFUNC:23},Uc=[Zi,rs,os,ls,Zi,hs,us,cs,as],av=h(s=>s<=0?0:Math.min(3,Math.ceil(s/4)),"biasLevel"),Ud={1:ir,2:nr,3:Ra,4:Pa,5:sr,6:rr,7:Ia,8:La,9:Fa,10:Da,11:Na},kd=`
precision highp float;
precision highp int;
in uvec4 aPos;
in uvec2 aColor;
in uvec2 aUV;
in uint aInfo;
uniform highp sampler2D uMatrices;
uniform mat4 uViewProj;
uniform mat4 uClipMap;
uniform mat4 uScreenMap;
out vec4 vColor;
out float vFog;
out vec2 vUV;
flat out uint vTex;
flat out uint vLayer;
const float BYTE = 1.0 / 255.0;
void main() {
  uint matrix = aInfo & 0xFFFu;
  bool screen = (aInfo & 0x1000u) != 0u;
  uint tex = aInfo >> 16;
  vTex = tex == 0xFFFFu ? 7u : tex >> 12;
  vLayer = tex & 0xFFFu;
  vec4 p = vec4(uintBitsToFloat(aPos.x), uintBitsToFloat(aPos.y), uintBitsToFloat(aPos.z), 1.0);
  if (screen) {
    // D3DTLVERTEX: x and y in pixels of the game's 640x480 mode.
    gl_Position = uScreenMap * p;
  } else {
    int row = int(matrix);
    mat4 world = mat4(
      texelFetch(uMatrices, ivec2(0, row), 0), texelFetch(uMatrices, ivec2(1, row), 0),
      texelFetch(uMatrices, ivec2(2, row), 0), texelFetch(uMatrices, ivec2(3, row), 0));
    gl_Position = uClipMap * uViewProj * world * p;
  }
  uint c = aColor.x;
  vColor = vec4(float((c >> 16) & 255u), float((c >> 8) & 255u), float(c & 255u), float(c >> 24)) * BYTE;
  vFog = float(aColor.y >> 24) * BYTE;
  vUV = vec2(uintBitsToFloat(aUV.x), uintBitsToFloat(aUV.y));
}`,ov=`
precision highp float;
precision highp int;
precision highp sampler2DArray;
uniform sampler2DArray uTex0;
uniform sampler2DArray uTex1;
uniform sampler2DArray uTex2;
uniform sampler2DArray uTex3;
uniform sampler2DArray uTex4;
uniform sampler2DArray uTex5;
uniform int uMapBlend;
uniform int uFog;
uniform int uNearest;
uniform vec3 uFogColor;
in vec4 vColor;
in float vFog;
in vec2 vUV;
flat in uint vTex;
flat in uint vLayer;
out vec4 outColor;
// Filter is draw state in the game, not texture state: FUN_004caee0. The arrays stay linear and
// a draw with the filter off reads its texel directly, wrapping as the sampler would.
vec4 sampleTex(sampler2DArray s) {
  if (uNearest == 0) return texture(s, vec3(vUV, float(vLayer)));
  ivec2 size = textureSize(s, 0).xy;
  return texelFetch(s, ivec3(min(ivec2(fract(vUV) * vec2(size)), size - 1), int(vLayer)), 0);
}
void main() {
  vec4 c = vColor;
  if (vTex != 7u) {
    vec4 t;
    if (vTex == 0u) t = sampleTex(uTex0);
    else if (vTex == 1u) t = sampleTex(uTex1);
    else if (vTex == 2u) t = sampleTex(uTex2);
    else if (vTex == 3u) t = sampleTex(uTex3);
    else if (vTex == 4u) t = sampleTex(uTex4);
    else t = sampleTex(uTex5);
    // Colour-keyed texels are black with alpha 0, so dividing by the filtered alpha
    // recovers the real colour without dark edges.
    if (t.a < 0.5) discard;
    t.rgb /= t.a;
    if (uMapBlend == 2) c = vec4(t.rgb * vColor.rgb, vColor.a);
    else if (uMapBlend == 4) c = vec4(t.rgb * vColor.rgb, t.a * vColor.a);
    else c = vec4(t.rgb, 1.0);
  }
  if (uFog != 0) c.rgb = mix(uFogColor, c.rgb, vFog);
  outColor = c;
}`,lv=254,cv=kd.replace("out vec4 vColor;",`out vec4 vColor;
flat out float vFlatAlpha;`).replace("  vFog = ",`  vFlatAlpha = float(c >> 24);
  vFog = `),hv=`
precision highp float;
precision highp int;
uniform highp sampler2D uPage;
uniform highp sampler2D uColors;
uniform int uDirect;
uniform vec4 uStipple;    // mode pixels per target pixel, and where the mode's first pixel lies
uniform float uTargetHeight;
in vec4 vColor;
flat in float vFlatAlpha;
in vec2 vUV;
flat in uint vTex;
out vec4 outColor;
// Measured on A2 Racer 4's Ramp device, not in its documents; see the note at the top of the 8-bit path.
const int STIPPLE[16] = int[16](0, 12, 3, 15, 8, 4, 11, 7, 2, 14, 1, 13, 10, 6, 9, 5);
void main() {
  float index;
  if (vTex != 7u) {
    ivec2 size = textureSize(uPage, 0);
    index = floor(texelFetch(uPage, min(ivec2(fract(vUV) * vec2(size)), size - 1), 0).r * 255.0 + 0.5);
    if (index == ${lv}.0) discard;
  } else {
    // No texture, state 1 = 0. The blue byte picks a step of the material's ramp, 16 palette entries
    // from the top down, which the driver took while they were free. The game's palette then
    // replaced their colours. Vertex alpha screens the triangle, by its first vertex.
    index = 255.0 - floor(vColor.b * 15.0 + 0.001);
    ivec2 p = ivec2(floor(gl_FragCoord.x * uStipple.x), floor((uTargetHeight - gl_FragCoord.y) * uStipple.y)) - ivec2(uStipple.zw);
    if (float(STIPPLE[(p.y & 3) * 4 + (p.x & 3)]) * 16.0 >= vFlatAlpha) discard;
  }
  if (uDirect != 0) outColor = vec4(texelFetch(uColors, ivec2(int(index), 0), 0).rgb, 1.0);
  else outColor = vec4(index / 255.0, 0.0, 0.0, 1.0);
}`,Od="in vec3 position; out vec2 vNdc; void main() { vNdc = position.xy; gl_Position = vec4(position.xy, 0.0, 1.0); }",uv=`
precision highp float;
precision highp int;
uniform highp sampler2D uSky;
uniform vec2 uReach;      // xr, yr
uniform vec2 uMode;       // W, H
uniform float uClipY;
uniform float uCentreY;   // clip y at the middle of the view
uniform float uStart;
uniform float uRows;
uniform float uSourceWidth;
in vec2 vNdc;
out vec4 outColor;
void main() {
  float x = floor((vNdc.x * uReach.x + 1.0) * uMode.x * 0.5);
  float y = floor((uClipY - (vNdc.y * uReach.y + uCentreY)) / (2.0 * uClipY) * uMode.y);
  if (y >= uRows) discard;
  float row = y < 0.0 ? mod(-y - 1.0, uRows) : y;
  outColor = vec4(texelFetch(uSky, ivec2(int(mod(x + uStart, uSourceWidth)), int(row)), 0).r, 0.0, 0.0, 1.0);
}`,dv=`
precision highp float;
precision highp int;
uniform highp sampler2D uIndex;
uniform highp sampler2D uColors;
out vec4 outColor;
void main() {
  int index = int(texelFetch(uIndex, ivec2(gl_FragCoord.xy), 0).r * 255.0 + 0.5);
  outColor = vec4(texelFetch(uColors, ivec2(index, 0), 0).rgb, 1.0);
}`,fv=`
precision highp float;
uniform sampler2D uWorld;
uniform sampler2D uHud;
uniform vec2 uWorldSize;
uniform vec2 uHudSize;
uniform vec2 uOutSize;
in vec2 vUV;
out vec4 c;
vec2 sharp(vec2 size) {
  vec2 texel = vUV * size;
  vec2 scale = max(uOutSize / size, vec2(1.0));
  vec2 range = 0.5 - 0.5 / scale;
  vec2 d = fract(texel) - 0.5;
  return (floor(texel) + (d - clamp(d, -range, range)) * scale + 0.5) / size;
}
void main() {
  vec4 hud = texture(uHud, sharp(uHudSize));
  c = vec4(hud.rgb + texture(uWorld, sharp(uWorldSize)).rgb * (1.0 - hud.a), 1.0);
}`,Es=h((s,t)=>-(s[12]*s[t]+s[13]*s[t+1]+s[14]*s[t+2]),"eyeAxis");function pv(s,t,e,i){let n=0;for(let r=0;r<12;r+=4){let a=Math.hypot(s[t+r],s[t+r+1],s[t+r+2]),o=Math.hypot(e[i+r],e[i+r+1],e[i+r+2]);if(!a||!o)return 1;n+=(s[t+r]*e[i+r]+s[t+r+1]*e[i+r+1]+s[t+r+2]*e[i+r+2])/(a*o)}return(n-1)/2}h(pv,"turnCos");var yr=class{static{h(this,"Frame")}constructor(){this.matrices=new Float32Array(As*16),this.matrices.set([1,0,0,0,0,1,0,0,0,0,1,0,0,0,0,1],0),this.matKeys=new Map,this.meshRows=new Map,this.prevRow=new Int32Array(As),this.dynFloats=new Float32Array(kc),this.dynamic=new Map,this.dynPair=new Map,this.shadowPose=new Float32Array(16),this.shadowParts=[],this.carShadows=[],this.shadowLinks=[],this.view=new Float32Array(16),this.proj=new Float32Array(16),this.reset()}reset(){this.vertCount=0,this.indexCount=0,this.batches=[],this.matrixCount=1,this.lastKey=-1,this.lastBatch=null,this.matKeys.clear(),this.meshRows.clear(),this.dynamic.clear(),this.dynPair.clear(),this.dynUsed=0,this.hasShadowPose=!1,this.shadowParts.length=0,this.carShadows.length=0,this.shadowLinks.length=0,this.hasView=!1,this.full=!1,this.sky=null,this.blits=[]}};function No(s,t,e){return`${Math.round(s*1024)},${Math.round(t*1024)},${Math.round(e*1024)}`}h(No,"posKey");var Uo=class{static{h(this,"D3DRenderer")}constructor(t,e={}){this.canvas=t,this.useStatic=e.staticTrack!==!1;let i={alpha:!1,antialias:e.antialias===!0,depth:!0,stencil:!1,premultipliedAlpha:!0,powerPreference:"high-performance",preserveDrawingBuffer:e.preserve===!0};this.three=new Co({canvas:t,context:t.getContext("webgl2",i)||void 0,...i}),this.three.autoClear=!1,this.three.sortObjects=!1,this.three.setPixelRatio(1),this.three.outputColorSpace=Je,this.three.toneMapping=ti,this.camera=new Ji,this.overlay=new Fo,this.sceneWorld=new Ni,this.sceneWorld.matrixWorldAutoUpdate=!1,this.sceneHud=new Ni,this.sceneHud.matrixWorldAutoUpdate=!1,this.m=null,this.state=new Int32Array(64),this.lightState=new Float64Array(16),this.materials=new Map,this.meshesWorld=[],this.meshesHud=[],this.stats={verts:0,indices:0,batches:0,matrices:0,ticksCaptured:0},this.view=new Float32Array(16),this.proj=new Float32Array(16),this.viewProjSceneA=new Zt,this.sceneVP=new Zt,this.clipMap=new Zt,this.screenMap=new Zt,this.hudClipMap=new Zt,this.hudScreenMap=new Zt,this.tmpV=new Zt,this.shadowMove=new Zt,this.shadowInverse=new Zt,this.inPlayerShadow=!1,this.tmpP=new Zt,this.hud=!1,this.noBlend=!1,this.screenFill=null,this.captureLevel=2,this.drawsThisFrame=0,this.viewW=640,this.viewH=480,this.area={x:0,y:0,w:640,h:480},this.xr=1,this.yr=.75,this.centreY=0,this.viewTop=0,this.effective={width:640,height:480},this.renderTarget=null,this.setupGeometry(),this.setupTextures(),this.frameB=new yr,this.frameA=new yr,this.capturing=new yr,this.stateCapture(),this.blitSetup(),this.occ=new Map,this.staticMap=new Map,this.staticTop=Do,this.staticDirty=[],this.indexed=!1,this.clipY=.75,this.modeW=640,this.modeH=480,this.grid=null,this.colorQueue=[],this.colorVersion=0,this.colorVersionSeen=0,this.colorsShown=!1}stateCapture(){let t=this.state;t[me.ZENABLE]=1,t[me.ZWRITEENABLE]=1,t[me.SRCBLEND]=2,t[me.DESTBLEND]=1,t[me.TEXTUREMAPBLEND]=1,t[me.ALPHABLENDENABLE]=0,t[me.COLORKEYENABLE]=1,t[me.FOGENABLE]=0,t[me.ZBIAS]=0,t[me.FOGCOLOR]=16777215}resetForRace(){this.frameA.reset(),this.frameB.reset(),this.capturing.reset(),this.havePresented=!1,this.pendingUpload=!1;for(let t of this.arrays)t.next=0,t.free.length=0;this.state.fill(0),this.stateCapture(),this.worldDirty=!0,this.viewProjDirty=!0,this.hud=!1,this.noBlend=!1,this.screenFill=null,this.captureLevel=2,this.lastFull=null,this.staticMap.clear(),this.staticTop=Do,this.staticDirty.length=0,this.indexed=!1,this.vp=null,this.pageSurface=null,this.pageGeneration=-1,this.skySurface=null,this.colorQueue.length=0,this.colorVersionSeen=this.colorVersion,this.colorsShown=!1}attach(t,e){this.m=t,this.host=e,this.u32=t.u32,this.u16=t.u16,this.f32=t.f32,this.occ.clear()}detach(){this.frameA.reset(),this.frameB.reset(),this.capturing.reset(),this.overlay.dispose(),this.m=null,this.host=null,this.u32=this.u16=this.f32=null,this.occ.clear(),this.pageSurface=null,this.skySurface=null,this.lastFull=null,this.vp=null}setupGeometry(){let t=new Uint32Array(Do*8),e=new Uint32Array(Do),i=new Uint32Array(Nc);this.vertArray=t,this.vertFloats=new Float32Array(t.buffer),this.infoArray=e,this.indexArray=i,this.vertBuffer=new Ys(t,8),this.vertBuffer.setUsage(pr),this.infoAttr=new xe(e,1),this.infoAttr.setUsage(pr),this.indexAttr=new xe(i,1),this.indexAttr.setUsage(pr),this.attrPos=new Un(this.vertBuffer,4,0),this.attrColor=new Un(this.vertBuffer,2,4),this.attrUV=new Un(this.vertBuffer,2,6),this.boundingSphere=new Ui(new $,1/0),this.palette=new Float32Array(As*16),this.matrixTexture=new Oi(this.palette,4,As,Ne,ei),this.matrixTexture.minFilter=se,this.matrixTexture.magFilter=se,this.matrixTexture.generateMipmaps=!1}makeGeometry(){let t=new Be;return t.setAttribute("aPos",this.attrPos),t.setAttribute("aColor",this.attrColor),t.setAttribute("aUV",this.attrUV),t.setAttribute("aInfo",this.infoAttr),t.setIndex(this.indexAttr),t.boundingSphere=this.boundingSphere,t}get maxTextureSize(){return this.three.capabilities.maxTextureSize}setupTextures(){this.arrays=[];let t=new fn(new Uint8Array(4),1,1,1);t.needsUpdate=!0,this.uniformsShared={uMatrices:{value:this.matrixTexture},uTex0:{value:t},uTex1:{value:t},uTex2:{value:t},uTex3:{value:t},uTex4:{value:t},uTex5:{value:t}}}arrayFor(t,e){let i=this.arrays.find(o=>o.w===t&&o.h===e);if(i)return i;if(this.arrays.length>=ev)return this.arrays.reduce((o,l)=>Math.abs(l.w*l.h-t*e)<Math.abs(o.w*o.h-t*e)?l:o);let n=Math.max(8,Math.min(128,Math.ceil((16<<20)/(t*e*2)))),r=new Uint8Array(t*e*4*n),a=new fn(r,t,e,n);return a.format=Ne,a.type=De,a.wrapS=Nn,a.wrapT=Nn,a.magFilter=ue,a.minFilter=ue,a.generateMipmaps=!1,a.needsUpdate=!0,i={w:t,h:e,tex:a,data:r,layers:n,next:0,free:[],index:this.arrays.length},this.arrays.push(i),this.uniformsShared["uTex"+i.index].value=a,i}freeTexture(t){if(t.ownsLayer&&t.textureId>=0){let e=this.arrays[t.textureId>>12];e&&e.free.push(t.textureId&4095)}t.ownsLayer=!1,t.textureId=-1}loadTexture(t,e){if(!e.ownsLayer||e.uploadedGeneration!==e.generation){let i=this.arrayFor(e.width,e.height);if(!e.ownsLayer){let n=i.free.length?i.free.pop():i.next<i.layers?i.next++:-1;n<0&&(n=i.layers-1),e.textureId=i.index<<12|n,e.ownsLayer=!0}this.uploadPixels(i,e.textureId&4095,e),e.uploadedGeneration=e.generation}t.textureId=e.textureId}uploadPixels(t,e,i){let n=this.m,r=i.memory(),a=t.data,o=i.colorKey===-1?0:i.colorKey&65535,l=!0,c=e*t.w*t.h*4,u=Math.min(i.width,t.w),f=Math.min(i.height,t.h),d=i.format.a===61440,x=n.u16;for(let p=0;p<f;p++){let _=r+p*i.pitch>>1,g=c+p*t.w*4;for(let m=0;m<u;m++,_++,g+=4){let w=x[_];d?(a[g]=(w>>8&15)*17,a[g+1]=(w>>4&15)*17,a[g+2]=(w&15)*17,a[g+3]=(w>>12&15)*17):l&&w===o?(a[g]=0,a[g+1]=0,a[g+2]=0,a[g+3]=0):(a[g]=(w>>11)*527+23>>6,a[g+1]=(w>>5&63)*259+33>>6,a[g+2]=(w&31)*527+23>>6,a[g+3]=255)}}t.tex.addLayerUpdate(e),t.tex.needsUpdate=!0}setRenderState(t,e){this.state[t]=e,t===1&&this.indexed&&e&&(this.pageSurface=this.host.renderState.texture)}setLightState(t,e){this.lightState[t]=e}setBackground(){}setViewport(t){this.vp=t,this.updateClipMap()}setTransform(t,e){let i=this.f32;t===1?(this.worldPtr=e,this.worldDirty=!0):t===2?(this.view.set(i.subarray(e>>2,(e>>2)+16)),this.viewProjDirty=!0):t===3&&(this.proj.set(i.subarray(e>>2,(e>>2)+16)),this.viewProjDirty=!0)}blends(t){return!this.hud&&!this.noBlend&&!(t>=Fd[0]&&t<Fd[1])&&!(t>=Dd[0]&&t<Dd[1])}scaleFlag(t,e){let i=Math.max(1,this.xr/sv,(Math.abs(this.centreY)+this.yr)/rv);for(let n=0;n<8;n++)t[e+n]*=i}worldIndex(t){let e=this.capturing;if(this.worldDirty){this.worldDirty=!1;let i=e.matrixCount;i>=As?i=As-1:e.matrixCount=i+1;let n=this.worldPtr>>2;if(e.matrices.set(this.f32.subarray(n,n+16),i*16),this.currentWorld=i,t>=Nd[0]&&t<Nd[1]&&this.scaleFlag(e.matrices,i*16),this.blends(t)){let r=this.occ.get(t)||0;this.occ.set(t,r+1),e.matKeys.set(t*64+r,i);let a=e.meshRows.get(t);a||e.meshRows.set(t,a=[]),a.push(i)}}return this.currentWorld}noteView(){let t=this.capturing;!this.hud&&!t.hasView&&(t.hasView=!0,t.view.set(this.view),t.proj.set(this.proj))}pipelineKey(t){let e=this.state,i=e[me.ALPHABLENDENABLE]?1:0,n=i;i&&(n|=e[me.SRCBLEND]<<1|e[me.DESTBLEND]<<5),n|=(e[me.ZENABLE]?1:0)<<9,n|=(e[me.ZWRITEENABLE]?1:0)<<10,n|=av(e[me.ZBIAS])<<11,n|=(e[me.FOGENABLE]?1:0)<<13,n|=(t?e[me.TEXTUREMAPBLEND]&7:0)<<14,n|=(this.hud?1:0)<<17;let r=e[me.TEXTUREMAG];return n|=(t&&(r===1||r===3)?1:0)<<18,n|=(this.indexed?1:0)<<19,n|=(e[me.ZFUNC]&15)%Uc.length<<20,n}batch(t){let e=this.capturing,i=this.pipelineKey(t),n=this.hud;n&&this.viewProjDirty&&(this.viewProjDirty=!1,this.tmpP.fromArray(this.proj),this.tmpV.fromArray(this.view),this.hudVP=new Zt().multiplyMatrices(this.tmpP,this.tmpV)),n||(this.viewProjDirty=!1);let r=e.lastBatch,a=n?this.hudVP:null;if(r&&e.lastKey===i&&r.vp===a&&r.fogColor===this.state[me.FOGCOLOR])return r;let o={key:i,start:e.indexCount,count:0,vp:a,fogColor:this.state[me.FOGCOLOR],hud:n};return e.batches.push(o),e.lastBatch=o,e.lastKey=i,o}texInfo(t){return this.indexed?t?0:Ld:t&&t.textureId>=0?t.textureId:Ld}noteMoving(t,e){let i=this.capturing,n=this.occ.get(-t)||0;if(this.occ.set(-t,n+1),i.dynUsed+e*3<=kc){let r=t>>2,a=i.dynFloats,o=this.f32,l=i.dynUsed;for(let c=0,u=r;c<e;c++,u+=8,l+=3)a[l]=o[u],a[l+1]=o[u+1],a[l+2]=o[u+2];i.dynamic.set(t*64+n,{offset:i.dynUsed,count:e,base:i.vertCount}),i.dynUsed=l}}beginPlayerShadow(t){let e=this.capturing;e.shadowPose.set(t),e.hasShadowPose=!0,this.inPlayerShadow=!0}endPlayerShadow(){this.inPlayerShadow=!1}noteShadow(t,e){let i=this.capturing;if(i.dynUsed+e*3>kc)return;let n=i.dynFloats,r=this.f32,a=i.dynUsed;for(let o=0,l=t>>2;o<e;o++,l+=8,a+=3)n[a]=r[l],n[a+1]=r[l+1],n[a+2]=r[l+2];i.shadowParts.push({offset:i.dynUsed,count:e,base:i.vertCount}),i.dynUsed=a}drawPrimitive(t,e,i,n){if(n<=0||(this.drawsThisFrame++,this.captureLevel===0))return;let r=this.capturing,a=e===3?0:this.worldIndex(i);if(this.noteView(),e!==3&&this.blends(i)&&(this.inPlayerShadow?this.noteShadow(i,n):this.noteMoving(i,n)),this.captureLevel===1)return;let o=this.host.renderState.texture,l=this.copyVerts(e,i,n,a,o);if(l<0)return;let c=this.indexArray,u=this.batch(o),f=r.indexCount;if(!(f+n*3>=Nc)){if(t===4)for(let d=0;d<n;d++)c[f++]=l+d;else if(t===5&&this.indexed)for(let d=2;d<n;d++){let x=d&1;c[f++]=l+d-x,c[f++]=l+d-1+x,c[f++]=l+d-2}else if(t===6&&this.indexed)for(let d=2;d<n;d++)c[f++]=l+d-1,c[f++]=l+d,c[f++]=l;else if(t===5)for(let d=2;d<n;d++){let x=d&1;c[f++]=l+d-2+x,c[f++]=l+d-1-x,c[f++]=l+d}else if(t===6)for(let d=2;d<n;d++)c[f++]=l,c[f++]=l+d-1,c[f++]=l+d;else return;u.count+=f-r.indexCount,r.indexCount=f}}drawIndexed(t,e,i,n,r,a){if(a<=0||t!==4||(this.drawsThisFrame++,this.captureLevel===0))return;let o=this.worldIndex(i);if(this.noteView(),n===4&&(this.state[me.ZFUNC]===8||this.state[me.ZBIAS])&&this.blends(i)&&this.capturing.carShadows.push(o),this.captureLevel===1)return;let l=this.capturing,c=this.host.renderState.texture,u=-1;if(this.useStatic&&e===2&&n>=tv&&!this.hud&&(u=this.staticVerts(i,n,c,o)),u<0&&(u=this.copyVerts(e,i,n,o,c)),u<0)return;let f=this.batch(c),d=this.indexArray,x=this.u16,p=l.indexCount;if(p+a>=Nc)return;let _=r>>1;for(let g=0;g<a;g++)d[p++]=u+x[_+g];f.count+=a,l.indexCount=p}staticVerts(t,e,i,n){let a=this.capturing.matrices,o=n*16;if(a[o]!==1||a[o+5]!==1||a[o+10]!==1||a[o+15]!==1||a[o+1]!==0||a[o+2]!==0||a[o+12]!==0||a[o+13]!==0||a[o+14]!==0)return-1;let l=this.texInfo(i)<<16,c=t*65536+(l>>>16),u=this.staticMap.get(c);if(u!==void 0)return u;if(this.staticTop-e<Oc)return-1;this.staticTop-=e,u=this.staticTop;let f=t>>2;return this.vertArray.set(this.u32.subarray(f,f+e*8),u*8),this.infoArray.fill(l,u,u+e),this.staticMap.set(c,u),this.staticDirty.push(u,e),u}copyVerts(t,e,i,n,r){let a=this.capturing,o=a.vertCount;if(o+i>Oc)return-1;let l=this.texInfo(r)<<16|n|(t===3?4096:0),c=this.u32,u=e>>2;if(t===1){let f=this.vertArray;for(let d=0,x=u,p=o*8;d<i;d++,x+=8,p+=8)f[p]=c[x],f[p+1]=c[x+1],f[p+2]=c[x+2],f[p+3]=0,f[p+4]=4294967295,f[p+5]=4278190080,f[p+6]=c[x+6],f[p+7]=c[x+7]}else this.vertArray.set(c.subarray(u,u+i*8),o*8);return this.infoArray.fill(l,o,o+i),a.vertCount=o+i,o}beginScene(){}endScene(){}clear(){}fillScreen(t,e,i){if(!i)return;let n=(i>>11&31)*527+23>>6,r=(i>>5&63)*259+33>>6,a=(i&31)*527+23>>6,o=new Yt().setRGB(n/255,r/255,a/255,Je);this.screenFill={color:o,flips:0,shownAt:0}}blitToScreen(t,e,i,n,r=0){if(!(i.isPrimary||i.backBuffer||i===this.host.bufferScreen)){if(!this.indexed){t.backBuffer&&this.capturing.blits.push({src:i,dr:e,sr:n,keyed:(r&32768)!==0});return}e.l===0&&(this.capturing.sky={surface:i,start:n.l,rows:e.b})}}setPalette(t){this.colors||this.setupIndexed(),this.colorsNext.set(t),this.colorVersion++}endFrame(){if(this.screenFill&&this.screenFill.flips++,this.colorVersion!==this.colorVersionSeen&&(this.colorVersionSeen=this.colorVersion,this.colorQueue.push(this.colorsNext.slice())),!this.drawsThisFrame)return;this.drawsThisFrame=0;let t=this.capturing;if(t.full=this.captureLevel===2,this.stats.ticksCaptured++,this.captureLevel>=1){let e=this.frameB,i=t.prevRow;i.fill(-1,0,t.matrixCount);for(let[r,a]of t.matKeys){let o=e.matKeys.get(r);o!==void 0&&(i[a]=o)}this.pairMoving(t,e),this.pairMovingVerts(t,e),this.linkShadows(t);let n=this.frameA;this.frameA=this.frameB,this.frameB=t,this.capturing=n}t.full&&(this.lastFull=t,this.pendingUpload=!0,this.vertCountFull=t.vertCount,this.indexCountFull=t.indexCount,this.batchesFull=t.batches),this.capturing.reset(),this.occ.clear(),this.worldDirty=!0}materialFor(t){let e=this.materials.get(t);if(e)return e;let i=t&1,n=t>>17&1;if(t>>19&1)return e=this.indexedMaterial(t,n),this.materials.set(t,e),e;e=new yi({glslVersion:ki,vertexShader:kd,fragmentShader:ov,uniforms:{uMatrices:this.uniformsShared.uMatrices,uViewProj:{value:this.sceneVP},uClipMap:{value:n?this.hudClipMap:this.clipMap},uScreenMap:{value:n?this.hudScreenMap:this.screenMap},uFogColor:{value:new Yt},uFog:{value:t>>13&1},uMapBlend:{value:t>>14&7},uNearest:{value:t>>18&1},uTex0:this.uniformsShared.uTex0,uTex1:this.uniformsShared.uTex1,uTex2:this.uniformsShared.uTex2,uTex3:this.uniformsShared.uTex3,uTex4:this.uniformsShared.uTex4,uTex5:this.uniformsShared.uTex5},side:Fe,depthTest:(t>>9&1)===1,depthWrite:(t>>10&1)===1,depthFunc:Uc[t>>20&15],toneMapped:!1}),i?(e.blending=Ca,e.blendEquation=ji,e.blendSrc=Ud[t>>1&15]||nr,e.blendDst=Ud[t>>5&15]||ir):e.blending=qe;let r=t>>11&3;return r&&(e.polygonOffset=!0,e.polygonOffsetFactor=-r,e.polygonOffsetUnits=-r*2),this.materials.set(t,e),e}updateClipMap(){let t=this.area.w/this.area.h,e=this.vp?this.vp.clipY:.75,i=this.vp?this.vp.width:640,n=this.vp?this.vp.height:480,r=t>=4/3?.75*t:1,a=t>=4/3?e:e*(4/3)/t;this.xr=r,this.yr=a,this.clipY=e,this.modeW=i,this.modeH=n;let o=this.indexed?this.modeGrid():null,l=o?1/o.width:0,c=o?-1/o.height:0,u=0;if(t<4/3){let d=o?o.height:this.area.h,x=Math.round(Math.max(0,this.viewTop)/this.area.h*d)*(2*a/d);u=e+x-a}this.centreY=u;let f=h((d,x)=>{d.set(1/r,0,0,l,0,1/a,0,c-u/a,0,0,2,-1,0,0,0,1),x.set(2/i/r,0,0,-1/r,0,-2*e/n/a,0,(e-u)/a,0,0,2,-1,0,0,0,1)},"fit");f(this.clipMap,this.screenMap),f(this.hudClipMap,this.hudScreenMap)}setRenderSize(t,e,i=null,n=null){if(this.viewW=t,this.viewH=e,this.area=i||{x:0,y:0,w:t,h:e},this.effective=n||{width:this.area.w,height:this.area.h},this.three.setSize(t,e,!1),this.indexed){this.updateClipMap(),this.indexedTargets();return}let r=this.msaaSamples();r===0&&this.effective.width===this.area.w&&this.effective.height===this.area.h?this.renderTarget&&(this.renderTarget.dispose(),this.renderTarget=null):(!this.renderTarget||this.renderTarget.width!==this.effective.width||this.renderTarget.height!==this.effective.height||this.renderTarget.samples!==r)&&(this.renderTarget&&this.renderTarget.dispose(),this.renderTarget=new Ie(this.effective.width,this.effective.height,{minFilter:ue,magFilter:ue,depthBuffer:!0,stencilBuffer:!1,colorSpace:Je,samples:r}),this.blitQuad.material.uniforms.map.value=this.renderTarget.texture),this.updateClipMap()}setMsaa(t){this.msaaWanted=Number(t)||0}msaaSamples(){if(!this.msaaWanted||this.indexed)return 0;let t=this.three.getContext(),e=typeof WebGL2RenderingContext<"u"&&t instanceof WebGL2RenderingContext?t.getParameter(t.MAX_SAMPLES):0;return Math.min(this.msaaWanted,e)}blitSetup(){let t=new Be;t.setAttribute("position",new xe(new Float32Array([-1,-1,0,3,-1,0,-1,3,0]),3));let e=new yi({glslVersion:ki,uniforms:{map:{value:null}},vertexShader:"in vec3 position; out vec2 vUV; void main() { vUV = position.xy * 0.5 + 0.5; gl_Position = vec4(position.xy, 0.0, 1.0); }",fragmentShader:"precision highp float; uniform sampler2D map; in vec2 vUV; out vec4 c; void main() { c = texture(map, vUV); }",depthTest:!1,depthWrite:!1});this.blitQuad=new Le(t,e),this.blitQuad.frustumCulled=!1,this.blitScene=new Ni,this.blitScene.add(this.blitQuad)}setIndexed(t){this.indexed=t,t&&!this.colors&&this.setupIndexed(),t||this.releaseIndexed()}releaseIndexed(){for(let t of[this.worldIndex8,this.worldColor8,this.hud8])t&&t.dispose();if(this.worldIndex8=null,this.worldColor8=null,this.hud8=null,this.pageTexture&&this.pageTexture.image.width>1){this.pageTexture.dispose(),this.pageTexture=this.redTexture(1,1);for(let t of this.materials.values())t.uniforms.uPage&&(t.uniforms.uPage.value=this.pageTexture)}}modeGrid(t=this.area){return Lo(this.modeW,this.modeH,t.w/t.h)}setupIndexed(){let t=h((r,a)=>{let o=new Oi(new Uint8Array(r*a),r,a,ys,De);return o.internalFormat="R8",o.minFilter=se,o.magFilter=se,o.generateMipmaps=!1,o.unpackAlignment=1,o.colorSpace=hi,o},"red");this.redTexture=t,this.colorsNext=new Uint8Array(1024),this.colors=new Oi(new Uint8Array(1024),256,1,Ne,De),this.colors.minFilter=se,this.colors.magFilter=se,this.colors.generateMipmaps=!1,this.colors.colorSpace=hi,this.pageTexture=t(1,1),this.skyTexture=t(1,1),this.stippleWorld=new de(1,1,0,0),this.stippleHud=new de(1,1,0,0),this.worldHeight={value:480},this.hudHeight={value:480};let e=new Be;e.setAttribute("position",new xe(new Float32Array([-1,-1,0,3,-1,0,-1,3,0]),3));let i=h((r,a,o)=>{let l=new Le(e,new yi({glslVersion:ki,uniforms:r,vertexShader:a,fragmentShader:o,depthTest:!1,depthWrite:!1,blending:qe}));l.frustumCulled=!1;let c=new Ni;return c.add(l),{scene:c,uniforms:r}},"pass");this.skyPass=i({uSky:{value:this.skyTexture},uReach:{value:new Xt},uMode:{value:new Xt},uClipY:{value:.75},uCentreY:{value:0},uStart:{value:0},uRows:{value:0},uSourceWidth:{value:1}},Od,uv),this.colorPass=i({uIndex:{value:null},uColors:{value:this.colors}},Od,dv);let n="in vec3 position; out vec2 vUV; void main() { vUV = position.xy * 0.5 + 0.5; gl_Position = vec4(position.xy, 0.0, 1.0); }";this.screenPass=i({uWorld:{value:null},uHud:{value:null},uWorldSize:{value:new Xt},uHudSize:{value:new Xt},uOutSize:{value:new Xt}},n,fv)}indexedMaterial(t,e){let i=new yi({glslVersion:ki,vertexShader:cv,fragmentShader:hv,uniforms:{uMatrices:this.uniformsShared.uMatrices,uViewProj:{value:this.sceneVP},uClipMap:{value:e?this.hudClipMap:this.clipMap},uScreenMap:{value:e?this.hudScreenMap:this.screenMap},uFogColor:{value:new Yt},uPage:{value:this.pageTexture},uColors:{value:this.colors},uDirect:{value:e},uStipple:{value:e?this.stippleHud:this.stippleWorld},uTargetHeight:e?this.hudHeight:this.worldHeight},side:Fe,depthTest:(t>>9&1)===1,depthWrite:(t>>10&1)===1,depthFunc:Uc[t>>20&15],blending:qe,toneMapped:!1}),n=t>>11&3;return n&&(i.polygonOffset=!0,i.polygonOffsetFactor=-n,i.polygonOffsetUnits=-n*2),i}indexedTargets(){this.renderTarget&&(this.renderTarget.dispose(),this.renderTarget=null);let{width:t,height:e}=this.effective;this.grid=this.modeGrid();let i=h((l,c,u)=>new Ie(l,c,{minFilter:ue,magFilter:ue,depthBuffer:u,stencilBuffer:!1,colorSpace:Je}),"color"),n=h((l,c,u)=>l&&l.width===c&&l.height===u,"same");n(this.worldIndex8,t,e)||(this.worldIndex8&&this.worldIndex8.dispose(),this.worldColor8&&this.worldColor8.dispose(),this.worldIndex8=new Ie(t,e,{format:ys,type:De,internalFormat:"R8",minFilter:se,magFilter:se,depthBuffer:!0,stencilBuffer:!1}),this.worldColor8=i(t,e,!1),this.worldIndex8Fresh=!0),n(this.hud8,this.grid.width,this.grid.height)||(this.hud8&&this.hud8.dispose(),this.hud8=i(this.grid.width,this.grid.height,!0));let r=(this.grid.width-this.modeW)/2,a=(this.grid.height-this.modeH)/2;this.stippleWorld.set(this.grid.width/t,this.grid.height/e,r,a),this.stippleHud.set(1,1,r,a),this.worldHeight.value=e,this.hudHeight.value=this.grid.height;let o=this.screenPass.uniforms;o.uWorld.value=this.worldColor8.texture,o.uHud.value=this.hud8.texture,o.uWorldSize.value.set(t,e),o.uHudSize.value.set(this.grid.width,this.grid.height),o.uOutSize.value.set(this.area.w,this.area.h),this.colorPass.uniforms.uIndex.value=this.worldIndex8.texture}syncSurface(t,e,i){if(t.syncedTexture===e&&t.syncedGeneration===t.generation)return e;let n=t.memory(),r=this.m.u8.subarray(n,n+t.pitch*t.height),a=e;return(a.image.width!==t.pitch||a.image.height!==t.height)&&(a.dispose(),a=this.redTexture(t.pitch,t.height),i(a)),a.image.data.set(r),a.needsUpdate=!0,t.syncedTexture=a,t.syncedGeneration=t.generation,a}nextColors(){if(!this.colorQueue.length)return;let t=this.colorsShown?this.colorQueue.shift():this.colorQueue[this.colorQueue.length-1];this.colorsShown||(this.colorQueue.length=0),this.colorsShown=!0,this.colors.image.data.set(t),this.colors.needsUpdate=!0}presentIndexed(t){let{three:e,area:i}=this;if(this.worldIndex8||this.indexedTargets(),this.nextColors(),this.pageSurface&&(this.pageTexture=this.syncSurface(this.pageSurface,this.pageTexture,n=>{for(let r of this.materials.values())r.uniforms.uPage&&(r.uniforms.uPage.value=n)})),e.setRenderTarget(this.worldIndex8),this.worldIndex8Fresh?(this.worldIndex8Fresh=!1,e.setClearColor(0,1),e.clear(!0,!0,!1)):e.clear(!1,!0,!1),t.sky){let n=this.skyPass.uniforms;this.skyTexture=this.syncSurface(t.sky.surface,this.skyTexture,r=>{n.uSky.value=r}),n.uReach.value.set(this.xr,this.yr),n.uMode.value.set(this.modeW,this.modeH),n.uClipY.value=this.clipY,n.uCentreY.value=this.centreY,n.uStart.value=t.sky.start,n.uRows.value=t.sky.rows,n.uSourceWidth.value=t.sky.surface.width,e.render(this.skyPass.scene,this.camera)}e.render(this.sceneWorld,this.camera),e.setRenderTarget(this.worldColor8),e.render(this.colorPass.scene,this.camera),e.setRenderTarget(this.hud8),e.setClearColor(0,0),e.clear(!0,!0,!1),e.render(this.sceneHud,this.camera),e.setRenderTarget(null),e.setViewport(0,0,this.viewW,this.viewH),e.setScissorTest(!1),e.setClearColor(0,1),e.clear(!0,!0,!1),e.setViewport(i.x,this.viewH-i.y-i.h,i.w,i.h),e.render(this.screenPass.scene,this.camera)}pairMoving(t,e){let i=t.prevRow,n=t.matrices,r=e.matrices,a=h((o,l)=>{let c=n[o+12]-r[l+12],u=n[o+13]-r[l+13],f=n[o+14]-r[l+14];return c*c+u*u+f*f},"d2");for(let[o,l]of t.meshRows){let c=e.meshRows.get(o);if(!c||l.length<2&&c.length<2)continue;let u=c.length!==l.length;for(let w=0;!u&&w<l.length;w++)u=a(l[w]*16,c[w]*16)>1e-6;if(!u||c.length*l.length>4e4)continue;for(let w of l)i[w]=-1;let f=new Uint8Array(c.length),d=new Uint8Array(l.length),x=new Map;for(let w=0;w<c.length;w++){let L=c[w]*16;x.set(No(r[L+12],r[L+13],r[L+14]),w)}for(let w=0;w<l.length;w++){let L=l[w]*16,T=x.get(No(n[L+12],n[L+13],n[L+14]));T===void 0||f[T]||a(L,c[T]*16)>1e-6||(d[w]=1,f[T]=1,i[l[w]]=c[T])}let p=[],_=[];for(let w=0;w<l.length;w++)d[w]||p.push(w);for(let w=0;w<c.length;w++)f[w]||_.push(w);if(p.length*_.length>4096){for(let w=0;w<p.length&&w<_.length;w++)i[l[p[w]]]=c[_[w]];continue}let g=[];for(let w of p)for(let L of _){let T=a(l[w]*16,c[L]*16);T<=Ts&&g.push(T,w,L)}let m=[];for(let w=0;w<g.length;w+=3)m.push(w);m.sort((w,L)=>g[w]-g[L]);for(let w of m){let L=g[w+1],T=g[w+2];d[L]||f[T]||(d[L]=1,f[T]=1,i[l[L]]=c[T])}}}pairMovingVerts(t,e){let i=new Map,n=new Map;for(let[a,o]of t.dynamic){let l=Math.floor(a/64),c=i.get(l);c||i.set(l,c=[]),c.push(a)}for(let[a,o]of e.dynamic){let l=Math.floor(a/64),c=n.get(l);c||n.set(l,c=[]),c.push(o)}let r=h((a,o)=>{let l=0,c=0,u=0;for(let f=0,d=o.offset;f<o.count;f++,d+=3)l+=a[d],c+=a[d+1],u+=a[d+2];return[l/o.count,c/o.count,u/o.count]},"centre");for(let[a,o]of i){let l=n.get(a);if(!l)continue;if(o.length===1&&l.length===1){t.dynPair.set(o[0],l[0]);continue}if(o.length*l.length>4e4){for(let g of o){let m=e.dynamic.get(g);m&&t.dynPair.set(g,m)}continue}let c=o.map(g=>r(t.dynFloats,t.dynamic.get(g))),u=l.map(g=>r(e.dynFloats,g)),f=new Uint8Array(l.length),d=new Uint8Array(o.length),x=new Map;for(let g=0;g<l.length;g++)x.set(No(u[g][0],u[g][1],u[g][2])+":"+l[g].count,g);for(let g=0;g<o.length;g++){let m=x.get(No(c[g][0],c[g][1],c[g][2])+":"+t.dynamic.get(o[g]).count);m===void 0||f[m]||(d[g]=1,f[m]=1,t.dynPair.set(o[g],l[m]))}let p=[],_=[];for(let g=0;g<o.length;g++)d[g]||p.push(g);for(let g=0;g<l.length;g++)f[g]||_.push(g);if(p.length*_.length>4096){for(let g=0;g<p.length&&g<_.length;g++)t.dynamic.get(o[p[g]]).count===l[_[g]].count&&t.dynPair.set(o[p[g]],l[_[g]]);continue}for(let g of p){let m=t.dynamic.get(o[g]).count,w=-1,L=Ts;for(let T of _){if(f[T]||l[T].count!==m)continue;let A=c[g][0]-u[T][0],R=c[g][1]-u[T][1],D=c[g][2]-u[T][2],M=A*A+R*R+D*D;M<=L&&(L=M,w=T)}w<0||(f[w]=1,t.dynPair.set(o[g],l[w]))}}}linkShadows(t){let e=t.shadowLinks;e.length=0;let i=t.matrices;for(let n of t.carShadows){let r=n*16;for(let a=1;a<t.matrixCount;a++){if(a===n)continue;let o=a*16;if(Math.abs(i[r+12]-i[o+12]-1)>.001||Math.abs(i[r+14]-i[o+14]-1)>.001)continue;let l=i[r+13]-i[o+13];if(Math.abs(l)>.001&&Math.abs(l-1)>.001)continue;let c=!0;for(let u=0;u<12&&c;u++)c=i[r+u]===i[o+u];if(c){e.push(n,a);break}}}}blendPalette(t){let e=this.frameB,i=this.frameA,n=this.palette,r=e.matrices,a=i.matrices,o=e.prevRow,l=e.matrixCount;for(let u=0;u<l;u++){let f=o[u],d=u*16;if(f<0||t>=1){for(let m=0;m<16;m++)n[d+m]=r[d+m];continue}let x=f*16,p=r[d+12]-a[x+12],_=r[d+13]-a[x+13],g=r[d+14]-a[x+14];if(p*p+_*_+g*g>Ts){for(let m=0;m<16;m++)n[d+m]=r[d+m];continue}if(pv(a,x,r,d)<iv){for(let m=0;m<16;m++)n[d+m]=r[d+m];n[d+12]=a[x+12]+p*t,n[d+13]=a[x+13]+_*t,n[d+14]=a[x+14]+g*t;continue}for(let m=0;m<16;m++)n[d+m]=a[x+m]+(r[d+m]-a[x+m])*t}if(this.matrixTexture.needsUpdate=!0,e.dynamic.size&&i.dynamic.size){let u=this.vertFloats,f=e.dynFloats,d=i.dynFloats;for(let[x,p]of e.dynamic){let _=e.dynPair.get(x);if(!_||_.count!==p.count)continue;let g=p.offset,m=_.offset,w=p.base*8,L=f[g]-d[m],T=f[g+1]-d[m+1],A=f[g+2]-d[m+2];if(!(L*L+T*T+A*A>Ts))for(let R=0;R<p.count;R++,g+=3,m+=3,w+=8)u[w]=d[m]+(f[g]-d[m])*t,u[w+1]=d[m+1]+(f[g+1]-d[m+1])*t,u[w+2]=d[m+2]+(f[g+2]-d[m+2])*t}this.dynamicDirty=!0}let c=e.shadowLinks;for(let u=0;u<c.length;u+=2){let f=c[u]*16,d=c[u+1]*16;for(let x=0;x<12;x++)n[f+x]=n[d+x];for(let x=12;x<15;x++)n[f+x]=n[d+x]+(r[f+x]-r[d+x]);n[f+15]=r[f+15]}if(e.shadowParts.length){let u=null;if(t<1&&e.hasShadowPose&&i.hasShadowPose){let x=e.shadowPose,p=i.shadowPose,_=x[12]-p[12],g=x[13]-p[13],m=x[14]-p[14];if(_*_+g*g+m*m<=Ts){let w=this.shadowMove.elements;for(let L=0;L<16;L++)w[L]=p[L]+(x[L]-p[L])*t;this.shadowInverse.fromArray(x).invert(),u=this.shadowMove.multiply(this.shadowInverse).elements}}let f=this.vertFloats,d=e.dynFloats;for(let x of e.shadowParts){let p=x.offset,_=x.base*8;for(let g=0;g<x.count;g++,p+=3,_+=8){let m=d[p],w=d[p+1],L=d[p+2];u?(f[_]=u[0]*m+u[4]*w+u[8]*L+u[12],f[_+1]=u[1]*m+u[5]*w+u[9]*L+u[13],f[_+2]=u[2]*m+u[6]*w+u[10]*L+u[14]):(f[_]=m,f[_+1]=w,f[_+2]=L)}}this.dynamicDirty=!0}if(e.hasView&&i.hasView&&t<1){let u=i.view,f=e.view,d=this.tmpV.elements;for(let g=0;g<16;g++)d[g]=u[g]+(f[g]-u[g])*t;let x=Es(u,0)-Es(f,0),p=Es(u,4)-Es(f,4),_=Es(u,8)-Es(f,8);x*x+p*p+_*_>Ts&&this.tmpV.fromArray(f)}else e.hasView&&this.tmpV.fromArray(e.view);this.tmpP.fromArray(e.proj),this.sceneVP.multiplyMatrices(this.tmpP,this.tmpV)}uploadStreams(){let t=this.vertBuffer;t.clearUpdateRanges(),t.addUpdateRange(0,this.vertCountFull*8);let e=this.infoAttr;e.clearUpdateRanges(),e.addUpdateRange(0,this.vertCountFull);let i=this.staticDirty;for(let r=0;r<i.length;r+=2)t.addUpdateRange(i[r]*8,i[r+1]*8),e.addUpdateRange(i[r],i[r+1]);i.length=0,t.needsUpdate=!0,e.needsUpdate=!0;let n=this.indexAttr;n.clearUpdateRanges(),n.addUpdateRange(0,this.indexCountFull),n.needsUpdate=!0}syncMeshes(t,e,i){for(;e.length<i.length;){let n=new Le(this.makeGeometry());n.frustumCulled=!1,n.matrixAutoUpdate=!1,e.push(n),t.add(n)}for(let n=0;n<e.length;n++){let r=e[n];if(n>=i.length){r.visible=!1;continue}let a=i[n];r.visible=!0;let o=this.materialFor(a.key);a.vp&&(o.uniforms.uViewProj.value=a.vp);let l=a.fogColor;o.uniforms.uFogColor.value.setRGB((l>>16&255)/255,(l>>8&255)/255,(l&255)/255,Je),r.material=o,r.geometry.setDrawRange(a.start,a.count)}}drawScreenFill(){let t=this.screenFill,e=performance.now();if(t.shownAt&&(t.flips>1||e-t.shownAt>=nv)){this.screenFill=null;return}t.shownAt||(t.shownAt=e);let{three:i,area:n}=this;i.setScissor(n.x,this.viewH-n.y-n.h,n.w,n.h),i.setScissorTest(!0),i.setClearColor(t.color,1),i.clear(!0,!1,!1),i.setScissorTest(!1)}present(t=1){if(!this.lastFull)return;let e=this.three,i=this.lastFull;if(this.blendPalette(t),this.pendingUpload)this.pendingUpload=!1,this.uploadStreams();else if(this.dynamicDirty){let o=this.vertBuffer;o.clearUpdateRanges(),o.addUpdateRange(0,this.vertCountFull*8),o.needsUpdate=!0}this.dynamicDirty=!1;let n=[],r=[];for(let o of i.batches)(o.hud?r:n).push(o);if(this.syncMeshes(this.sceneWorld,this.meshesWorld,n),this.syncMeshes(this.sceneHud,this.meshesHud,r),this.indexed){this.presentIndexed(i),this.stats.verts=i.vertCount,this.stats.indices=i.indexCount,this.stats.batches=i.batches.length,this.stats.matrices=i.matrixCount,this.stats.calls=e.info.render.calls;return}let a=this.area;e.setClearColor(0,1),this.renderTarget?(e.setRenderTarget(this.renderTarget),e.clear(!0,!0,!1),e.render(this.sceneWorld,this.camera),e.setRenderTarget(null),e.setViewport(0,0,this.viewW,this.viewH),e.setScissorTest(!1),e.clear(!0,!0,!1),e.setViewport(a.x,this.viewH-a.y-a.h,a.w,a.h),e.render(this.blitScene,this.camera)):(e.setViewport(0,0,this.viewW,this.viewH),e.setScissorTest(!1),e.clear(!0,!0,!1),e.setViewport(a.x,this.viewH-a.y-a.h,a.w,a.h),e.render(this.sceneWorld,this.camera)),e.setViewport(a.x,this.viewH-a.y-a.h,a.w,a.h),e.clearDepth(),e.render(this.sceneHud,this.camera),this.overlay.draw(e,i.blits,this.m.u16,this.hudScreenMap),this.screenFill&&this.drawScreenFill(),this.stats.verts=i.vertCount,this.stats.indices=i.indexCount,this.stats.batches=i.batches.length,this.stats.matrices=i.matrixCount,this.stats.calls=e.info.render.calls}};var Oo=class{static{h(this,"GameAudio")}constructor(t=null,e=null){this.ctx=t,this.output=e,this.master=null,this.musicGainValue=1,this.sfxGainValue=1,this.muted=!1,this.m=null,this.clock=null,this.voices=new Set}attach(t,e=null){this.m=t,this.clock=e}ensureContext(){if(!this.ctx){let t=globalThis.AudioContext||globalThis.webkitAudioContext;if(!t)return null;this.ctx=new t}return this.master||(this.master=this.ctx.createGain(),this.applyMaster(),this.master.connect(this.output||this.ctx.destination)),this.ctx}resume(){let t=this.ensureContext();t&&t.state==="suspended"&&t.resume()}suspend(){this.ctx&&this.ctx.state==="running"&&this.ctx.suspend()}setMasterGain(t){this.sfxGainValue=t,this.applyMaster()}applyMaster(){this.master&&(this.master.gain.value=this.muted?0:this.sfxGainValue)}now(){return this.clock?this.clock.seconds:performance.now()/1e3}bufferFilled(t){if(t.audioBuffer)return;let e=this.ensureContext();e&&(t.audioBuffer=mv(e,this.m,t))}duplicate(t,e){t.audioBuffer=e.audioBuffer,t.voice=null,t.position=0,t.split=t.left=t.right=t.merge=null}chain(t){let e=this.ctx;t.left||(t.split=e.createChannelSplitter(2),t.left=e.createGain(),t.right=e.createGain(),t.merge=e.createChannelMerger(2),t.left.connect(t.merge,0,0),t.right.connect(t.merge,0,1),t.merge.connect(this.master),this.applyGains(t))}applyGains(t){if(!t.left)return;let e=Math.pow(10,Math.min(0,t.volume||0)/2e3),i=t.pan||0;t.left.gain.value=e*(i>0?Math.pow(10,-i/2e3):1),t.right.gain.value=e*(i<0?Math.pow(10,i/2e3):1)}play(t,e){let i=this.ensureContext();if(!i||!t.audioBuffer)return;t.voice&&this.stopVoice(t),this.chain(t);let n=i.createBufferSource();n.buffer=t.audioBuffer,n.loop=e,n.playbackRate.value=(t.frequency||t.baseFrequency)/t.baseFrequency,t.audioBuffer.numberOfChannels===1?(n.connect(t.left),n.connect(t.right)):(n.connect(t.split),t.split.connect(t.left,0),t.split.connect(t.right,1));let r=t.position||0;n.start(0,r),t.voice={source:n,loop:e,started:this.now(),offset:r,rate:n.playbackRate.value},t.position=0,this.voices.add(t)}stopVoice(t){let e=t.voice;if(e){try{e.source.stop(),e.source.disconnect()}catch{}t.position=this.positionOf(t,e),t.voice=null,this.voices.delete(t)}}positionOf(t,e){let i=(this.now()-e.started)*e.rate+e.offset,n=t.audioBuffer.duration;return e.loop?i%n:Math.min(i,n)}stop(t){this.stopVoice(t)}setPosition(t,e){let i=(t.bits>>3)*t.channels;t.position=e/i/t.baseFrequency}isPlaying(t){let e=t.voice;return e?e.loop?!0:(this.now()-e.started)*e.rate+e.offset>=t.audioBuffer.duration?(this.stopVoice(t),t.position=0,!1):!0:!1}setVolume(t){this.applyGains(t)}setPan(t){this.applyGains(t)}setFrequency(t,e){let i=t.voice;if(!i)return;let n=e/t.baseFrequency;n!==i.rate&&(i.offset=(this.now()-i.started)*i.rate+i.offset,i.started=this.now(),i.rate=n,i.source.playbackRate.value=n)}releaseBuffer(t){t.voice&&this.stopVoice(t),t.merge&&t.merge.disconnect(),t.audioBuffer=null}pauseAll(){this.muted=!0,this.applyMaster()}resumeAll(){this.muted=!1,this.applyMaster()}stopAll(){for(let t of[...this.voices])this.stopVoice(t)}detach(){this.stopAll(),this.master&&this.master.disconnect(),this.master=null,this.m=null,this.clock=null}};function mv(s,t,e){let i=Math.floor(e.size/((e.bits>>3)*e.channels));if(!i||!e.ptr)return null;let n=Math.max(8e3,Math.min(96e3,e.baseFrequency)),r=s.createBuffer(e.channels,i,n);for(let a=0;a<e.channels;a++){let o=r.getChannelData(a);if(e.bits===8){let l=t.u8,c=e.ptr+a;for(let u=0;u<i;u++,c+=e.channels)o[u]=(l[c]-128)/128}else{let l=t.view,c=e.ptr+a*2;for(let u=0;u<i;u++,c+=2*e.channels)o[u]=l.getInt16(c,!0)/32768}}return r}h(mv,"decodePcm");var Bc={Escape:1,Digit1:2,Digit2:3,Digit3:4,Digit4:5,Digit5:6,Digit6:7,Digit7:8,Digit8:9,Digit9:10,Digit0:11,Minus:12,Equal:13,Backspace:14,Tab:15,KeyQ:16,KeyW:17,KeyE:18,KeyR:19,KeyT:20,KeyY:21,KeyU:22,KeyI:23,KeyO:24,KeyP:25,BracketLeft:26,BracketRight:27,Enter:28,ControlLeft:29,KeyA:30,KeyS:31,KeyD:32,KeyF:33,KeyG:34,KeyH:35,KeyJ:36,KeyK:37,KeyL:38,Semicolon:39,Quote:40,Backquote:41,ShiftLeft:42,Backslash:43,KeyZ:44,KeyX:45,KeyC:46,KeyV:47,KeyB:48,KeyN:49,KeyM:50,Comma:51,Period:52,Slash:53,ShiftRight:54,NumpadMultiply:55,AltLeft:56,Space:57,CapsLock:58,F1:59,F2:60,F3:61,F4:62,F5:63,F6:64,F7:65,F8:66,F9:67,F10:68,NumLock:69,ScrollLock:70,Numpad7:71,Numpad8:72,Numpad9:73,NumpadSubtract:74,Numpad4:75,Numpad5:76,Numpad6:77,NumpadAdd:78,Numpad1:79,Numpad2:80,Numpad3:81,Numpad0:82,NumpadDecimal:83,F11:87,F12:88,NumpadEnter:156,ControlRight:157,NumpadDivide:181,PrintScreen:183,AltRight:184,Home:199,ArrowUp:200,PageUp:201,ArrowLeft:203,ArrowRight:205,End:207,ArrowDown:208,PageDown:209,Insert:210,Delete:211,MetaLeft:219,MetaRight:220,ContextMenu:221};function Vc(s){if(s.startsWith("Key"))return s.charCodeAt(3);if(s.startsWith("Digit"))return s.charCodeAt(5);if(s.startsWith("Numpad")&&s.length===7)return 96+Number(s[6]);let t=/^F(\d+)$/.exec(s);return t?111+Number(t[1]):{Escape:27,Enter:13,NumpadEnter:13,Space:32,Tab:9,Backspace:8,ShiftLeft:16,ShiftRight:16,ControlLeft:17,ControlRight:17,AltLeft:18,AltRight:18,ArrowLeft:37,ArrowUp:38,ArrowRight:39,ArrowDown:40,PageUp:33,PageDown:34,End:35,Home:36,Insert:45,Delete:46,NumpadMultiply:106,NumpadAdd:107,NumpadSubtract:109,NumpadDecimal:110,NumpadDivide:111,Minus:189,Equal:187,Comma:188,Period:190,Slash:191,Semicolon:186,Quote:222,BracketLeft:219,BracketRight:221,Backslash:220,Backquote:192,CapsLock:20,NumLock:144,ScrollLock:145,PrintScreen:44,MetaLeft:91,MetaRight:92,ContextMenu:93}[s]||0}h(Vc,"vkOf");var gv={49:2,50:3,51:4,52:5,53:6,54:7,55:8,56:9,57:10,48:11,80:25,27:1,13:28,74:36,78:49,68:32,84:20},xv=new Set(["F11","F9"]);function vv(s){return s.code==="F5"||s.code==="F11"||s.code==="F12"||s.metaKey||s.ctrlKey&&(s.code==="KeyR"||s.shiftKey)}h(vv,"browserKey");var ko=class{static{h(this,"GameInput")}constructor(t){this.m=t,this.vk=new Uint8Array(256),this.dik=new Uint8Array(256),this.mouseX=0,this.mouseY=0,this.joyX=0,this.joyY=0,this.joyButtons=0,this.spinCount=new Uint16Array(256),this.latched=[],this.touch={steer:0,gas:!1,brake:!1,buttons:0},this.pad={active:!1,steer:0,y:0,gas:!1,brake:!1,turbo:!1,horn:!1,handbrake:!1},this.device=1,this.keys={left:37,right:39,up:38,down:40,extra1:17,extra2:18,extra3:72},this.pulses=[],this.ignoreCode=null,this.onClear=null}pressHost(t,e=0){this.vk[t]=1,e&&(this.dik[e]=128)}releaseHost(t,e=0){this.latchedHost=this.latchedHost||[],this.latchedHost.push([t,e])}pulseVk(t){this.vk[t]=1;let e=gv[t];e&&(this.dik[e]=128),this.pulses.push({vk:t,dik:e,ticks:2})}nextCameraKey(){let t=this.m.i32[1191792];return t===0?49:t===1?50:52}updateJoystick(){let{vk:t,keys:e}=this,i=this.touch,n=this.pad,r=h(f=>t[f]!==0,"down"),a=(r(e.right)?1:0)-(r(e.left)?1:0);Math.abs(i.steer)>Math.abs(a)&&(a=i.steer),n.active&&Math.abs(n.steer)>Math.abs(a)&&(a=n.steer);let o=i.gas||n.gas||r(e.up)?1:0,c=(i.brake||n.brake||r(e.down)?1:0)-o;n.active&&Math.abs(n.y)>Math.abs(c)&&(c=-n.y),this.joyX=Math.max(-1,Math.min(1,a)),this.joyY=Math.max(-1,Math.min(1,c));let u=0;(i.buttons&1||n.handbrake||r(e.extra2))&&(u|=1),(i.buttons&2||n.turbo||r(e.extra1))&&(u|=2),this.joyButtons=u,n.horn&&(this.vk[e.extra3]=1)}keyEvent(t,e){if(xv.has(t))return;let i=Bc[t],n=Vc(t);if(e){let r=this.latched.indexOf(t);r>=0&&this.latched.splice(r,1),n&&(this.vk[n]=1),i&&(this.dik[i]=128)}else this.latched.push(t)}repeatEvent(t){let e=Bc[t],i=Vc(t);(i&&!this.vk[i]||e&&!this.dik[e])&&this.keyEvent(t,!0)}endTick(){this.spinCount.fill(0);for(let t=this.pulses.length-1;t>=0;t--){let e=this.pulses[t];--e.ticks<=0&&(this.vk[e.vk]=0,e.dik&&(this.dik[e.dik]=0),this.pulses.splice(t,1))}if(this.latchedHost&&this.latchedHost.length){for(let[t,e]of this.latchedHost)this.vk[t]=0,e&&(this.dik[e]=0);this.latchedHost.length=0}if(this.latched.length){for(let t of this.latched){let e=Bc[t],i=Vc(t);i&&(this.vk[i]=0),e&&(this.dik[e]=0)}this.latched.length=0}}clear(){this.onClear&&this.onClear(),this.vk.fill(0),this.dik.fill(0),this.latched.length=0,this.pulses.length=0,this.latchedHost&&(this.latchedHost.length=0),this.joyX=0,this.joyY=0,this.joyButtons=0,this.ignoreCode=null,this.touch.steer=0,this.touch.gas=!1,this.touch.brake=!1,this.touch.buttons=0}keyDown(t){return this.vk[t]?t===16?!0:++this.spinCount[t]<=8:!1}fillDeviceState(t,e,i){let n=this.m;if(t==="keyboard"){n.u8.fill(0,e,e+i);for(let r=0;r<i;r++)this.dik[r]&&(n.u8[e+r]=this.dik[r])}else n.u8.fill(0,e,e+i)}};function Bd(s,t){let e=h(n=>{let r=t();if(r){if(vv(n)||n.preventDefault(),n.code===r.ignoreCode){n.type==="keyup"&&(r.ignoreCode=null);return}n.repeat?r.repeatEvent(n.code):r.keyEvent(n.code,n.type==="keydown")}},"onKey");s.addEventListener("keydown",e),s.addEventListener("keyup",e);let i=h(()=>{let n=t();n&&n.clear()},"clear");s.addEventListener("blur",i),s.addEventListener("pagehide",i),document.addEventListener("visibilitychange",()=>{document.hidden&&i()})}h(Bd,"bindKeyboard");function Cs(s,t=.18){if(!Number.isFinite(s))return 0;let e=Math.min(1,Math.abs(s)),i=Math.min(.99,Math.max(0,t));return e<=i?0:Math.sign(s)*(e-i)/(1-i)}h(Cs,"axisDeadzone");function _v(s,t,{left:e,top:i,width:n,height:r}){if(!(n>0&&r>0))return{steer:0,throttle:0,brake:0};let a=h((c,u)=>Math.max(-1,Math.min(1,Cs(c,.1)/(1-u))),"factor"),o=a((s-e)/n*2-1,.2),l=a(1-(t-i)/r*2,.65);return{steer:o,throttle:Math.max(0,l),brake:Math.max(0,-l)}}h(_v,"touchWheelInput");function Sr(s,t){let e=0,i=h(n=>{n.timeStamp-e<400||(e=n.timeStamp,t(n))},"once");s.addEventListener("click",i),s.addEventListener("pointerup",n=>{if(n.pointerType!=="touch"||n.isPrimary)return;let r=s.getBoundingClientRect();n.clientX>=r.left&&n.clientX<=r.right&&n.clientY>=r.top&&n.clientY<=r.bottom&&(n.preventDefault(),i(n))})}h(Sr,"onRelease");var Bo=class{static{h(this,"TouchControls")}constructor(t,e){this.root=t,this.getInput=e,this.state={steer:0,throttle:0,brake:0},this.buttons=0,this.releases=new Map,this.pressed=new Map,this.wheel=t.querySelector("#touch-wheel"),this.bindWheel(this.wheel);for(let i of t.querySelectorAll("button[data-button]"))this.bindHold(i,Number(i.dataset.button));for(let i of t.querySelectorAll("button[data-vk]"))this.bindKey(i,Number(i.dataset.vk),i.dataset.dik?Number(i.dataset.dik):0);for(let i of t.querySelectorAll("button[data-camera]"))this.bindPress(i,n=>{let r=this.getInput();n&&r&&r.pulseVk(r.nextCameraKey())});this.wheel.addEventListener("contextmenu",i=>i.preventDefault())}bindPress(t,e){let i=new Map;this.pressed.set(t,i),t.addEventListener("pointerdown",r=>{if(r.pointerType==="mouse"&&r.button!==0)return;r.preventDefault();let a=r.pointerId;if(i.has(a))return;let o=this.releases.get(a);o&&o();let l=h(()=>{i.delete(a)&&(this.releases.delete(a),t.classList.toggle("held",i.size>0),i.size||e(!1),t.hasPointerCapture(a)&&t.releasePointerCapture(a))},"release");i.set(a,l),this.releases.set(a,l),t.setPointerCapture(a),t.classList.add("held"),i.size===1&&e(!0)});let n=h(r=>{let a=i.get(r.pointerId);a&&a()},"end");for(let r of["pointerup","pointercancel","lostpointercapture"])t.addEventListener(r,n);t.addEventListener("contextmenu",r=>r.preventDefault())}bindWheel(t){let e=null,i=null,n=h(({steer:a=0,throttle:o=0,brake:l=0}={})=>{t.dataset.steer=String(a),t.dataset.drive=o?"forward":l?"reverse":"neutral",t.style.setProperty("--steer-angle",`${a*90}deg`),t.classList.toggle("held",e!==null)},"visual"),r=h(a=>{let o=_v(a.clientX,a.clientY,t.getBoundingClientRect());this.state=o,n(o),this.push()},"update");t.addEventListener("pointerdown",a=>{if(a.pointerType==="mouse"&&a.button!==0||(a.preventDefault(),e!==null))return;let o=this.releases.get(a.pointerId);o&&o(),e=a.pointerId;let l=e;i=h(()=>{e===l&&(e=null,i=null,this.releases.delete(l),this.state={steer:0,throttle:0,brake:0},n(),this.push(),t.hasPointerCapture(l)&&t.releasePointerCapture(l))},"release"),this.releases.set(l,i),t.setPointerCapture(l),r(a)}),t.addEventListener("pointermove",a=>{a.pointerId===e&&(a.preventDefault(),r(a))});for(let a of["pointerup","pointercancel","lostpointercapture"])t.addEventListener(a,o=>{o.pointerId===e&&i&&i()});n()}bindHold(t,e){this.bindPress(t,i=>{i?this.buttons|=1<<e:this.buttons&=~(1<<e),this.push()})}bindKey(t,e,i){this.bindPress(t,n=>{let r=this.getInput();r&&(n?r.pressHost(e,i):r.releaseHost(e,i))})}push(){let t=this.getInput();t&&(t.touch.steer=this.state.steer,t.touch.gas=this.state.throttle>0,t.touch.brake=this.state.brake>0,t.touch.buttons=this.buttons)}releaseAll(){for(let t of[...this.releases.values()])t();this.buttons=0,this.state={steer:0,throttle:0,brake:0},this.push()}releaseControl(t){let e=this.pressed.get(t);if(e)for(let i of[...e.values()])i()}relayout(){let t=this.wheel.getBoundingClientRect(),e=this.wheelRect;this.wheelRect=t,e&&(Math.abs(e.left-t.left)>1||Math.abs(e.top-t.top)>1||Math.abs(e.width-t.width)>1)&&this.releaseAll()}setVisible(t){this.root.hidden=!t,t||this.releaseAll()}};var Vd={a:0,b:1,lb:4,back:8,start:9,reset:10,taunt:12},Vo=class{static{h(this,"GamepadInput")}constructor(t=()=>.18){this.last=new Map,this.deadzone=t,this.quiet=new Set,this.padIndex=null,this.lookingBack=!1,this.onFound=null}pad(){let t;try{t=navigator.getGamepads?navigator.getGamepads():[]}catch{return null}for(let e of t)if(e&&e.connected&&e.mapping==="standard")return e;for(let e of t)if(e&&e.connected)return e;return null}connected(){return this.pad()!==null}edge(t,e){let i=this.last.get(t)||!1;return this.last.set(t,e),e&&!i}menuKeys(t){let e=h(a=>(t.buttons[a]?t.buttons[a].value:0)>.5,"b"),i=this.deadzone(),n=Cs(t.axes[1]||0,i),r=Cs(t.axes[0]||0,i);return{ArrowUp:e(12)||n<-.5,ArrowDown:e(13)||n>.5,ArrowLeft:e(14)||r<-.5,ArrowRight:e(15)||r>.5,Enter:e(0),Escape:e(1),Tab:e(5)}}pollMenu(t){let e=this.pad();if(e)for(let[i,n]of Object.entries(this.menuKeys(e))){let r=this.last.get("menu"+i)||!1;if(n!==r){if(this.last.set("menu"+i,n),!n&&this.quiet.delete(i))continue;t(i,n)}}}resync(){this.last.clear(),this.quiet.clear(),this.padIndex=null,this.lookingBack=!1;let t=this.pad();if(t){for(let[e,i]of Object.entries(this.menuKeys(t)))this.last.set("menu"+e,i),i&&this.quiet.add(e);for(let[e,i]of Object.entries(Vd))this.last.set(e,(t.buttons[i]?t.buttons[i].value:0)>.5)}}lost(t,e,i){Object.assign(t.pad,{active:!1,steer:0,y:0,gas:!1,brake:!1,turbo:!1,horn:!1,handbrake:!1}),this.lookingBack&&t.releaseHost(51,4),this.lookingBack=!1,this.last.clear(),this.padIndex=null,!e&&!i&&t.pulseVk(80)}pollRace(t,e,i){let n=this.pad(),r=t.pad;if(this.padIndex!==null&&(!n||n.index!==this.padIndex)&&this.lost(t,e,i),!n)return;this.padIndex===null&&(this.padIndex=n.index,this.onFound&&this.onFound()),r.active=!0;let a=h(x=>n.buttons[x]?n.buttons[x].value:0,"v"),o=h(x=>a(x)>.5,"b"),l=this.deadzone(),c=-Cs(n.axes[1]||0,l);r.steer=Cs(n.axes[0]||0,l);let u=n.mapping==="standard";if(u){o(14)&&(r.steer=-1),o(15)&&(r.steer=1);let x=Math.max(a(7),o(0)?1:0)-Math.max(a(6),o(1)||o(13)?1:0);r.y=Math.abs(c)>Math.abs(x)?c:x,r.gas=a(7)>.2||o(0),r.brake=a(6)>.2||o(1)||o(13)||c<-.5,r.turbo=o(2),r.horn=o(3),r.handbrake=o(5)}else{let x=t.device===2;r.y=c,r.gas=x&&o(2),r.brake=c<-.5,r.turbo=o(0),r.horn=o(1),r.handbrake=o(x?3:2)}let f={};for(let[x,p]of Object.entries(Vd))f[x]=this.edge(x,o(p));let d=u&&!e&&o(11);if(d!==this.lookingBack&&(this.lookingBack=d,d?t.pressHost(51,4):t.releaseHost(51,4)),e){f.a&&t.pulseVk(e===2?74:1),f.b&&t.pulseVk(e===2?78:1),f.start&&t.pulseVk(1);return}i&&f.a&&t.pulseVk(32),u&&(f.start&&t.pulseVk(80),f.back&&t.pulseVk(27),f.lb&&t.pulseVk(t.nextCameraKey()),f.reset&&t.pulseVk(13),f.taunt&&t.pulseVk(84))}};var zo=class{static{h(this,"Bot")}constructor(t,e){this.m=t.m,this.input=e,this.lateral=null,this.moved=!1,this.stuck=0,this.reversing=0,this.finished=0,this.state=null}vec(t){let e=this.m.view;return[e.getFloat32(t,!0),e.getFloat32(t+4,!0),e.getFloat32(t+8,!0)]}carState(){let{m:t}=this,e=t.i32[1272360],i=t.u32[1282104]+e*196,n=t.u32[1321920]+t.i32[i+12>>2]*169;return{index:e,chunk:t.i32[i+28>>2],pos:this.vec(n+80),right:this.vec(n+16),forward:this.vec(n+48),speed:t.view.getFloat32(i+152,!0)}}chunk(t){let{m:e}=this,i=e.i32[1283985],n=e.u32[1283984]+(t%i+i)%i*2436;return{origin:this.vec(n+36),right:this.vec(n+48)}}waypointPos(t){return this.vec(this.m.u32[1283966]+t*80+8)}nextWaypoint(t){let{m:e}=this,i=e.u32[1283966]+t*80;for(let n of[20,24,28]){let r=e.i32[i+n>>2];if(r>=0)return r}return-1}nearestWaypoint(t){let{m:e}=this,i=e.i32[1283985],n=e.u32[1283984]+(t.chunk%i+i)%i*2436,r=e.i32[1272106]!==0,a=e.i32[n+(r?232:228)>>2],o=-1,l=1/0;for(let c=0;c<Math.min(a,12);c++){let u=e.i32[n+(r?340:292)+c*4>>2];if(u<0)continue;let f=this.waypointPos(u),d=(f[0]-t.pos[0])**2+(f[2]-t.pos[2])**2;d<l&&(l=d,o=u)}return o}angleTo(t,e){let i=e[0]-t.pos[0],n=e[2]-t.pos[2];return Math.atan2(i*t.right[0]+n*t.right[2],i*t.forward[0]+n*t.forward[2])*180/Math.PI}tick(){let t=this.carState();this.state=t;let e=this.chunk(t.chunk);this.lateral===null&&(this.lateral=(t.pos[0]-e.origin[0])*e.right[0]+(t.pos[2]-e.origin[2])*e.right[2]);let i,n=this.nearestWaypoint(t);if(n>=0){for(let l=0;l<3&&this.nextWaypoint(n)>=0;l++)n=this.nextWaypoint(n);i=this.waypointPos(n)}else{let l=this.chunk(t.chunk+3);i=[l.origin[0]+l.right[0]*this.lateral,0,l.origin[2]+l.right[2]*this.lateral]}let r=this.angleTo(t,i);t.angle=r;let{vk:a,keys:o}=this.input;if(this.m.i32[1272088]===3){a[o.up]=0,a[o.down]=0,a[o.left]=0,a[o.right]=0,++this.finished%120===0&&(this.input.pulseVk?this.input.pulseVk(13):this.input.oneShot.add(13));return}if(a[o.up]=0,a[o.down]=0,a[o.left]=0,a[o.right]=0,Math.abs(t.speed)>3&&(this.moved=!0),this.reversing>0){this.reversing--,a[o.down]=1,a[r>0?o.left:o.right]=1;return}this.moved&&t.speed<1?++this.stuck>90&&(this.stuck=0,this.reversing=90):this.stuck=0,r>2?a[o.right]=1:r<-2&&(a[o.left]=1),Math.abs(r)>20&&t.speed>12?a[o.down]=1:a[o.up]=1}};var yv=[["auto","Automatisch (scherm)"],["360","360p"],["480","480p"],["600","600p"],["720","720p"],["900","900p"],["1080","1080p"],["1440","1440p"]],Sv=[["auto","Automatisch"],["on","Aan"],["off","Uit"]],Mv=[["0","Uit"],["2","2\xD7"],["4","4\xD7"],["8","8\xD7"]],Ho=class{static{h(this,"SettingsPanel")}constructor(t,e,{onOpenChange:i,onStop:n}){this.root=t,this.settings=e,this.onOpenChange=i;let r=h(l=>l.map(([c,u])=>`<option value="${c}">${u}</option>`).join(""),"options");t.innerHTML=`
      <h2>Instellingen</h2>
      <label>3D-resolutie <select id="set-res">${r(yv)}</select></label>
      <label>Renderschaal <input id="set-scale" type="range" min="25" max="200" step="5"><output id="set-scale-out"></output></label>
      <label>Anti-aliasing (MSAA) <select id="set-msaa">${r(Mv)}</select></label>
      <p id="set-effective"></p>
      <label>Volume <input id="set-volume" type="range" min="0" max="100" step="1"><output id="set-volume-out"></output></label>
      <label>Aanraakbesturing <select id="set-touch">${r(Sv)}</select></label>
      <label>Dode zone gamepad <input id="set-dead" type="range" min="0" max="50" step="1"><output id="set-dead-out"></output></label>
      <label class="check"><input id="set-fps" type="checkbox"> Beelden per seconde tonen</label>
      <label class="check"><input id="set-full" type="checkbox"> Volledig scherm</label>
      <div id="set-race"><button id="set-stop">Race stoppen</button></div>
      <button id="set-close">Sluiten</button>`;let a=h(l=>t.querySelector("#"+l),"$");this.$=a,a("set-res").addEventListener("change",l=>this.apply("resolution",l.target.value)),a("set-scale").addEventListener("input",l=>this.apply("renderScale",Number(l.target.value))),a("set-msaa").addEventListener("change",l=>this.apply("msaa",Number(l.target.value))),a("set-volume").addEventListener("input",l=>this.apply("volume",Number(l.target.value))),a("set-touch").addEventListener("change",l=>this.apply("touch",l.target.value)),a("set-dead").addEventListener("input",l=>this.apply("deadzone",Number(l.target.value)/100)),a("set-fps").addEventListener("change",l=>this.apply("showFps",l.target.checked)),a("set-full").addEventListener("change",l=>this.apply("fullscreen",l.target.checked));let o=document.documentElement;!o.requestFullscreen&&!o.webkitRequestFullscreen&&(a("set-full").closest("label").hidden=!0),Sr(a("set-close"),()=>this.close()),Sr(a("set-stop"),()=>{this.close(),n()});for(let l of["keydown","keyup"])t.addEventListener(l,c=>{t.hidden||(c.stopPropagation(),l==="keydown"&&(c.code==="Escape"||c.code==="F9")&&(c.preventDefault(),c.repeat||this.close(c.code)))})}apply(t,e){this.settings.set(t,e),this.refresh()}refresh(t=this.effective){let e=this.settings,i=this.$;i("set-res").value=String(e.get("resolution")),i("set-scale").value=e.get("renderScale"),i("set-scale-out").textContent=e.get("renderScale")+"%",i("set-msaa").value=String(e.get("msaa")),i("set-volume").value=e.get("volume"),i("set-volume-out").textContent=e.get("volume")+"%",i("set-touch").value=e.get("touch"),i("set-dead").value=Math.round(e.get("deadzone")*100),i("set-dead-out").textContent=Math.round(e.get("deadzone")*100)+"%",i("set-fps").checked=e.get("showFps"),i("set-full").checked=e.get("fullscreen"),this.effective=t,t&&(i("set-effective").textContent=`3D-beeld: ${t.width} \xD7 ${t.height} pixels${t.samples?` \xB7 ${t.samples}\xD7 MSAA`:""}${t.limited?" \xB7 GPU-limiet":""}`)}get isOpen(){return!this.root.hidden}open(t){this.refresh(t),this.root.hidden=!1,this.$("set-res").focus({preventScroll:!0}),this.onOpenChange&&this.onOpenChange(!0)}close(t=null){this.root.hidden||(this.root.hidden=!0,this.onOpenChange&&this.onOpenChange(!1,t))}};var zc=1/60,bv=1/30,wv=6,Tv=2e3,Ev=5e3,zd=1e4;function Av(){let s=document.getElementById("safe-area-probe");return s||(s=document.createElement("div"),s.id="safe-area-probe",s.style.cssText="position:fixed;left:0;top:0;width:0;height:env(safe-area-inset-top,0px);visibility:hidden;pointer-events:none",document.body.appendChild(s)),s.getBoundingClientRect().height}h(Av,"safeAreaTop");var Go=class{static{h(this,"RaceRunner")}constructor(t){this.app=t,this.renderer=null,this.race=null,this.input=null,this.running=!1,this.lastFrame=0,this.acc=0,this.paused=!1,this.bound=!1,this.wasmModule=null,this.meta=null,this.pauseKind=0,this.resultScreen=!1}dropCode(){this.code={},this.meta=null,this.wasmModule=null,this.renderer&&this.renderer.resetForRace()}async loadCode(){let t=this.app.tour;if(this.code=this.code||{},!this.code[t]){let e=`game/tour${t}/`,i=await(await fetch(e+"spel.meta.json")).json();if(i.tour!==t)throw new Error(`game/tour${t} holds the code of tour ${i.tour}`);let n;try{n=await WebAssembly.compileStreaming(fetch(e+"spel.wasm"))}catch{n=await WebAssembly.compile(await(await fetch(e+"spel.wasm")).arrayBuffer())}this.code[t]={meta:i,module:n}}this.meta=this.code[t].meta,this.wasmModule=this.code[t].module}layout(){if(!this.renderer)return;let t=window.devicePixelRatio||1,e=this.app,i=document.documentElement,n=Math.max(1,Math.round(window.innerWidth*t)),r=Math.max(1,Math.round(window.innerHeight*t)),a=r>n*1.15;i.classList.toggle("race-portrait",a);let o={x:0,y:0,w:n,h:r},l=o.w/t,c=o.h/t,u=this.renderer.indexed?this.renderer.modeGrid(o):this.lowMode?Lo(this.lowMode.width,this.lowMode.height,l/c):null,f=l/c<4/3,d=u?u.height:r,x=f?Math.round(Av()/c*d)*c/d:0;this.renderer.viewTop=x*t,i.style.setProperty("--hud-y0",`${x}px`);let p=e.settings.renderSize(l,c,t,this.renderer.maxTextureSize,u);this.renderer.setMsaa(e.settings.get("msaa")),this.renderer.setRenderSize(n,r,o,p),p.samples=this.renderer.renderTarget?this.renderer.renderTarget.samples:0,this.effectiveSize=p,this.panel&&this.panel.isOpen&&this.panel.refresh(p);let _=.99*Math.min(l/640,c/480);i.style.setProperty("--hud-unit",`${_}px`),this.touch&&this.touch.relayout()}async run(){let t=this.app;t.say(""),this.endWaitStart=0;let e;try{e=await this.load()}catch(i){console.error("Race not started:",i),i instanceof Ai||t.say("De race kon niet starten: "+i.message,zd),t.vfs.iniSet("game.ini","PLAYER","finished","0"),this.cleanup();return}this.bot=null,t.params.has("bot")&&(this.bot=new zo(e,this.input),window.__bot=this.bot),this.speed=Number(t.params.get("speed"))||1,window.__race=e,window.__renderer=this.renderer,this.acc=0,this.lastFrame=performance.now(),await new Promise(i=>{this.finish=i,requestAnimationFrame(n=>this.frame(n))}),this.cleanup()}async load(){let t=this.app,e=t.vfs.parsedIni("game.ini"),i=Number(e.get("ETAPPE","etappe")||0),n=Number(e.get("PLAYER","car")||0),r=Number(e.get("LEAGUE","league")||0);document.getElementById("loading").hidden=!1,this.showBar(0),await this.loadCode(),await t.files.prepareRace(i,n,r,(u,f)=>this.showBar(u/f*90)),this.renderer||(this.renderer=new Uo(t.canvasRace,{staticTrack:!t.params.has("nostatic")})),this.renderer.resetForRace();let a=Number(t.vfs.parsedIni("raser.ini").get("PROGRAM","RESOLUTION"));this.lowMode=Id(a),this.savedResolution=this.lowMode?a:null,this.lowMode&&t.vfs.iniSet("raser.ini","PROGRAM","RESOLUTION","3");let o=new Oo(t.getAudioContext(),t.getMasterOutput());this.audio=o;let l={vfs:t.vfs,render:this.renderer,audio:o,input:null,screen:{width:640,height:480},joystickPresent:!1,onFlip:h(()=>this.renderer.endFrame(),"onFlip"),onMessageBox:h((u,f)=>{console.error("Game message",u,f),t.say(`${u}: ${f}`)},"onMessageBox"),onStdout:h(()=>{},"onStdout"),onPauseChange:h(u=>{this.pauseKind=u,u||(this.dialogByPointer=!1),this.updateDialogKeys(),u?o.pauseAll():o.resumeAll()},"onPauseChange")};this.repeatable=t.params.has("bench"),this.repeatable&&(l.fixedDate=971434016e3,l.clockStart=1),this.host=l;let c=new kr(this.meta,l);return await c.instantiate(this.wasmModule),this.race=c,this.renderer.attach(c.m,l),o.attach(c.m,c.clock),this.input=new ko(c.m),l.input=this.input,this.bind(),this.input.onClear=()=>this.touch.releaseAll(),this.gamepad.resync(),this.chooseDevice(),document.getElementById("race-settings").hidden=!1,document.getElementById("fps").hidden=!t.settings.get("showFps"),this.updateStop(),t.canvasRace.classList.add("no-pointer"),this.layout(),this.showBar(95),await new Promise(u=>requestAnimationFrame(()=>setTimeout(u,0))),c.boot(),this.renderer.indexed&&this.layout(),document.getElementById("loading").hidden=!0,c}showBar(t){this.barPercent=t;let e=document.getElementById("loading-bar");e&&e.style.setProperty("--progress",`${Math.max(0,Math.min(100,t))}%`)}bind(){if(this.bound)return;this.bound=!0;let t=this.app;Bd(window,()=>this.panelOpen?null:this.input),this.touch=new Bo(document.getElementById("touch-controls"),()=>this.input),this.gamepad=new Vo(()=>t.settings.get("deadzone")),this.gamepad.onFound=()=>{this.input&&this.input.device===1&&!t.params.has("bot")&&t.say("De gamepad werkt vanaf de volgende race",4e3)},this.panel=new Ho(document.getElementById("settings-panel"),t.settings,{onOpenChange:h((n,r)=>{this.panelOpen=n,this.input?this.input.clear():this.touch&&this.touch.releaseAll(),n?this.audio&&this.audio.suspend():(this.input&&r&&(this.input.ignoreCode=r),this.lastFrame=performance.now(),this.acc=0,this.audio&&!this.holdsSound()&&this.audio.resume())},"onOpenChange"),onStop:h(()=>{this.input&&(this.dialogByPointer=!0,this.input.pulseVk(27))},"onStop")});let e=h(()=>{this.panel.isOpen?this.panel.close():this.panel.open(this.effectiveSize)},"togglePanel");Sr(document.getElementById("race-settings"),e),window.addEventListener("keydown",n=>{this.race&&(n.code==="F9"?(n.preventDefault(),n.repeat||e()):n.code==="Escape"&&this.panelOpen&&(n.preventDefault(),n.repeat||this.panel.close(n.code)))});for(let n of document.querySelectorAll("#dialog-keys button, #race-stop"))this.touch.bindKey(n,Number(n.dataset.vk),Number(n.dataset.dik)||0);document.getElementById("race-stop").addEventListener("pointerdown",()=>{this.dialogByPointer=!0});let i=t.canvasRace;i.addEventListener("pointerdown",n=>this.canvasPress(n)),i.addEventListener("contextmenu",n=>n.preventDefault());for(let n of["pointerup","pointercancel"])window.addEventListener(n,()=>this.canvasRelease());window.addEventListener("pointermove",n=>{n.pointerType==="mouse"&&this.race&&this.showPointer()}),t.settings.listeners.add(n=>this.settingChanged(n)),document.addEventListener("visibilitychange",()=>this.visibility()),window.addEventListener("blur",()=>this.setFocus(!1)),window.addEventListener("focus",()=>this.setFocus(!0))}cleanup(){let t=document.documentElement;this.savedResolution!==null&&this.savedResolution!==void 0&&(this.app.vfs.iniSet("raser.ini","PROGRAM","RESOLUTION",String(this.savedResolution)),this.savedResolution=null),this.lowMode=null,this.audio&&this.audio.detach(),this.touch&&this.touch.setVisible(!1),this.panel&&this.panel.close();for(let i of["loading","dialog-keys","race-settings","race-stop","fps"])document.getElementById(i).hidden=!0;t.classList.remove("race-portrait","race-touch","race-results","actions-lifted"),this.app.canvasRace.classList.remove("no-pointer"),clearTimeout(this.pointerTimer),this.host&&this.host.heap&&(this.lastHeapStats=this.host.heap.stats()),this.host=null,this.bot=null,this.renderer&&this.renderer.detach(),window.__race&&(window.__race=null),window.__bot&&(window.__bot=null),this.race=null,this.input=null,this.pauseKind=0,this.resultScreen=!1,this.dialogByPointer=!1,this.suspended=!1;let e=this.app.audioContext;e&&e.state==="suspended"&&!document.hidden&&e.resume()}chooseDevice(){let t=this.app,e=t.vfs.parsedIni("game.ini"),i=Number(e.get("INPUT","DEVICE")||1);this.useTouch=Dc(t.settings);let n=this.gamepad&&this.gamepad.connected();(this.useTouch||n)&&i===1&&!t.params.has("bot")&&(i=3),i===4&&(i=3),this.host.joystickPresent=i!==1,this.input.device=i;let{keys:r}=this.input;for(let[l,c]of[["left","LEFT"],["right","RIGHT"],["up","UP"],["down","DOWN"],["extra1","EXTRA1"],["extra2","EXTRA2"],["extra3","EXTRA3"]])r[l]=Number(e.get("INPUT",c))||r[l];let a=t.vfs,o=a.onWrite;a.onWrite=null,a.iniSet("game.ini","INPUT","DEVICE",String(i)),a.onWrite=o,document.documentElement.classList.toggle("race-touch",this.useTouch),this.touch&&this.touch.setVisible(this.useTouch)}frame(t){let e=this.race;if(!e)return;if(e.ended){this.endWait(t);return}requestAnimationFrame(o=>this.frame(o));let i=window.__bench&&window.__bench.recording?window.__bench:null,n=this.speed||1,r=Math.min(.25,Math.max(0,(t-this.lastFrame)/1e3))*n;if(this.lastFrame=t,this.countFps(t),this.updateResults(),!this.suspended&&!this.panelOpen){this.acc+=r;let o=this.tickSeconds||zc,l=Math.min(wv*n,Math.floor(this.acc/o));this.gamepad&&this.gamepad.pollRace(this.input,e.pause?e.pause.kind:0,this.resultScreen);let c=this.input.vk[80]||this.input.vk[27];for(let u=0;u<l;u++){this.renderer.captureLevel=c||u===l-1?2:u===l-2?1:0,this.acc-=o,this.bot&&this.bot.tick(),this.input.device!==1&&!e.pause&&this.input.updateJoystick();let f=i?performance.now():0,d;try{let x=performance.now();d=e.tick(o),this.adaptTick(performance.now()-x,o)}catch(x){console.error("Race stopped:",x),this.app.say("Race gestopt door een fout: "+x.message,zd),e.ended=!0,d=!1}if(!d){this.acc=0;break}this.repeatable&&this.traceTick(e),i&&i.tick.push(performance.now()-f),this.input.endTick()}this.acc>o&&(this.acc=this.acc%o)}let a=i?performance.now():0;this.renderer.present(e.pause||e.ended?1:Math.min(1,this.acc/(this.tickSeconds||zc))),i&&i.present.push(performance.now()-a)}adaptTick(t,e){let i=Number(this.app.params.get("tick"));if(i===30||i===60){this.tickSeconds=1/i;return}this.tickCost=this.tickCost===void 0?t:this.tickCost*.98+t*.02;let n=this.tickCost/(e*1e3);e===zc&&n>.4&&(this.tickSeconds=bv)}endWait(t){let{input:e}=this;if(e.endTick(),this.endWaitStart=this.endWaitStart||t,(e.vk[27]||e.vk[13]||e.vk[32])&&t-this.endWaitStart<Ev){requestAnimationFrame(i=>this.frame(i)),this.renderer.present(1);return}this.finish()}updateResults(){this.resultScreen=!1}updateDialogKeys(){let t=this.pauseKind,e=this.resultScreen&&!t,i=document.getElementById("dialog-keys");if(i.hidden=!(t||e)||!(this.useTouch||this.dialogByPointer),i.hidden)for(let n of i.querySelectorAll("button"))this.touch.releaseControl(n);document.getElementById("dlg-yes").hidden=t!==2,document.getElementById("dlg-no").hidden=t!==2,document.getElementById("dlg-go").hidden=t!==1,document.getElementById("dlg-results").hidden=!e}canvasPress(t){let{race:e}=this;!e||!e.pause||e.pause.kind!==1||this.panelOpen||(this.canvasVk=[1,4,2,5,6][t.button]||1,this.input.pressHost(this.canvasVk))}canvasRelease(){this.canvasVk&&this.input&&this.input.releaseHost(this.canvasVk),this.canvasVk=0}showPointer(){let t=this.app.canvasRace;t.classList.remove("no-pointer"),clearTimeout(this.pointerTimer),this.pointerTimer=setTimeout(()=>t.classList.add("no-pointer"),Tv)}settingChanged(t){this.race&&(t==="resolution"||t==="renderScale"||t==="msaa"?this.layout():t==="touch"?this.touchSettingChanged():t==="showFps"&&(document.getElementById("fps").hidden=!this.app.settings.get("showFps")),this.panel.isOpen&&this.panel.refresh(this.effectiveSize))}touchSettingChanged(){let t=Dc(this.app.settings);if(t&&this.input.device===1){this.app.say("De aanraakbesturing werkt vanaf de volgende race",4e3);return}this.useTouch=t,document.documentElement.classList.toggle("race-touch",t),this.touch.setVisible(t),this.updateDialogKeys(),this.updateStop(),this.layout()}updateStop(){document.getElementById("race-stop").hidden=!(this.race&&!this.useTouch&&vr())}leftFullscreen(){let{race:t}=this;!t||t.ended||t.pause||this.resultScreen||this.panelOpen||this.suspended||document.hidden||this.input.pulseVk(27)}traceTick(){this.tickCount=(this.tickCount||0)+1}countFps(t){if(this.fpsFrames=(this.fpsFrames||0)+1,t-(this.fpsStart||0)>=500){let e=this.fpsFrames*1e3/(t-(this.fpsStart||t-500));if(this.fpsFrames=0,this.fpsStart=t,this.app.settings.get("showFps")){let i=this.renderer.stats,n=this.effectiveSize;document.getElementById("fps").textContent=`${e.toFixed(0)} FPS  ${n.width}\xD7${n.height}  ${i.batches} batches`}}}visibility(){this.setFocus(!document.hidden)}holdsSound(){return!!(this.race&&(this.panelOpen||this.suspended))}setFocus(t){this.race&&(t?(this.suspended=!1,this.lastFrame=performance.now(),this.acc=0,this.audio&&!this.holdsSound()&&this.audio.resume()):(this.suspended=!0,this.touch&&this.touch.releaseAll(),this.input&&this.input.clear(),this.audio&&this.audio.suspend()))}};function Cv(s,t,e){let i=new XMLHttpRequest;if(i.open("GET",s,!1),i.overrideMimeType("text/plain; charset=x-user-defined"),i.setRequestHeader("Range",`bytes=${t}-${t+e-1}`),i.send(),i.status>=400)throw new Error(`${s}: HTTP ${i.status}`);let n=i.responseText,r=i.status===206?0:t,a=new Uint8Array(Math.max(0,Math.min(e,n.length-r)));for(let o=0;o<a.length;o++)a[o]=n.charCodeAt(r+o)&255;return a}h(Cv,"syncRange");async function Hd(s,t,e){let i=await fetch(s,{headers:{Range:`bytes=${t}-${t+e-1}`}});return i.status===206?new Uint8Array(await i.arrayBuffer()):new Uint8Array(await i.arrayBuffer()).subarray(t,t+e)}h(Hd,"fetchRange");function Rv(s,t){let e=new DataView(t.buffer,t.byteOffset,t.byteLength),[i,n]=/^rcs/i.test(s)?[24,20]:[4,0],r=[];for(let a=0,o=e.getUint16(0,!0);a<o;a++)r.push(e.getUint32(2+a*i+n,!0));return r}h(Rv,"memberStarts");var Hc=class{static{h(this,"SparseFile")}constructor(t,e,i){this.url=t,this.size=e,this.starts=i,this.spans=[],this.misses=0}has(t,e){return this.spans.some(i=>i.start<=t&&i.end>=e)}addSpan(t,e){this.spans.push({start:t,end:t+e.length,bytes:e}),this.spans.sort((i,n)=>i.start-n.start)}memberEnd(t){let e=0,i=this.starts.length;for(;e<i;){let n=e+i>>1;this.starts[n]<=t?e=n+1:i=n}return e<this.starts.length?this.starts[e]:this.size}gaps(t,e){let i=[],n=t;for(let r of this.spans)if(!(r.end<=n)){if(r.start>=e)break;r.start>n&&i.push([n,r.start]),n=r.end}return n<e&&i.push([n,e]),i}read(t,e,i,n){let r=t+e,a=e>4096?r:Math.min(r,this.memberEnd(t));for(let[o,l]of this.gaps(t,a))this.misses++,this.addSpan(o,Cv(this.url,o,this.memberEnd(l-1)-o));i.fill(0,n,n+e);for(let o of this.spans){if(o.end<=t)continue;if(o.start>=r)break;let l=Math.max(t,o.start),c=Math.min(r,o.end);i.set(o.bytes.subarray(l-o.start,c-o.start),n+l-t)}}},Gd=1<<20,Wo=class{static{h(this,"GameFiles")}constructor(t,e){this.vfs=t,this.base=`assets/tour${e}/game/`,this.list=[],this.lists=null,this.sparse=new Map}async loadBase(t){this.list=await(await fetch(this.base+"files.json")).json();let e=this.list.filter(r=>!/^etappe\d+\./i.test(r.name)&&!/^(rcs|rc)\.img$/i.test(r.name)),i=0,n=[...e];await Promise.all(Array.from({length:12},async()=>{for(;n.length;){let r=n.shift(),a=await fetch(this.base+encodeURIComponent(r.name));this.vfs.add(r.name,new Uint8Array(await a.arrayBuffer())),t(++i,e.length)}}));for(let r of this.list)if(/^(rcs|rc)\.img$/i.test(r.name)){let a=this.vfs.read(r.name.replace(/img$/i,"ind")),o=new Hc(this.base+encodeURIComponent(r.name),r.size,Rv(r.name,a));this.sparse.set(r.name.toLowerCase(),o),this.vfs.files.set(r.name.toLowerCase(),{name:r.name,data:null,size:r.size,rangeRead:h((l,c,u,f)=>o.read(l,c,u,f),"rangeRead")})}try{this.lists=await(await fetch(this.base+"race-files.json")).json()}catch{this.lists=null}}async prepareRace(t,e,i,n){let r=this.list.filter(p=>new RegExp(`^etappe${t}\\.`,"i").test(p.name)&&!this.vfs.stat(p.name)?.data),a=r.length,o=0,l=h(()=>n&&n(++o,a),"tick"),c=r.map(async p=>{let _=await fetch(this.base+encodeURIComponent(p.name));this.vfs.add(p.name,new Uint8Array(await _.arrayBuffer())),l()}),u=[];if(this.lists){let p=h((_,g)=>{for(let[m,w]of g||[])u.push({file:_,start:m,len:w})},"add");for(let[_,g]of Object.entries(this.lists.files))p(_,g.common),p(_,g.etappe[t]),p(_,g.car[`${i}/${e}`])}else for(let[p,_]of this.sparse)u.push({file:p,start:0,len:_.size});let f=u.filter(p=>!this.sparse.get(p.file).has(p.start,p.start+p.len));a+=f.length;let d=[...f],x=Array.from({length:8},async()=>{for(;d.length;){let p=d.shift(),_=this.sparse.get(p.file);_.addSpan(p.start,await Hd(_.url,p.start,p.len)),l()}});return await Promise.all([...c,...x]),this.fetchLate(),{misses:0}}async fetchLate(){if(!(!this.lists||this.lateStarted)){this.lateStarted=!0;for(let[t,e]of Object.entries(this.lists.late||{})){let i=this.sparse.get(t),n=[];for(let[r,a]of e)for(let o=r;o<r+a;o+=Gd){let l=Math.min(Gd,r+a-o);i.has(o,o+l)||n.push([o,l])}await Promise.all(Array.from({length:2},async()=>{for(;n.length;){let[r,a]=n.shift();try{i.addSpan(r,await Hd(i.url,r,a))}catch{return}}}))}}}};var Xo={1:{"m25-south":1,"london-city":2,"country-oxford":3,oxford:4,"country-london":5,"park-palace":6,"m25-south-night":7,thames:8},2:{dortmund:3,"dortmund-frankfurt":10,frankfurt:4,muenchen:0,"muenchen-wien":9,wien:5,hamburg:2,"hamburg-berlin":8,berlin:1}};function Wd(s,{etappe:t=1,car:e=0,laps:i=2,league:n=0,resolution:r=3}={}){let a=h((o,l,c)=>s.iniSet("game.ini",o,l,String(c)),"set");s.iniSet("raser.ini","PROGRAM","RESOLUTION",String(r??3)),a("ETAPPE","etappe",t),a("LEAGUE","league",n),a("OPTIONS","Nrlaps",i),a("PLAYER","car",e),a("PLAYER","finished",0)}h(Wd,"pinRace");var Xd=1.7481481481481482,Gc=351/216,qd={welcome:{art:"assets/chooser/stream_007.png",buttons:[["Tour 1 Engeland",110,"tour1"],["Tour 2 Duitsland",186,"tour2"],["&Einde",262,"quit"]]},tour1:{art:"assets/chooser/stream_008.png",buttons:[["Starten",186,"start1"],["&Terug",262,"welcome"]]},tour2:{art:"assets/chooser/stream_009.png",buttons:[["Starten",186,"start2"],["&Terug",262,"welcome"]]}},Yd="A2 Racer III Europa Tour",qo=class{static{h(this,"Chooser")}constructor(t,e){this.root=t,this.onStart=e,t.innerHTML=`
      <div class="w98-window" role="dialog" aria-labelledby="chooser-title">
        <div class="w98-title"><span id="chooser-title">${Yd}</span></div>
        <div class="w98-client"><img class="chooser-art" alt=""><div class="w98-etched"></div><div class="chooser-buttons"></div></div>
      </div>
      <div class="chooser-closed" hidden><p>${Yd} is afgesloten.</p><button class="w98-button">Opnieuw openen</button></div>`,this.window=t.querySelector(".w98-window"),this.art=t.querySelector(".chooser-art"),this.buttons=t.querySelector(".chooser-buttons"),this.closed=t.querySelector(".chooser-closed"),this.closed.querySelector("button").addEventListener("click",()=>this.show("welcome")),t.addEventListener("keydown",n=>this.key(n));let i=t.querySelector(".w98-client");i.style.width="590px",i.style.height="351px",t.querySelector(".w98-etched").style.top=`${Math.round(183*Gc)}px`;for(let n of Object.values(qd))new Image().src=n.art;window.addEventListener("resize",()=>this.fit())}show(t="welcome"){if(this.root.hidden=!1,this.page=t,t==="quit"){this.window.hidden=!0,this.closed.hidden=!1;return}this.window.hidden=!1,this.closed.hidden=!0;let e=qd[t];this.art.src=e.art,this.buttons.textContent="";for(let[n,r,a]of e.buttons){let o=document.createElement("button");o.className="w98-button";let l=n.indexOf("&");l>=0?(o.innerHTML=`${n.slice(0,l)}<u>${n[l+1]}</u>${n.slice(l+2)}`,o.dataset.access=n[l+1].toLowerCase()):o.textContent=n,o.setAttribute("aria-label",n.replace("&","")),Object.assign(o.style,{left:`${Math.round(r*Xd)}px`,top:`${Math.round(189*Gc)}px`,width:`${Math.round(73*Xd)}px`,height:`${Math.round(24*Gc)}px`}),o.addEventListener("click",()=>this.act(a)),this.buttons.appendChild(o)}this.fit();let i=this.buttons.querySelector("button");i&&i.focus({preventScroll:!0})}hide(){this.root.hidden=!0}act(t){t==="start1"||t==="start2"?(this.hide(),this.onStart(t==="start1"?1:2)):this.show(t)}key(t){let e=t.key.toLowerCase(),i=this.buttons.querySelector(`button[data-access="${e}"]`);i?(t.preventDefault(),i.click()):t.key==="Escape"&&this.page!=="welcome"&&this.show("welcome")}fit(){let t=this.window.offsetWidth||596,e=this.window.offsetHeight||380,i=Math.min((window.innerWidth-16)/t,(window.innerHeight-16)/e);this.window.style.transform=`translate(-50%, -50%) scale(${Math.max(.3,i)})`}};var Yv=["Escape"],dl=class{static{h(this,"App")}constructor(){this.canvasRace=document.getElementById("game"),this.canvasMenu=document.getElementById("menu"),this.overlay=document.getElementById("overlay"),this.status=document.getElementById("status"),this.params=new URLSearchParams(location.search),this.audioContext=null,this.tour=0}getAudioContext=h(()=>{if(!this.audioContext){let t=globalThis.AudioContext||globalThis.webkitAudioContext;t&&(this.audioContext=new t)}return this.audioContext},"getAudioContext");getMasterOutput=h(()=>{let t=this.getAudioContext();return t?(this.masterGain||(this.masterGain=t.createGain(),this.masterGain.gain.value=this.settings.get("volume")/100,this.masterGain.connect(t.destination)),this.masterGain):null},"getMasterOutput");say(t,e=0){this.status.textContent=t,clearTimeout(this.sayTimer),e&&(this.sayTimer=setTimeout(()=>{this.status.textContent=""},e))}async start(){this.settings=new Io,this.runner=new Go(this),this.chooser=new qo(document.getElementById("chooser"),n=>this.openTour(n)),window.addEventListener("resize",()=>this.layout()),window.addEventListener("orientationchange",()=>{this.layout(),this.runner.touch&&this.runner.touch.releaseAll()});let t=h(()=>{let n=this.getAudioContext();n&&n.state==="suspended"&&!this.runner.holdsSound()&&n.resume(),this.applyFullscreen()},"unlock");this.settings.listeners.add((n,r)=>{n==="fullscreen"?this.applyFullscreen():n==="volume"&&this.masterGain&&(this.masterGain.gain.value=r/100)});for(let n of["pointerdown","pointerup","touchend","click","keydown"])window.addEventListener(n,t);for(let n of["fullscreenchange","webkitfullscreenchange"])document.addEventListener(n,()=>this.fullscreenChanged());document.addEventListener("visibilitychange",()=>{this.mode!=="menu"||!this.audioContext||(document.hidden?this.audioContext.suspend():this.audioContext.resume(),this.menu&&this.menu.visibility(!document.hidden))});let e=h(()=>{requestAnimationFrame(e),this.mode==="menu"&&this.menu&&this.menu.frame()},"loop");requestAnimationFrame(e);let i=Number(this.params.get("tour"));i===1||i===2?await this.openTour(i):this.showChooser()}showChooser(){this.mode="chooser",this.canvasRace.style.display="none",this.canvasMenu.style.display="none",this.chooser.show("welcome")}async openTour(t){if(this.closeTour(),this.tour=t,document.documentElement.dataset.tour=String(t),this.say("Laden..."),this.vfs=new Pr,this.persist=new Lr(`a2racer3-tour${t}`),await this.persist.open(),this.files=new Wo(this.vfs,t),await this.files.loadBase((i,n)=>this.say(`Laden ${i}/${n}`)),await this.persist.restoreInto(this.vfs),this.vfs.onWrite=(i,n)=>this.persist.save(i,n),this.vfs.onRemove=i=>this.persist.remove(i),this.say(""),this.params.has("race")){let i=Xo[t][this.params.get("track")];if(Wd(this.vfs,{etappe:i??(this.params.has("etappe")?Number(this.params.get("etappe")):t===1?Xo[1]["m25-south"]:Xo[2].dortmund),car:Number(this.params.get("car"))||0,league:Number(this.params.get("league"))||0}),await this.startRace(),this.params.get("race")==="once")return}let{TourMenu:e}=await Promise.resolve().then(()=>(df(),uf));this.menu=new e(this,t),await this.menu.load(),this.showMenu(),await this.menu.run(this.params.get("form"))}async startRace(){this.showRace(),await this.runner.run(),this.menu&&this.showMenu()}backToChooser(){this.closeTour(),this.showChooser()}closeTour(){this.menu&&this.menu.close(),this.menu=null,this.persist&&this.persist.close(),this.persist=null,this.files=null,this.vfs=null,this.runner.dropCode(),this.tour=0}applyFullscreen(){let t=document.documentElement,e=this.settings.get("fullscreen")&&this.mode!=="chooser",i=vr();if(e&&!i&&!this.fullscreenPending&&document.fullscreenEnabled!==!1){let n=t.requestFullscreen||t.webkitRequestFullscreen;if(!n)return;this.fullscreenPending=!0,Promise.resolve(n.call(t)).catch(()=>{}).finally(()=>{this.fullscreenPending=!1})}}fullscreenChanged(){let t=navigator.keyboard;vr()?t&&t.lock&&t.lock(Yv).catch(()=>{}):this.settings.get("fullscreen")&&this.mode!=="chooser"&&(this.settings.set("fullscreen",!1),this.mode==="race"&&this.runner.leftFullscreen()),this.runner.updateStop()}showMenu(){this.mode="menu",this.chooser.hide(),this.canvasRace.style.display="none",this.canvasMenu.style.display="block",this.layout()}showRace(){this.mode="race",this.chooser.hide(),this.menu&&this.menu.hideAll(),this.canvasMenu.style.display="none",this.canvasRace.style.display="block",this.layout()}layout(){this.mode==="menu"&&this.menu?this.menu.relayout():this.mode==="race"?this.runner.layout():this.mode==="chooser"&&this.chooser.fit()}};var ff=new dl;window.__app=ff;ff.start().catch(s=>{document.getElementById("status").textContent=String(s&&s.stack?s.stack:s),console.error(s)});
//# sourceMappingURL=main.js.map
