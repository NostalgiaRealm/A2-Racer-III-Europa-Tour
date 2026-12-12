
/* ==== FUN_0044dfe0 @ 0044dfe0 ==== 
 * signature: undefined __thiscall FUN_0044dfe0(void * this, undefined4 param_1)
 * body: 0044dfe0-0044e08a
 */

void __thiscall FUN_0044dfe0(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x84) = param_1;
  if (DAT_004e5f2c == 1) {
    DAT_004e5f00 = *(undefined4 *)((int)this + 8);
    DAT_004e5f04 = *(undefined4 *)((int)this + 0xc);
    DAT_004e5f08 = *(undefined4 *)((int)this + 0x10);
    DAT_004e5f20 = *(undefined4 *)((int)this + 0x54);
    DAT_004e5f24 = *(undefined4 *)((int)this + 0x58);
    DAT_004e5f28 = *(undefined4 *)((int)this + 0x5c);
  }
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)((int)this + 8);
  *(undefined4 *)((int)this + 0x6c) = 1;
  *(undefined4 *)((int)this + 0x8c) = *(undefined4 *)((int)this + 0xc);
  *(undefined4 *)((int)this + 0x90) = *(undefined4 *)((int)this + 0x10);
  *(undefined4 *)((int)this + 0x94) = *(undefined4 *)((int)this + 0x54);
  *(undefined4 *)((int)this + 0x98) = *(undefined4 *)((int)this + 0x58);
  *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)((int)this + 0x5c);
  FUN_00463b40((byte *)s_CAMERA__This_pointer____08X__Dam_00498768);
  return;
}


