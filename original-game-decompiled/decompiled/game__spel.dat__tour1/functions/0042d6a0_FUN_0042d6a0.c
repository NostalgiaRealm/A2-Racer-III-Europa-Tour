
/* ==== FUN_0042d6a0 @ 0042d6a0 ==== 
 * signature: undefined __stdcall FUN_0042d6a0(void)
 * body: 0042d6a0-0042d779
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042d6a0(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  _DAT_004d8f70 = 0x646464;
  _DAT_004d8f90 = 0x646464;
  _DAT_004d8fb0 = 0x646464;
  _DAT_004d8fd0 = 0x646464;
  DAT_004d8f40 = 0;
  DAT_004d8f44 = 0;
  _DAT_004d8f48 = 0;
  DAT_004d8f50 = 0x508484a4;
  _DAT_004d8f54 = 0;
  DAT_004d8f60 = 0xc0600000;
  DAT_004d8f64 = 0xc0600000;
  _DAT_004d8f68 = 0;
  _DAT_004d8f74 = 0;
  _DAT_004d8f80 = 0xc0600000;
  _DAT_004d8f84 = 0x40600000;
  _DAT_004d8f88 = 0;
  _DAT_004d8f94 = 0;
  _DAT_004d8fa0 = 0x40600000;
  _DAT_004d8fa4 = 0x40600000;
  _DAT_004d8fa8 = 0;
  _DAT_004d8fb4 = 0;
  _DAT_004d8fc0 = 0x40600000;
  _DAT_004d8fc4 = 0xc0600000;
  _DAT_004d8fc8 = 0;
  _DAT_004d8fd4 = 0;
  puVar2 = &DAT_004d8f60;
  puVar3 = &DAT_004d8fe0;
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}


