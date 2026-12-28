
/* ==== FUN_0057c340 @ 0057c340 ==== 
 * signature: undefined FUN_0057c340(void)
 * body: 0057c340-0057c3fd
 */

void __thiscall FUN_0057c340(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int *local_4;
  
  iVar2 = param_2;
  if (param_1 != (int *)0x0) {
    param_1[1] = param_1[1] + 1;
  }
  local_4 = param_1;
  FUN_005bd6c0(*(undefined4 *)(param_2 + 0x3c),&local_4);
  if (local_4 != (int *)0x0) {
    FUN_004019a0();
  }
  (**(code **)(**(int **)(iVar2 + 0x48) + 8))(&param_2,4);
  iVar4 = *(int *)(iVar2 + 0x6c);
  if (*(int *)(iVar2 + 0x70) == iVar4) {
    if (iVar4 == 0) {
      iVar4 = 1;
    }
    else {
      iVar4 = iVar4 * 2;
    }
    FUN_0045b7d0(iVar4);
  }
  *(int **)(*(int *)(iVar2 + 0x68) + *(int *)(iVar2 + 0x70) * 4) = local_4;
  *(int *)(iVar2 + 0x70) = *(int *)(iVar2 + 0x70) + 1;
  piVar1 = param_1 + 2;
  (**(code **)(**(int **)(iVar2 + 0x48) + 8))(piVar1,4);
  if ((*piVar1 != 0) && (param_1 != (int *)0x0)) {
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 4))();
    if (puVar3 == &DAT_00666a80) {
      iVar4 = FUN_00423d90(*piVar1);
      param_1[3] = iVar4;
      (**(code **)(**(int **)(iVar2 + 0x48) + 8))(iVar4,*piVar1);
    }
  }
  return;
}


