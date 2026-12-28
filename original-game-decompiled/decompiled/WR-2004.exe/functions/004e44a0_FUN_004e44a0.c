
/* ==== FUN_004e44a0 @ 004e44a0 ==== 
 * signature: undefined FUN_004e44a0(void)
 * body: 004e44a0-004e44e3
 */

void __thiscall FUN_004e44a0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  do {
    if (param_2 != 0) {
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    }
    puVar2 = *(undefined4 **)(param_1 + 0x27c);
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        puVar2[1] = 0xffffffff;
        (**(code **)*puVar2)(1);
      }
    }
    *(int *)(param_1 + 0x27c) = param_2;
    param_1 = *(int *)(param_1 + 0x1c8);
  } while (param_1 != 0);
  return;
}


