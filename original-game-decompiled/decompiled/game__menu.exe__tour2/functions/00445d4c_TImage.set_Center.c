
/* ==== TImage.set_Center @ 00445d4c ==== 
 * signature: undefined TImage.set_Center(void)
 * body: 00445d4c-00445d61
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TImage_set_Center(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x125)) {
    *(char *)(param_1 + 0x125) = param_2;
    FUN_00445da4(param_1,param_1);
  }
  return;
}


