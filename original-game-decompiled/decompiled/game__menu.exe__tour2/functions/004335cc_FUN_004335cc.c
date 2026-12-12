
/* ==== FUN_004335cc @ 004335cc ==== 
 * signature: undefined __register FUN_004335cc(int param_1, int * param_2)
 * body: 004335cc-00433637
 */

void FUN_004335cc(int param_1,int *param_2)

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
  pcStack_18 = thunk_FUN_004034d0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if (param_2 != (int *)0x0) {
    iVar1 = (**(code **)(*param_2 + 0x20))();
    if (*(int *)(param_1 + 0x24) <= iVar1) {
      iVar1 = (**(code **)(*param_2 + 0x2c))();
      if (*(int *)(param_1 + 0x28) <= iVar1) goto LAB_00433622;
    }
    FUN_004050f4((undefined4 *)PTR_PTR_00473dd0,(int *)&local_8);
    piVar2 = FUN_0040aba0((int *)&DAT_0040dae0,'\x01',local_8);
    FUN_00403508(piVar2);
  }
LAB_00433622:
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0043363f;
  pcStack_18 = (code *)0x433637;
  FUN_00403a2c((int *)&local_8);
  return;
}


