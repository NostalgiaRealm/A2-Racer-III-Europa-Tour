
/* ==== FUN_004508d4 @ 004508d4 ==== 
 * signature: int __register FUN_004508d4(int * param_1)
 * body: 004508d4-00450929
 */

int FUN_004508d4(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[0x83];
  iVar1 = param_1[0x7d];
  if (iVar1 != param_1[0x7e]) {
    iVar2 = TForm_get_ClientHeight(param_1);
    iVar2 = (((iVar2 - *(int *)(param_1[0x82] + 0x3c)) + param_1[0x83] * -2) *
            (param_1[0x7f] - iVar1)) / (param_1[0x7e] - param_1[0x7d]) + param_1[0x83];
  }
  return iVar2;
}


