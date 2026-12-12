
/* ==== FUN_0040f118 @ 0040f118 ==== 
 * signature: undefined __register FUN_0040f118(int * param_1, int param_2)
 * body: 0040f118-0040f16c
 */

void FUN_0040f118(int *param_1,int param_2)

{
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
  if ((param_2 < 0) || (param_1[2] <= param_2)) {
    FUN_004050f4((undefined4 *)PTR_PTR_00473fcc,&local_8);
    (**(code **)(*param_1 + 4))(*param_1,local_8,param_2);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0040f174;
  pcStack_18 = (code *)0x40f16c;
  FUN_00403a2c(&local_8);
  return;
}


