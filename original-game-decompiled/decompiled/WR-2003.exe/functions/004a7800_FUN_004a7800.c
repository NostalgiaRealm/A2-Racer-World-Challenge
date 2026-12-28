
/* ==== FUN_004a7800 @ 004a7800 ==== 
 * signature: undefined FUN_004a7800(void)
 * body: 004a7800-004a784b
 */

void __thiscall FUN_004a7800(int param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  if (param_2 != (undefined4 *)0x0) {
    param_2[1] = param_2[1] + 1;
  }
  puVar2 = *(undefined4 **)(param_1 + 8);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  *(undefined4 **)(param_1 + 8) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    piVar1 = param_2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      param_2[1] = 0xffffffff;
      (**(code **)*param_2)(1);
    }
  }
  return;
}


