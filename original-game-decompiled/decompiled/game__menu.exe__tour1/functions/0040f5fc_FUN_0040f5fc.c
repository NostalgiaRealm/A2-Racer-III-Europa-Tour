
/* ==== FUN_0040f5fc @ 0040f5fc ==== 
 * signature: undefined __register FUN_0040f5fc(int param_1, int param_2)
 * body: 0040f5fc-0040f63e
 */

void FUN_0040f5fc(int param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  pcStack_10 = (code *)0x40f60e;
  FUN_0040f5e8(param_1);
  pcStack_14 = thunk_FUN_004034e0;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_0040f2f4(*(int **)(param_1 + 4),param_2);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0040f646;
  pcStack_14 = (code *)0x40f63e;
  FUN_0040f64c(param_1);
  return;
}


