
/* ==== TEdit.set_TabOrder @ 0042d460 ==== 
 * signature: undefined TEdit.set_TabOrder(void)
 * body: 0042d460-0042d475
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TEdit_set_TabOrder(int param_1,short param_2)

{
  if ((*(byte *)(param_1 + 0x44) & 8) != 0) {
    *(int *)(param_1 + 0x174) = (int)param_2;
    return;
  }
  FUN_0042d404(param_1,param_2);
  return;
}


