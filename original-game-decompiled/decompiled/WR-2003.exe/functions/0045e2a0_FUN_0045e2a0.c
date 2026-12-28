
/* ==== FUN_0045e2a0 @ 0045e2a0 ==== 
 * signature: undefined FUN_0045e2a0(void)
 * body: 0045e2a0-0045e3d3
 */

void __fastcall FUN_0045e2a0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0x1c4) != 0) {
    FUN_00423dd0(*(int *)(param_1 + 0x1c4));
  }
  piVar3 = (int *)(param_1 + 0x90);
  iVar4 = 3;
  do {
    if (*piVar3 != 0) {
      FUN_00592e60();
    }
    puVar2 = (undefined4 *)*piVar3;
    if (puVar2 != (undefined4 *)0x0) {
      piVar1 = puVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  piVar3 = (int *)(param_1 + 0x9c);
  iVar4 = 0xb;
  do {
    if (*piVar3 != 0) {
      FUN_004019a0();
    }
    *piVar3 = 0;
    piVar3 = piVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  FUN_004e1fd0(0);
  FUN_004e1fd0(0);
  FUN_004e1fd0(0);
  puVar2 = *(undefined4 **)(param_1 + 0xd0);
  if (puVar2 != (undefined4 *)0x0) {
    piVar3 = puVar2 + 1;
    *piVar3 = *piVar3 + -1;
    if ((*piVar3 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  puVar2 = *(undefined4 **)(param_1 + 0xcc);
  if (puVar2 != (undefined4 *)0x0) {
    piVar3 = puVar2 + 1;
    *piVar3 = *piVar3 + -1;
    if ((*piVar3 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  puVar2 = *(undefined4 **)(param_1 + 200);
  if (puVar2 != (undefined4 *)0x0) {
    piVar3 = puVar2 + 1;
    *piVar3 = *piVar3 + -1;
    if ((*piVar3 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  iVar4 = param_1 + 200;
  iVar5 = 0xb;
  do {
    puVar2 = *(undefined4 **)(iVar4 + -4);
    iVar4 = iVar4 + -4;
    if (puVar2 != (undefined4 *)0x0) {
      piVar3 = puVar2 + 1;
      *piVar3 = *piVar3 + -1;
      if ((*piVar3 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  param_1 = param_1 + 0x9c;
  iVar4 = 3;
  do {
    puVar2 = *(undefined4 **)(param_1 + -4);
    param_1 = param_1 + -4;
    if (puVar2 != (undefined4 *)0x0) {
      piVar3 = puVar2 + 1;
      *piVar3 = *piVar3 + -1;
      if ((*piVar3 == 0) && (puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
    }
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}


