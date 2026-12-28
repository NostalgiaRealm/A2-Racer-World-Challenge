
/* ==== FUN_0043b010 @ 0043b010 ==== 
 * signature: undefined FUN_0043b010(void)
 * body: 0043b010-0043b104
 */

void __fastcall FUN_0043b010(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = (uint)*(ushort *)((int)param_1 + 10);
  while (uVar4 = uVar4 - 1, -1 < (int)uVar4) {
    (**(code **)(**(int **)(param_1[3] + uVar4 * 4) + 8))(param_1);
  }
  *(undefined4 *)(*param_1 + 0x1c) = 0;
  iVar1 = param_1[0xc];
  if (iVar1 != 0) {
    FUN_00424740();
    thunk_FUN_00479b20(iVar1);
  }
  iVar1 = param_1[0xb];
  param_1[0xc] = 0;
  if (iVar1 != 0) {
    FUN_00424740();
    thunk_FUN_00479b20(iVar1);
  }
  param_1[0xb] = 0;
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 4))(1);
  }
  param_1[10] = 0;
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))(1);
  }
  piVar3 = param_1 + 4;
  param_1[0xd] = 0;
  uVar4 = (uint)*(ushort *)((int)param_1 + 0x22);
  *piVar3 = (int)&PTR_FUN_006090f4;
  while (uVar4 = uVar4 - 1, -1 < (int)uVar4) {
    (**(code **)(**(int **)(param_1[9] + uVar4 * 4) + 8))(piVar3);
  }
  piVar2 = (int *)param_1[9];
  if (piVar2 != param_1 + 10) {
    if (piVar2 != (int *)0x0) {
      thunk_FUN_00479b20(piVar2);
    }
    param_1[9] = 0;
    *(undefined2 *)(param_1 + 8) = 0;
  }
  *(undefined2 *)((int)param_1 + 0x22) = 0;
  *piVar3 = (int)&PTR_FUN_00609100;
  FUN_00424430();
  piVar3 = (int *)param_1[3];
  if (piVar3 != param_1 + 4) {
    if (piVar3 != (int *)0x0) {
      thunk_FUN_00479b20(piVar3);
    }
    param_1[3] = 0;
    *(undefined2 *)(param_1 + 2) = 0;
  }
  *(undefined2 *)((int)param_1 + 10) = 0;
  return;
}


