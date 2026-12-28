
/* ==== FUN_0052395b @ 0052395b ==== 
 * signature: undefined FUN_0052395b(void)
 * body: 0052395b-005239cf
 */

void __fastcall FUN_0052395b(int param_1)

{
  char cVar1;
  float10 fVar2;
  
  FUN_00517b02();
  if (*(int *)(param_1 + 0xf4) == 1) {
    thunk_FUN_00480530();
    fVar2 = (float10)FUN_00534a20();
    cVar1 = FUN_00415790((float)fVar2);
    if (cVar1 == '\0') {
      if (*(char *)(param_1 + 0xf8) == '\0') {
        FUN_00523a09(2);
      }
      else {
        FUN_00523a09(3);
      }
    }
  }
  return;
}


