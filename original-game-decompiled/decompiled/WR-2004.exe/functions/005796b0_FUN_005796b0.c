
/* ==== FUN_005796b0 @ 005796b0 ==== 
 * signature: undefined FUN_005796b0(void)
 * body: 005796b0-0057975d
 */

void __thiscall FUN_005796b0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char cVar4;
  
  puVar3 = DAT_00658a8c;
  if (param_2 == 0) {
    puVar3 = *(undefined4 **)(param_1 + 0xe8);
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar3)(1);
      }
    }
    *(undefined4 *)(param_1 + 0xe8) = 0;
    return;
  }
  cVar4 = FUN_00576630(DAT_00658a8c);
  if (cVar4 != '\0') {
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puVar3[1] + 1;
    }
    puVar2 = *(undefined4 **)(param_1 + 0xe8);
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar2)(1);
      }
    }
    *(undefined4 **)(param_1 + 0xe8) = puVar3;
    return;
  }
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  puVar3 = *(undefined4 **)(param_1 + 0xe8);
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  *(int *)(param_1 + 0xe8) = param_2;
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  puVar3 = DAT_00658a8c;
  if (DAT_00658a8c != (undefined4 *)0x0) {
    piVar1 = DAT_00658a8c + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  DAT_00658a8c = (undefined4 *)param_2;
  return;
}


