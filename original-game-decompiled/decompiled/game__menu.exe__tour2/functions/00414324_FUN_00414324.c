
/* ==== FUN_00414324 @ 00414324 ==== 
 * signature: undefined __register FUN_00414324(int param_1, int param_2)
 * body: 00414324-00414380
 */

void FUN_00414324(int param_1,int param_2)

{
  code *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_18 = thunk_FUN_004034d0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  pcVar1 = (code *)&stack0xfffffffc;
  if (*(int *)(param_1 + 0x10) == 0) {
    FUN_004050f4((undefined4 *)PTR_PTR_00473fcc,&local_8);
    TList_vmt_004(&PTR_TList_vmt_000_0040db40,local_8,param_2);
    pcVar1 = pcStack_14;
  }
  pcStack_14 = pcVar1;
  FUN_0040f118(*(int **)(param_1 + 0x10),param_2);
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_00414388;
  pcStack_18 = (code *)0x414380;
  FUN_00403a2c(&local_8);
  return;
}


