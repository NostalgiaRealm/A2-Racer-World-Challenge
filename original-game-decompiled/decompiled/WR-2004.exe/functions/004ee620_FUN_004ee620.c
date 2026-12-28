
/* ==== FUN_004ee620 @ 004ee620 ==== 
 * signature: undefined FUN_004ee620(void)
 * body: 004ee620-004ee65d
 */

bool __fastcall FUN_004ee620(int param_1)

{
  char cVar1;
  
  if (*(float *)(*(int *)(param_1 + 0x88) + 0x74) < *(float *)(*(int *)(param_1 + 0x88) + 0x70)) {
    return true;
  }
  if (0.01 < *(float *)(param_1 + 0x74)) {
    return false;
  }
  if (*(int *)(param_1 + 0x7c) == 0) {
    return true;
  }
  cVar1 = FUN_0049f1f0();
  return cVar1 != '\0';
}


