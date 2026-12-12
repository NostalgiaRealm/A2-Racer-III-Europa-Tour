
/* ==== FUN_004616d0 @ 004616d0 ==== 
 * signature: undefined __register FUN_004616d0(int param_1, char param_2)
 * body: 004616d0-0046177b
 */

void FUN_004616d0(int param_1,char param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *local_c;
  undefined4 *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_004034d0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_0046b058(*(int *)(*(int *)PTR_DAT_004740ac + 0x4c),param_2);
  TLabel_set_Visible(*(int **)(param_1 + 0x308),0,extraout_ECX);
  uVar1 = FUN_00461360();
  iVar2 = FUN_004700b0(*(int *)PTR_DAT_00473fb0,uVar1);
  uVar1 = FUN_00461340();
  iVar2 = FUN_0046fa74(iVar2,uVar1);
  FUN_00403c4c((int *)&local_c,(byte *)(iVar2 + 0x4c));
  FUN_00403cf4((int *)&local_8,*(undefined4 **)(*(int *)PTR_DAT_00473d78 + 0x110),local_c);
  TAnimate_set_FileName(*(int **)(param_1 + 0x308),local_8);
  FUN_00461950(param_1);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00461783;
  pcStack_18 = (code *)0x46177b;
  FUN_00403a50((int *)&local_c,2);
  return;
}


