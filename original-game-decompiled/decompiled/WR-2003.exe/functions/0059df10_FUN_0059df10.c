
/* ==== FUN_0059df10 @ 0059df10 ==== 
 * signature: undefined FUN_0059df10(void)
 * body: 0059df10-0059dfef
 */

void __thiscall FUN_0059df10(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *local_4;
  
  local_4 = param_1;
  FUN_005bb8d0(param_1);
  iVar2 = param_2;
  FUN_005bd6c0(*(undefined4 *)(param_2 + 0x3c),&local_4);
  FUN_004fbcc0();
  iVar6 = 4;
  (**(code **)(**(int **)(iVar2 + 0x48) + 8))(&param_2);
  FUN_005ba820(&local_4);
  iVar5 = 4;
  piVar1 = param_1 + 2;
  (**(code **)(**(int **)(iVar2 + 0x48) + 8))(piVar1);
  if ((*piVar1 != 0) && (param_1 != (int *)0x0)) {
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 4))();
    if (puVar3 == &DAT_00666a80) {
      iVar4 = FUN_00423d90(*piVar1);
      param_1[3] = iVar4;
      (**(code **)(**(int **)(iVar2 + 0x48) + 8))(iVar4,*piVar1);
    }
  }
  (**(code **)(**(int **)(iVar2 + 0x48) + 8))(&stack0xfffffff4,4);
  if (0 < iVar6) {
    iVar4 = FUN_00423d90(iVar6 + 1);
    param_1[5] = iVar4;
    (**(code **)(**(int **)(iVar2 + 0x48) + 8))(iVar4,iVar6);
    *(undefined1 *)(param_1[5] + iVar5) = 0;
    return;
  }
  param_1[5] = 0;
  return;
}


