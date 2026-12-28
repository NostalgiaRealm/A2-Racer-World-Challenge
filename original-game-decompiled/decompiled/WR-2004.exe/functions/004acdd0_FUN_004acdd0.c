
/* ==== FUN_004acdd0 @ 004acdd0 ==== 
 * signature: undefined FUN_004acdd0(void)
 * body: 004acdd0-004acdf0
 */

void FUN_004acdd0(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    if (param_3 != (undefined1 *)0x0) {
      *param_3 = *param_1;
    }
    param_3 = param_3 + 1;
  }
  return;
}


