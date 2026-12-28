
/* ==== FUN_005306bd @ 005306bd ==== 
 * signature: undefined FUN_005306bd(void)
 * body: 005306bd-00530745
 */

void __fastcall FUN_005306bd(int param_1)

{
  char cVar1;
  float10 fVar2;
  
  if (*(int *)(param_1 + 0xe0) != 0) {
    FUN_0051c795();
  }
  if (*(int *)(param_1 + 0xe0) == 1) {
    thunk_FUN_004825b0();
    fVar2 = (float10)FUN_005397d0();
    cVar1 = FUN_00415ac0((float)fVar2);
    if (cVar1 == '\0') {
      FUN_00530775(2);
    }
  }
  else if ((*(int *)(param_1 + 0xe0) == 2) && (cVar1 = FUN_0053c010(), cVar1 == '\0')) {
    FUN_00530775(3);
  }
  return;
}


