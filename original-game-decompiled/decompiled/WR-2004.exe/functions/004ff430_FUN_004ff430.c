
/* ==== FUN_004ff430 @ 004ff430 ==== 
 * signature: undefined FUN_004ff430(void)
 * body: 004ff430-004ff44f
 */

undefined4 __fastcall FUN_004ff430(int param_1)

{
  if (*(char *)(param_1 + 4) == '\0') {
    return 0;
  }
  if (*(float *)(param_1 + 0x10) < *(float *)(param_1 + 0x14)) {
    return 1;
  }
  return 0;
}


