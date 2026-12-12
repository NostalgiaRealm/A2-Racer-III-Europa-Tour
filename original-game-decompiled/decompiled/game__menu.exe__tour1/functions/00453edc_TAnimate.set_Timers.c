
/* ==== TAnimate.set_Timers @ 00453edc ==== 
 * signature: undefined TAnimate.set_Timers(void)
 * body: 00453edc-00453eef
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TAnimate_set_Timers(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x219)) {
    *(char *)(param_1 + 0x219) = param_2;
    FUN_0042a9c4(param_1);
  }
  return;
}


