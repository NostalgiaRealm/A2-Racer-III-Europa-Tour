
/* ==== FUN_00470564 @ 00470564 ==== 
 * signature: undefined __register FUN_00470564(int param_1, int param_2)
 * body: 00470564-0047056c
 */

void FUN_00470564(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x48)) {
    *(int *)(param_1 + 0x48) = param_2;
  }
  return;
}


