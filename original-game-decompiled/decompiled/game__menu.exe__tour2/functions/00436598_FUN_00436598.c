
/* ==== FUN_00436598 @ 00436598 ==== 
 * signature: undefined __register FUN_00436598(int param_1, int param_2)
 * body: 00436598-004365b5
 */

void FUN_00436598(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x50) == 0) {
    FUN_00434abc();
  }
  FUN_0040f118(*(int **)(param_1 + 0x50),param_2);
  return;
}


