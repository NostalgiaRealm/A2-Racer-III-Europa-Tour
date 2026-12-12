
/* ==== FUN_00457d54 @ 00457d54 ==== 
 * signature: int __register FUN_00457d54(int * param_1, int param_2)
 * body: 00457d54-00457d9a
 */

int FUN_00457d54(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = param_1[0x7d];
  if (iVar1 != param_1[0x7e]) {
    iVar2 = TForm_get_ClientWidth(param_1);
    iVar2 = ((iVar2 + param_1[0x84] * -2) * (param_2 - iVar1)) / (param_1[0x7e] - param_1[0x7d]) +
            param_1[0x84];
  }
  return iVar2;
}


