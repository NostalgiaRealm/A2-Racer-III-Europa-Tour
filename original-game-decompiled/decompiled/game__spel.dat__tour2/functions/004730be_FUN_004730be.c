
/* ==== FUN_004730be @ 004730be ==== 
 * signature: undefined __stdcall FUN_004730be(void)
 * body: 004730be-004730f2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004730be(void)

{
  longlong lVar1;
  _FILETIME local_c;
  
  GetSystemTimeAsFileTime(&local_c);
  lVar1 = __allmul(local_c.dwHighDateTime,0,0,1);
  _DAT_0051bb08 = lVar1 + (ulonglong)local_c.dwLowDateTime;
  return;
}


