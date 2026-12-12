
/* ==== TDaviGraphicButton.set_Definition @ 0044aa50 ==== 
 * signature: undefined __register TDaviGraphicButton.set_Definition(int param_1, int param_2)
 * body: 0044aa50-0044aa7c
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviGraphicButton_set_Definition(int param_1,int param_2)

{
  if (*(int *)(param_1 + 0x200) != 0) {
    FUN_0044a524(*(int *)(param_1 + 0x200),param_1);
  }
  *(int *)(param_1 + 0x200) = param_2;
  if (param_2 != 0) {
    FUN_0044a4e4(param_2,param_1);
  }
  return;
}


