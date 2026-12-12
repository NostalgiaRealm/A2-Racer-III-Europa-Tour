
/* ==== FUN_0040f588 @ 0040f588 ==== 
 * signature: undefined __register FUN_0040f588(int param_1, int param_2)
 * body: 0040f588-0040f5da
 */

void FUN_0040f588(int param_1,int param_2)

{
  int iVar1;
  undefined4 *in_FS_OFFSET;
  undefined4 uStack_18;
  code *pcStack_14;
  code *pcStack_10;
  
  pcStack_10 = (code *)0x40f59a;
  FUN_0040f5e8(param_1);
  pcStack_14 = thunk_FUN_004034e0;
  uStack_18 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_18;
  pcStack_10 = (code *)&stack0xfffffffc;
  iVar1 = FUN_0040f1c0(*(int *)(param_1 + 4),param_2);
  if (iVar1 == -1) {
    FUN_0040f010(*(undefined4 **)(param_1 + 4),param_2);
  }
  *in_FS_OFFSET = uStack_18;
  pcStack_10 = FUN_0040f5e2;
  pcStack_14 = (code *)0x40f5da;
  FUN_0040f64c(param_1);
  return;
}


