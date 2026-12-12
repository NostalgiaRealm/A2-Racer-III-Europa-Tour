
/* ==== FUN_0045088c @ 0045088c ==== 
 * signature: int __register FUN_0045088c(int * param_1, int param_2)
 * body: 0045088c-004508d2
 */

int FUN_0045088c(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = param_1[0x7d];
  if (iVar1 != param_1[0x7e]) {
    iVar2 = TForm_get_ClientHeight(param_1);
    iVar2 = ((iVar2 + param_1[0x83] * -2) * (param_2 - iVar1)) / (param_1[0x7e] - param_1[0x7d]) +
            param_1[0x83];
  }
  return iVar2;
}


