
/* ==== FUN_00465460 @ 00465460 ==== 
 * signature: undefined __cdecl FUN_00465460(LPCSTR param_1, LPCSTR param_2)
 * body: 00465460-00465497
 */

void __cdecl FUN_00465460(LPCSTR param_1,LPCSTR param_2)

{
  if (DAT_0051071c == 0) {
    FUN_00463cf0((byte *)s__read_ini_value_setting___s__d____0049ca3c);
  }
  GetPrivateProfileIntA(param_1,param_2,0,(LPCSTR)&DAT_005105f0);
  return;
}


