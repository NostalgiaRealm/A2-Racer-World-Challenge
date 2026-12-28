
/* ==== FUN_005285da @ 005285da ==== 
 * signature: undefined FUN_005285da(void)
 * body: 005285da-0052864e
 */

void __fastcall FUN_005285da(int param_1)

{
  char cVar1;
  float10 fVar2;
  
  FUN_0051c795();
  if (*(int *)(param_1 + 0xf4) == 1) {
    thunk_FUN_004825b0();
    fVar2 = (float10)FUN_005397d0();
    cVar1 = FUN_00415ac0((float)fVar2);
    if (cVar1 == '\0') {
      if (*(char *)(param_1 + 0xf8) == '\0') {
        FUN_00528688(2);
      }
      else {
        FUN_00528688(3);
      }
    }
  }
  return;
}


