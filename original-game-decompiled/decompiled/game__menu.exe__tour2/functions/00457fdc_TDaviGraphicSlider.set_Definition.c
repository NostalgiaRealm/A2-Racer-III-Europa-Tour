
/* ==== TDaviGraphicSlider.set_Definition @ 00457fdc ==== 
 * signature: undefined TDaviGraphicSlider.set_Definition(void)
 * body: 00457fdc-00457ff1
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviGraphicSlider_set_Definition(int param_1,int param_2)

{
  *(int *)(param_1 + 0x204) = param_2;
  TDaviGraphicButton_set_Definition(*(int *)(param_1 + 0x208),param_2);
  return;
}


