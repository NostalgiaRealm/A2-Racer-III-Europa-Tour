
/* ==== FUN_004481a0 @ 004481a0 ==== 
 * signature: undefined __register FUN_004481a0(int param_1, int param_2)
 * body: 004481a0-00448227
 */

void FUN_004481a0(int param_1,int param_2)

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
  pcStack_20 = thunk_FUN_004034e0;
  uStack_24 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_24;
  pcVar1 = (code *)&stack0xfffffffc;
  if (-1 < param_2) {
    iVar2 = FUN_00448198(param_1);
    pcVar1 = pcStack_1c;
    if (param_2 < iVar2) goto LAB_004481fa;
  }
  pcStack_1c = pcVar1;
  local_c = 0;
  local_10 = param_2;
  FUN_0040886c((byte *)"Index [%d] out of range.",&local_10,0,&local_8);
  FUN_00403a20(local_8);
LAB_004481fa:
  piVar3 = (int *)FUN_00447ea8(param_1,param_2);
  FUN_00402e80(piVar3);
  FUN_0040f04c(*(int **)(param_1 + 8),param_2);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0044822f;
  pcStack_20 = (code *)0x448227;
  FUN_00403a3c(&local_8);
  return;
}


