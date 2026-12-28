
/* ==== FUN_005e8ce0 @ 005e8ce0 ==== 
 * signature: undefined FUN_005e8ce0(void)
 * body: 005e8ce0-005e8d0a
 */

void FUN_005e8ce0(int param_1)

{
  if (param_1 < 1) {
    DAT_0064f64c = 1;
    return;
  }
  DAT_0064f64c = 0x7ffffffe;
  if (param_1 < 0x7fffffff) {
    DAT_0064f64c = param_1;
  }
  return;
}


