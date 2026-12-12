
/* ==== TDaviGraphicButton.set_DisabledFontColor @ 0044afd4 ==== 
 * signature: undefined __register TDaviGraphicButton.set_DisabledFontColor(int * param_1, int param_2)
 * body: 0044afd4-0044afe7
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TDaviGraphicButton_set_DisabledFontColor(int *param_1,int param_2)

{
  if (param_2 != param_1[0x81]) {
    param_1[0x81] = param_2;
    (**(code **)(*param_1 + 0x78))();
  }
  return;
}


