
/* ==== TImage.set_Transparent @ 00445d8c ==== 
 * signature: undefined TImage.set_Transparent(void)
 * body: 00445d8c-00445da1
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TImage_set_Transparent(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x127)) {
    *(char *)(param_1 + 0x127) = param_2;
    FUN_00445da4(param_1,param_1);
  }
  return;
}


