
/* ==== FUN_005f49d0 @ 005f49d0 ==== 
 * signature: undefined FUN_005f49d0(void)
 * body: 005f49d0-005f49fa
 */

void FUN_005f49d0(int param_1)

{
  if (param_1 < 1) {
    DAT_0065dbec = 1;
    return;
  }
  DAT_0065dbec = 0x7ffffffe;
  if (param_1 < 0x7fffffff) {
    DAT_0065dbec = param_1;
  }
  return;
}


