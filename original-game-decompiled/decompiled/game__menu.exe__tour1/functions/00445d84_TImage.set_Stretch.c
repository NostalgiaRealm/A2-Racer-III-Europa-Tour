
/* ==== TImage.set_Stretch @ 00445d84 ==== 
 * signature: undefined TImage.set_Stretch(void)
 * body: 00445d84-00445d99
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TImage_set_Stretch(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x124)) {
    *(char *)(param_1 + 0x124) = param_2;
    FUN_00445db4(param_1,param_1);
  }
  return;
}


