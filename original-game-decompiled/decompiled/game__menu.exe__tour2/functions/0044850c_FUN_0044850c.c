
/* ==== FUN_0044850c @ 0044850c ==== 
 * signature: undefined __register FUN_0044850c(int param_1, int param_2, undefined4 param_3)
 * body: 0044850c-0044858a
 */

void FUN_0044850c(int param_1,int param_2,undefined4 param_3)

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
  pcStack_24 = thunk_FUN_004034d0;
  uStack_28 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_28;
  pcVar1 = (code *)&stack0xfffffffc;
  if (-1 < param_2) {
    iVar2 = FUN_004486a8(param_1);
    pcVar1 = pcStack_20;
    if (param_2 < iVar2) goto LAB_00448569;
  }
  pcStack_20 = pcVar1;
  local_c = 0;
  local_10 = param_2;
  FUN_0040885c("Index [%d] out of range.",&local_10,0,&local_8);
  FUN_00403a10(local_8);
LAB_00448569:
  FUN_0040f27c(*(int **)(param_1 + 4),param_2,param_3);
  *in_FS_OFFSET = uStack_28;
  pcStack_20 = FUN_00448592;
  pcStack_24 = (code *)0x44858a;
  FUN_00403a2c(&local_8);
  return;
}


