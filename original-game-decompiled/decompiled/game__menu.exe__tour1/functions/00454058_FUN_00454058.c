
/* ==== FUN_00454058 @ 00454058 ==== 
 * signature: undefined __register FUN_00454058(int * param_1, int param_2, undefined2 param_3, int param_4)
 * body: 00454058-004540b3
 */

void FUN_00454058(int *param_1,int param_2,undefined2 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined2 extraout_var;
  
  FUN_0042d228(param_1);
  FUN_00453f04(param_1);
  *(undefined1 *)(param_1 + 0x7b) = 1;
  if (param_4 == 0) {
    param_4 = -1;
  }
  uVar1 = FUN_00406848(param_2 - 1,CONCAT22(extraout_var,param_3) + -1);
  iVar2 = FUN_00428524((int)param_1,0x465,param_4,uVar1);
  if (iVar2 != 1) {
    *(undefined1 *)(param_1 + 0x7b) = 0;
  }
  return;
}


