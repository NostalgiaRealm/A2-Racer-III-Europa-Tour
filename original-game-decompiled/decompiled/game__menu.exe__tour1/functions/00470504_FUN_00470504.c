
/* ==== FUN_00470504 @ 00470504 ==== 
 * signature: undefined __register FUN_00470504(int param_1, int param_2)
 * body: 00470504-00470512
 */

void FUN_00470504(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0xc0)) {
    *(int *)(param_1 + 0xc0) = param_2;
  }
  return;
}


