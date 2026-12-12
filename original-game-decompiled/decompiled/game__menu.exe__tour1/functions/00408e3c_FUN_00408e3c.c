
/* ==== FUN_00408e3c @ 00408e3c ==== 
 * signature: undefined __register FUN_00408e3c(void)
 * body: 00408e3c-00408e67
 */

void FUN_00408e3c(void)

{
  LPSYSTEMTIME lpSystemTime;
  _SYSTEMTIME local_10;
  
  lpSystemTime = &local_10;
  GetLocalTime(lpSystemTime);
  FUN_00408c7c(CONCAT22((short)((uint)lpSystemTime >> 0x10),local_10.wYear),local_10.wMonth,
               local_10.wDay);
  return;
}


