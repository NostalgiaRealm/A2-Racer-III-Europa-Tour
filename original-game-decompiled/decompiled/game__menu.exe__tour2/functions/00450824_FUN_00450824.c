
/* ==== FUN_00450824 @ 00450824 ==== 
 * signature: int __register FUN_00450824(int * param_1, int param_2)
 * body: 00450824-0045088b
 */

int FUN_00450824(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = TForm_get_ClientHeight(param_1);
  iVar1 = param_1[0x83];
  if (iVar2 - *(int *)(param_1[0x82] + 0x3c) != iVar1 * 2) {
    iVar2 = TForm_get_ClientHeight(param_1);
    iVar3 = ((param_2 - iVar1) * (param_1[0x7e] - param_1[0x7d])) /
            ((iVar2 - *(int *)(param_1[0x82] + 0x3c)) + param_1[0x83] * -2) + param_1[0x7d];
  }
  return iVar3;
}


