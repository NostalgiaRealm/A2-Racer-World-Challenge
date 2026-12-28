
/* ==== FUN_0058f8c0 @ 0058f8c0 ==== 
 * signature: undefined FUN_0058f8c0(void)
 * body: 0058f8c0-0058f99f
 */

void __thiscall FUN_0058f8c0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if ((param_2 != (undefined4 *)0x0) &&
     (puVar5 = *(undefined4 **)(param_1 + 0x10), puVar5 != (undefined4 *)0x0)) {
    if (puVar5 == param_2) {
      param_2[1] = param_2[1] + 1;
      iVar2 = param_2[0xd];
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      puVar5 = *(undefined4 **)(param_1 + 0x10);
      if (puVar5 != (undefined4 *)0x0) {
        piVar1 = puVar5 + 1;
        *piVar1 = *piVar1 + -1;
        if ((*piVar1 == 0) && (puVar5 != (undefined4 *)0x0)) {
          (**(code **)*puVar5)(1);
        }
      }
      *(int *)(param_1 + 0x10) = iVar2;
      if (param_2[0xd] != 0) {
        FUN_004019a0();
      }
      param_2[0xd] = 0;
      piVar1 = param_2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*param_2)(1);
        return;
      }
    }
    else {
      puVar3 = (undefined4 *)puVar5[0xd];
      if ((undefined4 *)puVar5[0xd] != (undefined4 *)0x0) {
        while (puVar4 = puVar3, puVar4 != param_2) {
          puVar3 = (undefined4 *)puVar4[0xd];
          puVar5 = puVar4;
          if ((undefined4 *)puVar4[0xd] == (undefined4 *)0x0) {
            return;
          }
        }
        if (puVar4 != (undefined4 *)0x0) {
          param_2[1] = param_2[1] + 1;
          iVar2 = param_2[0xd];
          if (iVar2 != 0) {
            *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
          }
          puVar3 = (undefined4 *)puVar5[0xd];
          if (puVar3 != (undefined4 *)0x0) {
            piVar1 = puVar3 + 1;
            *piVar1 = *piVar1 + -1;
            if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
              (**(code **)*puVar3)(1);
            }
          }
          puVar5[0xd] = iVar2;
          puVar5 = (undefined4 *)param_2[0xd];
          if (puVar5 != (undefined4 *)0x0) {
            piVar1 = puVar5 + 1;
            *piVar1 = *piVar1 + -1;
            if ((*piVar1 == 0) && (puVar5 != (undefined4 *)0x0)) {
              (**(code **)*puVar5)(1);
            }
          }
          param_2[0xd] = 0;
          piVar1 = param_2 + 1;
          *piVar1 = *piVar1 + -1;
          if (*piVar1 == 0) {
            (**(code **)*param_2)(1);
          }
        }
      }
    }
  }
  return;
}


