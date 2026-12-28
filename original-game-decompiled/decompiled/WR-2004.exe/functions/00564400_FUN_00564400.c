
/* ==== FUN_00564400 @ 00564400 ==== 
 * signature: undefined FUN_00564400(void)
 * body: 00564400-0056446c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00564400(void)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)FUN_005640a0();
  if (DAT_00643660 == '\0') {
    fVar2 = fVar1 - (float10)_DAT_00658398;
    if (fVar2 < (float10)0.0) {
      fVar2 = (float10)0.0;
    }
    fVar2 = fVar2 * (float10)_DAT_0064365c;
  }
  else {
    fVar2 = (float10)0.0;
    DAT_00643660 = '\0';
  }
  _DAT_00658398 = (double)fVar1;
  _DAT_006583a8 = (double)((float10)_DAT_006583a8 + fVar2);
  return;
}


