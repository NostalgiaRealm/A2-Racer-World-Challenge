
/* ==== FUN_005ea6b0 @ 005ea6b0 ==== 
 * signature: undefined FUN_005ea6b0(void)
 * body: 005ea6b0-005ea7aa
 */

void __fastcall FUN_005ea6b0(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_1[7]) {
    do {
      FUN_005e8a20();
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1[7]);
  }
  piVar1 = (int *)param_1[2];
  if (piVar1 != param_1 + 3) {
    if (piVar1 != (int *)0x0) {
      FUN_00423dd0(piVar1);
    }
    param_1[2] = 0;
    *(undefined2 *)(param_1 + 1) = 0;
  }
  *(undefined2 *)((int)param_1 + 6) = 0;
  if ((int *)*param_1 != (int *)0x0) {
    (**(code **)(*(int *)*param_1 + 4))(1);
  }
  iVar2 = param_1[8];
  *param_1 = 0;
  if (iVar2 != 0) {
    FUN_00429910();
    FUN_00423dd0(iVar2);
  }
  iVar2 = 0;
  param_1[8] = 0;
  if (0 < param_1[7]) {
    do {
      FUN_00423dd0(*(undefined4 *)(param_1[4] + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1[7]);
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 != param_1 + 5) {
    if (piVar1 != (int *)0x0) {
      FUN_00423dd0(piVar1);
    }
    param_1[4] = 0;
    *(undefined2 *)(param_1 + 3) = 0;
  }
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  piVar1 = (int *)param_1[4];
  if (piVar1 != param_1 + 5) {
    if (piVar1 != (int *)0x0) {
      FUN_00423dd0(piVar1);
    }
    param_1[4] = 0;
    *(undefined2 *)(param_1 + 3) = 0;
  }
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  piVar1 = (int *)param_1[2];
  if (piVar1 != param_1 + 3) {
    if (piVar1 != (int *)0x0) {
      FUN_00423dd0(piVar1);
    }
    param_1[2] = 0;
    *(undefined2 *)(param_1 + 1) = 0;
  }
  *(undefined2 *)((int)param_1 + 6) = 0;
  return;
}


