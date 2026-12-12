
/* ==== FUN_0040f1e0 @ 0040f1e0 ==== 
 * signature: undefined __register FUN_0040f1e0(int * param_1, int param_2, undefined4 param_3)
 * body: 0040f1e0-0040f271
 */

void FUN_0040f1e0(int *param_1,int param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_20;
  code *pcStack_1c;
  code *pcStack_18;
  int local_c;
  undefined4 local_8;
  
  pcStack_18 = (code *)&stack0xfffffffc;
  local_c = 0;
  pcStack_1c = thunk_FUN_004034e0;
  uStack_20 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_20;
  local_8 = param_3;
  if ((param_2 < 0) || (pcVar1 = (code *)&stack0xfffffffc, param_1[2] < param_2)) {
    FUN_00405104((undefined4 *)PTR_PTR_00474fcc,&local_c);
    (**(code **)(*param_1 + 4))(*param_1,local_c,param_2);
    pcVar1 = pcStack_18;
  }
  pcStack_18 = pcVar1;
  if (param_1[2] == param_1[3]) {
    (**(code **)*param_1)();
  }
  if (param_2 < param_1[2]) {
    FUN_00402808((undefined4 *)(param_1[1] + param_2 * 4),
                 (undefined4 *)(param_1[1] + 4 + param_2 * 4),(param_1[2] - param_2) * 4);
  }
  *(undefined4 *)(param_1[1] + param_2 * 4) = local_8;
  param_1[2] = param_1[2] + 1;
  *in_FS_OFFSET = uStack_20;
  pcStack_18 = FUN_0040f279;
  pcStack_1c = (code *)0x40f271;
  FUN_00403a3c(&local_c);
  return;
}


