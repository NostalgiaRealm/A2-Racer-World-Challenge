
/* ==== FUN_005791c0 @ 005791c0 ==== 
 * signature: undefined FUN_005791c0(void)
 * body: 005791c0-00579240
 */

void __thiscall FUN_005791c0(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  
  if (param_2 != 0) {
    if ((param_1[0x3b] != 0) && (*(short *)(param_2 + 8) != *(short *)(param_1[0x3b] + 8))) {
      if (param_1[0x3d] != 0) {
        (**(code **)(*param_1 + 0x40))();
        (**(code **)(*param_1 + 0x38))();
      }
      if (param_1[0x3e] != 0) {
        (**(code **)(*param_1 + 0x4c))();
        (**(code **)(*param_1 + 0x44))();
      }
    }
    (**(code **)(*param_1 + 0x3c))();
    (**(code **)(*param_1 + 0x48))();
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    puVar2 = (undefined4 *)param_1[0x3b];
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
    param_1[0x3b] = param_2;
  }
  return;
}


