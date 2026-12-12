
/* ==== FUN_0047307b @ 0047307b ==== 
 * signature: undefined8 __stdcall FUN_0047307b(void)
 * body: 0047307b-004730bd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0047307b(void)

{
  longlong lVar1;
  undefined8 uVar2;
  _FILETIME local_c;
  
  GetSystemTimeAsFileTime(&local_c);
  lVar1 = __allmul(local_c.dwHighDateTime,0,0,1);
  lVar1 = (lVar1 - CONCAT44(_DAT_0051bb0c,_DAT_0051bb08)) + (ulonglong)local_c.dwLowDateTime;
  uVar2 = __aulldiv((uint)lVar1,(uint)((ulonglong)lVar1 >> 0x20),10000,0);
  return uVar2;
}


