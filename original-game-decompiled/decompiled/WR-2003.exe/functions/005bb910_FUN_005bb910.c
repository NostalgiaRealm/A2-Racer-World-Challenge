
/* ==== FUN_005bb910 @ 005bb910 ==== 
 * signature: undefined FUN_005bb910(void)
 * body: 005bb910-005bb98d
 */

void __thiscall FUN_005bb910(int *param_1,int param_2)

{
  undefined4 *puVar1;
  
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  if (*param_1 != 0) {
    puVar1 = (undefined4 *)*param_1;
    puVar1[1] = puVar1[1] + -1;
    if ((puVar1[1] == 0) && (puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
  }
  *param_1 = param_2;
  return;
}


