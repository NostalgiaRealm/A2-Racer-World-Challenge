
/* ==== FUN_0057ef80 @ 0057ef80 ==== 
 * signature: undefined FUN_0057ef80(void)
 * body: 0057ef80-0057f041
 */

void __thiscall FUN_0057ef80(int param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char cVar4;
  
  puVar3 = DAT_00667128;
  if (param_2 == 0) {
    puVar3 = *(undefined4 **)(param_1 + 0xe8);
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
        (**(code **)*puVar3)(1);
      }
    }
    *(undefined4 *)(param_1 + 0xe8) = 0;
    return;
  }
  cVar4 = FUN_0057be70(DAT_00667128);
  if (cVar4 != '\0') {
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puVar3[1] + 1;
    }
    puVar2 = *(undefined4 **)(param_1 + 0xe8);
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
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
    if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  *(int *)(param_1 + 0xe8) = param_2;
  *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  puVar3 = DAT_00667128;
  if (DAT_00667128 != (undefined4 *)0x0) {
    piVar1 = DAT_00667128 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  DAT_00667128 = (undefined4 *)param_2;
  return;
}


