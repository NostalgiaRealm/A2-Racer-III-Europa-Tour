
/* ==== TMemo.set_WordWrap @ 0042252c ==== 
 * signature: undefined TMemo.set_WordWrap(void)
 * body: 0042252c-0042253f
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TMemo_set_WordWrap(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x20a)) {
    *(char *)(param_1 + 0x20a) = param_2;
    FUN_0042a9b4(param_1);
  }
  return;
}


