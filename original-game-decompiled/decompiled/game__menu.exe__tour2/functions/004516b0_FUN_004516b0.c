
/* ==== FUN_004516b0 @ 004516b0 ==== 
 * signature: undefined4 __register FUN_004516b0(int param_1, int param_2)
 * body: 004516b0-004516dc
 */

undefined4 FUN_004516b0(int param_1,int param_2)

{
  undefined4 uVar1;
  
  if ((-1 < param_2) && (param_2 < *(int *)(*(int *)(param_1 + 0x11c) + 8))) {
    uVar1 = FUN_0040f118(*(int **)(param_1 + 0x11c),param_2);
    return uVar1;
  }
  return 0x40;
}


