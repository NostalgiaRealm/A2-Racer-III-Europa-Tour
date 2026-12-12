
/* ==== FUN_00448908 @ 00448908 ==== 
 * signature: undefined __register FUN_00448908(int param_1, int param_2, uint param_3)
 * body: 00448908-00448988
 */

void FUN_00448908(int param_1,int param_2,uint param_3)

{
  code *pcVar1;
  int iVar2;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_28;
  code *pcStack_24;
  code *pcStack_20;
  int local_10;
  undefined1 local_c;
  int local_8;
  
  pcStack_20 = (code *)&stack0xfffffffc;
  local_8 = 0;
  pcStack_24 = thunk_FUN_004034e0;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcVar1 = (code *)&stack0xfffffffc;
  if (-1 < param_2) {
    iVar2 = FUN_00448ab4(param_1);
    pcVar1 = pcStack_20;
    if (param_2 < iVar2) goto LAB_00448965;
  }
  pcStack_20 = pcVar1;
  local_c = 0;
  local_10 = param_2;
  FUN_0040886c((byte *)"Index [%d] out of range.",&local_10,0,&local_8);
  FUN_00403a20(local_8);
LAB_00448965:
  FUN_0040f28c(*(int **)(param_1 + 4),param_2,param_3 & 0xff);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00448990;
  pcStack_24 = (code *)0x448988;
  FUN_00403a3c(&local_8);
  return;
}


