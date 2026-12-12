
/* ==== TForm.get_PixelsPerInch @ 0043e370 ==== 
 * signature: int __register TForm.get_PixelsPerInch(int param_1)
 * body: 0043e370-0043e382
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

int TForm_get_PixelsPerInch(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x23c);
  if (iVar1 == 0) {
    iVar1 = *(int *)(DAT_004767b0 + 0x34);
  }
  return iVar1;
}


