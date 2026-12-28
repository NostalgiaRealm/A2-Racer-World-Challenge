
/* ==== FUN_0058f640 @ 0058f640 ==== 
 * signature: undefined FUN_0058f640(void)
 * body: 0058f640-0058fc3f
 */

undefined4 * __thiscall FUN_0058f640(int *param_1,int *param_2)

{
  int iVar1;
  byte bVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  undefined1 *puVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  byte bVar12;
  byte bVar13;
  uint uVar14;
  ushort uVar15;
  int unaff_EBX;
  byte *pbVar16;
  int unaff_EBP;
  int iVar17;
  ushort uVar18;
  int iVar19;
  byte *pbVar20;
  undefined4 *puVar21;
  short sVar22;
  uint uVar23;
  uint local_4c;
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  uint local_c;
  uint local_8;
  undefined4 local_4;
  
  piVar3 = param_2;
  local_8 = 2 << ((byte)DAT_00658cdc & 0x1f) & DAT_00643760 |
            1 << ((byte)DAT_00643768 & 0x1f) & DAT_00643764;
  puVar21 = &local_20;
  puVar11 = local_28;
  local_c = 8;
  local_10 = 0;
  local_14 = 0;
  local_18 = 0;
  local_1c = 0;
  local_20 = 2;
  local_4 = 0;
  cVar4 = (**(code **)(*param_1 + 0xc))(param_2,local_24,puVar11,puVar21,&param_2);
  if (cVar4 == '\0') {
    return (undefined4 *)0x0;
  }
  if (((((local_c == 0) || (**(uint **)(local_c + 0x30) != (uint)*(ushort *)(param_1 + 1))) ||
       (**(uint **)(local_c + 0x34) != (uint)*(ushort *)((int)param_1 + 6))) ||
      ((*(int *)(local_c + 0x20) != param_1[9] || (*(int *)(local_c + 0x24) != param_1[10])))) &&
     (iVar19 = thunk_FUN_00479a60(0x48), iVar19 != 0)) {
    FUN_00589d80((short)param_1[1],*(undefined2 *)((int)param_1 + 6),param_1 + 3,1);
  }
  if (*(char *)((int)param_1 + 0xb) == '\0') {
    iVar19 = (uint)*(byte *)((int)param_1 + 10) * (uint)*(ushort *)(param_1 + 1) *
             (uint)*(ushort *)((int)param_1 + 6) * (uint)*(ushort *)(param_1 + 2);
  }
  else {
    iVar17 = (uint)*(ushort *)((int)param_1 + 6) * (uint)*(ushort *)(param_1 + 2);
    piVar5 = (int *)thunk_FUN_00479a60(iVar17 * 4);
    iVar19 = iVar17;
    if (piVar5 == (int *)0x0) {
      return (undefined4 *)0x0;
    }
    for (; iVar19 != 0; iVar19 = iVar19 + -1) {
      (**(code **)(*piVar3 + 8))(&local_c,4);
      *piVar5 = (((local_c & 0xff) * 0x100 + (local_c >> 8 & 0xff)) * 0x100 +
                (local_c >> 0x10 & 0xff)) * 0x100 + (local_c >> 0x18);
      piVar5 = piVar5 + 1;
    }
    iVar19 = 0;
    for (; iVar17 != 0; iVar17 = iVar17 + -1) {
      (**(code **)(*piVar3 + 8))(&local_c,4);
      iVar19 = (local_c >> 0x18) + iVar19 +
               (((local_c & 0xff) * 0x100 + (local_c >> 8 & 0xff)) * 0x100 +
               (local_c >> 0x10 & 0xff)) * 0x100;
    }
  }
  puVar6 = (undefined1 *)thunk_FUN_00479a60(iVar19);
  if (puVar6 != (undefined1 *)0x0) {
    (**(code **)(*piVar3 + 8))(puVar6,iVar19);
    iVar19 = puVar21[0x10];
    local_14 = *(int *)puVar21[0xc] * iVar19;
    iVar17 = *(int *)puVar21[0xe] + puVar21[0xb];
    uVar23 = 0;
    if (puVar11[0xb] == '\0') {
      if (puVar11[10] == '\x01') {
        if (*(short *)(puVar11 + 8) != 0) {
          do {
            puVar10 = (undefined1 *)((*(ushort *)(puVar11 + 6) - 1) * local_14 + uVar23 + iVar17);
            uVar7 = 0;
            if (*(ushort *)(puVar11 + 6) != 0) {
              uVar15 = *(ushort *)(puVar11 + 4);
              do {
                uVar18 = 0;
                if (uVar15 != 0) {
                  do {
                    *puVar10 = *puVar6;
                    uVar15 = *(ushort *)(puVar11 + 4);
                    puVar6 = puVar6 + 1;
                    puVar10 = puVar10 + iVar19;
                    uVar18 = uVar18 + 1;
                  } while (uVar18 < uVar15);
                }
                puVar10 = puVar10 + local_14 * -2;
                uVar7 = uVar7 + 1;
              } while (uVar7 < *(ushort *)(puVar11 + 6));
            }
            uVar23 = uVar23 + 1;
          } while (uVar23 < *(ushort *)(puVar11 + 8));
        }
      }
      else if (*(short *)(puVar11 + 8) != 0) {
        do {
          puVar10 = (undefined1 *)((*(ushort *)(puVar11 + 6) - 1) * local_14 + uVar23 + iVar17);
          uVar7 = 0;
          if (*(ushort *)(puVar11 + 6) != 0) {
            uVar15 = *(ushort *)(puVar11 + 4);
            do {
              uVar18 = 0;
              if (uVar15 != 0) {
                do {
                  *puVar10 = *puVar6;
                  uVar15 = *(ushort *)(puVar11 + 4);
                  puVar6 = puVar6 + 2;
                  puVar10 = puVar10 + iVar19;
                  uVar18 = uVar18 + 1;
                } while (uVar18 < uVar15);
              }
              puVar10 = puVar10 + local_14 * -2;
              uVar7 = uVar7 + 1;
            } while (uVar7 < *(ushort *)(puVar11 + 6));
          }
          uVar23 = uVar23 + 1;
        } while (uVar23 < *(ushort *)(puVar11 + 8));
      }
    }
    else {
      uVar14 = (uint)*(ushort *)(puVar11 + 8);
      uVar7 = (uint)*(ushort *)(puVar11 + 6);
      iVar1 = uVar14 * uVar7 * 8 + 0x200;
      if (puVar11[10] == '\x01') {
        if (uVar14 != 0) {
          do {
            pbVar16 = (byte *)((uVar7 - 1) * local_14 + uVar23 + iVar17);
            local_4c = 0;
            if (uVar7 != 0) {
              do {
                sVar22 = 0;
                pbVar9 = (byte *)((*(int *)(unaff_EBP + (uVar7 * uVar23 + local_4c) * 4) - iVar1) +
                                 unaff_EBX);
                pbVar20 = pbVar16;
                while ((bVar2 = *pbVar9, bVar2 != 0 && (sVar22 != *(short *)(puVar11 + 4)))) {
                  pbVar8 = pbVar9 + 1;
                  bVar12 = bVar2 & 0x7f;
                  if ((char)bVar2 < '\0') {
                    bVar13 = 0;
                    if (bVar12 != 0) {
                      uVar7 = bVar2 & 0x7f;
                      do {
                        bVar12 = bVar12 - 1;
                        *pbVar20 = *pbVar8;
                        pbVar8 = pbVar8 + 1;
                        pbVar20 = pbVar20 + iVar19;
                        uVar7 = uVar7 - 1;
                        bVar13 = bVar12;
                      } while (uVar7 != 0);
                    }
                    sVar22 = sVar22 + (ushort)(byte)(bVar13 - 1);
                    pbVar9 = pbVar8;
                  }
                  else {
                    bVar2 = *pbVar8;
                    pbVar9 = pbVar9 + 2;
                    bVar13 = 0;
                    if (bVar12 != 0) {
                      uVar7 = (uint)bVar12;
                      bVar13 = bVar12;
                      do {
                        *pbVar20 = bVar2;
                        bVar13 = bVar13 - 1;
                        pbVar20 = pbVar20 + iVar19;
                        uVar7 = uVar7 - 1;
                      } while (uVar7 != 0);
                    }
                    sVar22 = sVar22 + (ushort)(byte)(bVar13 - 1);
                  }
                }
                uVar7 = (uint)*(ushort *)(puVar11 + 6);
                pbVar16 = pbVar16 + -local_14;
                local_4c = local_4c + 1;
              } while (local_4c < uVar7);
            }
            uVar23 = uVar23 + 1;
          } while (uVar23 < *(ushort *)(puVar11 + 8));
        }
      }
      else if (uVar14 != 0) {
        do {
          pbVar16 = (byte *)((uVar7 - 1) * local_14 + uVar23 + iVar17);
          local_4c = 0;
          if (uVar7 != 0) {
            do {
              sVar22 = 0;
              pbVar9 = (byte *)((*(int *)(unaff_EBP + (uVar7 * uVar23 + local_4c) * 4) - iVar1) +
                               unaff_EBX);
              pbVar20 = pbVar16;
              while ((bVar2 = *pbVar9, bVar2 != 0 && (sVar22 != *(short *)(puVar11 + 4)))) {
                pbVar8 = pbVar9 + 1;
                bVar12 = bVar2 & 0x7f;
                if ((char)bVar2 < '\0') {
                  bVar13 = 0;
                  if (bVar12 != 0) {
                    uVar7 = bVar2 & 0x7f;
                    do {
                      *pbVar20 = *pbVar8;
                      bVar12 = bVar12 - 1;
                      pbVar8 = pbVar8 + 2;
                      pbVar20 = pbVar20 + iVar19;
                      uVar7 = uVar7 - 1;
                      bVar13 = bVar12;
                    } while (uVar7 != 0);
                  }
                  sVar22 = sVar22 + (ushort)(byte)(bVar13 - 1);
                  pbVar9 = pbVar8;
                }
                else {
                  bVar2 = *pbVar8;
                  pbVar9 = pbVar9 + 3;
                  bVar13 = 0;
                  if (bVar12 != 0) {
                    uVar7 = (uint)bVar12;
                    bVar13 = bVar12;
                    do {
                      *pbVar20 = bVar2;
                      bVar13 = bVar13 - 1;
                      pbVar20 = pbVar20 + iVar19;
                      uVar7 = uVar7 - 1;
                    } while (uVar7 != 0);
                  }
                  sVar22 = sVar22 + (ushort)(byte)(bVar13 - 1);
                }
              }
              uVar7 = (uint)*(ushort *)(puVar11 + 6);
              pbVar16 = pbVar16 + -local_14;
              local_4c = local_4c + 1;
            } while (local_4c < uVar7);
          }
          uVar23 = uVar23 + 1;
        } while (uVar23 < *(ushort *)(puVar11 + 8));
      }
    }
    thunk_FUN_00479b20(unaff_EBX);
    thunk_FUN_00479b20(unaff_EBP);
    if (*(short *)(puVar11 + 8) == 1) {
      iVar19 = (uint)*(ushort *)(puVar11 + 4) * (uint)*(ushort *)(puVar11 + 6);
      puVar11 = (undefined1 *)(*(int *)puVar21[0xe] + puVar21[0xb]);
      if (iVar19 != 0) {
        do {
          puVar11[2] = *puVar11;
          puVar11[1] = *puVar11;
          puVar11 = puVar11 + 3;
          iVar19 = iVar19 + -1;
        } while (iVar19 != 0);
        return puVar21;
      }
    }
    else if (*(short *)(puVar11 + 8) == 2) {
      puVar6 = (undefined1 *)(*(int *)puVar21[0xe] + puVar21[0xb]);
      for (iVar19 = (uint)*(ushort *)(puVar11 + 4) * (uint)*(ushort *)(puVar11 + 6); iVar19 != 0;
          iVar19 = iVar19 + -1) {
        puVar6[3] = puVar6[1];
        puVar6[2] = *puVar6;
        puVar6[1] = *puVar6;
        puVar6 = puVar6 + 4;
      }
    }
    return puVar21;
  }
  return (undefined4 *)0x0;
}


