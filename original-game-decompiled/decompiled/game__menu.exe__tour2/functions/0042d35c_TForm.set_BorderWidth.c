
/* ==== TForm.set_BorderWidth @ 0042d35c ==== 
 * signature: undefined TForm.set_BorderWidth(void)
 * body: 0042d35c-0042d378
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TForm_set_BorderWidth(int param_1,int param_2)

{
  if (param_2 != *(int *)(param_1 + 0x120)) {
    *(int *)(param_1 + 0x120) = param_2;
    FUN_00428514(param_1,0xb03b,0,0);
  }
  return;
}


