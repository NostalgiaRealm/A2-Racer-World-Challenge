
/* ==== FUN_00576750 @ 00576750 ==== 
 * signature: undefined FUN_00576750(void)
 * body: 00576750-00576cfa
 */

undefined4 __fastcall FUN_00576750(int *param_1)

{
  int *piVar1;
  int *piVar2;
  byte bVar3;
  char cVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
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
    cVar4 = FUN_00407a70(&DAT_00666f00);
    uVar5 = -(uint)(cVar4 != '\0') & (uint)piVar2;
    if ((uVar5 != 0) && (uVar8 = 0, *(int *)(uVar5 + 0xf0) != 0)) {
      do {
        piVar9 = *(int **)(*(int *)(uVar5 + 0xe8) + uVar8 * 4);
        if ((piVar9 != (int *)0x0) && ((*(byte *)(piVar9 + 5) & 0xe) != 8)) {
          iVar12 = param_1[2];
          local_1c = *(undefined4 *)(iVar12 + 0x14);
          local_20 = *(undefined4 *)(iVar12 + 0x10);
          local_28 = *(undefined4 *)(iVar12 + 8);
          local_30[0] = 0;
          local_2c = 2;
          local_24 = piVar9;
          cVar4 = (**(code **)(*piVar9 + 0x84))(param_1[6],local_30,param_1[3]);
          if (cVar4 == '\x01') {
            return 1;
          }
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)(uVar5 + 0xf0));
    }
  }
  if ((char)param_1[5] != '\0') {
    if (piVar1 == (int *)0x0) {
      uVar5 = 0;
    }
    else {
      cVar4 = FUN_00407a70(&DAT_00666f00);
      uVar5 = -(uint)(cVar4 != '\0') & (uint)piVar1;
    }
    uStack_38 = 0;
    if (*(int *)(uVar5 + 0xf0) != 0) {
      do {
        piVar9 = *(int **)(*(int *)(uVar5 + 0xe8) + uStack_38 * 4);
        if (piVar9 != (int *)0x0) {
          for (puVar6 = (undefined4 *)(**(code **)(*piVar9 + 4))(); puVar6 != (undefined4 *)0x0;
              puVar6 = (undefined4 *)puVar6[1]) {
            if (puVar6 == &DAT_00666f00) {
              bVar3 = 1;
              goto LAB_00576888;
            }
          }
          bVar3 = 0;
LAB_00576888:
          if (((-(uint)bVar3 & (uint)piVar9) != 0) && ((*(byte *)(piVar9 + 5) & 0xe) != 8)) {
            iVar12 = param_1[3];
            local_1c = *(undefined4 *)(iVar12 + 0x14);
            local_20 = *(undefined4 *)(iVar12 + 0x10);
            local_28 = *(undefined4 *)(iVar12 + 8);
            local_30[0] = 0;
            local_2c = 2;
            local_24 = piVar9;
            cVar4 = (**(code **)(*piVar2 + 0x84))(param_1[6],param_1[2],local_30);
            if (cVar4 == '\x01') {
              return 1;
            }
          }
        }
        uStack_38 = uStack_38 + 1;
      } while (uStack_38 < *(uint *)(uVar5 + 0xf0));
    }
  }
  if ((char)param_1[4] == '\0') {
    return 0;
  }
  if (piVar2 == (int *)0x0) {
    local_3c = (int *)0x0;
  }
  else {
    puVar6 = (undefined4 *)(**(code **)(*piVar2 + 4))();
    if (puVar6 == (undefined4 *)0x0) {
      local_3c = (int *)0x0;
    }
    else {
      do {
        local_3c = piVar2;
        if (puVar6 == &DAT_00666f00) goto LAB_00576961;
        puVar6 = (undefined4 *)puVar6[1];
      } while (puVar6 != (undefined4 *)0x0);
      local_3c = (int *)0x0;
    }
  }
LAB_00576961:
  if (piVar1 == (int *)0x0) {
    piVar9 = (int *)0x0;
  }
  else {
    for (puVar6 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      piVar9 = piVar1;
      if (puVar6 == &DAT_00666f00) goto LAB_0057699d;
    }
    piVar9 = (int *)0x0;
  }
LAB_0057699d:
  if (local_3c == (int *)0x0) {
    iVar12 = param_1[3];
    iVar11 = param_1[2];
    iVar7 = *piVar2;
    iVar10 = param_1[6];
  }
  else {
    if (piVar9 != (int *)0x0) {
      iVar12 = *param_1;
      if (iVar12 == 5) {
        if (param_1[1] == 5) {
          local_34 = 0;
          if (local_3c[0x3c] == 0) {
            return 0;
          }
          do {
            piVar1 = *(int **)(local_3c[0x3a] + local_34 * 4);
            if (piVar1 != (int *)0x0) {
              for (puVar6 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar6 != (undefined4 *)0x0;
                  puVar6 = (undefined4 *)puVar6[1]) {
                if (puVar6 == &DAT_00666bf0) {
                  bVar3 = 1;
                  goto LAB_00576a1c;
                }
              }
              bVar3 = 0;
LAB_00576a1c:
              if ((-(uint)bVar3 & (uint)piVar1) != 0) {
                iVar12 = param_1[2];
                uStack_4 = *(undefined4 *)(iVar12 + 0x14);
                uStack_8 = *(undefined4 *)(iVar12 + 0x10);
                uStack_10 = *(undefined4 *)(iVar12 + 8);
                uVar5 = 0;
                auStack_18[0] = 0;
                uStack_14 = 2;
                piStack_c = piVar1;
                if (piVar9[0x3c] != 0) {
                  do {
                    piVar2 = *(int **)(piVar9[0x3a] + uVar5 * 4);
                    if (piVar2 != (int *)0x0) {
                      for (puVar6 = (undefined4 *)(**(code **)(*piVar2 + 4))();
                          puVar6 != (undefined4 *)0x0; puVar6 = (undefined4 *)puVar6[1]) {
                        if (puVar6 == &DAT_00666bf0) {
                          bVar3 = 1;
                          goto LAB_00576a9d;
                        }
                      }
                      bVar3 = 0;
LAB_00576a9d:
                      if ((-(uint)bVar3 & (uint)piVar2) != 0) {
                        iVar12 = param_1[3];
                        local_1c = *(undefined4 *)(iVar12 + 0x14);
                        local_20 = *(undefined4 *)(iVar12 + 0x10);
                        local_28 = *(undefined4 *)(iVar12 + 8);
                        local_30[0] = 0;
                        local_2c = 2;
                        local_24 = piVar2;
                        cVar4 = (**(code **)(*piVar1 + 0x84))(param_1[6],auStack_18,local_30);
                        if (cVar4 == '\x01') {
                          return 1;
                        }
                      }
                    }
                    uVar5 = uVar5 + 1;
                  } while (uVar5 < (uint)piVar9[0x3c]);
                }
              }
            }
            local_34 = local_34 + 1;
            if ((uint)local_3c[0x3c] <= local_34) {
              return 0;
            }
          } while( true );
        }
        if ((param_1[1] != 0) && (param_1[1] != 3)) {
          return 0;
        }
        uVar5 = 0;
        if (local_3c[0x3c] == 0) {
          return 0;
        }
        do {
          piVar1 = *(int **)(local_3c[0x3a] + uVar5 * 4);
          if (piVar1 != (int *)0x0) {
            for (puVar6 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar6 != (undefined4 *)0x0;
                puVar6 = (undefined4 *)puVar6[1]) {
              if (puVar6 == &DAT_00666bf0) {
                bVar3 = 1;
                goto LAB_00576b7c;
              }
            }
            bVar3 = 0;
LAB_00576b7c:
            if ((-(uint)bVar3 & (uint)piVar1) != 0) {
              iVar12 = param_1[2];
              uStack_4 = *(undefined4 *)(iVar12 + 0x14);
              uStack_8 = *(undefined4 *)(iVar12 + 0x10);
              uStack_10 = *(undefined4 *)(iVar12 + 8);
              auStack_18[0] = 0;
              uStack_14 = 2;
              piStack_c = piVar1;
              cVar4 = (**(code **)(*piVar1 + 0x84))(param_1[6],auStack_18,param_1[3]);
              if (cVar4 == '\x01') {
                return 1;
              }
            }
          }
          uVar5 = uVar5 + 1;
          if ((uint)local_3c[0x3c] <= uVar5) {
            return 0;
          }
        } while( true );
      }
      if (param_1[1] != 5) {
        return 0;
      }
      if ((iVar12 != 0) && (iVar12 != 3)) {
        return 0;
      }
      uVar5 = 0;
      if (piVar9[0x3c] == 0) {
        return 0;
      }
      do {
        piVar1 = *(int **)(piVar9[0x3a] + uVar5 * 4);
        if (piVar1 != (int *)0x0) {
          for (puVar6 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar6 != (undefined4 *)0x0;
              puVar6 = (undefined4 *)puVar6[1]) {
            if (puVar6 == &DAT_00666bf0) {
              bVar3 = 1;
              goto LAB_00576c39;
            }
          }
          bVar3 = 0;
LAB_00576c39:
          if ((-(uint)bVar3 & (uint)piVar1) != 0) {
            iVar12 = param_1[3];
            uStack_4 = *(undefined4 *)(iVar12 + 0x14);
            uStack_8 = *(undefined4 *)(iVar12 + 0x10);
            uStack_10 = *(undefined4 *)(iVar12 + 8);
            auStack_18[0] = 0;
            uStack_14 = 2;
            piStack_c = piVar1;
            cVar4 = (**(code **)(*piVar1 + 0x84))(param_1[6],auStack_18,param_1[2]);
            if (cVar4 == '\x01') {
              return 1;
            }
          }
        }
        uVar5 = uVar5 + 1;
        if ((uint)piVar9[0x3c] <= uVar5) {
          return 0;
        }
      } while( true );
    }
    if ((*(ushort *)(local_3c + 5) & 0xe) == 2) {
      return 0;
    }
    if ((*(ushort *)(local_3c + 5) & 0xe) == 4) {
      return 0;
    }
    iVar12 = param_1[2];
    iVar11 = param_1[3];
    iVar7 = *piVar1;
    iVar10 = param_1[6];
  }
  cVar4 = (**(code **)(iVar7 + 0x84))(iVar10,iVar11,iVar12);
  if (cVar4 != '\x01') {
    return 0;
  }
  return 1;
}


