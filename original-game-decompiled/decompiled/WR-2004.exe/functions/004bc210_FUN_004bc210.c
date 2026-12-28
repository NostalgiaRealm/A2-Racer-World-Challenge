
/* ==== FUN_004bc210 @ 004bc210 ==== 
 * signature: undefined FUN_004bc210(void)
 * body: 004bc210-004bc225
 */

void FUN_004bc210(undefined4 *param_1)

{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    piVar1 = param_1 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*param_1)(1);
    }
  }
  return;
}


