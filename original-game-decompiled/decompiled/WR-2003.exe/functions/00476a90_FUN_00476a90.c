
/* ==== FUN_00476a90 @ 00476a90 ==== 
 * signature: undefined FUN_00476a90(void)
 * body: 00476a90-00476ab0
 */

void FUN_00476a90(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    *param_3 = *param_1;
    param_3 = param_3 + 1;
  }
  return;
}


