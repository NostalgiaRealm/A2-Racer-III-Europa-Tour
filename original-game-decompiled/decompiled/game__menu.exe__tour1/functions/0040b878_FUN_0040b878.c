
/* ==== FUN_0040b878 @ 0040b878 ==== 
 * signature: undefined __register FUN_0040b878(void)
 * body: 0040b878-0040bb3d
 */

void FUN_0040b878(void)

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
  pcStack_24 = thunk_FUN_004034e0;
  iStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = (int)&iStack_28;
  FUN_0040b7c0();
  FUN_0040a520();
  if (DAT_004765b8 != '\0') {
    FUN_0040a6c0();
  }
  LVar1 = GetThreadLocale();
  FUN_0040a470(LVar1,0x14,0,(int *)&local_14);
  FUN_00403a90(&DAT_004764f0,(undefined4 *)local_14);
  FUN_0040a470(LVar1,0x1b,0x40bb54,(int *)&local_14);
  uVar2 = FUN_00407cc0(local_14,0,extraout_ECX);
  DAT_004764f4 = (undefined1)uVar2;
  FUN_0040a470(LVar1,0x1c,0x40bb54,(int *)&local_14);
  uVar2 = FUN_00407cc0(local_14,0,extraout_ECX_00);
  DAT_004764f5 = (undefined1)uVar2;
  uVar3 = FUN_0040a4bc(LVar1,0xf,CONCAT31((int3)((uint)extraout_ECX_01 >> 8),0x2c));
  DAT_004764f6 = (undefined1)uVar3;
  uVar3 = FUN_0040a4bc(LVar1,0xe,CONCAT31((int3)((uint)extraout_ECX_02 >> 8),0x2e));
  DAT_004764f7 = (undefined1)uVar3;
  FUN_0040a470(LVar1,0x19,0x40bb54,(int *)&local_14);
  uVar2 = FUN_00407cc0(local_14,0,extraout_ECX_03);
  DAT_004764f8 = (undefined1)uVar2;
  uVar3 = FUN_0040a4bc(LVar1,0x1d,CONCAT31((int3)((uint)extraout_ECX_04 >> 8),0x2f));
  DAT_004764f9 = (undefined1)uVar3;
  FUN_0040a470(LVar1,0x1f,0x40bb60,&local_18);
  FUN_0040a758(local_18,(int *)&local_14);
  FUN_00403a90(&DAT_004764fc,(undefined4 *)local_14);
  FUN_0040a470(LVar1,0x20,0x40bb70,&local_18);
  FUN_0040a758(local_18,(int *)&local_14);
  FUN_00403a90(&DAT_00476500,(undefined4 *)local_14);
  uVar3 = FUN_0040a4bc(LVar1,0x1e,CONCAT31((int3)((uint)extraout_ECX_05 >> 8),0x3a));
  DAT_00476504 = (undefined1)uVar3;
  FUN_0040a470(LVar1,0x28,0x40bb88,(int *)&local_14);
  FUN_00403a90(&DAT_00476508,(undefined4 *)local_14);
  FUN_0040a470(LVar1,0x29,0x40bb94,(int *)&local_14);
  FUN_00403a90(&DAT_0047650c,(undefined4 *)local_14);
  FUN_00403a3c(local_10 + 1);
  FUN_00403a3c(local_10);
  FUN_0040a470(LVar1,0x25,0x40bb54,(int *)&local_14);
  iVar4 = FUN_00407cc0(local_14,0,extraout_ECX_06);
  if (iVar4 == 0) {
    FUN_00403ad4(local_10 + 2,0x40bba0);
  }
  else {
    FUN_00403ad4(local_10 + 2,0x40bbac);
  }
  FUN_0040a470(LVar1,0x23,0x40bb54,(int *)&local_14);
  iVar4 = FUN_00407cc0(local_14,0,extraout_ECX_07);
  if (iVar4 == 0) {
    FUN_0040a470(LVar1,0x1005,0x40bb54,(int *)&local_14);
    iVar4 = FUN_00407cc0(local_14,0,extraout_ECX_08);
    if (iVar4 == 0) {
      FUN_00403ad4(local_10,0x40bbb8);
    }
    else {
      FUN_00403ad4(local_10 + 1,0x40bbc8);
    }
  }
  FUN_00403d78(&DAT_00476510,4);
  iVar4 = local_10[0];
  FUN_00403d78(&DAT_00476514,4);
  uVar3 = FUN_0040a4bc(LVar1,0xc,CONCAT31((int3)((uint)extraout_ECX_09 >> 8),0x2c));
  DAT_004765f4 = (undefined1)uVar3;
  *in_FS_OFFSET = iVar4;
  FUN_00403a60(&local_18,5);
  return;
}


