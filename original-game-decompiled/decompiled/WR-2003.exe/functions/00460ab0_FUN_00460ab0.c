
/* ==== FUN_00460ab0 @ 00460ab0 ==== 
 * signature: undefined FUN_00460ab0(void)
 * body: 00460ab0-00460af3
 */

void __thiscall FUN_00460ab0(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x88);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  FUN_0045f5a0(param_2);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2[1] = 0xffffffff;
      (**(code **)*puVar2)(1);
    }
  }
  FUN_004a0320(param_2);
  return;
}


