
/* ==== FUN_0041c560 @ 0041c560 ==== 
 * signature: undefined FUN_0041c560(void)
 * body: 0041c560-0041c59f
 */

undefined4 * FUN_0041c560(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      *(undefined2 *)(param_3 + 2) = *(undefined2 *)(param_1 + 2);
    }
    param_1 = (undefined4 *)((int)param_1 + 10);
    param_3 = (undefined4 *)((int)param_3 + 10);
  } while (param_1 != param_2);
  return param_3;
}


