
/* ==== FUN_00448154 @ 00448154 ==== 
 * signature: undefined __register FUN_00448154(int param_1, int param_2)
 * body: 00448154-004481db
 */

void FUN_00448154(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_24;
  code *pcStack_20;
  code *pcStack_1c;
  int local_10;
  undefined1 local_c;
  int local_8;
  
  pcStack_1c = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_20 = thunk_FUN_004034d0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcVar1 = (code *)&stack0xfffffffc;
  if (-1 < param_2) {
    iVar2 = FUN_0044814c(param_1);
    pcVar1 = pcStack_1c;
    if (param_2 < iVar2) goto LAB_004481ae;
  }
  pcStack_1c = pcVar1;
  local_c = 0;
  local_10 = param_2;
  FUN_0040885c("Index [%d] out of range.",&local_10,0,&local_8);
  FUN_00403a10(local_8);
LAB_004481ae:
  piVar3 = (int *)FUN_00447e7c(param_1,param_2);
  FUN_00402e70(piVar3);
  FUN_0040f03c(*(int **)(param_1 + 8),param_2);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_004481e3;
  pcStack_20 = (code *)0x4481db;
  FUN_00403a2c(&local_8);
  return;
}


