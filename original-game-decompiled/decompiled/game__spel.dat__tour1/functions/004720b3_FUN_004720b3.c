
/* ==== FUN_004720b3 @ 004720b3 ==== 
 * signature: undefined __stdcall FUN_004720b3(PVOID param_1, PEXCEPTION_RECORD param_2)
 * body: 004720b3-00472101
 */

void FUN_004720b3(PVOID param_1,PEXCEPTION_RECORD param_2)

{
  void *pvVar1;
  
  pvVar1 = ExceptionList;
  RtlUnwind(param_1,(PVOID)0x4720db,param_2,(PVOID)0x0);
  param_2->ExceptionFlags = param_2->ExceptionFlags & 0xfffffffd;
  *(void **)pvVar1 = ExceptionList;
  ExceptionList = pvVar1;
  return;
}


