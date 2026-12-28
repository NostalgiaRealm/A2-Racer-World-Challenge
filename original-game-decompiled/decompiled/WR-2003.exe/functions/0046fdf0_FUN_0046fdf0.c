
/* ==== FUN_0046fdf0 @ 0046fdf0 ==== 
 * signature: undefined FUN_0046fdf0(void)
 * body: 0046fdf0-0046fef5
 */

void __fastcall FUN_0046fdf0(int *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  
  piVar3 = (int *)FUN_0047b470(&stack0x00000004);
  if ((*(uint *)(param_1[2] + 8) >> 3 & 1) == 0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = *(int **)(param_1[2] + 0x6c);
  }
  piVar3 = (int *)(**(code **)(*piVar5 + 0x50))(*piVar3 + 6);
  if (piVar3 == (int *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    for (puVar4 = (undefined4 *)(**(code **)(*piVar3 + 4))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00666f00) {
        uVar2 = 0xffffffff;
        goto LAB_0046fe5d;
      }
    }
    uVar2 = 0;
LAB_0046fe5d:
    puVar4 = (undefined4 *)(uVar2 & (uint)piVar3);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[1] + 1;
    }
  }
  FUN_004780a0();
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  (**(code **)(*param_1 + 0x14))(puVar4);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  puVar1 = (undefined4 *)param_1[9];
  if (puVar1 != (undefined4 *)0x0) {
    piVar3 = puVar1 + 1;
    *piVar3 = *piVar3 + -1;
    if ((*piVar3 == 0) && (puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
  }
  param_1[9] = (int)puVar4;
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  puVar1 = (undefined4 *)param_1[10];
  if (puVar1 != (undefined4 *)0x0) {
    piVar3 = puVar1 + 1;
    *piVar3 = *piVar3 + -1;
    if ((*piVar3 == 0) && (puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
  }
  param_1[10] = (int)puVar4;
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
  }
  puVar1 = (undefined4 *)param_1[0xb];
  if (puVar1 != (undefined4 *)0x0) {
    piVar3 = puVar1 + 1;
    *piVar3 = *piVar3 + -1;
    if ((*piVar3 == 0) && (puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
  }
  param_1[0xb] = (int)puVar4;
  if (puVar4 != (undefined4 *)0x0) {
    piVar3 = puVar4 + 1;
    *piVar3 = *piVar3 + -1;
    if (*piVar3 == 0) {
      (**(code **)*puVar4)(1);
    }
  }
  return;
}


