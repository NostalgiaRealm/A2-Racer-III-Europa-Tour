
/* ==== FUN_00401e30 @ 00401e30 ==== 
 * signature: undefined __cdecl FUN_00401e30(LPCSTR param_1, LPCSTR param_2, uint param_3)
 * body: 00401e30-00401e64
 */

void __cdecl FUN_00401e30(LPCSTR param_1,LPCSTR param_2,uint param_3)

{
  char local_24 [36];
  
  FUN_00405d81(param_3,local_24,10);
  WritePrivateProfileStringA(param_1,param_2,local_24,(LPCSTR)&DAT_0040c858);
  return;
}


