
/* ==== FUN_00457cec @ 00457cec ==== 
 * signature: int __register FUN_00457cec(int * param_1, int param_2)
 * body: 00457cec-00457d53
 */

int FUN_00457cec(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = TForm_get_ClientWidth(param_1);
  iVar1 = param_1[0x84];
  if (iVar2 - *(int *)(param_1[0x82] + 0x38) != iVar1 * 2) {
    iVar2 = TForm_get_ClientWidth(param_1);
    iVar3 = ((param_2 - iVar1) * (param_1[0x7e] - param_1[0x7d])) /
            ((iVar2 - *(int *)(param_1[0x82] + 0x38)) + param_1[0x84] * -2) + param_1[0x7d];
  }
  return iVar3;
}


