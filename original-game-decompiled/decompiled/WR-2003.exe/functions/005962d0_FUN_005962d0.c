
/* ==== FUN_005962d0 @ 005962d0 ==== 
 * signature: undefined FUN_005962d0(void)
 * body: 005962d0-00596936
 */

undefined1 * __thiscall FUN_005962d0(int *param_1,int *param_2)

{
  int iVar1;
  byte bVar2;
  int *piVar3;
  undefined1 *puVar4;
  char cVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined1 *puVar11;
  byte bVar12;
  byte bVar13;
  undefined1 *puVar14;
  undefined1 *puVar15;
  ushort uVar16;
  int iVar17;
  byte *pbVar18;
  byte *pbVar19;
  int iVar20;
  uint uVar21;
  undefined1 *puVar22;
  short sVar23;
  uint uVar24;
  uint uVar25;
  uint uStack_58;
  uint uStack_54;
  undefined1 uStack_48;
  undefined1 uStack_47;
  undefined1 uStack_46;
  byte bStack_45;
  int *local_2c;
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  undefined1 *local_c;
  uint local_8;
  undefined4 local_4;
  
  piVar3 = param_2;
  local_8 = 2 << ((byte)DAT_0066738c & 0x1f) & DAT_00651d74 |
            1 << ((byte)DAT_00651d7c & 0x1f) & DAT_00651d78;
  puVar22 = local_28;
  local_c = (undefined1 *)0x8;
  local_10 = 0;
  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_20 = 2;
  local_4 = 0;
  local_2c = param_1;
  cVar5 = (**(code **)(*param_1 + 0xc))(param_2,local_24,puVar22,&local_20,&param_2);
  if (cVar5 == '\0') {
    return (undefined1 *)0x0;
  }
  if ((((local_c == (undefined1 *)0x0) ||
       (**(uint **)(local_c + 0x30) != (uint)*(ushort *)(param_1 + 1))) ||
      (**(uint **)(local_c + 0x34) != (uint)*(ushort *)((int)param_1 + 6))) ||
     ((*(int *)(local_c + 0x20) != param_1[9] ||
      (puVar11 = local_c, *(int *)(local_c + 0x24) != param_1[10])))) {
    iVar17 = FUN_00423d90(0x48);
    if (iVar17 == 0) {
      puVar11 = (undefined1 *)0x0;
    }
    else {
      puVar11 = (undefined1 *)
                FUN_00590a00((short)param_1[1],*(undefined2 *)((int)param_1 + 6),param_1 + 3,1);
    }
  }
  if (*(char *)((int)param_1 + 0xb) == '\0') {
    iVar17 = (uint)*(byte *)((int)param_1 + 10) * (uint)*(ushort *)(param_1 + 1) *
             (uint)*(ushort *)((int)param_1 + 6) * (uint)*(ushort *)(param_1 + 2);
  }
  else {
    puVar15 = (undefined1 *)((uint)*(ushort *)((int)param_1 + 6) * (uint)*(ushort *)(param_1 + 2));
    piVar6 = (int *)FUN_00423d90((int)puVar15 * 4);
    puVar4 = puVar15;
    puVar14 = local_c;
    if (piVar6 == (int *)0x0) {
      return (undefined1 *)0x0;
    }
    while (local_c = puVar4, local_c != (undefined1 *)0x0) {
      (**(code **)(*piVar3 + 8))(&uStack_48,4);
      *piVar6 = (((CONCAT12(uStack_46,CONCAT11(uStack_47,uStack_48)) & 0xff) * 0x100 +
                 (CONCAT12(bStack_45,CONCAT11(uStack_46,uStack_47)) & 0xff)) * 0x100 +
                (CONCAT11(bStack_45,uStack_46) & 0xff)) * 0x100 + (uint)bStack_45;
      piVar6 = piVar6 + 1;
      puVar14 = local_c + -1;
      puVar4 = local_c + -1;
    }
    iVar17 = 0;
    local_c = puVar14;
    for (; puVar15 != (undefined1 *)0x0; puVar15 = puVar15 + -1) {
      (**(code **)(*piVar3 + 8))(&uStack_48,4);
      iVar17 = (uint)bStack_45 + iVar17 +
               (((CONCAT12(uStack_46,CONCAT11(uStack_47,uStack_48)) & 0xff) * 0x100 +
                (CONCAT12(bStack_45,CONCAT11(uStack_46,uStack_47)) & 0xff)) * 0x100 +
               (CONCAT11(bStack_45,uStack_46) & 0xff)) * 0x100;
    }
  }
  iVar7 = FUN_00423d90(iVar17);
  if (iVar7 != 0) {
    (**(code **)(*piVar3 + 8))(iVar7,iVar17);
    iVar17 = *(int *)(puVar22 + 0x40);
    local_14 = **(int **)(puVar22 + 0x30) * iVar17;
    iVar8 = **(int **)(puVar22 + 0x38) + *(int *)(puVar22 + 0x2c);
    if (*(char *)((int)param_1 + 0xb) == '\0') {
      if (*(char *)((int)param_1 + 10) == '\x01') {
        uVar25 = 0;
        puVar14 = puVar11;
        if ((short)param_1[2] != 0) {
          do {
            puVar15 = (undefined1 *)
                      ((*(ushort *)((int)param_1 + 6) - 1) * local_14 + uVar25 + iVar8);
            uVar21 = 0;
            if (*(ushort *)((int)param_1 + 6) != 0) {
              do {
                uVar16 = 0;
                if ((short)param_1[1] != 0) {
                  do {
                    *puVar15 = *puVar14;
                    puVar14 = puVar14 + 1;
                    puVar15 = puVar15 + iVar17;
                    uVar16 = uVar16 + 1;
                  } while (uVar16 < *(ushort *)(param_1 + 1));
                }
                puVar15 = puVar15 + local_14 * -2;
                uVar21 = uVar21 + 1;
              } while (uVar21 < *(ushort *)((int)param_1 + 6));
            }
            uVar25 = uVar25 + 1;
          } while (uVar25 < *(ushort *)(param_1 + 2));
        }
      }
      else {
        uVar25 = 0;
        uStack_48 = 0;
        uStack_47 = 0;
        uStack_46 = 0;
        bStack_45 = 0;
        puVar14 = puVar11;
        if ((short)param_1[2] != 0) {
          do {
            puVar15 = (undefined1 *)
                      ((*(ushort *)((int)param_1 + 6) - 1) * local_14 + uVar25 + iVar8);
            uVar21 = 0;
            if (*(ushort *)((int)param_1 + 6) != 0) {
              do {
                uVar16 = 0;
                if ((short)param_1[1] != 0) {
                  do {
                    *puVar15 = *puVar14;
                    puVar14 = puVar14 + 2;
                    puVar15 = puVar15 + iVar17;
                    uVar16 = uVar16 + 1;
                  } while (uVar16 < *(ushort *)(param_1 + 1));
                }
                puVar15 = puVar15 + local_14 * -2;
                uVar21 = uVar21 + 1;
              } while (uVar21 < *(ushort *)((int)param_1 + 6));
              uVar25 = CONCAT13(bStack_45,CONCAT12(uStack_46,CONCAT11(uStack_47,uStack_48)));
            }
            uVar25 = uVar25 + 1;
            uStack_48 = (undefined1)uVar25;
            uStack_47 = (undefined1)(uVar25 >> 8);
            uStack_46 = (undefined1)(uVar25 >> 0x10);
            bStack_45 = (byte)(uVar25 >> 0x18);
          } while (uVar25 < *(ushort *)(param_1 + 2));
        }
      }
    }
    else {
      uVar21 = (uint)*(ushort *)(param_1 + 2);
      uVar25 = (uint)*(ushort *)((int)param_1 + 6);
      iVar1 = uVar21 * uVar25 * 8 + 0x200;
      if (*(char *)((int)param_1 + 10) == '\x01') {
        uVar24 = 0;
        if (uVar21 != 0) {
          do {
            pbVar18 = (byte *)((uVar25 - 1) * local_14 + uVar24 + iVar8);
            uStack_54 = 0;
            if (uVar25 != 0) {
              do {
                sVar23 = 0;
                pbVar10 = puVar11 + (*(int *)(iVar7 + (uVar25 * uVar24 + uStack_54) * 4) - iVar1);
                pbVar19 = pbVar18;
                while ((bVar2 = *pbVar10, bVar2 != 0 && (sVar23 != (short)param_1[1]))) {
                  pbVar9 = pbVar10 + 1;
                  if ((bVar2 & 0x80) == 0) {
                    bVar12 = *pbVar9;
                    pbVar10 = pbVar10 + 2;
                    bVar13 = (bVar2 & 0x7f) - 1;
                    if ((bVar2 & 0x7f) != 0) {
                      iVar20 = bVar13 + 1;
                      do {
                        *pbVar19 = bVar12;
                        pbVar19 = pbVar19 + iVar17;
                        iVar20 = iVar20 + -1;
                        bVar13 = bVar13 - 1;
                      } while (iVar20 != 0);
                    }
                    param_1 = (int *)CONCAT13(bStack_45,
                                              CONCAT12(uStack_46,CONCAT11(uStack_47,uStack_48)));
                    sVar23 = sVar23 + (ushort)bVar13;
                  }
                  else {
                    bVar12 = (bVar2 & 0x7f) - 1;
                    if ((bVar2 & 0x7f) != 0) {
                      iVar20 = bVar12 + 1;
                      do {
                        bVar2 = *pbVar9;
                        pbVar9 = pbVar9 + 1;
                        *pbVar19 = bVar2;
                        pbVar19 = pbVar19 + iVar17;
                        iVar20 = iVar20 + -1;
                        bVar12 = bVar12 - 1;
                      } while (iVar20 != 0);
                    }
                    sVar23 = sVar23 + (ushort)bVar12;
                    pbVar10 = pbVar9;
                  }
                }
                pbVar18 = pbVar18 + -local_14;
                uVar25 = (uint)*(ushort *)((int)param_1 + 6);
                uStack_54 = uStack_54 + 1;
              } while (uStack_54 < uVar25);
            }
            uVar24 = uVar24 + 1;
          } while (uVar24 < *(ushort *)(param_1 + 2));
        }
      }
      else {
        uVar24 = 0;
        if (uVar21 != 0) {
          do {
            pbVar18 = (byte *)((uVar25 - 1) * local_14 + uVar24 + iVar8);
            uStack_58 = 0;
            if (uVar25 != 0) {
              do {
                sVar23 = 0;
                pbVar10 = puVar11 + (*(int *)(iVar7 + (uVar25 * uVar24 + uStack_58) * 4) - iVar1);
                pbVar19 = pbVar18;
                while ((bVar2 = *pbVar10, bVar2 != 0 && (sVar23 != (short)param_1[1]))) {
                  pbVar9 = pbVar10 + 1;
                  if ((bVar2 & 0x80) == 0) {
                    bVar12 = *pbVar9;
                    pbVar10 = pbVar10 + 3;
                    bVar13 = (bVar2 & 0x7f) - 1;
                    if ((bVar2 & 0x7f) != 0) {
                      iVar20 = bVar13 + 1;
                      do {
                        *pbVar19 = bVar12;
                        pbVar19 = pbVar19 + iVar17;
                        iVar20 = iVar20 + -1;
                        bVar13 = bVar13 - 1;
                      } while (iVar20 != 0);
                    }
                    param_1 = (int *)CONCAT13(bStack_45,
                                              CONCAT12(uStack_46,CONCAT11(uStack_47,uStack_48)));
                    sVar23 = sVar23 + (ushort)bVar13;
                  }
                  else {
                    bVar12 = (bVar2 & 0x7f) - 1;
                    if ((bVar2 & 0x7f) != 0) {
                      iVar20 = bVar12 + 1;
                      do {
                        bVar2 = *pbVar9;
                        pbVar9 = pbVar9 + 2;
                        *pbVar19 = bVar2;
                        pbVar19 = pbVar19 + iVar17;
                        iVar20 = iVar20 + -1;
                        bVar12 = bVar12 - 1;
                      } while (iVar20 != 0);
                    }
                    sVar23 = sVar23 + (ushort)bVar12;
                    pbVar10 = pbVar9;
                  }
                }
                pbVar18 = pbVar18 + -local_14;
                uVar25 = (uint)*(ushort *)((int)param_1 + 6);
                uStack_58 = uStack_58 + 1;
              } while (uStack_58 < uVar25);
            }
            uVar24 = uVar24 + 1;
          } while (uVar24 < *(ushort *)(param_1 + 2));
        }
      }
    }
    FUN_00423dd0(puVar11);
    FUN_00423dd0(iVar7);
    if ((short)param_1[2] == 1) {
      iVar17 = (uint)*(ushort *)(param_1 + 1) * (uint)*(ushort *)((int)param_1 + 6);
      puVar11 = (undefined1 *)(**(int **)(puVar22 + 0x38) + *(int *)(puVar22 + 0x2c));
      if (iVar17 != 0) {
        do {
          puVar11[2] = *puVar11;
          puVar11[1] = *puVar11;
          puVar11 = puVar11 + 3;
          iVar17 = iVar17 + -1;
        } while (iVar17 != 0);
        return puVar22;
      }
    }
    else if ((short)param_1[2] == 2) {
      iVar17 = (uint)*(ushort *)(param_1 + 1) * (uint)*(ushort *)((int)param_1 + 6);
      puVar11 = (undefined1 *)(**(int **)(puVar22 + 0x38) + *(int *)(puVar22 + 0x2c));
      if (iVar17 != 0) {
        do {
          puVar11[3] = puVar11[1];
          puVar11[2] = *puVar11;
          puVar11[1] = *puVar11;
          puVar11 = puVar11 + 4;
          iVar17 = iVar17 + -1;
        } while (iVar17 != 0);
        return puVar22;
      }
    }
    return puVar22;
  }
  return (undefined1 *)0x0;
}


