
/* ==== FUN_005a7fa0 @ 005a7fa0 ==== 
 * signature: undefined FUN_005a7fa0(void)
 * body: 005a7fa0-005a8660
 */

uint __thiscall FUN_005a7fa0(int *param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int unaff_retaddr;
  undefined4 local_38;
  undefined4 local_34;
  int *local_30;
  int *local_2c;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  undefined1 auStack_c [8];
  undefined4 uStack_4;
  
  piVar6 = *(int **)(param_4 + 0xc);
  cVar1 = FUN_0056c950(param_2,piVar6);
  if (cVar1 == '\0') {
    return 0;
  }
  local_38 = *(undefined4 *)(param_3 + 8);
  local_34 = *(undefined4 *)(param_4 + 8);
  if (piVar6 == (int *)0x0) {
    return 0;
  }
  local_30 = param_1;
  local_2c = piVar6;
  for (puVar3 = (undefined4 *)(**(code **)(*piVar6 + 4))(); puVar3 != (undefined4 *)0x0;
      puVar3 = (undefined4 *)puVar3[1]) {
    if (puVar3 == &DAT_00666f00) {
      if (((*(ushort *)(piVar6 + 5) & 0xe) == 2) || ((*(ushort *)(piVar6 + 5) & 0xe) == 4)) {
        uVar7 = (**(code **)(*piVar6 + 0x88))(param_2,param_4,param_3);
        return uVar7;
      }
      bVar2 = *(byte *)(param_1 + 5) >> 1 & 7;
      if ((*(byte *)(param_1 + 5) >> 1 & 7) == 0) {
        cVar1 = FUN_0056cb90(param_2,piVar6,auStack_28,auStack_24,1,auStack_18,auStack_c);
        if (cVar1 == '\0') {
          return 0;
        }
        uVar7 = FUN_0056ce80(&local_38);
        return uVar7;
      }
      if (bVar2 == 1) {
        (**(code **)(*param_1 + 0x3c))();
        uVar7 = FUN_005a75e0(param_2,piVar6,1,&local_38);
        return uVar7;
      }
      if (bVar2 == 2) {
        if (param_1[0x28] == 0) {
          iVar5 = param_1[0x3b];
          if ((DAT_00667360 != (code *)0x0) &&
             (piVar4 = (int *)(*DAT_00667360)(CONCAT22((short)((uint)iVar5 >> 0x10),
                                                       *(undefined2 *)(iVar5 + 8)),
                                              *(undefined4 *)(iVar5 + 0x1c)), piVar4 != (int *)0x0))
          {
            if ((int *)param_1[0x28] != (int *)0x0) {
              (**(code **)(*(int *)param_1[0x28] + 8))(1);
            }
            if ((int *)param_1[0x2c] != (int *)0x0) {
              (**(code **)(*(int *)param_1[0x2c] + 8))(1);
            }
            param_1[0x28] = (int)piVar4;
            piVar4 = (int *)(**(code **)(*piVar4 + 0x18))();
            param_1[0x2c] = (int)piVar4;
            (**(code **)(*piVar4 + 0x14))(param_1[0x28],param_1 + 0x18);
          }
        }
        cVar1 = FUN_0056cb90(param_2,piVar6,auStack_28,auStack_24,1,auStack_18,auStack_c);
        if (cVar1 == '\0') {
          return 0;
        }
        uVar7 = FUN_0056ce80(&local_38);
        return uVar7;
      }
      break;
    }
  }
  for (puVar3 = (undefined4 *)(**(code **)(*piVar6 + 4))(); puVar3 != (undefined4 *)0x0;
      puVar3 = (undefined4 *)puVar3[1]) {
    if (puVar3 == &DAT_00666bf0) {
      bVar2 = 1;
      goto LAB_005a818a;
    }
  }
  bVar2 = 0;
LAB_005a818a:
  piVar4 = (int *)(-(uint)bVar2 & (uint)piVar6);
  if (piVar4 == (int *)0x0) {
    return 0;
  }
  bVar2 = *(byte *)(param_1 + 5) >> 1 & 7;
  if ((*(byte *)(param_1 + 5) >> 1 & 7) == 0) {
    bVar2 = *(byte *)(piVar4 + 5) >> 1 & 7;
    if ((*(byte *)(piVar4 + 5) >> 1 & 7) == 0) goto LAB_005a84c1;
    if (bVar2 == 1) {
      (**(code **)(*piVar4 + 0x3c))();
      uVar7 = FUN_005a75e0(param_2,param_1,1,&local_38);
      return uVar7;
    }
    if (bVar2 != 2) goto LAB_005a81d8;
    if (piVar4[0x28] != 0) goto LAB_005a84c1;
    iVar5 = piVar4[0x3b];
    if ((DAT_00667360 == (code *)0x0) ||
       (piVar8 = (int *)(*DAT_00667360)(CONCAT22((short)((uint)iVar5 >> 0x10),
                                                 *(undefined2 *)(iVar5 + 8)),
                                        *(undefined4 *)(iVar5 + 0x1c)), piVar8 == (int *)0x0))
    goto LAB_005a84c1;
    if ((int *)piVar4[0x28] != (int *)0x0) {
      (**(code **)(*(int *)piVar4[0x28] + 8))(1);
    }
    if ((int *)piVar4[0x2c] != (int *)0x0) {
      (**(code **)(*(int *)piVar4[0x2c] + 8))(1);
    }
    piVar4[0x28] = (int)piVar8;
    piVar8 = (int *)(**(code **)(*piVar8 + 0x18))();
    piVar4[0x2c] = (int)piVar8;
    iVar5 = *piVar8;
    iVar9 = piVar4[0x28];
  }
  else {
    if (bVar2 == 1) {
LAB_005a81d8:
      (**(code **)(*param_1 + 0x3c))();
      bVar2 = *(byte *)(piVar4 + 5) >> 1 & 7;
      if ((*(byte *)(piVar4 + 5) >> 1 & 7) == 0) {
LAB_005a8577:
        uVar7 = FUN_005a75e0(param_2,piVar4,1,&local_38);
        return uVar7;
      }
      if (bVar2 == 1) {
        (**(code **)(*piVar4 + 0x3c))();
        uVar7 = FUN_005a7490(param_2,piVar4,1,&local_38);
        return uVar7;
      }
      if (bVar2 == 2) {
        if (piVar4[0x28] == 0) {
          iVar5 = piVar4[0x3b];
          if ((DAT_00667360 != (code *)0x0) &&
             (piVar6 = (int *)(*DAT_00667360)(CONCAT22((short)((uint)iVar5 >> 0x10),
                                                       *(undefined2 *)(iVar5 + 8)),
                                              *(undefined4 *)(iVar5 + 0x1c)), piVar6 != (int *)0x0))
          {
            if ((int *)piVar4[0x28] != (int *)0x0) {
              (**(code **)(*(int *)piVar4[0x28] + 8))(1);
            }
            if ((int *)piVar4[0x2c] != (int *)0x0) {
              (**(code **)(*(int *)piVar4[0x2c] + 8))(1);
            }
            piVar4[0x28] = (int)piVar6;
            piVar6 = (int *)(**(code **)(*piVar6 + 0x18))();
            piVar4[0x2c] = (int)piVar6;
            (**(code **)(*piVar6 + 0x14))(piVar4[0x28],piVar4 + 0x18);
          }
        }
        goto LAB_005a8577;
      }
    }
    else if (bVar2 != 2) {
      return 0;
    }
    bVar2 = *(byte *)(piVar4 + 5) >> 1 & 7;
    if ((*(byte *)(piVar4 + 5) >> 1 & 7) != 0) {
      if (bVar2 == 1) {
        if (param_1[0x28] == 0) {
          (**(code **)(*piVar4 + 0x3c))();
          iVar5 = param_1[0x3b];
          if ((DAT_00667360 != (code *)0x0) &&
             (piVar6 = (int *)(*DAT_00667360)(CONCAT22((short)((uint)iVar5 >> 0x10),
                                                       *(undefined2 *)(iVar5 + 8)),
                                              *(undefined4 *)(iVar5 + 0x1c)), piVar6 != (int *)0x0))
          {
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
          }
        }
        uVar7 = FUN_005a75e0(param_2,param_1,1,&local_38);
        return uVar7;
      }
      if (bVar2 != 2) {
        return 0;
      }
      (**(code **)(*param_1 + 0x58))(*(undefined4 *)(param_3 + 0x14));
      (**(code **)(*piVar4 + 0x58))(*(undefined4 *)(param_4 + 0x14));
      *(undefined4 *)(param_1[0x40] + 4) = uStack_4;
      iVar5 = param_1[0x40];
      *(int *)(iVar5 + 0x10) = param_1[0x29];
      *(int *)(iVar5 + 0x14) = param_1[0x2a];
      *(int *)(iVar5 + 0x18) = param_1[0x2b];
      iVar5 = param_1[0x40];
      cVar1 = FUN_005b4e10(param_1 + 0x18);
      if ((((cVar1 == '\0') || (*(float *)(iVar5 + 0x40) != (float)param_1[0x21])) ||
          (*(float *)(iVar5 + 0x44) != (float)param_1[0x22])) ||
         ((*(float *)(iVar5 + 0x48) != (float)param_1[0x23] ||
          (*(float *)(iVar5 + 0x4c) != (float)param_1[0x24])))) {
        piVar6 = param_1 + 0x18;
        piVar8 = (int *)(iVar5 + 0x1c);
        for (iVar9 = 0xd; iVar9 != 0; iVar9 = iVar9 + -1) {
          *piVar8 = *piVar6;
          piVar6 = piVar6 + 1;
          piVar8 = piVar8 + 1;
        }
        *(undefined1 *)(iVar5 + 0xc) = 1;
        *(int *)(iVar5 + 0x50) = *(int *)(iVar5 + 0x50) + 1;
      }
      iVar5 = piVar4[0x40];
      *(undefined4 *)(iVar5 + 4) = uStack_4;
      *(int *)(iVar5 + 0x10) = piVar4[0x29];
      *(int *)(iVar5 + 0x14) = piVar4[0x2a];
      *(int *)(iVar5 + 0x18) = piVar4[0x2b];
      cVar1 = FUN_005b4e10(piVar4 + 0x18);
      if (((cVar1 == '\0') || (*(float *)(iVar5 + 0x40) != (float)piVar4[0x21])) ||
         ((*(float *)(iVar5 + 0x44) != (float)piVar4[0x22] ||
          ((*(float *)(iVar5 + 0x48) != (float)piVar4[0x23] ||
           (*(float *)(iVar5 + 0x4c) != (float)piVar4[0x24])))))) {
        piVar6 = piVar4 + 0x18;
        piVar8 = (int *)(iVar5 + 0x1c);
        for (iVar9 = 0xd; iVar9 != 0; iVar9 = iVar9 + -1) {
          *piVar8 = *piVar6;
          piVar6 = piVar6 + 1;
          piVar8 = piVar8 + 1;
        }
        *(undefined1 *)(iVar5 + 0xc) = 1;
        *(int *)(iVar5 + 0x50) = *(int *)(iVar5 + 0x50) + 1;
      }
      (**(code **)(*param_1 + 0x3c))();
      (**(code **)(*piVar4 + 0x3c))();
      uStack_4 = *(undefined4 *)(unaff_retaddr + 8);
      iVar5 = (**(code **)(*(int *)param_1[0x40] + 8))
                        (iVar5,uStack_4,*(undefined4 *)(param_2 + 8),
                         *(undefined4 *)(unaff_retaddr + 0xc),*(undefined4 *)(param_2 + 0xc),
                         *(undefined4 *)(unaff_retaddr + 0x10),*(undefined4 *)(param_2 + 0x10));
      return (uint)(iVar5 == 1);
    }
    if (param_1[0x28] != 0) goto LAB_005a84c1;
    (**(code **)(*piVar4 + 0x3c))();
    iVar5 = param_1[0x3b];
    if ((DAT_00667360 == (code *)0x0) ||
       (piVar4 = (int *)(*DAT_00667360)(CONCAT22((short)((uint)iVar5 >> 0x10),
                                                 *(undefined2 *)(iVar5 + 8)),
                                        *(undefined4 *)(iVar5 + 0x1c)), piVar4 == (int *)0x0))
    goto LAB_005a84c1;
    if ((int *)param_1[0x28] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x28] + 8))(1);
    }
    if ((int *)param_1[0x2c] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x2c] + 8))(1);
    }
    param_1[0x28] = (int)piVar4;
    piVar4 = (int *)(**(code **)(*piVar4 + 0x18))();
    param_1[0x2c] = (int)piVar4;
    iVar5 = *piVar4;
    iVar9 = param_1[0x28];
    piVar4 = param_1;
  }
  (**(code **)(iVar5 + 0x14))(iVar9,piVar4 + 0x18);
LAB_005a84c1:
  cVar1 = FUN_0056cb90(param_2,piVar6,auStack_28,auStack_24,1,auStack_18,auStack_c);
  if (cVar1 == '\0') {
    return 0;
  }
  uVar7 = FUN_0056ce80(&local_38);
  return uVar7;
}


