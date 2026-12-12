
/* ==== TAnimate.set_Center @ 00453800 ==== 
 * signature: undefined TAnimate.set_Center(void)
 * body: 00453800-00453813
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TAnimate_set_Center(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 500)) {
    *(char *)(param_1 + 500) = param_2;
    FUN_0042a9b4(param_1);
  }
  return;
}


