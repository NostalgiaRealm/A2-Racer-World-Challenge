
/* ==== FUN_00472840 @ 00472840 ==== 
 * signature: undefined FUN_00472840(void)
 * body: 00472840-00472a1e
 */

void __thiscall FUN_00472840(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int local_4;
  
  piVar5 = (int *)(param_1 + 0x1d0);
  iVar2 = 0;
  if (*(int *)(param_1 + 0x1d0) != 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x1d0) + 8);
  }
  local_4 = param_1;
  iVar3 = param_2;
  if (iVar2 != param_2) {
    while (iVar3 != 0) {
      if (*(char *)(iVar3 + 0x110) == '\0') {
        return;
      }
      if (*(char *)(iVar3 + 200) == '\0') {
        return;
      }
      FUN_004bf620(iVar3 + 0x94);
      iVar3 = FUN_00514250();
      FUN_00474550();
    }
    iVar2 = *piVar5;
    if ((iVar2 != 0) && (*(int *)(iVar2 + 8) != 0)) {
      (**(code **)(**(int **)(iVar2 + 8) + 0x98))(0);
      iVar2 = *(int *)(*piVar5 + 8);
      piVar4 = (int *)(iVar2 + 0x198);
      if (*(char *)(iVar2 + 0x1bc) != '\0') {
        if ((*(char *)(iVar2 + 0x1a8) == '\0') ||
           (*(char *)(*(int *)(*(int *)(iVar2 + 0x1a0) + 0x28) + 0x80) != '\0')) {
          cVar1 = (**(code **)(*piVar4 + 0x14))(0);
          if (cVar1 != '\0') {
            *(undefined1 *)(iVar2 + 0x1ba) = *(undefined1 *)(iVar2 + 0x1bb);
            *(undefined1 *)(iVar2 + 0x1bb) = 0;
          }
          *(undefined1 *)(iVar2 + 0x1ba) = *(undefined1 *)(iVar2 + 0x1bb);
          (**(code **)(*piVar4 + 0x18))(0);
          param_1 = local_4;
        }
        else {
          (**(code **)(*piVar4 + 0x1c))(0);
          (**(code **)(*piVar4 + 0x18))(0);
        }
        *(undefined1 *)(iVar2 + 0x1bc) = 0;
      }
    }
    if (param_2 == 0) {
      FUN_0041b330(0);
    }
    else {
      piVar4 = (int *)FUN_00479ca0(&local_4);
      iVar2 = *piVar4;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      }
      FUN_0053eb80();
      FUN_0041b330(iVar2);
      FUN_0041b5d0();
    }
    iVar2 = *piVar5;
    if ((iVar2 != 0) && (*(int *)(iVar2 + 8) != 0)) {
      (**(code **)(**(int **)(iVar2 + 8) + 0x98))(1);
      iVar2 = *(int *)(*piVar5 + 8);
      piVar5 = (int *)(iVar2 + 0x198);
      if (*(char *)(iVar2 + 0x1bc) != '\x01') {
        if ((*(char *)(iVar2 + 0x1a8) == '\0') ||
           (*(char *)(*(int *)(*(int *)(iVar2 + 0x1a0) + 0x28) + 0x80) != '\0')) {
          cVar1 = (**(code **)(*piVar5 + 0x14))(1);
          if (cVar1 != '\0') {
            *(undefined1 *)(iVar2 + 0x1ba) = *(undefined1 *)(iVar2 + 0x1bb);
            *(undefined1 *)(iVar2 + 0x1bb) = 1;
          }
          *(undefined1 *)(iVar2 + 0x1ba) = *(undefined1 *)(iVar2 + 0x1bb);
          (**(code **)(*piVar5 + 0x18))(1);
        }
        else {
          (**(code **)(*piVar5 + 0x1c))(1);
          (**(code **)(*piVar5 + 0x18))(1);
        }
        *(undefined1 *)(iVar2 + 0x1bc) = 1;
      }
    }
    FUN_0046ada0(param_1);
  }
  return;
}


