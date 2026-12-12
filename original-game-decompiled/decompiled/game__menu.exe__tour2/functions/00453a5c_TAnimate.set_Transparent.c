
/* ==== TAnimate.set_Transparent @ 00453a5c ==== 
 * signature: undefined TAnimate.set_Transparent(void)
 * body: 00453a5c-00453a6f
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TAnimate_set_Transparent(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x21a)) {
    *(char *)(param_1 + 0x21a) = param_2;
    FUN_0042a9b4(param_1);
  }
  return;
}


