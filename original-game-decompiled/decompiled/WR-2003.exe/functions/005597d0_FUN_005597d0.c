
/* ==== FUN_005597d0 @ 005597d0 ==== 
 * signature: undefined FUN_005597d0(void)
 * body: 005597d0-005598ab
 */

void FUN_005597d0(undefined4 *param_1)

{
  DWORD DVar1;
  undefined4 uVar2;
  _TIME_ZONE_INFORMATION local_d0;
  _SYSTEMTIME local_24;
  _SYSTEMTIME local_14;
  
  GetLocalTime(&local_14);
  GetSystemTime(&local_24);
  if (local_24.wMinute == DAT_00666660._2_2_) {
    if (local_24.wHour == (WORD)DAT_00666660) {
      if (local_24.wDay == DAT_0066665c._2_2_) {
        if (local_24.wMonth == DAT_00666658._2_2_) {
          if (local_24.wYear == (WORD)DAT_00666658) goto LAB_0055987a;
        }
      }
    }
  }
  DVar1 = GetTimeZoneInformation(&local_d0);
  if (DVar1 == 0xffffffff) {
    DAT_00666650 = 0xffffffff;
  }
  else if (((DVar1 == 2) && (local_d0.DaylightDate.wMonth != 0)) && (local_d0.DaylightBias != 0)) {
    DAT_00666650 = 1;
  }
  else {
    DAT_00666650 = 0;
  }
  DAT_00666658._0_2_ = local_24.wYear;
  DAT_00666658._2_2_ = local_24.wMonth;
  DAT_0066665c._0_2_ = local_24.wDayOfWeek;
  DAT_0066665c._2_2_ = local_24.wDay;
  DAT_00666660._0_2_ = local_24.wHour;
  DAT_00666660._2_2_ = local_24.wMinute;
  DAT_00666664._0_2_ = local_24.wSecond;
  DAT_00666664._2_2_ = local_24.wMilliseconds;
LAB_0055987a:
  uVar2 = FUN_0055e885(local_14.wYear,local_14.wMonth,local_14.wDay,local_14.wHour,local_14.wMinute,
                       local_14.wSecond,DAT_00666650);
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = uVar2;
  }
  return;
}


