
/* ==== FUN_004de390 @ 004de390 ==== 
 * signature: undefined FUN_004de390(void)
 * body: 004de390-004de458
 */

/* WARNING: Removing unreachable block (ram,0x004de3f0) */
/* WARNING: Removing unreachable block (ram,0x004de3f5) */

void __fastcall FUN_004de390(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x10);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  puVar2 = *(undefined4 **)(param_1 + 0x14);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
  puVar2 = *(undefined4 **)(param_1 + 0x28);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  *(undefined4 *)(param_1 + 0x28) = 0;
  puVar2 = *(undefined4 **)(param_1 + 0x24);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_00401960();
  }
  puVar2 = *(undefined4 **)(param_1 + 0x1c);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_00401960();
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    FUN_00401960();
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_00401960();
  }
  FUN_00475e70();
  return;
}


