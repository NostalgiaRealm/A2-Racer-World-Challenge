
/* ==== FUN_005bee00 @ 005bee00 ==== 
 * signature: undefined FUN_005bee00(void)
 * body: 005bee00-005bee89
 */

void __thiscall FUN_005bee00(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  
  if (*param_2 != 0) {
    *(int *)(*param_2 + 4) = *(int *)(*param_2 + 4) + 1;
  }
  if (*param_1 != 0) {
    puVar1 = (undefined4 *)*param_1;
    puVar1[1] = puVar1[1] + -1;
    if ((puVar1[1] == 0) && (puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
  }
  *param_1 = *param_2;
  return;
}


