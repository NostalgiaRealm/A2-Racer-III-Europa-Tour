
/* ==== FUN_0040f04c @ 0040f04c ==== 
 * signature: undefined __register FUN_0040f04c(int * param_1, int param_2)
 * body: 0040f04c-0040f0bd
 */

void FUN_0040f04c(int *param_1,int param_2)

{
  code *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  code *pcStack_14;
  int local_8;
  
  pcStack_14 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_18 = thunk_FUN_004034e0;
  uStack_1c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_1c;
  if ((param_2 < 0) || (pcVar1 = (code *)&stack0xfffffffc, param_1[2] <= param_2)) {
    FUN_00405104((undefined4 *)PTR_PTR_00474fcc,&local_8);
    (**(code **)(*param_1 + 4))(*param_1,local_8,param_2);
    pcVar1 = pcStack_14;
  }
  pcStack_14 = pcVar1;
  param_1[2] = param_1[2] + -1;
  if (param_2 < param_1[2]) {
    FUN_00402808((undefined4 *)(param_1[1] + 4 + param_2 * 4),
                 (undefined4 *)(param_1[1] + param_2 * 4),(param_1[2] - param_2) * 4);
  }
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0040f0c5;
  pcStack_18 = (code *)0x40f0bd;
  FUN_00403a3c(&local_8);
  return;
}


