
/* ==== TFont.get_Charset @ 00416b58 ==== 
 * signature: undefined TFont.get_Charset(void)
 * body: 00416b58-00416b5e
 * note: Name source: Delphi RTTI property accessor
 */

/* Name source: Delphi RTTI property accessor */

undefined4 TFont_get_Charset(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0xc) >> 8),
                  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0x1a));
}


