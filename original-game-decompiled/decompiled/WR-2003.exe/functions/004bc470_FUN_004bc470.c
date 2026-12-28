
/* ==== FUN_004bc470 @ 004bc470 ==== 
 * signature: undefined FUN_004bc470(void)
 * body: 004bc470-004bc487
 */

undefined4 FUN_004bc470(undefined4 *param_1)

{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    piVar1 = param_1 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*param_1)(1);
    }
  }
  return 0;
}


