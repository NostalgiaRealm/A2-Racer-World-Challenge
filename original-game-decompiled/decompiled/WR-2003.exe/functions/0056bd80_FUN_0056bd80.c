
/* ==== FUN_0056bd80 @ 0056bd80 ==== 
 * signature: undefined FUN_0056bd80(void)
 * body: 0056bd80-0056be95
 */

void __fastcall FUN_0056bd80(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_0061e45c;
  iVar1 = param_1[0x30];
  while (iVar1 != 0) {
    piVar2 = (int *)param_1[0x30];
    iVar1 = piVar2[1];
    if (piVar2 != (int *)0x0) {
      if (*piVar2 != 0) {
        FUN_004019a0();
      }
      FUN_0047bb80(piVar2,8);
    }
    param_1[0x30] = iVar1;
  }
  puVar3 = (undefined4 *)param_1[0x2f];
  if (puVar3 != (undefined4 *)0x0) {
    piVar2 = puVar3 + 1;
    *piVar2 = *piVar2 + -1;
    if ((*piVar2 == 0) && (puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  param_1[0x2f] = 0;
  if ((int *)param_1[0x28] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x28] + 8))(1);
  }
  if ((int *)param_1[0x2c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2c] + 8))(1);
  }
  puVar3 = (undefined4 *)param_1[0x2f];
  if (puVar3 != (undefined4 *)0x0) {
    piVar2 = puVar3 + 1;
    *piVar2 = *piVar2 + -1;
    if ((*piVar2 == 0) && (puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  *param_1 = &PTR_FUN_0061e38c;
  FUN_00423dd0(param_1[2]);
  if (param_1[3] != 0) {
    FUN_004019a0();
  }
  param_1[3] = 0;
  if (param_1[4] != 0) {
    FUN_004019a0();
  }
  param_1[4] = 0;
  puVar3 = (undefined4 *)param_1[4];
  if (puVar3 != (undefined4 *)0x0) {
    piVar2 = puVar3 + 1;
    *piVar2 = *piVar2 + -1;
    if ((*piVar2 == 0) && (puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  puVar3 = (undefined4 *)param_1[3];
  if (puVar3 != (undefined4 *)0x0) {
    piVar2 = puVar3 + 1;
    *piVar2 = *piVar2 + -1;
    if ((*piVar2 == 0) && (puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  *param_1 = &PTR_FUN_00618cb0;
  DAT_00667390 = DAT_00667390 + -1;
  return;
}


