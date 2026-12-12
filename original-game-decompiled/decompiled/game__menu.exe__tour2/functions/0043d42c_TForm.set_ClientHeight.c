
/* ==== TForm.set_ClientHeight @ 0043d42c ==== 
 * signature: undefined __register TForm.set_ClientHeight(int * param_1, int param_2)
 * body: 0043d42c-0043d456
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TForm_set_ClientHeight(int *param_1,int param_2)

{
  if ((*(byte *)(param_1 + 0x11) & 8) != 0) {
    param_1[0x93] = param_2;
    *(byte *)(param_1 + 0x21) = *(byte *)(param_1 + 0x21) | 8;
    return;
  }
  FUN_00426fbc(param_1,param_2);
  return;
}


