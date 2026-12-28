
/* ==== FUN_005cbc90 @ 005cbc90 ==== 
 * signature: undefined FUN_005cbc90(void)
 * body: 005cbc90-005cbe4d
 */

void __fastcall FUN_005cbc90(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = (int *)*param_1;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x8c))(piVar4,0,0);
    (**(code **)(*(int *)*param_1 + 0x8c))((int *)*param_1,1,0);
    (**(code **)(*(int *)*param_1 + 8))((int *)*param_1);
    *param_1 = 0;
  }
  puVar2 = (undefined4 *)param_1[0x119];
  if (puVar2 != (undefined4 *)0x0) {
    piVar4 = puVar2 + 9;
    *piVar4 = *piVar4 + -1;
    if ((*piVar4 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
    param_1[0x119] = 0;
  }
  piVar4 = (int *)param_1[0x3c];
  if (piVar4 != (int *)0x0) {
    *piVar4 = *piVar4 + -1;
    if ((*piVar4 == 0) && (piVar4 != (int *)0x0)) {
      FUN_005c8630();
      FUN_00423dd0(piVar4);
    }
    param_1[0x3c] = 0;
  }
  iVar3 = param_1[0x7e4];
  if (iVar3 != 0) {
    FUN_005d00f0();
    FUN_00423dd0(iVar3);
  }
  if (param_1[0x7b7] != 0) {
    FUN_004019a0();
  }
  if (param_1[0x79b] != 0) {
    FUN_004019a0();
  }
  piVar4 = param_1 + 0x79a;
  iVar3 = 8;
  do {
    piVar1 = piVar4 + -0x1b;
    piVar4 = piVar4 + -0x1b;
    if (*piVar1 != 0) {
      FUN_004019a0();
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  piVar4 = param_1 + 0x6c1;
  iVar3 = 8;
  do {
    piVar1 = piVar4 + -0x1b;
    piVar4 = piVar4 + -0x1b;
    if (*piVar1 != 0) {
      FUN_004019a0();
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  piVar4 = param_1 + 0x5e9;
  iVar3 = 8;
  do {
    piVar1 = piVar4 + -0x1b;
    piVar4 = piVar4 + -0x1b;
    if (*piVar1 != 0) {
      FUN_004019a0();
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar3 = 8;
  do {
    FUN_004fbcc0();
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar3 = 8;
  do {
    FUN_004fbcc0();
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  if (param_1[0x35f] != 0) {
    FUN_004019a0();
  }
  iVar3 = 8;
  do {
    FUN_004fbcc0();
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_004fbcc0();
  iVar3 = 8;
  do {
    FUN_004fbcc0();
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  iVar3 = 8;
  do {
    FUN_004fbcc0();
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_00401050(param_1 + 0x113,4,6,FUN_004fbcc0);
  return;
}


