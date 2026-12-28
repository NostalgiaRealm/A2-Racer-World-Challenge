
/* ==== FUN_00473d30 @ 00473d30 ==== 
 * signature: undefined FUN_00473d30(void)
 * body: 00473d30-00473d4e
 */

undefined4 FUN_00473d30(undefined4 *param_1)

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


