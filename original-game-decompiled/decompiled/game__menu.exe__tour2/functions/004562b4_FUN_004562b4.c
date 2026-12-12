
/* ==== FUN_004562b4 @ 004562b4 ==== 
 * signature: undefined __register FUN_004562b4(int param_1, int param_2)
 * body: 004562b4-004562c9
 */

void FUN_004562b4(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x2dc)) {
    *(int *)(param_1 + 0x2dc) = param_2;
  }
  *(undefined1 *)(param_1 + 0x2d0) = 1;
  return;
}


