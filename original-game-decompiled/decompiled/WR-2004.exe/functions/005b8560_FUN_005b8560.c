
/* ==== FUN_005b8560 @ 005b8560 ==== 
 * signature: undefined FUN_005b8560(void)
 * body: 005b8560-005b85e1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005b8560(void)

{
  float fVar1;
  float10 fVar2;
  
  if (0.0 < _DAT_006453ac) {
    if (DAT_006453aa != '\0') {
      DAT_006453aa = 0;
      fVar2 = (float10)FUN_00564400();
      _DAT_00658e90 = (float)fVar2;
      FUN_005b65a0();
      return;
    }
    fVar1 = _DAT_006453ac + 1.0;
    do {
      fVar2 = (float10)FUN_00564400();
    } while (fVar2 - (float10)_DAT_00658e90 < (float10)(1.0 / fVar1));
    _DAT_00658e90 = (float)fVar2;
  }
  FUN_005b65a0();
  return;
}


