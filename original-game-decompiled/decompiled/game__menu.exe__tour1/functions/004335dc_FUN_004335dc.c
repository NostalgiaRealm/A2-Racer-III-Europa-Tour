
/* ==== FUN_004335dc @ 004335dc ==== 
 * signature: undefined __register FUN_004335dc(int param_1, int * param_2)
 * body: 004335dc-00433647
 */

void FUN_004335dc(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  undefined4 *local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_18 = thunk_FUN_004034e0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if (param_2 != (int *)0x0) {
    iVar1 = (**(code **)(*param_2 + 0x20))();
    if (*(int *)(param_1 + 0x24) <= iVar1) {
      iVar1 = (**(code **)(*param_2 + 0x2c))();
      if (*(int *)(param_1 + 0x28) <= iVar1) goto LAB_00433632;
    }
    FUN_00405104((undefined4 *)PTR_PTR_00474dd0,(int *)&local_8);
    piVar2 = FUN_0040abb0((int *)&DAT_0040daf0,'\x01',local_8);
    FUN_00403518(piVar2);
  }
LAB_00433632:
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0043364f;
  pcStack_18 = (code *)0x433647;
  FUN_00403a3c((int *)&local_8);
  return;
}


