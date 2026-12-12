
/* ==== TFont.get_Height @ 00416a00 ==== 
 * signature: undefined4 __register TFont.get_Height(int param_1)
 * body: 00416a00-00416a06
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

undefined4 TFont_get_Height(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x14);
}


