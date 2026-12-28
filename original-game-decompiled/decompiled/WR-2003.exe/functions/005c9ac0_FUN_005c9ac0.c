
/* ==== FUN_005c9ac0 @ 005c9ac0 ==== 
 * signature: undefined FUN_005c9ac0(void)
 * body: 005c9ac0-005c9f5c
 */

int __thiscall FUN_005c9ac0(int param_1,undefined4 *param_2,int *param_3)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  uVar1 = *param_2;
  iVar6 = *(int *)(param_1 + 0x10);
  piVar3 = (int *)FUN_00580de0();
  switch(uVar1) {
  case 0:
    goto switchD_005c9aed_caseD_0;
  case 1:
  case 3:
    break;
  case 2:
    if (*param_3 == 5) {
      if ((((param_3[1] == 2) && (DAT_006674ac == '\0')) || (param_3[1] == 0)) &&
         ((iVar5 = *(int *)(iVar6 + 0xe8), iVar5 != 0 &&
          (cVar2 = (**(code **)(*piVar3 + 0xc))(param_2,iVar5), cVar2 != '\0')))) {
        return iVar5;
      }
    }
    else if (((*param_3 == 0) && (iVar5 = *(int *)(iVar6 + 0xe8), iVar5 != 0)) &&
            (cVar2 = (**(code **)(*piVar3 + 0xc))(param_2,iVar5), cVar2 != '\0')) {
      return iVar5;
    }
switchD_005c9aed_caseD_0:
    if (*param_3 == 3) {
      iVar5 = *(int *)(iVar6 + 0xec);
      if ((iVar5 != 0) && (cVar2 = (**(code **)(*piVar3 + 0xc))(param_2,iVar5), cVar2 != '\0')) {
        return iVar5;
      }
      iVar5 = *(int *)(iVar6 + 0xf0);
      if ((iVar5 != 0) && (cVar2 = (**(code **)(*piVar3 + 0xc))(param_2,iVar5), cVar2 != '\0')) {
        return iVar5;
      }
      iVar5 = *(int *)(iVar6 + 0xf4);
      if ((iVar5 != 0) && (cVar2 = (**(code **)(*piVar3 + 0xc))(param_2,iVar5), cVar2 != '\0')) {
        return iVar5;
      }
    }
    uVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x30))();
    if ((uVar4 >> 9 & 1) == 0) {
      if (*param_3 != 2) goto LAB_005c9c72;
LAB_005c9bc8:
      iVar5 = *(int *)(iVar6 + 0xd8);
      if ((iVar5 != 0) && (cVar2 = (**(code **)(*piVar3 + 0xc))(param_2,iVar5), cVar2 != '\0')) {
        return iVar5;
      }
      iVar5 = *(int *)(iVar6 + 0xe4);
      if ((iVar5 != 0) && (cVar2 = (**(code **)(*piVar3 + 0xc))(param_2,iVar5), cVar2 != '\0')) {
        return iVar5;
      }
      iVar5 = *(int *)(iVar6 + 0xd0);
      if ((iVar5 != 0) && (cVar2 = (**(code **)(*piVar3 + 0xc))(param_2,iVar5), cVar2 != '\0')) {
        return iVar5;
      }
      iVar5 = *(int *)(iVar6 + 0xd4);
      if ((iVar5 != 0) && (cVar2 = (**(code **)(*piVar3 + 0xc))(param_2,iVar5), cVar2 != '\0')) {
        return iVar5;
      }
    }
    else {
      if (*param_3 != 1) goto LAB_005c9bc8;
LAB_005c9c72:
      iVar5 = *(int *)(iVar6 + 0xd0);
      if ((iVar5 != 0) && (cVar2 = (**(code **)(*piVar3 + 0xc))(param_2,iVar5), cVar2 != '\0')) {
        return iVar5;
      }
      iVar5 = *(int *)(iVar6 + 0xd4);
      if ((iVar5 != 0) && (cVar2 = (**(code **)(*piVar3 + 0xc))(param_2,iVar5), cVar2 != '\0')) {
        return iVar5;
      }
      iVar5 = *(int *)(iVar6 + 0xd8);
      if ((iVar5 != 0) && (cVar2 = (**(code **)(*piVar3 + 0xc))(param_2,iVar5), cVar2 != '\0')) {
        return iVar5;
      }
      iVar5 = *(int *)(iVar6 + 0xe4);
      if ((iVar5 != 0) && (cVar2 = (**(code **)(*piVar3 + 0xc))(param_2,iVar5), cVar2 != '\0')) {
        return iVar5;
      }
    }
    iVar5 = *(int *)(iVar6 + 0xdc);
    if ((iVar5 != 0) && (cVar2 = (**(code **)(*piVar3 + 0xc))(param_2,iVar5), cVar2 != '\0')) {
      return iVar5;
    }
    goto LAB_005c9c3f;
  case 4:
    if ((*param_3 != 1) && (*param_3 != 2)) {
      iVar5 = *(int *)(iVar6 + 0xec);
LAB_005c9d29:
      if ((iVar5 != 0) && (cVar2 = (**(code **)(*piVar3 + 0xc))(param_2,iVar5), cVar2 != '\0')) {
        return iVar5;
      }
    }
    break;
  case 5:
    if ((((*param_3 != 1) && (*param_3 != 2)) && (iVar5 = *(int *)(iVar6 + 0xf0), iVar5 != 0)) &&
       (cVar2 = (**(code **)(*piVar3 + 0xc))(param_2,iVar5), cVar2 != '\0')) {
      return iVar5;
    }
    break;
  case 6:
    if ((*param_3 != 1) && (*param_3 != 2)) {
      iVar5 = *(int *)(iVar6 + 0xf4);
      goto LAB_005c9d29;
    }
    break;
  default:
    goto switchD_005c9aed_default;
  }
  if (*param_3 == 3) {
    if (param_3[2] == 1) {
      iVar5 = *(int *)(iVar6 + 0xec);
      if ((iVar5 != 0) && (cVar2 = (**(code **)(*piVar3 + 0xc))(param_2,iVar5), cVar2 != '\0')) {
        return iVar5;
      }
      iVar5 = *(int *)(iVar6 + 0xf0);
      if ((iVar5 != 0) && (cVar2 = (**(code **)(*piVar3 + 0xc))(param_2,iVar5), cVar2 != '\0')) {
        return iVar5;
      }
      iVar5 = *(int *)(iVar6 + 0xf4);
      if ((iVar5 != 0) && (cVar2 = (**(code **)(*piVar3 + 0xc))(param_2,iVar5), cVar2 != '\0')) {
        return iVar5;
      }
    }
    else {
      iVar5 = *(int *)(iVar6 + 0xf0);
      if ((iVar5 != 0) && (cVar2 = (**(code **)(*piVar3 + 0xc))(param_2,iVar5), cVar2 != '\0')) {
        return iVar5;
      }
      iVar5 = *(int *)(iVar6 + 0xf4);
      if ((iVar5 != 0) && (cVar2 = (**(code **)(*piVar3 + 0xc))(param_2,iVar5), cVar2 != '\0')) {
        return iVar5;
      }
      iVar5 = *(int *)(iVar6 + 0xec);
      if ((iVar5 != 0) && (cVar2 = (**(code **)(*piVar3 + 0xc))(param_2,iVar5), cVar2 != '\0')) {
        return iVar5;
      }
    }
  }
  uVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x30))();
  if ((uVar4 >> 9 & 1) == 0) {
    if (*param_3 != 2) goto LAB_005c9e5e;
LAB_005c9e2f:
    iVar5 = *(int *)(iVar6 + 0xe4);
    if ((iVar5 != 0) && (cVar2 = (**(code **)(*piVar3 + 0xc))(param_2,iVar5), cVar2 != '\0')) {
      return iVar5;
    }
    if (param_3[2] == 1) {
      iVar5 = *(int *)(iVar6 + 0xdc);
      if ((iVar5 != 0) && (cVar2 = (**(code **)(*piVar3 + 0xc))(param_2,iVar5), cVar2 != '\0')) {
        return iVar5;
      }
LAB_005c9c3f:
      iVar6 = *(int *)(iVar6 + 0xe0);
    }
    else {
      iVar5 = *(int *)(iVar6 + 0xe0);
      if ((iVar5 != 0) && (cVar2 = (**(code **)(*piVar3 + 0xc))(param_2,iVar5), cVar2 != '\0')) {
        return iVar5;
      }
      iVar6 = *(int *)(iVar6 + 0xdc);
    }
LAB_005c9c42:
    if (iVar6 == 0) {
      return 0;
    }
    cVar2 = (**(code **)(*piVar3 + 0xc))(param_2,iVar6);
  }
  else {
    if (*param_3 != 1) goto LAB_005c9e2f;
LAB_005c9e5e:
    if (param_3[2] == 1) {
      iVar5 = *(int *)(iVar6 + 0xdc);
      if ((iVar5 != 0) && (cVar2 = (**(code **)(*piVar3 + 0xc))(param_2,iVar5), cVar2 != '\0')) {
        return iVar5;
      }
      iVar5 = *(int *)(iVar6 + 0xe0);
      if ((iVar5 != 0) && (cVar2 = (**(code **)(*piVar3 + 0xc))(param_2,iVar5), cVar2 != '\0')) {
        return iVar5;
      }
      iVar6 = *(int *)(iVar6 + 0xe4);
      goto LAB_005c9c42;
    }
    iVar5 = *(int *)(iVar6 + 0xe0);
    if ((iVar5 != 0) && (cVar2 = (**(code **)(*piVar3 + 0xc))(param_2,iVar5), cVar2 != '\0')) {
      return iVar5;
    }
    iVar5 = *(int *)(iVar6 + 0xe4);
    if ((iVar5 != 0) && (cVar2 = (**(code **)(*piVar3 + 0xc))(param_2,iVar5), cVar2 != '\0')) {
      return iVar5;
    }
    iVar6 = *(int *)(iVar6 + 0xdc);
    if (iVar6 == 0) {
      return 0;
    }
    cVar2 = (**(code **)(*piVar3 + 0xc))(param_2,iVar6);
  }
  if (cVar2 != '\0') {
    return iVar6;
  }
switchD_005c9aed_default:
  return 0;
}


