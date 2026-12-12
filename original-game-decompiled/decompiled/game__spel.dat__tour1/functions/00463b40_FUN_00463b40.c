
/* ==== FUN_00463b40 @ 00463b40 ==== 
 * signature: undefined __cdecl FUN_00463b40(byte * param_1)
 * body: 00463b40-00463bcb
 */

void __cdecl FUN_00463b40(byte *param_1)

{
  FILE *pFVar1;
  byte local_400 [1023];
  undefined1 local_1;
  
  if (DAT_0050b7bc == 1) {
    if (DAT_0050b7c0 == 0) {
      pFVar1 = (FILE *)FUN_00472b95(s_debug_txt_00498e80,&DAT_0049bc24);
      if (pFVar1 != (FILE *)0x0) {
        local_1 = 0;
        FUN_004739ce(local_400,0x3ff,param_1,(undefined4 *)&stack0x00000008);
        FUN_00473ad7((int *)pFVar1,local_400);
        FUN_00472a15(pFVar1);
      }
    }
    else if (DAT_0050b7c0 == 1) {
      OutputDebugStringA((LPCSTR)local_400);
      return;
    }
  }
  return;
}


