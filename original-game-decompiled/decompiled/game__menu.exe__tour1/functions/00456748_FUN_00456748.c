
/* ==== FUN_00456748 @ 00456748 ==== 
 * signature: undefined __register FUN_00456748(int param_1, int param_2)
 * body: 00456748-0045675d
 */

void FUN_00456748(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x2dc)) {
    *(int *)(param_1 + 0x2dc) = param_2;
  }
  *(undefined1 *)(param_1 + 0x2d0) = 1;
  return;
}


