
/* ==== TDaviGraphicScrollbar.set_Definition @ 00450b14 ==== 
 * signature: undefined TDaviGraphicScrollbar.set_Definition(void)
 * body: 00450b14-00450b29
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviGraphicScrollbar_set_Definition(int param_1,int param_2)

{
  *(int *)(param_1 + 0x204) = param_2;
  TDaviGraphicButton_set_Definition(*(int *)(param_1 + 0x208),param_2);
  return;
}


