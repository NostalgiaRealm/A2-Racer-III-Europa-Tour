
/* ==== FUN_00462084 @ 00462084 ==== 
 * signature: undefined __register FUN_00462084(int param_1, char param_2)
 * body: 00462084-0046212f
 */

void FUN_00462084(int param_1,char param_2)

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
  pcStack_18 = thunk_FUN_004034e0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  FUN_0046bd38(*(int *)(*(int *)PTR_DAT_004750ac + 0x4c),param_2);
  TLabel_set_Visible(*(int **)(param_1 + 0x308),0,extraout_ECX);
  uVar1 = FUN_00461d14();
  iVar2 = FUN_00470e20(*(int *)PTR_DAT_00474fb0,uVar1);
  uVar1 = FUN_00461cf4();
  iVar2 = FUN_004707e4(iVar2,uVar1);
  FUN_00403c5c((int *)&local_c,(byte *)(iVar2 + 0x4c));
  FUN_00403d04((int *)&local_8,*(undefined4 **)(*(int *)PTR_DAT_00474d78 + 0x110),local_c);
  TAnimate_set_FileName(*(int **)(param_1 + 0x308),local_8);
  FUN_00462388(param_1);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00462137;
  pcStack_18 = (code *)0x46212f;
  FUN_00403a60((int *)&local_c,2);
  return;
}


