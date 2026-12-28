
/* ==== FUN_004b48c0 @ 004b48c0 ==== 
 * signature: undefined FUN_004b48c0(void)
 * body: 004b48c0-004b48e7
 */

undefined4 * FUN_004b48c0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  if (param_2 < 1) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
    param_2 = param_2 + -1;
  } while (param_2 != 0);
  return param_3;
}


