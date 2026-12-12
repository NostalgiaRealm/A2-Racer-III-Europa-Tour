
/* ==== TDaviGraphicScrollbar.set_Definition @ 00450eb0 ==== 
 * signature: undefined TDaviGraphicScrollbar.set_Definition(void)
 * body: 00450eb0-00450ec5
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviGraphicScrollbar_set_Definition(int param_1,int param_2)

{
  *(int *)(param_1 + 0x204) = param_2;
  TDaviGraphicButton_set_Definition(*(int *)(param_1 + 0x208),param_2);
  return;
}


