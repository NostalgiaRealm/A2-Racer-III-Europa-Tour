
/* ==== FUN_00436734 @ 00436734 ==== 
 * signature: undefined __register FUN_00436734(int * param_1, int param_2, int param_3)
 * body: 00436734-0043681f
 */

void FUN_00436734(int *param_1,int param_2,int param_3)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int extraout_ECX;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004034e0;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  iVar3 = param_3;
  pcVar1 = (code *)&stack0xfffffffc;
  if (*(int *)(param_3 + 0x58) != 0) {
    FUN_00405104((undefined4 *)PTR_PTR_0047509c,(int *)&local_8);
    piVar2 = FUN_0040abb0((int *)&DAT_00434070,'\x01',local_8);
    FUN_00403518(piVar2);
    iVar3 = extraout_ECX;
    pcVar1 = pcStack_18;
  }
  pcStack_18 = pcVar1;
  if (param_1[0x14] == 0) {
    iVar3 = FUN_00402e50((int *)&PTR_TList_vmt_000_0040db50,'\x01',iVar3);
    param_1[0x14] = iVar3;
  }
  if ((-1 < param_2 + -1) && (param_2 + -1 < *(int *)(param_1[0x14] + 8))) {
    iVar3 = FUN_0040f128((int *)param_1[0x14],param_2 + -1);
    if (*(byte *)(param_3 + 0x31) < *(byte *)(iVar3 + 0x31)) {
      iVar3 = FUN_0040f128((int *)param_1[0x14],param_2 + -1);
      TMenuItem_set_GroupIndex(param_3,*(byte *)(iVar3 + 0x31));
    }
  }
  FUN_00435868((int)param_1,param_2,*(byte *)(param_3 + 0x31));
  FUN_0040f1e0((int *)param_1[0x14],param_2,param_3);
  *(int **)(param_3 + 0x58) = param_1;
  *(int **)(param_3 + 0x70) = param_1;
  *(code **)(param_3 + 0x6c) = FUN_004369d8;
  if (param_1[10] != 0) {
    FUN_0043580c(param_1);
  }
  iVar3 = FUN_00436598((int)param_1);
  (**(code **)(*param_1 + 0x34))(param_1,iVar3 == 1);
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_00436827;
  pcStack_1c = (code *)0x43681f;
  FUN_00403a3c((int *)&local_8);
  return;
}


