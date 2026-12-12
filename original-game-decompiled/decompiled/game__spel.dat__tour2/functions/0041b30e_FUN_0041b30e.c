
/* ==== FUN_0041b30e @ 0041b30e ==== 
 * signature: char __cdecl FUN_0041b30e(int param_1)
 * body: 0041b30e-0041b3c7
 */

char __cdecl FUN_0041b30e(int param_1)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *(int *)(DAT_004a3b10 + 0x60 +
                  *(int *)(DAT_004e40e0 + 0x10 + (&DAT_00489a5c)[param_1 * 0x16] * 0xc4) * 0x6c);
  cVar2 = iVar1 < DAT_004da8f0;
  if ((param_1 != 0) &&
     (iVar1 < *(int *)(DAT_004a3b10 + 0x60 +
                      *(int *)(DAT_004e40e0 + 0x10 + DAT_00489a5c * 0xc4) * 0x6c))) {
    cVar2 = cVar2 + '\x01';
  }
  if ((param_1 != 1) &&
     (iVar1 < *(int *)(DAT_004a3b10 + 0x60 +
                      *(int *)(DAT_004e40e0 + 0x10 + DAT_00489ab4 * 0xc4) * 0x6c))) {
    cVar2 = cVar2 + '\x01';
  }
  if ((param_1 != 2) &&
     (iVar1 < *(int *)(DAT_004a3b10 + 0x60 +
                      *(int *)(DAT_004e40e0 + 0x10 + DAT_00489b0c * 0xc4) * 0x6c))) {
    cVar2 = cVar2 + '\x01';
  }
  return cVar2;
}


