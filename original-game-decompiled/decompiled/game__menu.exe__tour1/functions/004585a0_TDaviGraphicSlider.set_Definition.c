
/* ==== TDaviGraphicSlider.set_Definition @ 004585a0 ==== 
 * signature: undefined TDaviGraphicSlider.set_Definition(void)
 * body: 004585a0-004585b5
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviGraphicSlider_set_Definition(int param_1,int param_2)

{
  *(int *)(param_1 + 0x204) = param_2;
  TDaviGraphicButton_set_Definition(*(int *)(param_1 + 0x208),param_2);
  return;
}


