
/* ==== FUN_0040f388 @ 0040f388 ==== 
 * signature: undefined __register FUN_0040f388(int * param_1, int param_2)
 * body: 0040f388-0040f408
 */

void FUN_0040f388(int *param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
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
  if ((param_2 < 0) || (pcVar2 = (code *)&stack0xfffffffc, 0x7ffffff < param_2)) {
    FUN_00405104((undefined4 *)PTR_PTR_00474e80,&local_8);
    (**(code **)(*param_1 + 4))(*param_1,local_8,param_2);
    pcVar2 = pcStack_14;
  }
  pcStack_14 = pcVar2;
  if (param_1[3] < param_2) {
    FUN_0040f314(param_1,param_2);
  }
  iVar1 = param_1[2];
  if (iVar1 < param_2) {
    FUN_00402b88((undefined4 *)(param_1[1] + iVar1 * 4),(param_2 - iVar1) * 4,0);
  }
  param_1[2] = param_2;
  *in_FS_OFFSET = uStack_1c;
  pcStack_14 = FUN_0040f410;
  pcStack_18 = (code *)0x40f408;
  FUN_00403a3c(&local_8);
  return;
}


