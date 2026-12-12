
/* ==== FUN_0040f5ec @ 0040f5ec ==== 
 * signature: undefined __register FUN_0040f5ec(int param_1, int param_2)
 * body: 0040f5ec-0040f62e
 */

void FUN_0040f5ec(int param_1,int param_2)

{
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  pcStack_10 = (code *)0x40f5fe;
  FUN_0040f5d8(param_1);
  pcStack_14 = thunk_FUN_004034d0;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  FUN_0040f2e4(*(int **)(param_1 + 4),param_2);
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0040f636;
  pcStack_14 = (code *)0x40f62e;
  FUN_0040f63c(param_1);
  return;
}


