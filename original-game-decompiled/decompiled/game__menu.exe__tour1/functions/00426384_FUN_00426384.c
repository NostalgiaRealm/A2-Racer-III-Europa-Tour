
/* ==== FUN_00426384 @ 00426384 ==== 
 * signature: undefined __register FUN_00426384(int * param_1, int param_2)
 * body: 00426384-0042639b
 */

void FUN_00426384(int *param_1,int param_2)

{
  if (param_2 != param_1[0x15]) {
    FUN_00426350(param_1);
    param_1[0x15] = param_2;
  }
  return;
}


