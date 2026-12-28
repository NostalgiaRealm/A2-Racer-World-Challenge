
/* ==== FUN_00539c20 @ 00539c20 ==== 
 * signature: undefined FUN_00539c20(void)
 * body: 00539c20-00539c4a
 */

void FUN_00539c20(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  while (param_1 != param_2) {
    param_2 = param_2 + -1;
    param_3 = param_3 + -1;
    *param_3 = *param_2;
  }
  return;
}


