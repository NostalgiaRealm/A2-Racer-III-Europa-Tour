
/* ==== FUN_00425c80 @ 00425c80 ==== 
 * signature: undefined __cdecl FUN_00425c80(int param_1, undefined4 param_2)
 * body: 00425c80-00425dfe
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl FUN_00425c80(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 unaff_EDI;
  
  DAT_004a80c4 = FUN_00455030(0,0,0,0,0,0,param_1,param_2,FUN_004556c0,unaff_EDI);
  *(undefined4 *)(DAT_0050af00 + DAT_004a80c4 * 0xa9 + 0xa1) = 2;
  *(undefined1 *)(DAT_0050af00 + DAT_004a80c4 * 0xa9 + 0x90) = 1;
  DAT_004a80a8 = 0x41200000;
  DAT_004a80ac = 0x40800000;
  DAT_004a80b0 = 0x41200000;
  iVar1 = DAT_0050af00 + DAT_004a80c4 + 0x80 + DAT_004a80c4 * 0xa8;
  *(undefined4 *)(DAT_0050af00 + DAT_004a80c4 + 0x80 + DAT_004a80c4 * 0xa8) = 0x41200000;
  *(undefined4 *)(iVar1 + 4) = 0x40800000;
  *(undefined4 *)(iVar1 + 8) = 0x41200000;
  FUN_00455810(DAT_0050af00 + DAT_004a80c4 * 0xa9);
  iVar1 = DAT_0050b238 + 0x58 + param_1 * 0xbc;
  _DAT_004a80b8 = *(undefined4 *)(DAT_0050b238 + 0x58 + param_1 * 0xbc);
  _DAT_004a80bc = *(undefined4 *)(iVar1 + 4);
  _DAT_004a80c0 = *(undefined4 *)(iVar1 + 8);
  return;
}


