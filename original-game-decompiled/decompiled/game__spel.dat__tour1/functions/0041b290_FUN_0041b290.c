
/* ==== FUN_0041b290 @ 0041b290 ==== 
 * signature: char __stdcall FUN_0041b290(void)
 * body: 0041b290-0041b30d
 */

char FUN_0041b290(void)

{
  char cVar1;
  
  cVar1 = DAT_004da8f0 <
          *(int *)(DAT_004a3b10 + 0x60 + *(int *)(DAT_004e40e0 + 0x10 + DAT_00489a5c * 0xc4) * 0x6c)
  ;
  if (DAT_004da8f0 <
      *(int *)(DAT_004a3b10 + 0x60 + *(int *)(DAT_004e40e0 + 0x10 + DAT_00489ab4 * 0xc4) * 0x6c)) {
    cVar1 = cVar1 + '\x01';
  }
  if (DAT_004da8f0 <
      *(int *)(DAT_004a3b10 + 0x60 + *(int *)(DAT_004e40e0 + 0x10 + DAT_00489b0c * 0xc4) * 0x6c)) {
    cVar1 = cVar1 + '\x01';
  }
  return cVar1;
}


