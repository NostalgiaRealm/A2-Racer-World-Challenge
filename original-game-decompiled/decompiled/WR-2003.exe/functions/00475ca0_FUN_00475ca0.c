
/* ==== FUN_00475ca0 @ 00475ca0 ==== 
 * signature: undefined FUN_00475ca0(void)
 * body: 00475ca0-00475cbe
 */

undefined4 FUN_00475ca0(undefined4 *param_1)

{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    piVar1 = param_1 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      param_1[1] = 0xffffffff;
      (**(code **)*param_1)(1);
    }
  }
  return 1;
}


