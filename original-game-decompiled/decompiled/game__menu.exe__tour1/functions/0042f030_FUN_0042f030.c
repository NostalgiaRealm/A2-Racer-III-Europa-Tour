
/* ==== FUN_0042f030 @ 0042f030 ==== 
 * signature: undefined __register FUN_0042f030(int param_1, int * param_2)
 * body: 0042f030-0042f0a1
 */

void FUN_0042f030(int param_1,int *param_2)

{
  int *piVar1;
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
  FUN_00403a3c(param_2);
  if (*(int *)(param_1 + 4) != 0) {
    if (*(int *)(*(int *)(param_1 + 4) + 8) == 0) {
      FUN_00405104((undefined4 *)PTR_PTR_00474eb4,(int *)&local_8);
      piVar1 = FUN_0040abb0((int *)&DAT_00406dec,'\x01',local_8);
      FUN_00403518(piVar1);
    }
    FUN_00403ad4(param_2,*(int *)(*(int *)(param_1 + 4) + 8));
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0042f0a9;
  pcStack_1c = (code *)0x42f0a1;
  FUN_00403a3c((int *)&local_8);
  return;
}


