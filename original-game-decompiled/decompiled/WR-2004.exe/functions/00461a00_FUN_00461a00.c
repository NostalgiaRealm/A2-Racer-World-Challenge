
/* ==== FUN_00461a00 @ 00461a00 ==== 
 * signature: undefined FUN_00461a00(void)
 * body: 00461a00-00461a4f
 */

void __thiscall FUN_00461a00(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x88);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  FUN_0045dbb0(param_2);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2[1] = 0xffffffff;
      (**(code **)*puVar2)(1);
    }
  }
  FUN_0045dbb0(param_2);
  FUN_0049dd70(param_2);
  return;
}


