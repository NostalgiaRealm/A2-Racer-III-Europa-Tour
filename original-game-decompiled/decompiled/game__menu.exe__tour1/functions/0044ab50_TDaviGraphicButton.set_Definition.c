
/* ==== TDaviGraphicButton.set_Definition @ 0044ab50 ==== 
 * signature: undefined __register TDaviGraphicButton.set_Definition(int param_1, int param_2)
 * body: 0044ab50-0044ab7c
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviGraphicButton_set_Definition(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x200) != 0) {
    FUN_0044a624(*(int *)(param_1 + 0x200),param_1);
  }
  *(int *)(param_1 + 0x200) = param_2;
  if (param_2 != 0) {
    FUN_0044a5e4(param_2,param_1);
  }
  return;
}


