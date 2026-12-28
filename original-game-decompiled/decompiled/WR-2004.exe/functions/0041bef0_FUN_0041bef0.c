
/* ==== FUN_0041bef0 @ 0041bef0 ==== 
 * signature: undefined FUN_0041bef0(void)
 * body: 0041bef0-0041bf2a
 */

void FUN_0041bef0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = (undefined4 *)((int)param_1 + 10)) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      *(undefined2 *)(param_3 + 2) = *(undefined2 *)(param_1 + 2);
    }
    param_3 = (undefined4 *)((int)param_3 + 10);
  }
  return;
}


