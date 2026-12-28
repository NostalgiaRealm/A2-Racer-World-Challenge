
/* ==== FUN_0042b9e0 @ 0042b9e0 ==== 
 * signature: undefined FUN_0042b9e0(void)
 * body: 0042b9e0-0042bb50
 */

void __thiscall FUN_0042b9e0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int local_18 [3];
  int local_c [3];
  
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
  FUN_0042c430(0);
  local_18[0] = param_2;
  uVar3 = FUN_0043fd80(param_2);
  iVar4 = FUN_004246a0(local_18,uVar3);
  FUN_0043af90();
  if (iVar4 != 0) {
    FUN_0042c430(0);
    local_c[0] = param_2;
    uVar3 = FUN_0043fd80(param_2);
    FUN_004245b0(local_c,uVar3);
    FUN_0043af90();
    iVar1 = *(int *)(iVar4 + 8);
    if (iVar1 != iVar4 + 0xc) {
      if (iVar1 != 0) {
        thunk_FUN_00479b20(iVar1);
      }
      *(undefined4 *)(iVar4 + 8) = 0;
      *(undefined2 *)(iVar4 + 4) = 0;
    }
    *(undefined2 *)(iVar4 + 6) = 0;
    thunk_FUN_00479b20(iVar4);
  }
  FUN_0042c430(0);
  local_c[0] = param_2;
  uVar3 = FUN_0043fd80(param_2);
  iVar4 = FUN_004246a0(local_c,uVar3);
  FUN_0043af90();
  if (iVar4 != 0) {
    FUN_0042c430(0);
    local_18[0] = param_2;
    uVar3 = FUN_0043fd80(param_2);
    FUN_004245b0(local_18,uVar3);
    FUN_0043af90();
    iVar1 = *(int *)(iVar4 + 8);
    if (iVar1 != iVar4 + 0xc) {
      if (iVar1 != 0) {
        thunk_FUN_00479b20(iVar1);
      }
      *(undefined4 *)(iVar4 + 8) = 0;
      *(undefined2 *)(iVar4 + 4) = 0;
    }
    *(undefined2 *)(iVar4 + 6) = 0;
    thunk_FUN_00479b20(iVar4);
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    iVar4 = FUN_0042b370(*(int *)(param_1 + 0x10));
    *(int *)(param_1 + 0x10) = iVar4;
    if (param_2 == iVar4) {
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
  }
  piVar2 = *(int **)(*(int *)(param_1 + 4) + 0x2c);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))(param_2);
  }
  return;
}


