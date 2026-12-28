
/* ==== FUN_005c26e0 @ 005c26e0 ==== 
 * signature: undefined FUN_005c26e0(void)
 * body: 005c26e0-005c286a
 */

void __thiscall FUN_005c26e0(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = *(int *)(param_3 + 0x18);
  *(int *)(param_1 + 0x2c) = iVar1;
  if (((**(int **)(param_3 + 0x24) != 0) && (*(int *)(**(int **)(param_3 + 0x24) + 4) != 0)) &&
     (iVar1 == 0)) {
    if (*(char *)(param_1 + 0x30) == '\0') {
      return;
    }
    (**(code **)(**(int **)(param_1 + 0x20) + 0x50))(*(int **)(param_1 + 0x20),0x89,0);
    *(undefined1 *)(param_1 + 0x30) = 0;
    return;
  }
  iVar1 = *(int *)(param_4 + 0x18);
  if (*(int *)(param_4 + 0x1c) == 0) {
    if ((iVar1 != 0) && ((iVar1 == 1 || (iVar1 != 2)))) {
      if (*(char *)(param_1 + 0x30) == '\0') {
        return;
      }
      (**(code **)(**(int **)(param_1 + 0x20) + 0x50))(*(int **)(param_1 + 0x20),0x89,0);
      *(undefined1 *)(param_1 + 0x30) = 0;
      return;
    }
    *(undefined1 *)(param_1 + 0x31) = 0;
    if (*(int *)(param_1 + 0x34) == 1) {
      (**(code **)(**(int **)(param_1 + 0x20) + 0x50))(*(int **)(param_1 + 0x20),0x94,0);
      *(undefined4 *)(param_1 + 0x34) = 0;
    }
    goto LAB_005c280d;
  }
  if (iVar1 != *(int *)(param_1 + 0x34)) {
    if (iVar1 == 0) {
      (**(code **)(**(int **)(param_1 + 0x20) + 0x50))(*(int **)(param_1 + 0x20),0x94,0);
      (**(code **)(**(int **)(param_1 + 0x20) + 0x50))(*(int **)(param_1 + 0x20),0x93,0);
      piVar2 = *(int **)(param_1 + 0x20);
      iVar3 = *piVar2;
      uVar4 = 0;
LAB_005c27fd:
      (**(code **)(iVar3 + 0x50))(piVar2,0x91,uVar4);
    }
    else if (iVar1 == 1) {
      (**(code **)(**(int **)(param_1 + 0x20) + 0x50))(*(int **)(param_1 + 0x20),0x94,1);
      (**(code **)(**(int **)(param_1 + 0x20) + 0x50))(*(int **)(param_1 + 0x20),0x93,0);
      (**(code **)(**(int **)(param_1 + 0x20) + 0x50))(*(int **)(param_1 + 0x20),0x91,0);
    }
    else if (iVar1 == 2) {
      (**(code **)(**(int **)(param_1 + 0x20) + 0x50))(*(int **)(param_1 + 0x20),0x94,0);
      (**(code **)(**(int **)(param_1 + 0x20) + 0x50))(*(int **)(param_1 + 0x20),0x93,1);
      piVar2 = *(int **)(param_1 + 0x20);
      iVar3 = *piVar2;
      uVar4 = 1;
      goto LAB_005c27fd;
    }
    *(int *)(param_1 + 0x34) = iVar1;
  }
  *(undefined1 *)(param_1 + 0x31) = 1;
LAB_005c280d:
  if (*(char *)(param_1 + 0x30) == '\0') {
    (**(code **)(**(int **)(param_1 + 0x20) + 0x50))(*(int **)(param_1 + 0x20),0x89,1);
    *(undefined1 *)(param_1 + 0x30) = 1;
  }
  if ((param_2 == *(int *)(param_1 + 0x24)) &&
     (*(char *)(param_1 + 0x31) == *(char *)(param_1 + 0x28))) {
    return;
  }
  FUN_005c2370(param_2);
  *(int *)(param_1 + 0x24) = param_2;
  *(undefined1 *)(param_1 + 0x28) = *(undefined1 *)(param_1 + 0x31);
  return;
}


