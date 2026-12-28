
/* ==== FUN_004f2400 @ 004f2400 ==== 
 * signature: undefined FUN_004f2400(void)
 * body: 004f2400-004f2427
 */

bool __fastcall FUN_004f2400(int param_1)

{
  char cVar1;
  
  if (0.01 < *(float *)(param_1 + 0x74)) {
    return false;
  }
  if (*(int *)(param_1 + 0x7c) == 0) {
    return true;
  }
  cVar1 = FUN_004a1580();
  return cVar1 != '\0';
}


