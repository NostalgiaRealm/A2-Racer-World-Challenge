
/* ==== FUN_00575de0 @ 00575de0 ==== 
 * signature: undefined FUN_00575de0(void)
 * body: 00575de0-00576369
 */

undefined4 __fastcall FUN_00575de0(int *param_1)

{
  int *piVar1;
  int *piVar2;
  byte bVar3;
  char cVar4;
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
    cVar4 = FUN_00407a70(&DAT_00666f00);
    uVar5 = -(uint)(cVar4 != '\0') & (uint)piVar1;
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
    cVar4 = FUN_00407a70(&DAT_00666f00);
    uVar5 = -(uint)(cVar4 != '\0') & (uint)piVar2;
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
        if (puVar7 == &DAT_00666f00) goto LAB_00575fb1;
      }
      piStack_3c = (int *)0x0;
    }
LAB_00575fb1:
    if (piVar2 == (int *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      for (puVar7 = (undefined4 *)(**(code **)(*piVar2 + 4))(); puVar7 != (undefined4 *)0x0;
          puVar7 = (undefined4 *)puVar7[1]) {
        piVar8 = piVar2;
        if (puVar7 == &DAT_00666f00) goto LAB_00575fec;
      }
      piVar8 = (int *)0x0;
    }
LAB_00575fec:
    if (piStack_3c == (int *)0x0) {
      iVar6 = (**(code **)(*piVar1 + 0x88))(param_1[6],param_1[2],param_1[3]);
      if (iVar6 == 1) {
        return 1;
      }
    }
    else if (piVar8 == (int *)0x0) {
      if ((((*(ushort *)(piStack_3c + 5) & 0xe) != 2) && ((*(ushort *)(piStack_3c + 5) & 0xe) != 4))
         && (iVar6 = (**(code **)(*piVar2 + 0x88))(param_1[6],param_1[3],param_1[2]), iVar6 == 1)) {
        return 1;
      }
    }
    else {
      iVar6 = *param_1;
      if (iVar6 == 5) {
        if (param_1[1] == 5) {
          local_34 = 0;
          if (piStack_3c[0x3c] != 0) {
            do {
              piVar1 = *(int **)(piStack_3c[0x3a] + local_34 * 4);
              if (piVar1 != (int *)0x0) {
                for (puVar7 = (undefined4 *)(**(code **)(*piVar1 + 4))();
                    puVar7 != (undefined4 *)0x0; puVar7 = (undefined4 *)puVar7[1]) {
                  if (puVar7 == &DAT_00666bf0) {
                    bVar3 = 1;
                    goto LAB_0057606b;
                  }
                }
                bVar3 = 0;
LAB_0057606b:
                if ((-(uint)bVar3 & (uint)piVar1) != 0) {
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
                          if (puVar7 == &DAT_00666bf0) {
                            bVar3 = 1;
                            goto LAB_005760ec;
                          }
                        }
                        bVar3 = 0;
LAB_005760ec:
                        if ((-(uint)bVar3 & (uint)piVar2) != 0) {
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
        else if (((param_1[1] == 0) || (param_1[1] == 3)) && (uVar5 = 0, piStack_3c[0x3c] != 0)) {
          do {
            piVar1 = *(int **)(piStack_3c[0x3a] + uVar5 * 4);
            if (piVar1 != (int *)0x0) {
              for (puVar7 = (undefined4 *)(**(code **)(*piVar1 + 4))(); puVar7 != (undefined4 *)0x0;
                  puVar7 = (undefined4 *)puVar7[1]) {
                if (puVar7 == &DAT_00666bf0) {
                  bVar3 = 1;
                  goto LAB_005761cc;
                }
              }
              bVar3 = 0;
LAB_005761cc:
              if ((-(uint)bVar3 & (uint)piVar1) != 0) {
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
              if (puVar7 == &DAT_00666bf0) {
                bVar3 = 1;
                goto LAB_0057628a;
              }
            }
            bVar3 = 0;
LAB_0057628a:
            if ((-(uint)bVar3 & (uint)piVar1) != 0) {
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


