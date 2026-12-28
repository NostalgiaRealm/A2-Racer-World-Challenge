
/* ==== FUN_005bea20 @ 005bea20 ==== 
 * signature: undefined FUN_005bea20(void)
 * body: 005bea20-005bea99
 */

int * __thiscall FUN_005bea20(int *param_1,uint param_2)

{
  undefined4 *puVar1;
  
  if (*param_1 != 0) {
    puVar1 = (undefined4 *)*param_1;
    puVar1[1] = puVar1[1] + -1;
    if ((puVar1[1] == 0) && (puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
  }
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


