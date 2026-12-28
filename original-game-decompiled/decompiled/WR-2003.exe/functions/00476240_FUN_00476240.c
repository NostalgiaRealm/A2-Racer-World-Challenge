
/* ==== FUN_00476240 @ 00476240 ==== 
 * signature: undefined FUN_00476240(void)
 * body: 00476240-00476257
 */

undefined4 FUN_00476240(undefined4 *param_1)

{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    piVar1 = param_1 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*param_1)(1);
    }
  }
  return 1;
}


