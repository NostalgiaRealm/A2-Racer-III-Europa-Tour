
/* ==== FUN_00449a34 @ 00449a34 ==== 
 * signature: undefined __register FUN_00449a34(int * param_1)
 * body: 00449a34-00449ae2;00449af9-00449b0e
 */

void FUN_00449a34(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_40;
  code *pcStack_3c;
  code *pcStack_38;
  undefined4 uStack_34;
  code *pcStack_30;
  undefined1 *puStack_2c;
  int *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  puStack_2c = &stack0xfffffffc;
  pcStack_38 = (code *)&stack0xfffffffc;
  local_1c = (int *)0x0;
  pcStack_30 = thunk_FUN_004034e0;
  uStack_34 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_34;
  pcStack_3c = thunk_FUN_004032d8;
  uStack_40 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_40;
  FUN_0040515c((int *)&DAT_0047685c);
  iVar2 = DirectSoundCreate();
  FUN_004498a8(iVar2,0x449b28);
  FUN_00402b88(&local_18,0x14,0);
  local_18 = 0x14;
  local_14 = 1;
  FUN_0044998c(&local_18,(int *)&local_1c);
  FUN_00405174((int *)&DAT_00476860,local_1c);
  FUN_0042d24c(param_1);
  piVar1 = DAT_0047685c;
  iVar2 = (**(code **)(*DAT_0047685c + 0x18))();
  FUN_004498a8(iVar2,0x449b4c);
  DAT_00474ae8 = 1;
  *in_FS_OFFSET = piVar1;
  *in_FS_OFFSET = uStack_40;
  pcStack_38 = FUN_00449b16;
  pcStack_3c = (code *)0x449b0e;
  FUN_0040515c((int *)&local_1c);
  return;
}


