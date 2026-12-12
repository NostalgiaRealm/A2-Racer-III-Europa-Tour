
/* ==== FUN_00426374 @ 00426374 ==== 
 * signature: undefined __register FUN_00426374(int * param_1, int param_2)
 * body: 00426374-0042638b
 */

void FUN_00426374(int *param_1,int param_2)

{
  if (param_2 != param_1[0x15]) {
    FUN_00426340(param_1);
    param_1[0x15] = param_2;
  }
  return;
}


