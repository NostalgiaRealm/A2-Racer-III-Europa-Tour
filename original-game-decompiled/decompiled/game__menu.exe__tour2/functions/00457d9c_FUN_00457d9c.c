
/* ==== FUN_00457d9c @ 00457d9c ==== 
 * signature: int __register FUN_00457d9c(int * param_1)
 * body: 00457d9c-00457df1
 */

int FUN_00457d9c(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[0x84];
  iVar1 = param_1[0x7d];
  if (iVar1 != param_1[0x7e]) {
    iVar2 = TForm_get_ClientWidth(param_1);
    iVar2 = (((iVar2 - *(int *)(param_1[0x82] + 0x38)) + param_1[0x84] * -2) *
            (param_1[0x7f] - iVar1)) / (param_1[0x7e] - param_1[0x7d]) + param_1[0x84];
  }
  return iVar2;
}


