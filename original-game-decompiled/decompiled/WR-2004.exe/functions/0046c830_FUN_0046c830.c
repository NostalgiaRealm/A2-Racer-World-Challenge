
/* ==== FUN_0046c830 @ 0046c830 ==== 
 * signature: undefined FUN_0046c830(void)
 * body: 0046c830-0046c869
 */

void __thiscall FUN_0046c830(int param_1,undefined4 *param_2)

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
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  *(undefined4 **)(param_1 + 8) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    piVar1 = param_2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*param_2)(1);
    }
  }
  return;
}


