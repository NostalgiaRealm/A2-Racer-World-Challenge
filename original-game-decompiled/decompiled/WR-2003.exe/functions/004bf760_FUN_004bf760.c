
/* ==== FUN_004bf760 @ 004bf760 ==== 
 * signature: undefined FUN_004bf760(void)
 * body: 004bf760-004bf775
 */

void FUN_004bf760(undefined4 *param_1)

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


