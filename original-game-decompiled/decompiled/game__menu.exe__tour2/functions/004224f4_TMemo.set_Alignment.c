
/* ==== TMemo.set_Alignment @ 004224f4 ==== 
 * signature: undefined TMemo.set_Alignment(void)
 * body: 004224f4-00422507
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TMemo_set_Alignment(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x208)) {
    *(char *)(param_1 + 0x208) = param_2;
    FUN_0042a9b4(param_1);
  }
  return;
}


