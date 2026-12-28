
/* ==== FUN_0042c520 @ 0042c520 ==== 
 * signature: undefined FUN_0042c520(void)
 * body: 0042c520-0042c698
 */

void __thiscall FUN_0042c520(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int local_18 [3];
  int local_c [3];
  
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
  FUN_004267b0(0);
  local_18[0] = param_2;
  uVar3 = FUN_004412f0(param_2);
  iVar4 = FUN_00424eb0(local_18,uVar3);
  FUN_00423d60();
  if (iVar4 != 0) {
    FUN_004267b0(0);
    local_c[0] = param_2;
    uVar3 = FUN_004412f0(param_2);
    FUN_00424db0(local_c,uVar3);
    FUN_00423d60();
    iVar1 = *(int *)(iVar4 + 8);
    if (iVar1 != iVar4 + 0xc) {
      if (iVar1 != 0) {
        FUN_00423dd0(iVar1);
      }
      *(undefined4 *)(iVar4 + 8) = 0;
      *(undefined2 *)(iVar4 + 4) = 0;
    }
    *(undefined2 *)(iVar4 + 6) = 0;
    FUN_00423dd0(iVar4);
  }
  FUN_004267b0(0);
  local_c[0] = param_2;
  uVar3 = FUN_004412f0(param_2);
  iVar4 = FUN_00424eb0(local_c,uVar3);
  FUN_00423d60();
  if (iVar4 != 0) {
    FUN_004267b0(0);
    local_18[0] = param_2;
    uVar3 = FUN_004412f0(param_2);
    FUN_00424db0(local_18,uVar3);
    FUN_00423d60();
    iVar1 = *(int *)(iVar4 + 8);
    if (iVar1 != iVar4 + 0xc) {
      if (iVar1 != 0) {
        FUN_00423dd0(iVar1);
      }
      *(undefined4 *)(iVar4 + 8) = 0;
      *(undefined2 *)(iVar4 + 4) = 0;
    }
    *(undefined2 *)(iVar4 + 6) = 0;
    FUN_00423dd0(iVar4);
  }
  if (param_2 == *(int *)(param_1 + 0x10)) {
    iVar4 = FUN_0042be60(*(int *)(param_1 + 0x10));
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


