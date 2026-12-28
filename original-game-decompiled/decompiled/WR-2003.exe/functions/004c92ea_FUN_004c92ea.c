
/* ==== FUN_004c92ea @ 004c92ea ==== 
 * signature: undefined FUN_004c92ea(void)
 * body: 004c92ea-004c92ef
 */

undefined4 * __thiscall
FUN_004c92ea(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  
  *param_1 = param_2;
  if (param_2 != (undefined4 *)0x0) {
    param_2[1] = param_2[1] + 1;
  }
  param_1[1] = param_3;
  param_1[2] = param_4;
  if (param_2 != (undefined4 *)0x0) {
    piVar1 = param_2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      param_2[1] = 0xffffffff;
      (**(code **)*param_2)(1);
    }
  }
  return param_1;
}


