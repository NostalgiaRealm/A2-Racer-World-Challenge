
/* ==== FUN_004edcd0 @ 004edcd0 ==== 
 * signature: undefined FUN_004edcd0(void)
 * body: 004edcd0-004edcf7
 */

bool __fastcall FUN_004edcd0(int param_1)

{
  char cVar1;
  
  if (0.01 < *(float *)(param_1 + 0x74)) {
    return false;
  }
  if (*(int *)(param_1 + 0x7c) == 0) {
    return true;
  }
  cVar1 = FUN_0049f1f0();
  return cVar1 != '\0';
}


