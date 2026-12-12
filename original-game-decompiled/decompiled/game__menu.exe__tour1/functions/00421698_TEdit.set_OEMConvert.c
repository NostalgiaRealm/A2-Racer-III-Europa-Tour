
/* ==== TEdit.set_OEMConvert @ 00421698 ==== 
 * signature: undefined TEdit.set_OEMConvert(void)
 * body: 00421698-004216ab
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TEdit_set_OEMConvert(int param_1,char param_2)

{
  if (param_2 != *(char *)(param_1 + 0x1f6)) {
    *(char *)(param_1 + 0x1f6) = param_2;
    FUN_0042a9c4(param_1);
  }
  return;
}


