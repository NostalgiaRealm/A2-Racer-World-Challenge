
/* ==== FUN_005debd0 @ 005debd0 ==== 
 * signature: undefined FUN_005debd0(void)
 * body: 005debd0-005decd0
 */

void __fastcall FUN_005debd0(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_1[7]) {
    do {
      FUN_005dcfe0();
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1[7]);
  }
  piVar1 = (int *)param_1[2];
  if (piVar1 != param_1 + 3) {
    if (piVar1 != (int *)0x0) {
      thunk_FUN_00479b20(piVar1);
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
    FUN_00428f80();
    thunk_FUN_00479b20(iVar2);
  }
  iVar2 = 0;
  param_1[8] = 0;
  if (0 < param_1[7]) {
    do {
      thunk_FUN_00479b20(*(undefined4 *)(param_1[4] + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_1[7]);
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 != param_1 + 5) {
    if (piVar1 != (int *)0x0) {
      thunk_FUN_00479b20(piVar1);
    }
    param_1[4] = 0;
    *(undefined2 *)(param_1 + 3) = 0;
  }
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  piVar1 = (int *)param_1[4];
  if (piVar1 != param_1 + 5) {
    if (piVar1 != (int *)0x0) {
      thunk_FUN_00479b20(piVar1);
    }
    param_1[4] = 0;
    *(undefined2 *)(param_1 + 3) = 0;
  }
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  piVar1 = (int *)param_1[2];
  if (piVar1 != param_1 + 3) {
    if (piVar1 != (int *)0x0) {
      thunk_FUN_00479b20(piVar1);
    }
    param_1[2] = 0;
    *(undefined2 *)(param_1 + 1) = 0;
  }
  *(undefined2 *)((int)param_1 + 6) = 0;
  return;
}


