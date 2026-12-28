
/* ==== FUN_005c3cf0 @ 005c3cf0 ==== 
 * signature: undefined FUN_005c3cf0(void)
 * body: 005c3cf0-005c3d6f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005c3cf0(void)

{
  float fVar1;
  float10 fVar2;
  
  if (0.0 < _DAT_00653a54) {
    if (DAT_00653a52 != '\0') {
      DAT_00653a52 = 0;
      fVar2 = (float10)FUN_00569c00();
      _DAT_00667548 = (float)fVar2;
      FUN_005c1d40();
      return;
    }
    fVar1 = _DAT_00653a54 + 1.0;
    do {
      fVar2 = (float10)FUN_00569c00();
    } while (fVar2 - (float10)_DAT_00667548 < (float10)(1.0 / fVar1));
    _DAT_00667548 = (float)fVar2;
  }
  FUN_005c1d40();
  return;
}


