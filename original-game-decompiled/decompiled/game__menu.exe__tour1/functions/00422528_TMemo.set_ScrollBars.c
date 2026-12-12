
/* ==== TMemo.set_ScrollBars @ 00422528 ==== 
 * signature: undefined TMemo.set_ScrollBars(void)
 * body: 00422528-0042253b
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TMemo_set_ScrollBars(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x209)) {
    *(char *)(param_1 + 0x209) = param_2;
    FUN_0042a9c4(param_1);
  }
  return;
}


