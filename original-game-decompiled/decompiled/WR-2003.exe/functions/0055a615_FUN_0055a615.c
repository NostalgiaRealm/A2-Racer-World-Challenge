
/* ==== FUN_0055a615 @ 0055a615 ==== 
 * signature: undefined FUN_0055a615(void)
 * body: 0055a615-0055a62e
 */

void FUN_0055a615(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}


