
/* ==== FUN_0052ba38 @ 0052ba38 ==== 
 * signature: undefined FUN_0052ba38(void)
 * body: 0052ba38-0052bac0
 */

void __fastcall FUN_0052ba38(int param_1)

{
  char cVar1;
  float10 fVar2;
  
  if (*(int *)(param_1 + 0xe0) != 0) {
    FUN_00517b02();
  }
  if (*(int *)(param_1 + 0xe0) == 1) {
    thunk_FUN_00480530();
    fVar2 = (float10)FUN_00534a20();
    cVar1 = FUN_00415790((float)fVar2);
    if (cVar1 == '\0') {
      FUN_0052baf0(2);
    }
  }
  else if ((*(int *)(param_1 + 0xe0) == 2) && (cVar1 = FUN_00536e00(), cVar1 == '\0')) {
    FUN_0052baf0(3);
  }
  return;
}


