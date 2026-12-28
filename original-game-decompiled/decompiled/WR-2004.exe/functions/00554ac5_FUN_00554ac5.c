
/* ==== FUN_00554ac5 @ 00554ac5 ==== 
 * signature: undefined FUN_00554ac5(void)
 * body: 00554ac5-00554ade
 */

void FUN_00554ac5(undefined4 *param_1,undefined4 *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if ((code *)*param_1 != (code *)0x0) {
      (*(code *)*param_1)();
    }
  }
  return;
}


