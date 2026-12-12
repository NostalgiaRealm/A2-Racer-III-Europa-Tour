
/* ==== TForm.set_ClientWidth @ 0043d40c ==== 
 * signature: undefined __register TForm.set_ClientWidth(int * param_1, int param_2)
 * body: 0043d40c-0043d436
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TForm_set_ClientWidth(int *param_1,int param_2)

{
  if ((*(byte *)(param_1 + 0x11) & 8) != 0) {
    param_1[0x92] = param_2;
    *(byte *)(param_1 + 0x21) = *(byte *)(param_1 + 0x21) | 4;
    return;
  }
  FUN_00426f88(param_1,param_2);
  return;
}


