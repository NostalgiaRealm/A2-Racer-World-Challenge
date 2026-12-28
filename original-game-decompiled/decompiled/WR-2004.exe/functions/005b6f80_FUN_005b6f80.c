
/* ==== FUN_005b6f80 @ 005b6f80 ==== 
 * signature: undefined FUN_005b6f80(void)
 * body: 005b6f80-005b7105
 */

void __thiscall FUN_005b6f80(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  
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
    goto LAB_005b70a8;
  }
  if (iVar1 != *(int *)(param_1 + 0x34)) {
    if (iVar1 == 0) {
      (**(code **)(**(int **)(param_1 + 0x20) + 0x50))(*(int **)(param_1 + 0x20),0x94,0);
      (**(code **)(**(int **)(param_1 + 0x20) + 0x50))(*(int **)(param_1 + 0x20),0x93,0);
      uVar2 = 0;
LAB_005b7093:
      (**(code **)(**(int **)(param_1 + 0x20) + 0x50))(*(int **)(param_1 + 0x20),0x91,uVar2);
    }
    else if (iVar1 == 1) {
      (**(code **)(**(int **)(param_1 + 0x20) + 0x50))(*(int **)(param_1 + 0x20),0x94,1);
      (**(code **)(**(int **)(param_1 + 0x20) + 0x50))(*(int **)(param_1 + 0x20),0x93,0);
      (**(code **)(**(int **)(param_1 + 0x20) + 0x50))(*(int **)(param_1 + 0x20),0x91,0);
    }
    else if (iVar1 == 2) {
      (**(code **)(**(int **)(param_1 + 0x20) + 0x50))(*(int **)(param_1 + 0x20),0x94,0);
      (**(code **)(**(int **)(param_1 + 0x20) + 0x50))(*(int **)(param_1 + 0x20),0x93,1);
      uVar2 = 1;
      goto LAB_005b7093;
    }
    *(int *)(param_1 + 0x34) = iVar1;
  }
  *(undefined1 *)(param_1 + 0x31) = 1;
LAB_005b70a8:
  if (*(char *)(param_1 + 0x30) == '\0') {
    (**(code **)(**(int **)(param_1 + 0x20) + 0x50))(*(int **)(param_1 + 0x20),0x89,1);
    *(undefined1 *)(param_1 + 0x30) = 1;
  }
  if ((param_2 == *(int *)(param_1 + 0x24)) &&
     (*(char *)(param_1 + 0x31) == *(char *)(param_1 + 0x28))) {
    return;
  }
  FUN_005b6be0(param_2);
  *(int *)(param_1 + 0x24) = param_2;
  *(undefined1 *)(param_1 + 0x28) = *(undefined1 *)(param_1 + 0x31);
  return;
}


