
/* ==== FUN_00553c80 @ 00553c80 ==== 
 * signature: undefined FUN_00553c80(void)
 * body: 00553c80-00553d5b
 */

void FUN_00553c80(undefined4 *param_1)

{
  DWORD DVar1;
  undefined4 uVar2;
  _TIME_ZONE_INFORMATION local_d0;
  _SYSTEMTIME local_24;
  _SYSTEMTIME local_14;
  
  GetLocalTime(&local_14);
  GetSystemTime(&local_24);
  if (local_24.wMinute == DAT_00658018._2_2_) {
    if (local_24.wHour == (WORD)DAT_00658018) {
      if (local_24.wDay == DAT_00658014._2_2_) {
        if (local_24.wMonth == DAT_00658010._2_2_) {
          if (local_24.wYear == (WORD)DAT_00658010) goto LAB_00553d2a;
        }
      }
    }
  }
  DVar1 = GetTimeZoneInformation(&local_d0);
  if (DVar1 == 0xffffffff) {
    DAT_00658008 = 0xffffffff;
  }
  else if (((DVar1 == 2) && (local_d0.DaylightDate.wMonth != 0)) && (local_d0.DaylightBias != 0)) {
    DAT_00658008 = 1;
  }
  else {
    DAT_00658008 = 0;
  }
  DAT_00658010._0_2_ = local_24.wYear;
  DAT_00658010._2_2_ = local_24.wMonth;
  DAT_00658014._0_2_ = local_24.wDayOfWeek;
  DAT_00658014._2_2_ = local_24.wDay;
  DAT_00658018._0_2_ = local_24.wHour;
  DAT_00658018._2_2_ = local_24.wMinute;
  DAT_0065801c._0_2_ = local_24.wSecond;
  DAT_0065801c._2_2_ = local_24.wMilliseconds;
LAB_00553d2a:
  uVar2 = FUN_00558d55(local_14.wYear,local_14.wMonth,local_14.wDay,local_14.wHour,local_14.wMinute,
                       local_14.wSecond,DAT_00658008);
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = uVar2;
  }
  return;
}


