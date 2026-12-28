
/* ==== FUN_005a0670 @ 005a0670 ==== 
 * signature: undefined FUN_005a0670(void)
 * body: 005a0670-005a0f3e
 */

undefined1 __thiscall FUN_005a0670(int *param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  uint uVar2;
  char cVar3;
  byte bVar4;
  undefined1 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  int unaff_retaddr;
  uint auStack_c [2];
  int *piStack_4;
  
  iVar10 = param_4;
  piVar8 = *(int **)(param_4 + 0xc);
  cVar3 = FUN_00567280(param_2,piVar8);
  if (cVar3 == '\0') {
    return 0;
  }
  if (piVar8 == (int *)0x0) {
    return 1;
  }
  for (puVar6 = (undefined4 *)(**(code **)(*piVar8 + 4))(); puVar6 != (undefined4 *)0x0;
      puVar6 = (undefined4 *)puVar6[1]) {
    if (puVar6 == &DAT_00658890) {
      bVar4 = *(byte *)(piVar8 + 5) >> 1 & 7;
      if ((bVar4 == 1) || (bVar4 == 2)) {
        uVar5 = (**(code **)(*piVar8 + 0x84))(param_2,iVar10,param_3);
        return uVar5;
      }
      bVar4 = *(byte *)(param_1 + 5) >> 1 & 7;
      if ((*(byte *)(param_1 + 5) >> 1 & 7) == 0) {
        return 1;
      }
      if (bVar4 == 1) {
        (**(code **)(*param_1 + 0x3c))();
        if (piVar8[0x28] == 0) {
          return 0;
        }
        piVar7 = (int *)piVar8[0x2c];
        (**(code **)(*piVar7 + 0x14))(piVar8[0x28],piVar8 + 0x18);
        auStack_c[0] = (uint)*(ushort *)(param_1[0x3b] + 0x34);
        iVar10 = 0;
        if (*(ushort *)(param_1[0x3b] + 0x34) == 0) {
          return 0;
        }
        do {
          (**(code **)(*param_1 + 0xbc))(iVar10,&stack0xffffffec,&param_2,&stack0x00000000);
          cVar3 = FUN_0056bda0(piStack_4,piVar7,piVar8 + 0x29,unaff_EBP,param_2,unaff_retaddr,
                               param_1 + 0x29);
          if (cVar3 != '\0') {
            return 1;
          }
          iVar10 = iVar10 + 1;
        } while ((ushort)iVar10 < (ushort)auStack_c[0]);
        return 0;
      }
      if (bVar4 == 2) {
        if (param_1[0x28] != 0) {
          return 1;
        }
        if (DAT_00658cb0 == (code *)0x0) {
          return 1;
        }
        piVar7 = (int *)(*DAT_00658cb0)(*(undefined2 *)(param_1[0x3b] + 8),
                                        *(undefined4 *)(param_1[0x3b] + 0x1c));
        if (piVar7 == (int *)0x0) {
          return 1;
        }
        if ((int *)param_1[0x28] != (int *)0x0) {
          (**(code **)(*(int *)param_1[0x28] + 8))(1);
        }
        if ((int *)param_1[0x2c] != (int *)0x0) {
          (**(code **)(*(int *)param_1[0x2c] + 8))(1);
        }
        param_1[0x28] = (int)piVar7;
        piVar7 = (int *)(**(code **)(*piVar7 + 0x18))();
        goto LAB_005a0bd6;
      }
      break;
    }
  }
  cVar3 = FUN_004079d0(&DAT_006585a0);
  piVar7 = (int *)(-(uint)(cVar3 != '\0') & (uint)piVar8);
  if (piVar7 == (int *)0x0) {
    return 1;
  }
  bVar4 = *(byte *)(param_1 + 5) >> 1 & 7;
  if ((*(byte *)(param_1 + 5) >> 1 & 7) == 0) {
    bVar4 = *(byte *)(piVar7 + 5) >> 1 & 7;
    if ((*(byte *)(piVar7 + 5) >> 1 & 7) == 0) {
      uVar5 = FUN_00567280(param_2,piVar8);
      return uVar5;
    }
    if (bVar4 == 1) {
      (**(code **)(*piVar7 + 0x3c))();
      if (param_1[0x28] == 0) {
        return 0;
      }
      piVar8 = (int *)param_1[0x2c];
      (**(code **)(*piVar8 + 0x14))(param_1[0x28],param_1 + 0x18);
      uVar1 = *(ushort *)(piVar7[0x3b] + 0x34);
      iVar10 = 0;
      if (uVar1 == 0) {
        return 0;
      }
      do {
        (**(code **)(*piVar7 + 0xbc))(iVar10,&stack0xfffffff0,auStack_c,&param_2);
        cVar3 = FUN_0056bda0(piStack_4,piVar8,param_1 + 0x29,unaff_EBX,auStack_c[0],param_2,
                             piVar7 + 0x29);
        if (cVar3 != '\0') {
          return 1;
        }
        iVar10 = iVar10 + 1;
      } while ((ushort)iVar10 < uVar1);
      return 0;
    }
    if (bVar4 == 2) {
      if (piVar7[0x28] != 0) {
        return 1;
      }
      if (DAT_00658cb0 == (code *)0x0) {
        return 1;
      }
      piVar9 = (int *)(*DAT_00658cb0)(*(undefined2 *)(piVar7[0x3b] + 8),
                                      *(undefined4 *)(piVar7[0x3b] + 0x1c));
      if (piVar9 == (int *)0x0) {
        return 1;
      }
      if ((int *)piVar7[0x28] != (int *)0x0) {
        (**(code **)(*(int *)piVar7[0x28] + 8))(1);
      }
      if ((int *)piVar7[0x2c] != (int *)0x0) {
        (**(code **)(*(int *)piVar7[0x2c] + 8))(1);
      }
      piVar7[0x28] = (int)piVar9;
      piVar9 = (int *)(**(code **)(*piVar9 + 0x18))();
      piVar7[0x2c] = (int)piVar9;
      (**(code **)(*piVar9 + 0x14))(piVar7[0x28],piVar7 + 0x18);
      uVar5 = FUN_00567280(piStack_4,piVar8);
      return uVar5;
    }
  }
  else if (bVar4 != 1) {
    if (bVar4 != 2) {
      return 1;
    }
    goto LAB_005a08c7;
  }
  (**(code **)(*param_1 + 0x3c))();
  bVar4 = *(byte *)(piVar7 + 5) >> 1 & 7;
  if ((*(byte *)(piVar7 + 5) >> 1 & 7) == 0) {
    if (piVar7[0x28] == 0) {
      return 0;
    }
    piVar8 = (int *)piVar7[0x2c];
    (**(code **)(*piVar8 + 0x14))(piVar7[0x28],piVar7 + 0x18);
    uVar1 = *(ushort *)(param_1[0x3b] + 0x34);
    iVar10 = 0;
    if (uVar1 != 0) {
      do {
        (**(code **)(*param_1 + 0xbc))(iVar10,&stack0xfffffff0,auStack_c,&param_2);
        cVar3 = FUN_0056bda0(piStack_4,piVar8,piVar7 + 0x29,unaff_EBX,auStack_c[0],param_2,
                             param_1 + 0x29);
        if (cVar3 != '\0') {
          return 1;
        }
        iVar10 = iVar10 + 1;
      } while ((ushort)iVar10 < uVar1);
      return 0;
    }
    return 0;
  }
  if (bVar4 == 1) {
    (**(code **)(*piVar7 + 0x3c))();
    uVar5 = FUN_005a0300(param_2,piVar7);
    return uVar5;
  }
  if (bVar4 == 2) {
    if (piVar7[0x28] == 0) {
      if ((DAT_00658cb0 != (code *)0x0) &&
         (piVar8 = (int *)(*DAT_00658cb0)(*(undefined2 *)(piVar7[0x3b] + 8),
                                          *(undefined4 *)(piVar7[0x3b] + 0x1c)),
         piVar8 != (int *)0x0)) {
        if ((int *)piVar7[0x28] != (int *)0x0) {
          (**(code **)(*(int *)piVar7[0x28] + 8))(1);
        }
        if ((int *)piVar7[0x2c] != (int *)0x0) {
          (**(code **)(*(int *)piVar7[0x2c] + 8))(1);
        }
        piVar7[0x28] = (int)piVar8;
        piVar8 = (int *)(**(code **)(*piVar8 + 0x18))();
        piVar7[0x2c] = (int)piVar8;
        (**(code **)(*piVar8 + 0x14))(piVar7[0x28],piVar7 + 0x18);
      }
    }
    if (piVar7[0x28] == 0) {
      return 0;
    }
    piVar8 = (int *)piVar7[0x2c];
    (**(code **)(*piVar8 + 0x14))(piVar7[0x28],piVar7 + 0x18);
    uVar1 = *(ushort *)(param_1[0x3b] + 0x34);
    iVar10 = 0;
    if (uVar1 == 0) {
      return 0;
    }
    do {
      (**(code **)(*param_1 + 0xbc))(iVar10,&stack0xfffffff0,auStack_c,&param_2);
      cVar3 = FUN_0056bda0(piStack_4,piVar8,piVar7 + 0x29,unaff_EBX,auStack_c[0],param_2,
                           param_1 + 0x29);
      if (cVar3 != '\0') {
        return 1;
      }
      iVar10 = iVar10 + 1;
    } while ((ushort)iVar10 < uVar1);
    return 0;
  }
LAB_005a08c7:
  bVar4 = *(byte *)(piVar7 + 5) >> 1 & 7;
  if ((*(byte *)(piVar7 + 5) >> 1 & 7) == 0) {
    if (param_1[0x28] == 0) {
      if ((DAT_00658cb0 != (code *)0x0) &&
         (piVar7 = (int *)(*DAT_00658cb0)(*(undefined2 *)(param_1[0x3b] + 8),
                                          *(undefined4 *)(param_1[0x3b] + 0x1c)),
         piVar7 != (int *)0x0)) {
        if ((int *)param_1[0x28] != (int *)0x0) {
          (**(code **)(*(int *)param_1[0x28] + 8))(1);
        }
        if ((int *)param_1[0x2c] != (int *)0x0) {
          (**(code **)(*(int *)param_1[0x2c] + 8))(1);
        }
        param_1[0x28] = (int)piVar7;
        piVar7 = (int *)(**(code **)(*piVar7 + 0x18))();
LAB_005a0bd6:
        param_1[0x2c] = (int)piVar7;
        (**(code **)(*piVar7 + 0x14))(param_1[0x28],param_1 + 0x18);
        uVar5 = FUN_00567280(piStack_4,piVar8);
        return uVar5;
      }
    }
  }
  else {
    if (bVar4 == 1) {
      (**(code **)(*piVar7 + 0x3c))();
      if (param_1[0x28] == 0) {
        if ((DAT_00658cb0 != (code *)0x0) &&
           (piVar8 = (int *)(*DAT_00658cb0)(*(undefined2 *)(param_1[0x3b] + 8),
                                            *(undefined4 *)(param_1[0x3b] + 0x1c)),
           piVar8 != (int *)0x0)) {
          if ((int *)param_1[0x28] != (int *)0x0) {
            (**(code **)(*(int *)param_1[0x28] + 8))(1);
          }
          if ((int *)param_1[0x2c] != (int *)0x0) {
            (**(code **)(*(int *)param_1[0x2c] + 8))(1);
          }
          param_1[0x28] = (int)piVar8;
          piVar8 = (int *)(**(code **)(*piVar8 + 0x18))();
          param_1[0x2c] = (int)piVar8;
          (**(code **)(*piVar8 + 0x14))(param_1[0x28],param_1 + 0x18);
        }
      }
      if (param_1[0x28] != 0) {
        piVar8 = (int *)param_1[0x2c];
        (**(code **)(*piVar8 + 0x14))(param_1[0x28],param_1 + 0x18);
        uVar1 = *(ushort *)(piVar7[0x3b] + 0x34);
        iVar10 = 0;
        if (uVar1 != 0) {
          do {
            (**(code **)(*piVar7 + 0xbc))(iVar10,&stack0xfffffff0,auStack_c,&param_2);
            cVar3 = FUN_0056bda0(piStack_4,piVar8,param_1 + 0x29,unaff_EBX,auStack_c[0],param_2,
                                 piVar7 + 0x29);
            if (cVar3 != '\0') {
              return 1;
            }
            iVar10 = iVar10 + 1;
          } while ((ushort)iVar10 < uVar1);
          return 0;
        }
      }
      return 0;
    }
    if (bVar4 == 2) {
      (**(code **)(*param_1 + 0x58))(*(undefined4 *)(param_3 + 0x14));
      (**(code **)(*piVar7 + 0x58))(*(undefined4 *)(iVar10 + 0x14));
      *(int **)(param_1[0x40] + 4) = piStack_4;
      iVar10 = param_1[0x40];
      *(int *)(iVar10 + 0x10) = param_1[0x29];
      *(int *)(iVar10 + 0x14) = param_1[0x2a];
      *(int *)(iVar10 + 0x18) = param_1[0x2b];
      uVar2 = param_1[0x40];
      auStack_c[0] = uVar2;
      cVar3 = FUN_005ad390(param_1 + 0x18);
      if (((cVar3 == '\0') || (cVar3 = FUN_005bd720(param_1 + 0x21), cVar3 == '\0')) ||
         (*(float *)(uVar2 + 0x4c) != (float)param_1[0x24])) {
        piVar8 = param_1 + 0x18;
        piVar9 = (int *)(uVar2 + 0x1c);
        for (iVar10 = 0xd; iVar10 != 0; iVar10 = iVar10 + -1) {
          *piVar9 = *piVar8;
          piVar8 = piVar8 + 1;
          piVar9 = piVar9 + 1;
        }
        *(undefined1 *)(auStack_c[0] + 0xc) = 1;
        *(int *)(auStack_c[0] + 0x50) = *(int *)(auStack_c[0] + 0x50) + 1;
      }
      iVar10 = piVar7[0x40];
      *(int **)(iVar10 + 4) = piStack_4;
      *(int *)(iVar10 + 0x10) = piVar7[0x29];
      *(int *)(iVar10 + 0x14) = piVar7[0x2a];
      *(int *)(iVar10 + 0x18) = piVar7[0x2b];
      piStack_4 = (int *)(iVar10 + 0x1c);
      cVar3 = FUN_005ad390(piVar7 + 0x18);
      if (((cVar3 == '\0') || (cVar3 = FUN_005bd720(piVar7 + 0x21), cVar3 == '\0')) ||
         ((float)piStack_4[0xc] != (float)piVar7[0x24])) {
        piVar8 = piVar7 + 0x18;
        piVar9 = piStack_4;
        for (iVar11 = 0xd; iVar11 != 0; iVar11 = iVar11 + -1) {
          *piVar9 = *piVar8;
          piVar8 = piVar8 + 1;
          piVar9 = piVar9 + 1;
        }
        *(undefined1 *)(iVar10 + 0xc) = 1;
        *(int *)(iVar10 + 0x50) = *(int *)(iVar10 + 0x50) + 1;
      }
      (**(code **)(*param_1 + 0x3c))();
      (**(code **)(*piVar7 + 0x3c))();
      uVar5 = (**(code **)(*(int *)param_1[0x40] + 4))
                        (iVar10,*(undefined4 *)(unaff_retaddr + 0x10),
                         *(undefined4 *)(param_2 + 0x10));
      return uVar5;
    }
  }
  return 1;
}


