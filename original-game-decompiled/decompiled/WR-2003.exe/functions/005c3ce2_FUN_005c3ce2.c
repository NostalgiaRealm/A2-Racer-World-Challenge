
/* ==== FUN_005c3ce2 @ 005c3ce2 ==== 
 * signature: undefined FUN_005c3ce2(void)
 * body: 005c3ce2-005c3cef
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005c3ce2(undefined4 param_1,int param_2)

{
  float fVar1;
  int in_EAX;
  char unaff_BL;
  int unaff_EBP;
  int unaff_ESI;
  char in_CF;
  float10 fVar2;
  
  *(char *)(unaff_EBP + -0x77f98a40) = (*(char *)(unaff_EBP + -0x77f98a40) - (char)in_EAX) - in_CF;
  LOCK();
  *(char *)(param_2 + in_EAX) = (char)((uint)param_1 >> 8);
  UNLOCK();
  *(char *)(unaff_ESI + -0x3d) = *(char *)(unaff_ESI + -0x3d) + unaff_BL;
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


