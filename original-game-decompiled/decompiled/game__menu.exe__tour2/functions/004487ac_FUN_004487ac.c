
/* ==== FUN_004487ac @ 004487ac ==== 
 * signature: undefined __register FUN_004487ac(int param_1, int param_2)
 * body: 004487ac-00448827
 */

void FUN_004487ac(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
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
    iVar2 = FUN_00448a2c(param_1);
    pcVar1 = pcStack_1c;
    if (param_2 < iVar2) goto LAB_00448806;
  }
  pcStack_1c = pcVar1;
  local_c = 0;
  local_10 = param_2;
  FUN_0040885c("Index [%d] out of range.",&local_10,0,&local_8);
  FUN_00403a10(local_8);
LAB_00448806:
  FUN_0040f118(*(int **)(param_1 + 4),param_2);
  *in_FS_OFFSET = uStack_24;
  pcStack_1c = FUN_0044882f;
  pcStack_20 = (code *)0x448827;
  FUN_00403a2c(&local_8);
  return;
}


