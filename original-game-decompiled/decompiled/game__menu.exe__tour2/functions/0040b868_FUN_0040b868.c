
/* ==== FUN_0040b868 @ 0040b868 ==== 
 * signature: undefined __register FUN_0040b868(void)
 * body: 0040b868-0040bb2d
 */

void FUN_0040b868(void)

{
  LCID LVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int extraout_ECX;
  int extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  int extraout_ECX_03;
  undefined4 extraout_ECX_04;
  undefined4 extraout_ECX_05;
  int extraout_ECX_06;
  int extraout_ECX_07;
  int extraout_ECX_08;
  undefined4 extraout_ECX_09;
  int *in_FS_OFFSET;
  int iStack_28;
  code *pcStack_24;
  undefined1 *puStack_20;
  int local_18;
  byte *local_14;
  int local_10 [3];
  
  puStack_20 = &stack0xfffffffc;
  local_10[2] = 0;
  local_10[1] = 0;
  local_10[0] = 0;
  local_14 = (byte *)0x0;
  local_18 = 0;
  pcStack_24 = thunk_FUN_004034d0;
  iStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_28;
  FUN_0040b7b0();
  FUN_0040a510();
  if (DAT_004755b8 != '\0') {
    FUN_0040a6b0();
  }
  LVar1 = GetThreadLocale();
  FUN_0040a460(LVar1,0x14,0,(int *)&local_14);
  FUN_00403a80(&DAT_004754f0,(undefined4 *)local_14);
  FUN_0040a460(LVar1,0x1b,0x40bb44,(int *)&local_14);
  uVar2 = FUN_00407cb0(local_14,0,extraout_ECX);
  DAT_004754f4 = (undefined1)uVar2;
  FUN_0040a460(LVar1,0x1c,0x40bb44,(int *)&local_14);
  uVar2 = FUN_00407cb0(local_14,0,extraout_ECX_00);
  DAT_004754f5 = (undefined1)uVar2;
  uVar3 = FUN_0040a4ac(LVar1,0xf,CONCAT31((int3)((uint)extraout_ECX_01 >> 8),0x2c));
  DAT_004754f6 = (undefined1)uVar3;
  uVar3 = FUN_0040a4ac(LVar1,0xe,CONCAT31((int3)((uint)extraout_ECX_02 >> 8),0x2e));
  DAT_004754f7 = (undefined1)uVar3;
  FUN_0040a460(LVar1,0x19,0x40bb44,(int *)&local_14);
  uVar2 = FUN_00407cb0(local_14,0,extraout_ECX_03);
  DAT_004754f8 = (undefined1)uVar2;
  uVar3 = FUN_0040a4ac(LVar1,0x1d,CONCAT31((int3)((uint)extraout_ECX_04 >> 8),0x2f));
  DAT_004754f9 = (undefined1)uVar3;
  FUN_0040a460(LVar1,0x1f,0x40bb50,&local_18);
  FUN_0040a748(local_18,(int *)&local_14);
  FUN_00403a80(&DAT_004754fc,(undefined4 *)local_14);
  FUN_0040a460(LVar1,0x20,0x40bb60,&local_18);
  FUN_0040a748(local_18,(int *)&local_14);
  FUN_00403a80(&DAT_00475500,(undefined4 *)local_14);
  uVar3 = FUN_0040a4ac(LVar1,0x1e,CONCAT31((int3)((uint)extraout_ECX_05 >> 8),0x3a));
  DAT_00475504 = (undefined1)uVar3;
  FUN_0040a460(LVar1,0x28,0x40bb78,(int *)&local_14);
  FUN_00403a80(&DAT_00475508,(undefined4 *)local_14);
  FUN_0040a460(LVar1,0x29,0x40bb84,(int *)&local_14);
  FUN_00403a80(&DAT_0047550c,(undefined4 *)local_14);
  FUN_00403a2c(local_10 + 1);
  FUN_00403a2c(local_10);
  FUN_0040a460(LVar1,0x25,0x40bb44,(int *)&local_14);
  iVar4 = FUN_00407cb0(local_14,0,extraout_ECX_06);
  if (iVar4 == 0) {
    FUN_00403ac4(local_10 + 2,0x40bb90);
  }
  else {
    FUN_00403ac4(local_10 + 2,0x40bb9c);
  }
  FUN_0040a460(LVar1,0x23,0x40bb44,(int *)&local_14);
  iVar4 = FUN_00407cb0(local_14,0,extraout_ECX_07);
  if (iVar4 == 0) {
    FUN_0040a460(LVar1,0x1005,0x40bb44,(int *)&local_14);
    iVar4 = FUN_00407cb0(local_14,0,extraout_ECX_08);
    if (iVar4 == 0) {
      FUN_00403ac4(local_10,0x40bba8);
    }
    else {
      FUN_00403ac4(local_10 + 1,0x40bbb8);
    }
  }
  FUN_00403d68(&DAT_00475510,4);
  iVar4 = local_10[0];
  FUN_00403d68(&DAT_00475514,4);
  uVar3 = FUN_0040a4ac(LVar1,0xc,CONCAT31((int3)((uint)extraout_ECX_09 >> 8),0x2c));
  DAT_004755f4 = (undefined1)uVar3;
  *in_FS_OFFSET = iVar4;
  FUN_00403a50(&local_18,5);
  return;
}


