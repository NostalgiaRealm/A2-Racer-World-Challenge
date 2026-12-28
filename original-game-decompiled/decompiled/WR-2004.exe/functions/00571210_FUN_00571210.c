
/* ==== FUN_00571210 @ 00571210 ==== 
 * signature: undefined FUN_00571210(void)
 * body: 00571210-005717c5
 */

undefined4 __fastcall FUN_00571210(int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  byte bVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int *local_3c;
  uint uStack_38;
  uint local_34;
  undefined1 local_30 [4];
  undefined4 local_2c;
  undefined4 local_28;
  int *local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined1 auStack_18 [4];
  undefined4 uStack_14;
  undefined4 uStack_10;
  int *piStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  piVar1 = *(int **)(param_1[3] + 0xc);
  piVar2 = *(int **)(param_1[2] + 0xc);
  if ((*(char *)((int)param_1 + 0x13) != '\0') && (piVar2 != (int *)0x0)) {
    cVar4 = FUN_004079d0(&DAT_00658890);
    uVar6 = -(uint)(cVar4 != '\0') & (uint)piVar2;
    if ((uVar6 != 0) && (uVar9 = 0, *(int *)(uVar6 + 0xf0) != 0)) {
      do {
        piVar3 = *(int **)(*(int *)(uVar6 + 0xe8) + uVar9 * 4);
        if ((piVar3 != (int *)0x0) && ((*(byte *)(piVar3 + 5) & 0xe) != 8)) {
          iVar11 = param_1[2];
          local_1c = *(undefined4 *)(iVar11 + 0x14);
          local_20 = *(undefined4 *)(iVar11 + 0x10);
          local_28 = *(undefined4 *)(iVar11 + 8);
          local_30[0] = 0;
          local_2c = 2;
          local_24 = piVar3;
          cVar4 = (**(code **)(*piVar3 + 0x84))(param_1[6],local_30,param_1[3]);
          if (cVar4 == '\x01') {
            return 1;
          }
        }
        uVar9 = uVar9 + 1;
      } while (uVar9 < *(uint *)(uVar6 + 0xf0));
    }
  }
  if ((char)param_1[5] != '\0') {
    if (piVar1 == (int *)0x0) {
      uVar6 = 0;
    }
    else {
      cVar4 = FUN_004079d0(&DAT_00658890);
      uVar6 = -(uint)(cVar4 != '\0') & (uint)piVar1;
    }
    uStack_38 = 0;
    if (*(int *)(uVar6 + 0xf0) != 0) {
      do {
        piVar3 = *(int **)(*(int *)(uVar6 + 0xe8) + uStack_38 * 4);
        if (piVar3 != (int *)0x0) {
          for (puVar7 = (undefined4 *)(**(code **)(*piVar3 + 4))(); puVar7 != (undefined4 *)0x0;
              puVar7 = (undefined4 *)puVar7[1]) {
            if (puVar7 == &DAT_00658890) {
              bVar5 = 1;
              goto LAB_00571348;
            }
          }
          bVar5 = 0;
LAB_00571348:
          if (((-(uint)bVar5 & (uint)piVar3) != 0) && ((*(byte *)(piVar3 + 5) & 0xe) != 8)) {
            iVar11 = param_1[3];
            local_1c = *(undefined4 *)(iVar11 + 0x14);
            local_20 = *(undefined4 *)(iVar11 + 0x10);
            local_28 = *(undefined4 *)(iVar11 + 8);
            local_30[0] = 0;
            local_2c = 2;
            local_24 = piVar3;
            cVar4 = (**(code **)(*piVar2 + 0x84))(param_1[6],param_1[2],local_30);
            if (cVar4 == '\x01') {
              return 1;
            }
          }
        }
        uStack_38 = uStack_38 + 1;
      } while (uStack_38 < *(uint *)(uVar6 + 0xf0));
    }
  }
  if ((char)param_1[4] == '\0') {
    return 0;
  }
  uVar6 = 0;
  if (piVar2 == (int *)0x0) {
    local_3c = (int *)0x0;
  }
  else {
    puVar7 = (undefined4 *)(**(code **)(*piVar2 + 4))();
    if (puVar7 == (undefined4 *)0x0) {
      local_3c = (int *)0x0;
    }
    else {
      do {
        local_3c = piVar2;
        if (puVar7 == &DAT_00658890) goto LAB_00571423;
        puVar7 = (undefined4 *)puVar7[1];
      } while (puVar7 != (undefined4 *)0x0);
      local_3c = (int *)0x0;
    }
  }
LAB_00571423:
  if (piVar1 != (int *)0x0) {
    for (puVar7 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar7 != (undefined4 *)0x0;
        puVar7 = (undefined4 *)puVar7[1]) {
      if (puVar7 == &DAT_00658890) {
        bVar5 = 1;
        goto LAB_0057144b;
      }
    }
    bVar5 = 0;
LAB_0057144b:
    uVar6 = -(uint)bVar5 & (uint)piVar1;
  }
  if (local_3c == (int *)0x0) {
    iVar11 = param_1[3];
    iVar10 = param_1[2];
    iVar8 = *piVar2;
  }
  else {
    if (uVar6 != 0) {
      iVar11 = *param_1;
      if (iVar11 != 5) {
        if (param_1[1] != 5) {
          return 0;
        }
        if ((iVar11 != 0) && (iVar11 != 3)) {
          return 0;
        }
        uVar9 = 0;
        if (*(int *)(uVar6 + 0xf0) == 0) {
          return 0;
        }
        do {
          piVar1 = *(int **)(*(int *)(uVar6 + 0xe8) + uVar9 * 4);
          if (piVar1 != (int *)0x0) {
            for (puVar7 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar7 != (undefined4 *)0x0;
                puVar7 = (undefined4 *)puVar7[1]) {
              if (puVar7 == &DAT_006585a0) {
                bVar5 = 1;
                goto LAB_00571708;
              }
            }
            bVar5 = 0;
LAB_00571708:
            if ((-(uint)bVar5 & (uint)piVar1) != 0) {
              iVar11 = param_1[3];
              uStack_4 = *(undefined4 *)(iVar11 + 0x14);
              uStack_8 = *(undefined4 *)(iVar11 + 0x10);
              uStack_10 = *(undefined4 *)(iVar11 + 8);
              auStack_18[0] = 0;
              uStack_14 = 2;
              piStack_c = piVar1;
              cVar4 = (**(code **)(*piVar1 + 0x84))(param_1[6],auStack_18,param_1[2]);
              if (cVar4 == '\x01') {
                return 1;
              }
            }
          }
          uVar9 = uVar9 + 1;
          if (*(uint *)(uVar6 + 0xf0) <= uVar9) {
            return 0;
          }
        } while( true );
      }
      iVar11 = param_1[1];
      if (iVar11 != 5) {
        if ((iVar11 != 0) && (iVar11 != 3)) {
          return 0;
        }
        uVar6 = 0;
        if (local_3c[0x3c] == 0) {
          return 0;
        }
        do {
          piVar1 = *(int **)(local_3c[0x3a] + uVar6 * 4);
          if (piVar1 != (int *)0x0) {
            for (puVar7 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar7 != (undefined4 *)0x0;
                puVar7 = (undefined4 *)puVar7[1]) {
              if (puVar7 == &DAT_006585a0) {
                bVar5 = 1;
                goto LAB_00571648;
              }
            }
            bVar5 = 0;
LAB_00571648:
            if ((-(uint)bVar5 & (uint)piVar1) != 0) {
              iVar11 = param_1[2];
              uStack_4 = *(undefined4 *)(iVar11 + 0x14);
              uStack_8 = *(undefined4 *)(iVar11 + 0x10);
              uStack_10 = *(undefined4 *)(iVar11 + 8);
              auStack_18[0] = 0;
              uStack_14 = 2;
              piStack_c = piVar1;
              cVar4 = (**(code **)(*piVar1 + 0x84))(param_1[6],auStack_18,param_1[3]);
              if (cVar4 == '\x01') {
                return 1;
              }
            }
          }
          uVar6 = uVar6 + 1;
          if ((uint)local_3c[0x3c] <= uVar6) {
            return 0;
          }
        } while( true );
      }
      local_34 = 0;
      if (local_3c[0x3c] == 0) {
        return 0;
      }
      do {
        piVar1 = *(int **)(local_3c[0x3a] + local_34 * 4);
        if (piVar1 != (int *)0x0) {
          for (puVar7 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar7 != (undefined4 *)0x0;
              puVar7 = (undefined4 *)puVar7[1]) {
            if (puVar7 == &DAT_006585a0) {
              bVar5 = 1;
              goto LAB_005714de;
            }
          }
          bVar5 = 0;
LAB_005714de:
          if ((-(uint)bVar5 & (uint)piVar1) != 0) {
            iVar11 = param_1[2];
            uStack_4 = *(undefined4 *)(iVar11 + 0x14);
            uStack_8 = *(undefined4 *)(iVar11 + 0x10);
            uStack_10 = *(undefined4 *)(iVar11 + 8);
            uVar9 = 0;
            auStack_18[0] = 0;
            uStack_14 = 2;
            piStack_c = piVar1;
            if (*(int *)(uVar6 + 0xf0) != 0) {
              do {
                piVar2 = *(int **)(*(int *)(uVar6 + 0xe8) + uVar9 * 4);
                if (piVar2 != (int *)0x0) {
                  for (puVar7 = (undefined4 *)(**(code **)(*piVar2 + 4))();
                      puVar7 != (undefined4 *)0x0; puVar7 = (undefined4 *)puVar7[1]) {
                    if (puVar7 == &DAT_006585a0) {
                      bVar5 = 1;
                      goto LAB_00571564;
                    }
                  }
                  bVar5 = 0;
LAB_00571564:
                  if ((-(uint)bVar5 & (uint)piVar2) != 0) {
                    iVar11 = param_1[3];
                    local_1c = *(undefined4 *)(iVar11 + 0x14);
                    local_20 = *(undefined4 *)(iVar11 + 0x10);
                    local_28 = *(undefined4 *)(iVar11 + 8);
                    local_30[0] = 0;
                    local_2c = 2;
                    local_24 = piVar2;
                    cVar4 = (**(code **)(*piVar1 + 0x84))(param_1[6],auStack_18,local_30);
                    if (cVar4 == '\x01') {
                      return 1;
                    }
                  }
                }
                uVar9 = uVar9 + 1;
              } while (uVar9 < *(uint *)(uVar6 + 0xf0));
            }
          }
        }
        local_34 = local_34 + 1;
        if ((uint)local_3c[0x3c] <= local_34) {
          return 0;
        }
      } while( true );
    }
    bVar5 = *(byte *)(local_3c + 5) >> 1 & 7;
    if (bVar5 == 1) {
      return 0;
    }
    if (bVar5 == 2) {
      return 0;
    }
    iVar11 = param_1[2];
    iVar10 = param_1[3];
    iVar8 = *piVar1;
  }
  cVar4 = (**(code **)(iVar8 + 0x84))(param_1[6],iVar10,iVar11);
  if (cVar4 != '\x01') {
    return 0;
  }
  return 1;
}


