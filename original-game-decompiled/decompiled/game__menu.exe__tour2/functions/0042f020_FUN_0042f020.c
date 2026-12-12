
/* ==== FUN_0042f020 @ 0042f020 ==== 
 * signature: undefined __register FUN_0042f020(int param_1, int * param_2)
 * body: 0042f020-0042f091
 */

void FUN_0042f020(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  undefined4 *local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = (undefined4 *)0x0;
  pcStack_1c = thunk_FUN_004034d0;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  FUN_00403a2c(param_2);
  if (*(int *)(param_1 + 4) != 0) {
    if (*(int *)(*(int *)(param_1 + 4) + 8) == 0) {
      FUN_004050f4((undefined4 *)PTR_PTR_00473eb4,(int *)&local_8);
      piVar1 = FUN_0040aba0((int *)&DAT_00406ddc,'\x01',local_8);
      FUN_00403508(piVar1);
    }
    FUN_00403ac4(param_2,*(int *)(*(int *)(param_1 + 4) + 8));
  }
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0042f099;
  pcStack_1c = (code *)0x42f091;
  FUN_00403a2c((int *)&local_8);
  return;
}


