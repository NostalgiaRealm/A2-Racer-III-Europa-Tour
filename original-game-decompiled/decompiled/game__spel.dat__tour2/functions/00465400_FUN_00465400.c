
/* ==== FUN_00465400 @ 00465400 ==== 
 * signature: undefined __cdecl FUN_00465400(undefined4 param_1, LPCSTR param_2, LPCSTR param_3, uint param_4)
 * body: 00465400-00465454
 */

void __cdecl FUN_00465400(undefined4 param_1,LPCSTR param_2,LPCSTR param_3,uint param_4)

{
  char acStack_20 [32];
  
  if (DAT_0051071c == 0) {
    FUN_00463cf0((byte *)s__write_ini_value_setting___s__d__0049c9f0);
  }
  FUN_0047ffb8(param_4,acStack_20,10);
  WritePrivateProfileStringA(param_2,param_3,acStack_20,(LPCSTR)&DAT_005105f0);
  return;
}


