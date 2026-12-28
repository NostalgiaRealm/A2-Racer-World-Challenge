
/* ==== FUN_0041bfb0 @ 0041bfb0 ==== 
 * signature: undefined FUN_0041bfb0(void)
 * body: 0041bfb0-0041bfee
 */

void FUN_0041bfb0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
    }
    param_3 = param_3 + 4;
  }
  return;
}


