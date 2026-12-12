
/* ==== FUN_00453bc4 @ 00453bc4 ==== 
 * signature: undefined __register FUN_00453bc4(int * param_1, int param_2, undefined2 param_3, int param_4)
 * body: 00453bc4-00453c1f
 */

void FUN_00453bc4(int *param_1,int param_2,undefined2 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  undefined2 extraout_var;
  
  FUN_0042d218(param_1);
  FUN_00453a70(param_1);
  *(undefined1 *)(param_1 + 0x7b) = 1;
  if (param_4 == 0) {
    param_4 = -1;
  }
  uVar1 = FUN_00406838(param_2 - 1,CONCAT22(extraout_var,param_3) + -1);
  iVar2 = FUN_00428514((int)param_1,0x465,param_4,uVar1);
  if (iVar2 != 1) {
    *(undefined1 *)(param_1 + 0x7b) = 0;
  }
  return;
}


