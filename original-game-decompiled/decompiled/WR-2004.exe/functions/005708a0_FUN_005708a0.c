
/* ==== FUN_005708a0 @ 005708a0 ==== 
 * signature: undefined FUN_005708a0(void)
 * body: 005708a0-00570e29
 */

undefined4 __fastcall FUN_005708a0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piStack_3c;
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
  
  piVar1 = *(int **)(param_1[2] + 0xc);
  piVar2 = *(int **)(param_1[3] + 0xc);
  if ((*(char *)((int)param_1 + 0x13) != '\0') && (piVar1 != (int *)0x0)) {
    cVar3 = FUN_004079d0(&DAT_00658890);
    uVar5 = -(uint)(cVar3 != '\0') & (uint)piVar1;
    if ((uVar5 != 0) && (local_34 = 0, *(int *)(uVar5 + 0xf0) != 0)) {
      do {
        piVar8 = *(int **)(*(int *)(uVar5 + 0xe8) + local_34 * 4);
        if ((piVar8 != (int *)0x0) && ((*(byte *)(piVar8 + 5) & 0xe) != 8)) {
          iVar6 = param_1[2];
          local_1c = *(undefined4 *)(iVar6 + 0x14);
          local_20 = *(undefined4 *)(iVar6 + 0x10);
          local_28 = *(undefined4 *)(iVar6 + 8);
          local_30[0] = 0;
          local_2c = 2;
          local_24 = piVar8;
          iVar6 = (**(code **)(*piVar8 + 0x88))(param_1[6],local_30,param_1[3]);
          if (iVar6 == 1) {
            return 1;
          }
        }
        local_34 = local_34 + 1;
      } while (local_34 < *(uint *)(uVar5 + 0xf0));
    }
  }
  if (((char)param_1[5] != '\0') && (piVar2 != (int *)0x0)) {
    cVar3 = FUN_004079d0(&DAT_00658890);
    uVar5 = -(uint)(cVar3 != '\0') & (uint)piVar2;
    if ((uVar5 != 0) && (local_34 = 0, *(int *)(uVar5 + 0xf0) != 0)) {
      do {
        piVar8 = *(int **)(*(int *)(uVar5 + 0xe8) + local_34 * 4);
        if ((piVar8 != (int *)0x0) && ((*(byte *)(piVar8 + 5) & 0xe) != 8)) {
          iVar6 = param_1[3];
          local_1c = *(undefined4 *)(iVar6 + 0x14);
          local_20 = *(undefined4 *)(iVar6 + 0x10);
          local_28 = *(undefined4 *)(iVar6 + 8);
          local_30[0] = 0;
          local_2c = 2;
          local_24 = piVar8;
          iVar6 = (**(code **)(*piVar1 + 0x88))(param_1[6],param_1[2],local_30);
          if (iVar6 == 1) {
            return 1;
          }
        }
        local_34 = local_34 + 1;
      } while (local_34 < *(uint *)(uVar5 + 0xf0));
    }
  }
  if ((char)param_1[4] != '\0') {
    if (piVar1 == (int *)0x0) {
      piStack_3c = (int *)0x0;
    }
    else {
      for (puVar7 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar7 != (undefined4 *)0x0;
          puVar7 = (undefined4 *)puVar7[1]) {
        piStack_3c = piVar1;
        if (puVar7 == &DAT_00658890) goto LAB_00570a72;
      }
      piStack_3c = (int *)0x0;
    }
LAB_00570a72:
    if (piVar2 == (int *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      for (puVar7 = (undefined4 *)(**(code **)(*piVar2 + 4))(); puVar7 != (undefined4 *)0x0;
          puVar7 = (undefined4 *)puVar7[1]) {
        piVar8 = piVar2;
        if (puVar7 == &DAT_00658890) goto LAB_00570aad;
      }
      piVar8 = (int *)0x0;
    }
LAB_00570aad:
    if (piStack_3c == (int *)0x0) {
      iVar6 = (**(code **)(*piVar1 + 0x88))(param_1[6],param_1[2],param_1[3]);
      if (iVar6 == 1) {
        return 1;
      }
    }
    else if (piVar8 == (int *)0x0) {
      bVar4 = *(byte *)(piStack_3c + 5) >> 1 & 7;
      if (((bVar4 != 1) && (bVar4 != 2)) &&
         (iVar6 = (**(code **)(*piVar2 + 0x88))(param_1[6],param_1[3],param_1[2]), iVar6 == 1)) {
        return 1;
      }
    }
    else {
      iVar6 = *param_1;
      if (iVar6 == 5) {
        iVar6 = param_1[1];
        if (iVar6 == 5) {
          local_34 = 0;
          if (piStack_3c[0x3c] != 0) {
            do {
              piVar1 = *(int **)(piStack_3c[0x3a] + local_34 * 4);
              if (piVar1 != (int *)0x0) {
                for (puVar7 = (undefined4 *)(**(code **)(*piVar1 + 4))();
                    puVar7 != (undefined4 *)0x0; puVar7 = (undefined4 *)puVar7[1]) {
                  if (puVar7 == &DAT_006585a0) {
                    bVar4 = 1;
                    goto LAB_00570b2b;
                  }
                }
                bVar4 = 0;
LAB_00570b2b:
                if ((-(uint)bVar4 & (uint)piVar1) != 0) {
                  iVar6 = param_1[2];
                  uStack_4 = *(undefined4 *)(iVar6 + 0x14);
                  uStack_8 = *(undefined4 *)(iVar6 + 0x10);
                  uStack_10 = *(undefined4 *)(iVar6 + 8);
                  uVar5 = 0;
                  auStack_18[0] = 0;
                  uStack_14 = 2;
                  piStack_c = piVar1;
                  if (piVar8[0x3c] != 0) {
                    do {
                      piVar2 = *(int **)(piVar8[0x3a] + uVar5 * 4);
                      if (piVar2 != (int *)0x0) {
                        for (puVar7 = (undefined4 *)(**(code **)(*piVar2 + 4))();
                            puVar7 != (undefined4 *)0x0; puVar7 = (undefined4 *)puVar7[1]) {
                          if (puVar7 == &DAT_006585a0) {
                            bVar4 = 1;
                            goto LAB_00570bac;
                          }
                        }
                        bVar4 = 0;
LAB_00570bac:
                        if ((-(uint)bVar4 & (uint)piVar2) != 0) {
                          iVar6 = param_1[3];
                          local_1c = *(undefined4 *)(iVar6 + 0x14);
                          local_20 = *(undefined4 *)(iVar6 + 0x10);
                          local_28 = *(undefined4 *)(iVar6 + 8);
                          local_30[0] = 0;
                          local_2c = 2;
                          local_24 = piVar2;
                          iVar6 = (**(code **)(*piVar1 + 0x88))(param_1[6],auStack_18,local_30);
                          if (iVar6 == 1) {
                            return 1;
                          }
                        }
                      }
                      uVar5 = uVar5 + 1;
                    } while (uVar5 < (uint)piVar8[0x3c]);
                  }
                }
              }
              local_34 = local_34 + 1;
            } while (local_34 < (uint)piStack_3c[0x3c]);
          }
        }
        else if (((iVar6 == 0) || (iVar6 == 3)) && (uVar5 = 0, piStack_3c[0x3c] != 0)) {
          do {
            piVar1 = *(int **)(piStack_3c[0x3a] + uVar5 * 4);
            if (piVar1 != (int *)0x0) {
              for (puVar7 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar7 != (undefined4 *)0x0;
                  puVar7 = (undefined4 *)puVar7[1]) {
                if (puVar7 == &DAT_006585a0) {
                  bVar4 = 1;
                  goto LAB_00570c88;
                }
              }
              bVar4 = 0;
LAB_00570c88:
              if ((-(uint)bVar4 & (uint)piVar1) != 0) {
                iVar6 = param_1[2];
                uStack_4 = *(undefined4 *)(iVar6 + 0x14);
                uStack_8 = *(undefined4 *)(iVar6 + 0x10);
                uStack_10 = *(undefined4 *)(iVar6 + 8);
                auStack_18[0] = 0;
                uStack_14 = 2;
                piStack_c = piVar1;
                iVar6 = (**(code **)(*piVar1 + 0x88))(param_1[6],auStack_18,param_1[3]);
                if (iVar6 == 1) {
                  return 1;
                }
              }
            }
            uVar5 = uVar5 + 1;
            if ((uint)piStack_3c[0x3c] <= uVar5) {
              return 0;
            }
          } while( true );
        }
      }
      else if (((param_1[1] == 5) && ((iVar6 == 0 || (iVar6 == 3)))) &&
              (uVar5 = 0, piVar8[0x3c] != 0)) {
        do {
          piVar1 = *(int **)(piVar8[0x3a] + uVar5 * 4);
          if (piVar1 != (int *)0x0) {
            for (puVar7 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar7 != (undefined4 *)0x0;
                puVar7 = (undefined4 *)puVar7[1]) {
              if (puVar7 == &DAT_006585a0) {
                bVar4 = 1;
                goto LAB_00570d48;
              }
            }
            bVar4 = 0;
LAB_00570d48:
            if ((-(uint)bVar4 & (uint)piVar1) != 0) {
              iVar6 = param_1[3];
              uStack_4 = *(undefined4 *)(iVar6 + 0x14);
              uStack_8 = *(undefined4 *)(iVar6 + 0x10);
              uStack_10 = *(undefined4 *)(iVar6 + 8);
              auStack_18[0] = 0;
              uStack_14 = 2;
              piStack_c = piVar1;
              iVar6 = (**(code **)(*piVar1 + 0x88))(param_1[6],auStack_18,param_1[2]);
              if (iVar6 == 1) {
                return 1;
              }
            }
          }
          uVar5 = uVar5 + 1;
          if ((uint)piVar8[0x3c] <= uVar5) {
            return 0;
          }
        } while( true );
      }
    }
  }
  return 0;
}


