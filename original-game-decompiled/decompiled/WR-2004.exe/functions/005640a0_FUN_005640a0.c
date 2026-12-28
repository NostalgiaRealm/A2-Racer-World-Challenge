
/* ==== FUN_005640a0 @ 005640a0 ==== 
 * signature: undefined FUN_005640a0(void)
 * body: 005640a0-005642eb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_005640a0(void)

{
  float fVar1;
  float fVar2;
  DWORD DVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  float10 fVar7;
  LARGE_INTEGER local_28;
  LARGE_INTEGER local_20;
  LARGE_INTEGER local_18;
  LARGE_INTEGER local_10;
  LARGE_INTEGER local_8;
  
  if (DAT_00658374 == 0) {
    if (DAT_00643638 != '\0') {
      _DAT_00658370 = timeGetTime();
      DAT_00643638 = '\0';
    }
    DVar3 = timeGetTime();
    iVar4 = DVar3 - _DAT_00658370;
    do {
      if (DAT_00643638 != '\0') {
        _DAT_00658370 = timeGetTime();
        DAT_00643638 = '\0';
      }
      DVar3 = timeGetTime();
      fVar1 = (float)(int)(DVar3 - _DAT_00658370) * 0.001;
    } while (fVar1 == (float)iVar4 * 0.001);
    if (DAT_00643639 != '\0') {
      QueryPerformanceCounter((LARGE_INTEGER *)&DAT_00658368);
      DAT_00643639 = '\0';
    }
    QueryPerformanceFrequency(&local_10);
    QueryPerformanceCounter(&local_28);
    bVar6 = local_28.s.LowPart < DAT_00658368;
    iVar5 = local_28.s.LowPart - DAT_00658368;
    iVar4 = local_28.s.HighPart - DAT_0065836c;
    do {
      if (DAT_00643638 != '\0') {
        _DAT_00658370 = timeGetTime();
        DAT_00643638 = '\0';
      }
      DVar3 = timeGetTime();
      fVar2 = (float)(int)(DVar3 - _DAT_00658370) * 0.001;
      if (DAT_00643639 != '\0') {
        QueryPerformanceCounter((LARGE_INTEGER *)&DAT_00658368);
        DAT_00643639 = '\0';
      }
      QueryPerformanceFrequency(&local_8);
      QueryPerformanceCounter(&local_20);
      local_18.s.LowPart = local_20.s.LowPart - DAT_00658368;
      local_18.s.HighPart =
           (local_20.s.HighPart - DAT_0065836c) - (uint)(local_20.s.LowPart < DAT_00658368);
    } while (fVar2 < fVar1 + 0.25);
    fVar7 = ((float10)CONCAT44(local_18.s.HighPart,local_18.s.LowPart) / (float10)(longlong)local_8
            - (float10)(float)((float10)CONCAT44(iVar4 - (uint)bVar6,iVar5) /
                              (float10)(longlong)local_10)) / ((float10)fVar2 - (float10)fVar1);
    if (((float10)1.1 < fVar7) || (fVar7 < (float10)0.9)) {
      DAT_00658374 = 1;
    }
    else {
      DAT_00658374 = 2;
    }
  }
  if ((DAT_00658374 != 1) && (DAT_00658374 == 2)) {
    if (DAT_00643639 != '\0') {
      QueryPerformanceCounter((LARGE_INTEGER *)&DAT_00658368);
      DAT_00643639 = '\0';
    }
    QueryPerformanceFrequency(&local_8);
    QueryPerformanceCounter(&local_18);
    return (float10)CONCAT44((local_18.s.HighPart - DAT_0065836c) -
                             (uint)(local_18.s.LowPart < DAT_00658368),
                             local_18.s.LowPart - DAT_00658368) / (float10)(longlong)local_8;
  }
  if (DAT_00643638 != '\0') {
    _DAT_00658370 = timeGetTime();
    DAT_00643638 = '\0';
  }
  DVar3 = timeGetTime();
  return (float10)(int)(DVar3 - _DAT_00658370) * (float10)0.001;
}


