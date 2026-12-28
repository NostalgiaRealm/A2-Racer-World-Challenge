
/* ==== FUN_005e8e60 @ 005e8e60 ==== 
 * signature: undefined FUN_005e8e60(void)
 * body: 005e8e60-005e8f3e
 */

void __fastcall FUN_005e8e60(int param_1)

{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_00423dd0(*(int *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_00423dd0(*(int *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  piVar1 = *(int **)(param_1 + 8);
  while (piVar1 != (int *)0x0) {
    if (piVar1[2] != 0) {
      FUN_00423dd0(piVar1[2]);
    }
    piVar1[2] = 0;
    if (piVar1[3] != 0) {
      FUN_00423dd0(piVar1[3]);
    }
    piVar1[3] = 0;
    if ((int *)piVar1[1] == (int *)0x0) {
      *(int *)(param_1 + 8) = *piVar1;
    }
    else {
      *(int *)piVar1[1] = *piVar1;
    }
    if (*piVar1 != 0) {
      *(int *)(*piVar1 + 4) = piVar1[1];
    }
    *piVar1 = -1;
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
    if (piVar1 != (int *)0x0) {
      FUN_00423dd0(piVar1);
    }
    piVar1 = *(int **)(param_1 + 8);
  }
  piVar1 = *(int **)(param_1 + 0x10);
  while (piVar1 != (int *)0x0) {
    if ((int *)piVar1[1] == (int *)0x0) {
      *(int *)(param_1 + 0x10) = *piVar1;
    }
    else {
      *(int *)piVar1[1] = *piVar1;
    }
    if (*piVar1 != 0) {
      *(int *)(*piVar1 + 4) = piVar1[1];
    }
    *piVar1 = -1;
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
    FUN_00423dd0(piVar1);
    piVar1 = *(int **)(param_1 + 0x10);
  }
  return;
}


