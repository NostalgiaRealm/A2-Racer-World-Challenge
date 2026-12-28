
/* ==== FUN_004b4910 @ 004b4910 ==== 
 * signature: undefined FUN_004b4910(void)
 * body: 004b4910-004b494d
 */

undefined4 * FUN_004b4910(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      FUN_00475e60(param_1 + 1);
    }
    param_1 = param_1 + 2;
    param_3 = param_3 + 2;
  } while (param_1 != param_2);
  return param_3;
}


