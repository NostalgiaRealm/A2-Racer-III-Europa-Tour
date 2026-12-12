
/* ==== FUN_004654a0 @ 004654a0 ==== 
 * signature: undefined __cdecl FUN_004654a0(LPCSTR param_1, LPCSTR param_2, LPSTR param_3, DWORD param_4)
 * body: 004654a0-004654e4
 */

void __cdecl FUN_004654a0(LPCSTR param_1,LPCSTR param_2,LPSTR param_3,DWORD param_4)

{
  if (DAT_0051071c == 0) {
    FUN_00463cf0((byte *)s__read_ini_string_setting___s__d__0049ca88);
  }
  GetPrivateProfileStringA(param_1,param_2,&DAT_0050aef8,param_3,param_4,(LPCSTR)&DAT_005105f0);
  return;
}


