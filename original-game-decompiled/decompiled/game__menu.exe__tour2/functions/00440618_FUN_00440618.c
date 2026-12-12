
/* ==== FUN_00440618 @ 00440618 ==== 
 * signature: undefined __register FUN_00440618(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00440618-0044062c
 */

void FUN_00440618(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  TForm_set_Visible(param_1,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
  FUN_0042776c(param_1,extraout_EDX,extraout_ECX);
  return;
}


