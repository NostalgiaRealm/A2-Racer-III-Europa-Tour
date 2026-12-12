
/* ==== FUN_0040f27c @ 0040f27c ==== 
 * signature: undefined __register FUN_0040f27c(int * param_1, int param_2, undefined4 param_3)
 * body: 0040f27c-0040f2d3
 */

void FUN_0040f27c(int *param_1,int param_2,undefined4 param_3)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_1c = thunk_FUN_004034d0;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  if ((param_2 < 0) || (param_1[2] <= param_2)) {
    FUN_004050f4((undefined4 *)PTR_PTR_00473fcc,&local_8);
    (**(code **)(*param_1 + 4))(*param_1,local_8,param_2);
  }
  *(undefined4 *)(param_1[1] + param_2 * 4) = param_3;
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040f2db;
  pcStack_1c = (code *)0x40f2d3;
  FUN_00403a2c(&local_8);
  return;
}


