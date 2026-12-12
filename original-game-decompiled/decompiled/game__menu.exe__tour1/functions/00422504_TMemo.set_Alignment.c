
/* ==== TMemo.set_Alignment @ 00422504 ==== 
 * signature: undefined TMemo.set_Alignment(void)
 * body: 00422504-00422517
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TMemo_set_Alignment(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x208)) {
    *(char *)(param_1 + 0x208) = param_2;
    FUN_0042a9c4(param_1);
  }
  return;
}


