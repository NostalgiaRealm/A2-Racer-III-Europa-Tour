
/* ==== FUN_004734dc @ 004734dc ==== 
 * signature: undefined __cdecl FUN_004734dc(int * param_1)
 * body: 004734dc-004735b7
 */

void __cdecl FUN_004734dc(int *param_1)

{
  DWORD DVar1;
  int iVar2;
  _TIME_ZONE_INFORMATION local_d0;
  _SYSTEMTIME local_24;
  _SYSTEMTIME local_14;
  
  GetLocalTime(&local_14);
  GetSystemTime(&local_24);
  if (local_24.wMinute == DAT_0051bb20._2_2_) {
    if (local_24.wHour == (WORD)DAT_0051bb20) {
      if (local_24.wDay == DAT_0051bb1c._2_2_) {
        if (local_24.wMonth == DAT_0051bb18._2_2_) {
          if (local_24.wYear == (WORD)DAT_0051bb18) goto LAB_00473586;
        }
      }
    }
  }
  DVar1 = GetTimeZoneInformation(&local_d0);
  if (DVar1 == 0xffffffff) {
    DAT_0051bb10 = -1;
  }
  else if (((DVar1 == 2) && (local_d0.DaylightDate.wMonth != 0)) && (local_d0.DaylightBias != 0)) {
    DAT_0051bb10 = 1;
  }
  else {
    DAT_0051bb10 = 0;
  }
  DAT_0051bb18._0_2_ = local_24.wYear;
  DAT_0051bb18._2_2_ = local_24.wMonth;
  DAT_0051bb1c._0_2_ = local_24.wDayOfWeek;
  DAT_0051bb1c._2_2_ = local_24.wDay;
  DAT_0051bb20._0_2_ = local_24.wHour;
  DAT_0051bb20._2_2_ = local_24.wMinute;
  DAT_0051bb24._0_2_ = local_24.wSecond;
  DAT_0051bb24._2_2_ = local_24.wMilliseconds;
LAB_00473586:
  iVar2 = FUN_00477820((uint)local_14.wYear,(uint)local_14.wMonth,(uint)local_14.wDay,
                       (uint)local_14.wHour,(uint)local_14.wMinute,(uint)local_14.wSecond,
                       DAT_0051bb10);
  if (param_1 != (int *)0x0) {
    *param_1 = iVar2;
  }
  return;
}


