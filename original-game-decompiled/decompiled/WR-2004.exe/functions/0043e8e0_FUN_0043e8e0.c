
/* ==== FUN_0043e8e0 @ 0043e8e0 ==== 
 * signature: undefined FUN_0043e8e0(void)
 * body: 0043e8e0-0043ec42
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0043e8e0(int *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int *piVar3;
  undefined2 *puVar4;
  bool bVar5;
  int iVar6;
  int *piVar7;
  undefined2 *puVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  int *piVar12;
  ushort uVar13;
  undefined4 *puVar14;
  uint uVar15;
  int iVar16;
  byte *pbVar17;
  ushort *local_c;
  
  do {
    iVar6 = thunk_FUN_00479a60(0x4c);
    if (iVar6 == 0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)FUN_0042beb0(param_1[1]);
    }
    uVar15 = (uint)*(ushort *)((int)param_1 + 0x26);
    while (uVar15 = uVar15 - 1, -1 < (int)uVar15) {
      pbVar2 = *(byte **)(param_1[10] + uVar15 * 4);
      pbVar17 = pbVar2;
      if ((*pbVar2 & 0xc) == 0) {
        do {
          pbVar9 = pbVar17;
          pbVar17 = *(byte **)(pbVar9 + 0x1cc);
        } while (pbVar17 != (byte *)0x0);
        if (pbVar9 == param_2) {
          FUN_0042c240(pbVar2);
          FUN_0042c1c0(pbVar2);
          iVar6 = FUN_00437410(param_1);
          *(int **)(iVar6 + 8) = piVar7;
        }
      }
      else {
        puVar8 = (undefined2 *)thunk_FUN_00479a60(0xc);
        if (puVar8 == (undefined2 *)0x0) {
          puVar8 = (undefined2 *)0x0;
        }
        else {
          *puVar8 = 0;
          puVar8[1] = 0;
          *(undefined4 *)(puVar8 + 2) = 0;
        }
        *(int **)(puVar8 + 4) = piVar7;
        FUN_0042c1c0(pbVar2);
        FUN_00437450(puVar8);
      }
    }
    uVar15 = (uint)*(ushort *)((int)param_1 + 0x36);
    while (uVar15 = uVar15 - 1, -1 < (int)uVar15) {
      iVar6 = *(int *)(param_1[0xe] + uVar15 * 4);
      pbVar2 = *(byte **)(iVar6 + 0x28);
      pbVar17 = *(byte **)(iVar6 + 0x2c);
      iVar16 = 0;
      local_c = (ushort *)0x0;
      if (((*pbVar2 & 0xc) != 0) || (bVar1 = *pbVar17, pbVar17 = pbVar2, (bVar1 & 0xc) != 0)) {
        iVar16 = FUN_00437410(param_1);
        local_c = (ushort *)FUN_00437410(piVar7);
        pbVar2 = pbVar17;
      }
      while (pbVar9 = pbVar17, pbVar9 != (byte *)0x0) {
        pbVar2 = pbVar9;
        pbVar17 = *(byte **)(pbVar9 + 0x1cc);
      }
      if (pbVar2 == param_2) {
        iVar10 = FUN_0042aa50(iVar6);
        *(short *)((int)param_1 + 0x36) = *(short *)((int)param_1 + 0x36) + -1;
        if (iVar10 < (int)(uint)*(ushort *)((int)param_1 + 0x36)) {
          do {
            *(undefined4 *)(param_1[0xe] + iVar10 * 4) =
                 *(undefined4 *)(param_1[0xe] + 4 + iVar10 * 4);
            iVar10 = iVar10 + 1;
          } while (iVar10 < (int)(uint)*(ushort *)((int)param_1 + 0x36));
        }
        if (*(ushort *)(piVar7 + 0xd) <= *(ushort *)((int)piVar7 + 0x36)) {
          FUN_00428ee0();
        }
        *(int *)(piVar7[0xe] + (uint)*(ushort *)((int)piVar7 + 0x36) * 4) = iVar6;
        *(short *)((int)piVar7 + 0x36) = *(short *)((int)piVar7 + 0x36) + 1;
        uVar11 = (uint)*(ushort *)(iVar6 + 2);
        while (uVar11 = uVar11 - 1, -1 < (int)uVar11) {
          piVar3 = *(int **)(*(int *)(iVar6 + 4) + uVar11 * 4);
          piVar12 = (int *)param_1[8];
          bVar5 = false;
          if (piVar12 == (int *)0x0) {
LAB_0043eaa3:
            _DAT_00000000 = 0;
          }
          else {
            do {
              if (piVar12 == piVar3) {
                bVar5 = true;
              }
              piVar12 = (int *)*piVar12;
            } while (piVar12 != (int *)0x0);
            if (!bVar5) goto LAB_0043eaa3;
          }
          FUN_0042c0f0(piVar3);
          FUN_0042c190(piVar3);
          if (iVar16 != 0) {
            iVar10 = *(ushort *)(iVar16 + 2) - 1;
            if (-1 < iVar10) {
              puVar14 = (undefined4 *)(*(int *)(iVar16 + 4) + iVar10 * 4);
              do {
                if ((int *)*puVar14 == piVar3) break;
                iVar10 = iVar10 + -1;
                puVar14 = puVar14 + -1;
              } while (-1 < iVar10);
            }
            uVar13 = *(ushort *)(iVar16 + 2) - 1;
            *(ushort *)(iVar16 + 2) = uVar13;
            if (iVar10 < (int)(uint)uVar13) {
              do {
                *(undefined4 *)(*(int *)(iVar16 + 4) + iVar10 * 4) =
                     *(undefined4 *)(*(int *)(iVar16 + 4) + 4 + iVar10 * 4);
                iVar10 = iVar10 + 1;
              } while (iVar10 < (int)(uint)*(ushort *)(iVar16 + 2));
            }
            if (*local_c <= local_c[1]) {
              FUN_00428ee0();
            }
            *(int **)(*(int *)(local_c + 2) + (uint)local_c[1] * 4) = piVar3;
            local_c[1] = local_c[1] + 1;
          }
        }
      }
    }
    uVar15 = (uint)*(ushort *)((int)param_1 + 0x26);
    while (uVar15 = uVar15 - 1, -1 < (int)uVar15) {
      pbVar2 = *(byte **)(param_1[10] + uVar15 * 4);
      if ((*pbVar2 & 0xc) != 0) {
        iVar6 = FUN_00437410(piVar7);
        iVar16 = FUN_00437410(param_1);
        if (*(short *)(iVar6 + 2) == 0) {
          FUN_004374e0(iVar6);
          FUN_0042c240(pbVar2);
        }
        if (*(short *)(iVar16 + 2) == 0) {
          FUN_004374e0(iVar16);
          FUN_0042c240(pbVar2);
        }
      }
    }
    if (((short)piVar7[0xf] < 2) || (piVar7 = param_1, (short)param_1[0xf] < 2)) {
      puVar8 = (undefined2 *)FUN_00437410(piVar7);
      FUN_004374e0(puVar8);
      if (puVar8 != (undefined2 *)0x0) {
        puVar4 = *(undefined2 **)(puVar8 + 2);
        if (puVar4 != puVar8 + 4) {
          if (puVar4 != (undefined2 *)0x0) {
            thunk_FUN_00479b20(puVar4);
          }
          *puVar8 = 0;
          *(undefined4 *)(puVar8 + 2) = 0;
        }
        puVar8[1] = 0;
        thunk_FUN_00479b20(puVar8);
      }
      (**(code **)(*piVar7 + 0x18))(1);
      return;
    }
    param_2 = (byte *)FUN_0043e810();
    if (param_2 == (byte *)0x0) {
      return;
    }
  } while( true );
}


