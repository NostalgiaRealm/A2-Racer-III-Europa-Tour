
/* ==== TForm.set_PixelsPerInch @ 0043e384 ==== 
 * signature: undefined TForm.set_PixelsPerInch(void)
 * body: 0043e384-0043e3b5
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

void TForm_set_PixelsPerInch(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = TForm_get_PixelsPerInch(param_1);
  if (((param_2 != iVar1) && ((param_2 == 0 || (0x23 < param_2)))) &&
     (((*(byte *)(param_1 + 0x20) & 1) == 0 || (*(int *)(param_1 + 0x23c) != 0)))) {
    *(int *)(param_1 + 0x23c) = param_2;
  }
  return;
}


