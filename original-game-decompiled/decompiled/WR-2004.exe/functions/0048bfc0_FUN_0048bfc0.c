
/* ==== FUN_0048bfc0 @ 0048bfc0 ==== 
 * signature: undefined FUN_0048bfc0(void)
 * body: 0048bfc0-0048bff8
 */

void FUN_0048bfc0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 3) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
    }
    param_3 = param_3 + 3;
  }
  return;
}


