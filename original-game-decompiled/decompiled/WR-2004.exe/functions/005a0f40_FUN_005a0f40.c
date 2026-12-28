
/* ==== FUN_005a0f40 @ 005a0f40 ==== 
 * signature: undefined FUN_005a0f40(void)
 * body: 005a0f40-005a160d
 */

uint __thiscall FUN_005a0f40(int *param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int unaff_retaddr;
  undefined4 local_38;
  undefined4 local_34;
  int *local_30;
  int *local_2c;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [12];
  undefined1 auStack_18 [12];
  undefined1 auStack_c [8];
  int *piStack_4;
  
  piVar5 = *(int **)(param_4 + 0xc);
  cVar1 = FUN_00567280(param_2,piVar5);
  if (cVar1 == '\0') {
    return 0;
  }
  local_38 = *(undefined4 *)(param_3 + 8);
  local_34 = *(undefined4 *)(param_4 + 8);
  if (piVar5 == (int *)0x0) {
    return 0;
  }
  local_30 = param_1;
  local_2c = piVar5;
  for (puVar3 = (undefined4 *)(**(code **)(*piVar5 + 4))(); puVar3 != (undefined4 *)0x0;
      puVar3 = (undefined4 *)puVar3[1]) {
    if (puVar3 == &DAT_00658890) {
      bVar2 = *(byte *)(piVar5 + 5) >> 1 & 7;
      if ((bVar2 == 1) || (bVar2 == 2)) {
        uVar6 = (**(code **)(*piVar5 + 0x88))(param_2,param_4,param_3);
        return uVar6;
      }
      bVar2 = *(byte *)(param_1 + 5) >> 1 & 7;
      if ((*(byte *)(param_1 + 5) >> 1 & 7) == 0) {
        cVar1 = FUN_00567480(param_2,piVar5,auStack_28,auStack_24,1,auStack_18,auStack_c);
        if (cVar1 == '\0') {
          return 0;
        }
        uVar6 = FUN_00567720(&local_38);
        return uVar6;
      }
      if (bVar2 == 1) {
        (**(code **)(*param_1 + 0x3c))();
        uVar6 = FUN_005a0550(param_2,piVar5,1,&local_38);
        return uVar6;
      }
      if (bVar2 == 2) {
        if (param_1[0x28] == 0) {
          if ((DAT_00658cb0 != (code *)0x0) &&
             (piVar9 = (int *)(*DAT_00658cb0)(*(undefined2 *)(param_1[0x3b] + 8),
                                              *(undefined4 *)(param_1[0x3b] + 0x1c)),
             piVar9 != (int *)0x0)) {
            if ((int *)param_1[0x28] != (int *)0x0) {
              (**(code **)(*(int *)param_1[0x28] + 8))(1);
            }
            if ((int *)param_1[0x2c] != (int *)0x0) {
              (**(code **)(*(int *)param_1[0x2c] + 8))(1);
            }
            param_1[0x28] = (int)piVar9;
            piVar9 = (int *)(**(code **)(*piVar9 + 0x18))();
            param_1[0x2c] = (int)piVar9;
            (**(code **)(*piVar9 + 0x14))(param_1[0x28],param_1 + 0x18);
          }
        }
        cVar1 = FUN_00567480(param_2,piVar5,auStack_28,auStack_24,1,auStack_18,auStack_c);
        if (cVar1 == '\0') {
          return 0;
        }
        uVar6 = FUN_00567720(&local_38);
        return uVar6;
      }
      break;
    }
  }
  for (puVar3 = (undefined4 *)(**(code **)(*piVar5 + 4))(); puVar3 != (undefined4 *)0x0;
      puVar3 = (undefined4 *)puVar3[1]) {
    if (puVar3 == &DAT_006585a0) {
      bVar2 = 1;
      goto LAB_005a1131;
    }
  }
  bVar2 = 0;
LAB_005a1131:
  piVar9 = (int *)(-(uint)bVar2 & (uint)piVar5);
  if (piVar9 == (int *)0x0) {
    return 0;
  }
  bVar2 = *(byte *)(param_1 + 5) >> 1 & 7;
  if ((*(byte *)(param_1 + 5) >> 1 & 7) == 0) {
    bVar2 = *(byte *)(piVar9 + 5) >> 1 & 7;
    if ((*(byte *)(piVar9 + 5) >> 1 & 7) == 0) goto LAB_005a1472;
    if (bVar2 == 1) {
      (**(code **)(*piVar9 + 0x3c))();
      uVar6 = FUN_005a0550(param_2,param_1,1,&local_38);
      return uVar6;
    }
    if (bVar2 != 2) goto LAB_005a117d;
    if (piVar9[0x28] != 0) goto LAB_005a1472;
    if ((DAT_00658cb0 == (code *)0x0) ||
       (piVar7 = (int *)(*DAT_00658cb0)(*(undefined2 *)(piVar9[0x3b] + 8),
                                        *(undefined4 *)(piVar9[0x3b] + 0x1c)), piVar7 == (int *)0x0)
       ) goto LAB_005a1472;
    if ((int *)piVar9[0x28] != (int *)0x0) {
      (**(code **)(*(int *)piVar9[0x28] + 8))(1);
    }
    if ((int *)piVar9[0x2c] != (int *)0x0) {
      (**(code **)(*(int *)piVar9[0x2c] + 8))(1);
    }
    piVar9[0x28] = (int)piVar7;
    piVar7 = (int *)(**(code **)(*piVar7 + 0x18))();
    iVar4 = piVar9[0x28];
    piVar9[0x2c] = (int)piVar7;
  }
  else {
    if (bVar2 == 1) {
LAB_005a117d:
      (**(code **)(*param_1 + 0x3c))();
      bVar2 = *(byte *)(piVar9 + 5) >> 1 & 7;
      if ((*(byte *)(piVar9 + 5) >> 1 & 7) == 0) {
LAB_005a1528:
        uVar6 = FUN_005a0550(param_2,piVar9,1,&local_38);
        return uVar6;
      }
      if (bVar2 == 1) {
        (**(code **)(*piVar9 + 0x3c))();
        uVar6 = FUN_005a0400(param_2,piVar9,1,&local_38);
        return uVar6;
      }
      if (bVar2 == 2) {
        if (piVar9[0x28] == 0) {
          if ((DAT_00658cb0 != (code *)0x0) &&
             (piVar5 = (int *)(*DAT_00658cb0)(*(undefined2 *)(piVar9[0x3b] + 8),
                                              *(undefined4 *)(piVar9[0x3b] + 0x1c)),
             piVar5 != (int *)0x0)) {
            if ((int *)piVar9[0x28] != (int *)0x0) {
              (**(code **)(*(int *)piVar9[0x28] + 8))(1);
            }
            if ((int *)piVar9[0x2c] != (int *)0x0) {
              (**(code **)(*(int *)piVar9[0x2c] + 8))(1);
            }
            piVar9[0x28] = (int)piVar5;
            piVar5 = (int *)(**(code **)(*piVar5 + 0x18))();
            piVar9[0x2c] = (int)piVar5;
            (**(code **)(*piVar5 + 0x14))(piVar9[0x28],piVar9 + 0x18);
          }
        }
        goto LAB_005a1528;
      }
    }
    else if (bVar2 != 2) {
      return 0;
    }
    bVar2 = *(byte *)(piVar9 + 5) >> 1 & 7;
    if ((*(byte *)(piVar9 + 5) >> 1 & 7) != 0) {
      if (bVar2 == 1) {
        if (param_1[0x28] == 0) {
          (**(code **)(*piVar9 + 0x3c))();
          if ((DAT_00658cb0 != (code *)0x0) &&
             (piVar5 = (int *)(*DAT_00658cb0)(*(undefined2 *)(param_1[0x3b] + 8),
                                              *(undefined4 *)(param_1[0x3b] + 0x1c)),
             piVar5 != (int *)0x0)) {
            if ((int *)param_1[0x28] != (int *)0x0) {
              (**(code **)(*(int *)param_1[0x28] + 8))(1);
            }
            if ((int *)param_1[0x2c] != (int *)0x0) {
              (**(code **)(*(int *)param_1[0x2c] + 8))(1);
            }
            param_1[0x28] = (int)piVar5;
            piVar5 = (int *)(**(code **)(*piVar5 + 0x18))();
            param_1[0x2c] = (int)piVar5;
            (**(code **)(*piVar5 + 0x14))(param_1[0x28],param_1 + 0x18);
          }
        }
        uVar6 = FUN_005a0550(param_2,param_1,1,&local_38);
        return uVar6;
      }
      if (bVar2 != 2) {
        return 0;
      }
      (**(code **)(*param_1 + 0x58))(*(undefined4 *)(param_3 + 0x14));
      (**(code **)(*piVar9 + 0x58))(*(undefined4 *)(param_4 + 0x14));
      *(int **)(param_1[0x40] + 4) = piStack_4;
      iVar4 = param_1[0x40];
      *(int *)(iVar4 + 0x10) = param_1[0x29];
      *(int *)(iVar4 + 0x14) = param_1[0x2a];
      *(int *)(iVar4 + 0x18) = param_1[0x2b];
      iVar4 = param_1[0x40];
      cVar1 = FUN_005ad390(param_1 + 0x18);
      if ((((cVar1 == '\0') || (*(float *)(iVar4 + 0x40) != (float)param_1[0x21])) ||
          (*(float *)(iVar4 + 0x44) != (float)param_1[0x22])) ||
         ((*(float *)(iVar4 + 0x48) != (float)param_1[0x23] ||
          (*(float *)(iVar4 + 0x4c) != (float)param_1[0x24])))) {
        piVar5 = param_1 + 0x18;
        piVar7 = (int *)(iVar4 + 0x1c);
        for (iVar8 = 0xd; iVar8 != 0; iVar8 = iVar8 + -1) {
          *piVar7 = *piVar5;
          piVar5 = piVar5 + 1;
          piVar7 = piVar7 + 1;
        }
        *(undefined1 *)(iVar4 + 0xc) = 1;
        *(int *)(iVar4 + 0x50) = *(int *)(iVar4 + 0x50) + 1;
      }
      iVar4 = piVar9[0x40];
      *(int **)(iVar4 + 4) = piStack_4;
      *(int *)(iVar4 + 0x10) = piVar9[0x29];
      *(int *)(iVar4 + 0x14) = piVar9[0x2a];
      *(int *)(iVar4 + 0x18) = piVar9[0x2b];
      piStack_4 = (int *)(iVar4 + 0x1c);
      cVar1 = FUN_005ad390(piVar9 + 0x18);
      if (((cVar1 == '\0') || ((float)piStack_4[9] != (float)piVar9[0x21])) ||
         (((float)piStack_4[10] != (float)piVar9[0x22] ||
          (((float)piStack_4[0xb] != (float)piVar9[0x23] ||
           ((float)piStack_4[0xc] != (float)piVar9[0x24])))))) {
        piVar5 = piVar9 + 0x18;
        piVar7 = piStack_4;
        for (iVar8 = 0xd; iVar8 != 0; iVar8 = iVar8 + -1) {
          *piVar7 = *piVar5;
          piVar5 = piVar5 + 1;
          piVar7 = piVar7 + 1;
        }
        *(undefined1 *)(iVar4 + 0xc) = 1;
        *(int *)(iVar4 + 0x50) = *(int *)(iVar4 + 0x50) + 1;
      }
      (**(code **)(*param_1 + 0x3c))();
      (**(code **)(*piVar9 + 0x3c))();
      piStack_4 = *(int **)(unaff_retaddr + 8);
      iVar4 = (**(code **)(*(int *)param_1[0x40] + 8))
                        (iVar4,piStack_4,*(undefined4 *)(param_2 + 8),
                         *(undefined4 *)(unaff_retaddr + 0xc),*(undefined4 *)(param_2 + 0xc),
                         *(undefined4 *)(unaff_retaddr + 0x10),*(undefined4 *)(param_2 + 0x10));
      return (uint)(iVar4 == 1);
    }
    if (param_1[0x28] != 0) goto LAB_005a1472;
    (**(code **)(*piVar9 + 0x3c))();
    if ((DAT_00658cb0 == (code *)0x0) ||
       (piVar9 = (int *)(*DAT_00658cb0)(*(undefined2 *)(param_1[0x3b] + 8),
                                        *(undefined4 *)(param_1[0x3b] + 0x1c)), piVar9 == (int *)0x0
       )) goto LAB_005a1472;
    if ((int *)param_1[0x28] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x28] + 8))(1);
    }
    if ((int *)param_1[0x2c] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x2c] + 8))(1);
    }
    param_1[0x28] = (int)piVar9;
    piVar7 = (int *)(**(code **)(*piVar9 + 0x18))();
    iVar4 = param_1[0x28];
    param_1[0x2c] = (int)piVar7;
    piVar9 = param_1;
  }
  (**(code **)(*piVar7 + 0x14))(iVar4,piVar9 + 0x18);
LAB_005a1472:
  cVar1 = FUN_00567480(param_2,piVar5,auStack_28,auStack_24,1,auStack_18,auStack_c);
  if (cVar1 == '\0') {
    return 0;
  }
  uVar6 = FUN_00567720(&local_38);
  return uVar6;
}


