
/* ==== FUN_004653c0 @ 004653c0 ==== 
 * signature: undefined __cdecl FUN_004653c0(LPCSTR param_1, LPCSTR param_2, LPCSTR param_3)
 * body: 004653c0-004653f7
 */

void __cdecl FUN_004653c0(LPCSTR param_1,LPCSTR param_2,LPCSTR param_3)

{
  if (DAT_0051071c == 0) {
    FUN_00463cf0((byte *)s__write_ini_string_setting___s__d_0049c9a4);
  }
  WritePrivateProfileStringA(param_1,param_2,param_3,(LPCSTR)&DAT_005105f0);
  return;
}


