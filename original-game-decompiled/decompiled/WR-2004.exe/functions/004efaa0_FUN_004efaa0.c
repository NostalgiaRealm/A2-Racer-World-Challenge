
/* ==== FUN_004efaa0 @ 004efaa0 ==== 
 * signature: undefined FUN_004efaa0(void)
 * body: 004efaa0-004efab2
 */

void __fastcall FUN_004efaa0(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = param_1 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    param_1[1] = 0xffffffff;
    (**(code **)*param_1)(1);
  }
  return;
}


