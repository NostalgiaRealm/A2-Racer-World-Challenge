
/* ==== FUN_004796b0 @ 004796b0 ==== 
 * signature: undefined FUN_004796b0(void)
 * body: 004796b0-004796d4
 */

void FUN_004796b0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}


