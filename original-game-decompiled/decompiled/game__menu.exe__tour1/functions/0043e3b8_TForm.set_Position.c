
/* ==== TForm.set_Position @ 0043e3b8 ==== 
 * signature: undefined __register TForm.set_Position(int param_1, char param_2)
 * body: 0043e3b8-0043e3d1
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TForm_set_Position(int param_1,char param_2)

{
  if ((param_2 != *(char *)(param_1 + 0x210)) &&
     (*(char *)(param_1 + 0x210) = param_2, (*(byte *)(param_1 + 0x20) & 0x10) == 0)) {
    FUN_0042a9c4(param_1);
  }
  return;
}


