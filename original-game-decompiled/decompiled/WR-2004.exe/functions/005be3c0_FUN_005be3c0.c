
/* ==== FUN_005be3c0 @ 005be3c0 ==== 
 * signature: undefined FUN_005be3c0(void)
 * body: 005be3c0-005be87f
 */

int __thiscall FUN_005be3c0(int param_1,undefined4 *param_2,int *param_3)

{
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  uVar1 = *param_2;
  iVar6 = *(int *)(param_1 + 0x10);
  piVar3 = (int *)FUN_0057b350();
  switch(uVar1) {
  case 0:
    goto switchD_005be3e9_caseD_0;
  case 1:
  case 3:
    break;
  case 2:
    if (*param_3 == 5) {
      if ((((param_3[1] == 2) && (DAT_00658e00 == '\0')) || (param_3[1] == 0)) &&
         ((iVar5 = *(int *)(iVar6 + 0xe8), iVar5 != 0 &&
          (cVar2 = (**(code **)(*piVar3 + 0xc))(param_2,iVar5), cVar2 != '\0')))) {
        return iVar5;
      }
    }
    else if (((*param_3 == 0) && (iVar5 = *(int *)(iVar6 + 0xe8), iVar5 != 0)) &&
            (cVar2 = (**(code **)(*piVar3 + 0xc))(param_2,iVar5), cVar2 != '\0')) {
      return iVar5;
    }
switchD_005be3e9_caseD_0:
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
      if (*param_3 != 2) goto LAB_005be598;
LAB_005be4da:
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
      if (*param_3 != 1) goto LAB_005be4da;
LAB_005be598:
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
    goto LAB_005be565;
  case 4:
    if ((*param_3 != 1) && (*param_3 != 2)) {
      iVar5 = *(int *)(iVar6 + 0xec);
LAB_005be62a:
      if ((iVar5 != 0) && (cVar2 = (**(code **)(*piVar3 + 0xc))(param_2,iVar5), cVar2 != '\0')) {
        return iVar5;
      }
    }
    break;
  case 5:
    if ((*param_3 != 1) && (*param_3 != 2)) {
      iVar5 = *(int *)(iVar6 + 0xf0);
      goto LAB_005be62a;
    }
    break;
  case 6:
    if ((((*param_3 != 1) && (*param_3 != 2)) && (iVar5 = *(int *)(iVar6 + 0xf4), iVar5 != 0)) &&
       (cVar2 = (**(code **)(*piVar3 + 0xc))(param_2,iVar5), cVar2 != '\0')) {
      return iVar5;
    }
    break;
  default:
    goto switchD_005be3e9_default;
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
    }
    if ((iVar5 != 0) && (cVar2 = (**(code **)(*piVar3 + 0xc))(param_2,iVar5), cVar2 != '\0')) {
      return iVar5;
    }
  }
  uVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x30))();
  if ((uVar4 >> 9 & 1) == 0) {
    if (*param_3 != 2) goto LAB_005be795;
LAB_005be764:
    iVar5 = *(int *)(iVar6 + 0xe4);
    if ((iVar5 != 0) && (cVar2 = (**(code **)(*piVar3 + 0xc))(param_2,iVar5), cVar2 != '\0')) {
      return iVar5;
    }
    if (param_3[2] == 1) {
      iVar5 = *(int *)(iVar6 + 0xdc);
      if ((iVar5 != 0) && (cVar2 = (**(code **)(*piVar3 + 0xc))(param_2,iVar5), cVar2 != '\0')) {
        return iVar5;
      }
LAB_005be565:
      iVar6 = *(int *)(iVar6 + 0xe0);
    }
    else {
      iVar5 = *(int *)(iVar6 + 0xe0);
LAB_005be812:
      if ((iVar5 != 0) && (cVar2 = (**(code **)(*piVar3 + 0xc))(param_2,iVar5), cVar2 != '\0')) {
        return iVar5;
      }
      iVar6 = *(int *)(iVar6 + 0xdc);
    }
  }
  else {
    if (*param_3 != 1) goto LAB_005be764;
LAB_005be795:
    if (param_3[2] != 1) {
      iVar5 = *(int *)(iVar6 + 0xe0);
      if ((iVar5 != 0) && (cVar2 = (**(code **)(*piVar3 + 0xc))(param_2,iVar5), cVar2 != '\0')) {
        return iVar5;
      }
      iVar5 = *(int *)(iVar6 + 0xe4);
      goto LAB_005be812;
    }
    iVar5 = *(int *)(iVar6 + 0xdc);
    if ((iVar5 != 0) && (cVar2 = (**(code **)(*piVar3 + 0xc))(param_2,iVar5), cVar2 != '\0')) {
      return iVar5;
    }
    iVar5 = *(int *)(iVar6 + 0xe0);
    if ((iVar5 != 0) && (cVar2 = (**(code **)(*piVar3 + 0xc))(param_2,iVar5), cVar2 != '\0')) {
      return iVar5;
    }
    iVar6 = *(int *)(iVar6 + 0xe4);
  }
  if ((iVar6 != 0) && (cVar2 = (**(code **)(*piVar3 + 0xc))(param_2,iVar6), cVar2 != '\0')) {
    return iVar6;
  }
switchD_005be3e9_default:
  return 0;
}


