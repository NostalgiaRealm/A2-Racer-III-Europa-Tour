
/* ==== FUN_00408e58 @ 00408e58 ==== 
 * signature: undefined __register FUN_00408e58(void)
 * body: 00408e58-00408ea6
 */

void FUN_00408e58(void)

{
  LPSYSTEMTIME lpSystemTime;
  float10 in_ST0;
  _SYSTEMTIME local_18;
  double dStack_8;
  
  lpSystemTime = &local_18;
  GetLocalTime(lpSystemTime);
  FUN_00408c6c(CONCAT22((short)((uint)lpSystemTime >> 0x10),local_18.wYear),local_18.wMonth,
               local_18.wDay);
  dStack_8 = (double)in_ST0;
  FUN_00408a94(local_18.wHour,local_18.wMinute,local_18.wSecond,local_18.wMilliseconds);
  return;
}


