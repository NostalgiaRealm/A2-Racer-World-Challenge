
/* ==== FUN_0045d810 @ 0045d810 ==== 
 * signature: undefined FUN_0045d810(void)
 * body: 0045d810-0045d900
 */

void __fastcall FUN_0045d810(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = *(int *)(param_1 + 0x40);
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 0x1c4) != 0) {
      FUN_00423dd0(*(int *)(iVar2 + 0x1c4));
    }
    *(undefined4 *)(iVar2 + 0x1c4) = 0;
    piVar3 = (int *)(iVar2 + 0x90);
    iVar2 = 3;
    do {
      if (*piVar3 != 0) {
        FUN_00592e60();
      }
      FUN_004e1fd0(0);
      piVar3 = piVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    FUN_0045ebe0();
    iVar2 = *(int *)(param_1 + 0x40);
    if (iVar2 != 0) {
      FUN_0045e2a0();
      FUN_00423dd0(iVar2);
    }
  }
  iVar2 = *(int *)(param_1 + 8);
  if (iVar2 != 0) {
    puVar1 = *(undefined4 **)(iVar2 + 0x180);
    if (puVar1 != (undefined4 *)0x0) {
      piVar3 = puVar1 + 1;
      *piVar3 = *piVar3 + -1;
      if ((*piVar3 == 0) && (puVar1 != (undefined4 *)0x0)) {
        (**(code **)*puVar1)(1);
      }
    }
    *(undefined4 *)(iVar2 + 0x180) = 0;
    iVar2 = *(int *)(param_1 + 8);
    puVar1 = *(undefined4 **)(iVar2 + 0x1b4);
    if (puVar1 != (undefined4 *)0x0) {
      piVar3 = puVar1 + 1;
      *piVar3 = *piVar3 + -1;
      if ((*piVar3 == 0) && (puVar1 != (undefined4 *)0x0)) {
        (**(code **)*puVar1)(1);
      }
    }
    *(undefined4 *)(iVar2 + 0x1b4) = 0;
  }
  puVar1 = *(undefined4 **)(param_1 + 4);
  if (puVar1 != (undefined4 *)0x0) {
    piVar3 = puVar1 + 1;
    *piVar3 = *piVar3 + -1;
    if ((*piVar3 == 0) && (puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
  }
  *(undefined4 *)(param_1 + 4) = 0;
  puVar1 = *(undefined4 **)(param_1 + 8);
  if (puVar1 != (undefined4 *)0x0) {
    piVar3 = puVar1 + 1;
    *piVar3 = *piVar3 + -1;
    if ((*piVar3 == 0) && (puVar1 != (undefined4 *)0x0)) {
      (**(code **)*puVar1)(1);
    }
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return;
}


