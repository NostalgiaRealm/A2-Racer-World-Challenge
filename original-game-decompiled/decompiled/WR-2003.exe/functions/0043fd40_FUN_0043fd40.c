
/* ==== FUN_0043fd40 @ 0043fd40 ==== 
 * signature: undefined FUN_0043fd40(void)
 * body: 0043fd40-004400fe
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0043fd40(int *param_1,byte *param_2)

{
  ushort uVar1;
  byte bVar2;
  byte *pbVar3;
  int *piVar4;
  bool bVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  undefined2 *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  undefined2 *puVar14;
  undefined4 *puVar15;
  int iVar16;
  byte *pbVar17;
  int *local_14;
  ushort *local_8;
  
  do {
    iVar8 = FUN_00423d90(0x4c);
    if (iVar8 == 0) {
      local_14 = (int *)0x0;
    }
    else {
      local_14 = (int *)FUN_0042ca00(param_1[1]);
    }
    uVar10 = (uint)*(ushort *)((int)param_1 + 0x26);
    while (uVar10 = uVar10 - 1, -1 < (int)uVar10) {
      pbVar3 = *(byte **)(param_1[10] + uVar10 * 4);
      pbVar7 = pbVar3;
      pbVar17 = pbVar3;
      if ((*pbVar3 & 0xc) == 0) {
        while (pbVar6 = pbVar7, pbVar6 != (byte *)0x0) {
          pbVar17 = pbVar6;
          pbVar7 = *(byte **)(pbVar6 + 0x1cc);
        }
        if (pbVar17 == param_2) {
          FUN_0042cd80(pbVar3);
          FUN_0042cd00(pbVar3);
          iVar8 = FUN_004384b0(param_1);
          *(int **)(iVar8 + 8) = local_14;
        }
      }
      else {
        puVar9 = (undefined2 *)FUN_00423d90(0xc);
        puVar14 = (undefined2 *)0x0;
        if (puVar9 != (undefined2 *)0x0) {
          *puVar9 = 0;
          puVar9[1] = 0;
          *(undefined4 *)(puVar9 + 2) = 0;
          puVar14 = puVar9;
        }
        *(int **)(puVar14 + 4) = local_14;
        FUN_0042cd00(pbVar3);
        FUN_00438500(puVar14);
      }
    }
    uVar10 = (uint)*(ushort *)((int)param_1 + 0x36);
    while (uVar10 = uVar10 - 1, -1 < (int)uVar10) {
      iVar8 = *(int *)(param_1[0xe] + uVar10 * 4);
      pbVar3 = *(byte **)(iVar8 + 0x28);
      pbVar17 = *(byte **)(iVar8 + 0x2c);
      iVar16 = 0;
      local_8 = (ushort *)0x0;
      if (((*pbVar3 & 0xc) != 0) || (bVar2 = *pbVar17, pbVar17 = pbVar3, (bVar2 & 0xc) != 0)) {
        iVar16 = FUN_004384b0(param_1);
        local_8 = (ushort *)FUN_004384b0(local_14);
        pbVar3 = pbVar17;
      }
      while (pbVar7 = pbVar17, pbVar7 != (byte *)0x0) {
        pbVar3 = pbVar7;
        pbVar17 = *(byte **)(pbVar7 + 0x1cc);
      }
      if (pbVar3 == param_2) {
        iVar11 = FUN_00441200(iVar8);
        *(short *)((int)param_1 + 0x36) = *(short *)((int)param_1 + 0x36) + -1;
        if (iVar11 < (int)(uint)*(ushort *)((int)param_1 + 0x36)) {
          do {
            *(undefined4 *)(param_1[0xe] + iVar11 * 4) =
                 *(undefined4 *)(param_1[0xe] + 4 + iVar11 * 4);
            iVar11 = iVar11 + 1;
          } while (iVar11 < (int)(uint)*(ushort *)((int)param_1 + 0x36));
        }
        if (*(ushort *)(local_14 + 0xd) <= *(ushort *)((int)local_14 + 0x36)) {
          FUN_00429870();
        }
        *(int *)(local_14[0xe] + (uint)*(ushort *)((int)local_14 + 0x36) * 4) = iVar8;
        *(short *)((int)local_14 + 0x36) = *(short *)((int)local_14 + 0x36) + 1;
        uVar12 = (uint)*(ushort *)(iVar8 + 2);
        while (uVar12 = uVar12 - 1, -1 < (int)uVar12) {
          piVar4 = *(int **)(*(int *)(iVar8 + 4) + uVar12 * 4);
          piVar13 = (int *)param_1[8];
          bVar5 = false;
          if (piVar13 == (int *)0x0) {
LAB_0043ff02:
            _DAT_00000000 = 0;
          }
          else {
            do {
              if (piVar13 == piVar4) {
                bVar5 = true;
              }
              piVar13 = (int *)*piVar13;
            } while (piVar13 != (int *)0x0);
            if (!bVar5) goto LAB_0043ff02;
          }
          FUN_0042cc30(piVar4);
          FUN_0042ccd0(piVar4);
          if (iVar16 != 0) {
            iVar11 = *(ushort *)(iVar16 + 2) - 1;
            if (-1 < iVar11) {
              puVar15 = (undefined4 *)(*(int *)(iVar16 + 4) + iVar11 * 4);
              do {
                if ((int *)*puVar15 == piVar4) break;
                iVar11 = iVar11 + -1;
                puVar15 = puVar15 + -1;
              } while (-1 < iVar11);
            }
            uVar1 = *(ushort *)(iVar16 + 2) - 1;
            *(ushort *)(iVar16 + 2) = uVar1;
            if (iVar11 < (int)(uint)uVar1) {
              do {
                *(undefined4 *)(*(int *)(iVar16 + 4) + iVar11 * 4) =
                     *(undefined4 *)(*(int *)(iVar16 + 4) + 4 + iVar11 * 4);
                iVar11 = iVar11 + 1;
              } while (iVar11 < (int)(uint)*(ushort *)(iVar16 + 2));
            }
            if (*local_8 <= local_8[1]) {
              FUN_00429870();
            }
            *(int **)(*(int *)(local_8 + 2) + (uint)local_8[1] * 4) = piVar4;
            local_8[1] = local_8[1] + 1;
          }
        }
      }
    }
    uVar10 = (uint)*(ushort *)((int)param_1 + 0x26);
    while (uVar10 = uVar10 - 1, -1 < (int)uVar10) {
      pbVar3 = *(byte **)(param_1[10] + uVar10 * 4);
      if ((*pbVar3 & 0xc) != 0) {
        iVar8 = FUN_004384b0(local_14);
        iVar16 = FUN_004384b0(param_1);
        if (*(short *)(iVar8 + 2) == 0) {
          FUN_00438590(iVar8);
          FUN_0042cd80(pbVar3);
        }
        if (*(short *)(iVar16 + 2) == 0) {
          FUN_00438590(iVar16);
          FUN_0042cd80(pbVar3);
        }
      }
    }
    if ((short)local_14[0xf] < 2) {
      puVar14 = (undefined2 *)FUN_004384b0(local_14);
      FUN_00438590(puVar14);
      if (puVar14 != (undefined2 *)0x0) {
        puVar9 = *(undefined2 **)(puVar14 + 2);
        if (puVar9 != puVar14 + 4) {
          if (puVar9 != (undefined2 *)0x0) {
            FUN_00423dd0(puVar9);
          }
          *(undefined4 *)(puVar14 + 2) = 0;
          *puVar14 = 0;
        }
        puVar14[1] = 0;
        FUN_00423dd0(puVar14);
      }
      if (local_14 == (int *)0x0) {
        return;
      }
      (**(code **)(*local_14 + 0x18))(1);
      return;
    }
    if ((short)param_1[0xf] < 2) {
      puVar14 = (undefined2 *)FUN_004384b0(param_1);
      FUN_00438590(puVar14);
      if (puVar14 != (undefined2 *)0x0) {
        puVar9 = *(undefined2 **)(puVar14 + 2);
        if (puVar9 != puVar14 + 4) {
          if (puVar9 != (undefined2 *)0x0) {
            FUN_00423dd0(puVar9);
          }
          *(undefined4 *)(puVar14 + 2) = 0;
          *puVar14 = 0;
        }
        puVar14[1] = 0;
        FUN_00423dd0(puVar14);
      }
      if (param_1 == (int *)0x0) {
        return;
      }
      (**(code **)(*param_1 + 0x18))(1);
      return;
    }
    param_2 = (byte *)FUN_0043fc50();
    if (param_2 == (byte *)0x0) {
      return;
    }
  } while( true );
}


