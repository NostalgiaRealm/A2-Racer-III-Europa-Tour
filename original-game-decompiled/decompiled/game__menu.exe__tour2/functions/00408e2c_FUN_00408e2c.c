
/* ==== FUN_00408e2c @ 00408e2c ==== 
 * signature: undefined __register FUN_00408e2c(void)
 * body: 00408e2c-00408e57
 */

void FUN_00408e2c(void)

{
  LPSYSTEMTIME lpSystemTime;
  _SYSTEMTIME local_10;
  
  lpSystemTime = &local_10;
  GetLocalTime(lpSystemTime);
  FUN_00408c6c(CONCAT22((short)((uint)lpSystemTime >> 0x10),local_10.wYear),local_10.wMonth,
               local_10.wDay);
  return;
}


