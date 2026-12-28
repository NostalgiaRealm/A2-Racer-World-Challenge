
/* ==== FUN_005a76f0 @ 005a76f0 ==== 
 * signature: undefined FUN_005a76f0(void)
 * body: 005a76f0-005a7f91
 */

undefined1 __thiscall FUN_005a76f0(int *param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  char cVar2;
  byte bVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  int iVar10;
  int unaff_retaddr;
  undefined4 uStack_4;
  
  iVar9 = param_4;
  iVar10 = param_2;
  piVar7 = *(int **)(param_4 + 0xc);
  cVar2 = FUN_0056c950(param_2,piVar7);
  if (cVar2 == '\0') {
    return 0;
  }
  if (piVar7 == (int *)0x0) {
    return 1;
  }
  for (puVar5 = (undefined4 *)(**(code **)(*piVar7 + 4))(); puVar5 != (undefined4 *)0x0;
      puVar5 = (undefined4 *)puVar5[1]) {
    if (puVar5 == &DAT_00666f00) {
      if (((*(ushort *)(piVar7 + 5) & 0xe) == 2) || ((*(ushort *)(piVar7 + 5) & 0xe) == 4)) {
        uVar4 = (**(code **)(*piVar7 + 0x84))(iVar10,iVar9,param_3);
        return uVar4;
      }
      bVar3 = *(byte *)(param_1 + 5) >> 1 & 7;
      if ((*(byte *)(param_1 + 5) >> 1 & 7) == 0) {
        return 1;
      }
      if (bVar3 == 1) {
        (**(code **)(*param_1 + 0x3c))();
        if (piVar7[0x28] == 0) {
          return 0;
        }
        piVar6 = (int *)piVar7[0x2c];
        (**(code **)(*piVar6 + 0x14))(piVar7[0x28],piVar7 + 0x18);
        uVar1 = *(ushort *)(param_1[0x3b] + 0x34);
        iVar10 = 0;
        if (uVar1 == 0) {
          return 0;
        }
        do {
          (**(code **)(*param_1 + 0xbc))(iVar10,&stack0xfffffff0,&param_2,&stack0x00000000);
          cVar2 = FUN_00571210(uStack_4,piVar6,piVar7 + 0x29,unaff_EBP,param_2,unaff_retaddr,
                               param_1 + 0x29);
          if (cVar2 != '\0') {
            return 1;
          }
          iVar10 = iVar10 + 1;
        } while ((ushort)iVar10 < uVar1);
        return 0;
      }
      if (bVar3 == 2) {
        if (param_1[0x28] != 0) {
          return 1;
        }
        iVar9 = param_1[0x3b];
        if (DAT_00667360 == (code *)0x0) {
          return 1;
        }
        piVar6 = (int *)(*DAT_00667360)(CONCAT22((short)((uint)iVar9 >> 0x10),
                                                 *(undefined2 *)(iVar9 + 8)),
                                        *(undefined4 *)(iVar9 + 0x1c));
        if (piVar6 == (int *)0x0) {
          return 1;
        }
        if ((int *)param_1[0x28] != (int *)0x0) {
          (**(code **)(*(int *)param_1[0x28] + 8))(1);
        }
        if ((int *)param_1[0x2c] != (int *)0x0) {
          (**(code **)(*(int *)param_1[0x2c] + 8))(1);
        }
        param_1[0x28] = (int)piVar6;
        piVar6 = (int *)(**(code **)(*piVar6 + 0x18))();
        param_1[0x2c] = (int)piVar6;
        (**(code **)(*piVar6 + 0x14))(param_1[0x28],param_1 + 0x18);
        uVar4 = FUN_0056c950(iVar10,piVar7);
        return uVar4;
      }
      break;
    }
  }
  cVar2 = FUN_00407a70(&DAT_00666bf0);
  piVar6 = (int *)(-(uint)(cVar2 != '\0') & (uint)piVar7);
  if (piVar6 == (int *)0x0) {
    return 1;
  }
  bVar3 = *(byte *)(param_1 + 5) >> 1 & 7;
  if ((*(byte *)(param_1 + 5) >> 1 & 7) == 0) {
    bVar3 = *(byte *)(piVar6 + 5) >> 1 & 7;
    if ((*(byte *)(piVar6 + 5) >> 1 & 7) == 0) {
      uVar4 = FUN_0056c950(param_2,piVar7);
      return uVar4;
    }
    if (bVar3 == 1) {
      (**(code **)(*piVar6 + 0x3c))();
      if (param_1[0x28] == 0) {
        return 0;
      }
      piVar7 = (int *)param_1[0x2c];
      (**(code **)(*piVar7 + 0x14))(param_1[0x28],param_1 + 0x18);
      uVar1 = *(ushort *)(piVar6[0x3b] + 0x34);
      iVar10 = 0;
      if (uVar1 == 0) {
        return 0;
      }
      do {
        (**(code **)(*piVar6 + 0xbc))(iVar10,&stack0xfffffff4,&param_2,&stack0x00000000);
        cVar2 = FUN_00571210(uStack_4,piVar7,param_1 + 0x29,unaff_EBX,param_2,unaff_retaddr,
                             piVar6 + 0x29);
        if (cVar2 != '\0') {
          return 1;
        }
        iVar10 = iVar10 + 1;
      } while ((ushort)iVar10 < uVar1);
      return 0;
    }
    if (bVar3 == 2) {
      if (piVar6[0x28] != 0) {
        return 1;
      }
      iVar10 = piVar6[0x3b];
      if (DAT_00667360 == (code *)0x0) {
        return 1;
      }
      piVar8 = (int *)(*DAT_00667360)(CONCAT22((short)((uint)iVar10 >> 0x10),
                                               *(undefined2 *)(iVar10 + 8)),
                                      *(undefined4 *)(iVar10 + 0x1c));
      if (piVar8 == (int *)0x0) {
        return 1;
      }
      if ((int *)piVar6[0x28] != (int *)0x0) {
        (**(code **)(*(int *)piVar6[0x28] + 8))(1);
      }
      if ((int *)piVar6[0x2c] != (int *)0x0) {
        (**(code **)(*(int *)piVar6[0x2c] + 8))(1);
      }
      piVar6[0x28] = (int)piVar8;
      piVar8 = (int *)(**(code **)(*piVar8 + 0x18))();
      piVar6[0x2c] = (int)piVar8;
      (**(code **)(*piVar8 + 0x14))(piVar6[0x28],piVar6 + 0x18);
      uVar4 = FUN_0056c950(uStack_4,piVar7);
      return uVar4;
    }
  }
  else if (bVar3 != 1) {
    if (bVar3 != 2) {
      return 1;
    }
    goto LAB_005a7959;
  }
  (**(code **)(*param_1 + 0x3c))();
  bVar3 = *(byte *)(piVar6 + 5) >> 1 & 7;
  if ((*(byte *)(piVar6 + 5) >> 1 & 7) == 0) {
    if (piVar6[0x28] == 0) {
      return 0;
    }
    piVar7 = (int *)piVar6[0x2c];
    (**(code **)(*piVar7 + 0x14))(piVar6[0x28],piVar6 + 0x18);
    uVar1 = *(ushort *)(param_1[0x3b] + 0x34);
    iVar10 = 0;
    if (uVar1 != 0) {
      do {
        (**(code **)(*param_1 + 0xbc))(iVar10,&stack0xfffffff4,&param_2,&stack0x00000000);
        cVar2 = FUN_00571210(uStack_4,piVar7,piVar6 + 0x29,unaff_EBX,param_2,unaff_retaddr,
                             param_1 + 0x29);
        if (cVar2 != '\0') {
          return 1;
        }
        iVar10 = iVar10 + 1;
      } while ((ushort)iVar10 < uVar1);
      return 0;
    }
    return 0;
  }
  if (bVar3 == 1) {
    (**(code **)(*piVar6 + 0x3c))();
    uVar4 = FUN_005a7390(param_2,piVar6);
    return uVar4;
  }
  if (bVar3 == 2) {
    if (piVar6[0x28] == 0) {
      iVar10 = piVar6[0x3b];
      if ((DAT_00667360 != (code *)0x0) &&
         (piVar7 = (int *)(*DAT_00667360)(CONCAT22((short)((uint)iVar10 >> 0x10),
                                                   *(undefined2 *)(iVar10 + 8)),
                                          *(undefined4 *)(iVar10 + 0x1c)), piVar7 != (int *)0x0)) {
        if ((int *)piVar6[0x28] != (int *)0x0) {
          (**(code **)(*(int *)piVar6[0x28] + 8))(1);
        }
        if ((int *)piVar6[0x2c] != (int *)0x0) {
          (**(code **)(*(int *)piVar6[0x2c] + 8))(1);
        }
        piVar6[0x28] = (int)piVar7;
        piVar7 = (int *)(**(code **)(*piVar7 + 0x18))();
        piVar6[0x2c] = (int)piVar7;
        (**(code **)(*piVar7 + 0x14))(piVar6[0x28],piVar6 + 0x18);
      }
    }
    if (piVar6[0x28] == 0) {
      return 0;
    }
    piVar7 = (int *)piVar6[0x2c];
    (**(code **)(*piVar7 + 0x14))(piVar6[0x28],piVar6 + 0x18);
    uVar1 = *(ushort *)(param_1[0x3b] + 0x34);
    iVar10 = 0;
    if (uVar1 == 0) {
      return 0;
    }
    do {
      (**(code **)(*param_1 + 0xbc))(iVar10,&stack0xfffffff4,&param_2,&stack0x00000000);
      cVar2 = FUN_00571210(uStack_4,piVar7,piVar6 + 0x29,unaff_EBX,param_2,unaff_retaddr,
                           param_1 + 0x29);
      if (cVar2 != '\0') {
        return 1;
      }
      iVar10 = iVar10 + 1;
    } while ((ushort)iVar10 < uVar1);
    return 0;
  }
LAB_005a7959:
  bVar3 = *(byte *)(piVar6 + 5) >> 1 & 7;
  if ((*(byte *)(piVar6 + 5) >> 1 & 7) == 0) {
    if (param_1[0x28] == 0) {
      iVar10 = param_1[0x3b];
      if ((DAT_00667360 != (code *)0x0) &&
         (piVar6 = (int *)(*DAT_00667360)(CONCAT22((short)((uint)iVar10 >> 0x10),
                                                   *(undefined2 *)(iVar10 + 8)),
                                          *(undefined4 *)(iVar10 + 0x1c)), piVar6 != (int *)0x0)) {
        if ((int *)param_1[0x28] != (int *)0x0) {
          (**(code **)(*(int *)param_1[0x28] + 8))(1);
        }
        if ((int *)param_1[0x2c] != (int *)0x0) {
          (**(code **)(*(int *)param_1[0x2c] + 8))(1);
        }
        param_1[0x28] = (int)piVar6;
        piVar6 = (int *)(**(code **)(*piVar6 + 0x18))();
        param_1[0x2c] = (int)piVar6;
        (**(code **)(*piVar6 + 0x14))(param_1[0x28],param_1 + 0x18);
        uVar4 = FUN_0056c950(uStack_4,piVar7);
        return uVar4;
      }
    }
  }
  else {
    if (bVar3 == 1) {
      (**(code **)(*piVar6 + 0x3c))();
      if (param_1[0x28] == 0) {
        iVar10 = param_1[0x3b];
        if ((DAT_00667360 != (code *)0x0) &&
           (piVar7 = (int *)(*DAT_00667360)(CONCAT22((short)((uint)iVar10 >> 0x10),
                                                     *(undefined2 *)(iVar10 + 8)),
                                            *(undefined4 *)(iVar10 + 0x1c)), piVar7 != (int *)0x0))
        {
          if ((int *)param_1[0x28] != (int *)0x0) {
            (**(code **)(*(int *)param_1[0x28] + 8))(1);
          }
          if ((int *)param_1[0x2c] != (int *)0x0) {
            (**(code **)(*(int *)param_1[0x2c] + 8))(1);
          }
          param_1[0x28] = (int)piVar7;
          piVar7 = (int *)(**(code **)(*piVar7 + 0x18))();
          param_1[0x2c] = (int)piVar7;
          (**(code **)(*piVar7 + 0x14))(param_1[0x28],param_1 + 0x18);
        }
      }
      if (param_1[0x28] != 0) {
        piVar7 = (int *)param_1[0x2c];
        (**(code **)(*piVar7 + 0x14))(param_1[0x28],param_1 + 0x18);
        uVar1 = *(ushort *)(piVar6[0x3b] + 0x34);
        iVar10 = 0;
        if (uVar1 != 0) {
          do {
            (**(code **)(*piVar6 + 0xbc))(iVar10,&stack0xfffffff4,&param_2,&stack0x00000000);
            cVar2 = FUN_00571210(uStack_4,piVar7,param_1 + 0x29,unaff_EBX,param_2,unaff_retaddr,
                                 piVar6 + 0x29);
            if (cVar2 != '\0') {
              return 1;
            }
            iVar10 = iVar10 + 1;
          } while ((ushort)iVar10 < uVar1);
          return 0;
        }
      }
      return 0;
    }
    if (bVar3 == 2) {
      (**(code **)(*param_1 + 0x58))(*(undefined4 *)(param_3 + 0x14));
      (**(code **)(*piVar6 + 0x58))(*(undefined4 *)(iVar9 + 0x14));
      *(undefined4 *)(param_1[0x40] + 4) = uStack_4;
      iVar10 = param_1[0x40];
      *(int *)(iVar10 + 0x10) = param_1[0x29];
      *(int *)(iVar10 + 0x14) = param_1[0x2a];
      *(int *)(iVar10 + 0x18) = param_1[0x2b];
      iVar10 = param_1[0x40];
      cVar2 = FUN_005b4e10(param_1 + 0x18);
      if (((cVar2 == '\0') || (cVar2 = FUN_005c8e20(param_1 + 0x21), cVar2 == '\0')) ||
         (*(float *)(iVar10 + 0x4c) != (float)param_1[0x24])) {
        piVar7 = param_1 + 0x18;
        piVar8 = (int *)(iVar10 + 0x1c);
        for (iVar9 = 0xd; iVar9 != 0; iVar9 = iVar9 + -1) {
          *piVar8 = *piVar7;
          piVar7 = piVar7 + 1;
          piVar8 = piVar8 + 1;
        }
        *(undefined1 *)(iVar10 + 0xc) = 1;
        *(int *)(iVar10 + 0x50) = *(int *)(iVar10 + 0x50) + 1;
      }
      iVar10 = piVar6[0x40];
      *(undefined4 *)(iVar10 + 4) = uStack_4;
      *(int *)(iVar10 + 0x10) = piVar6[0x29];
      *(int *)(iVar10 + 0x14) = piVar6[0x2a];
      *(int *)(iVar10 + 0x18) = piVar6[0x2b];
      cVar2 = FUN_005b4e10(piVar6 + 0x18);
      if (((cVar2 == '\0') || (cVar2 = FUN_005c8e20(piVar6 + 0x21), cVar2 == '\0')) ||
         (*(float *)(iVar10 + 0x4c) != (float)piVar6[0x24])) {
        piVar7 = piVar6 + 0x18;
        piVar8 = (int *)(iVar10 + 0x1c);
        for (iVar9 = 0xd; iVar9 != 0; iVar9 = iVar9 + -1) {
          *piVar8 = *piVar7;
          piVar7 = piVar7 + 1;
          piVar8 = piVar8 + 1;
        }
        *(undefined1 *)(iVar10 + 0xc) = 1;
        *(int *)(iVar10 + 0x50) = *(int *)(iVar10 + 0x50) + 1;
      }
      (**(code **)(*param_1 + 0x3c))();
      (**(code **)(*piVar6 + 0x3c))();
      uVar4 = (**(code **)(*(int *)param_1[0x40] + 4))
                        (iVar10,*(undefined4 *)(unaff_retaddr + 0x10),
                         *(undefined4 *)(param_2 + 0x10));
      return uVar4;
    }
  }
  return 1;
}


