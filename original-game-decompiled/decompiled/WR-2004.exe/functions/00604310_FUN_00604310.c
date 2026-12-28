
/* ==== FUN_00604310 @ 00604310 ==== 
 * signature: undefined FUN_00604310(void)
 * body: 00604310-00604d42
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00604310(int param_1)

{
  byte *pbVar1;
  ushort uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  float *pfVar13;
  float *pfVar14;
  undefined4 *puVar15;
  float *pfVar16;
  float10 fVar17;
  undefined1 *local_144;
  float *local_140;
  float **local_13c;
  uint uVar18;
  int iVar19;
  int iStack_124;
  uint local_11c;
  float local_118;
  float fStack_114;
  float fStack_110;
  float *pfStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float local_fc;
  float local_f8;
  float local_f4;
  float *pfStack_f0;
  float fStack_ec;
  undefined4 *puStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  float fStack_dc;
  float fStack_d8;
  int iStack_d4;
  int iStack_d0;
  float fStack_cc;
  undefined1 local_c8 [8];
  float fStack_c0;
  float fStack_bc;
  float fStack_b8;
  float fStack_b4;
  float *pfStack_b0;
  float fStack_ac;
  float fStack_a8;
  float local_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_90;
  float fStack_88;
  float fStack_80;
  float fStack_7c;
  float fStack_70;
  int aiStack_5c [7];
  undefined1 auStack_40 [40];
  float fStack_18;
  
  local_13c = (float **)0x604324;
  iVar6 = FUN_00514250();
  if ((iVar6 != 0) && (local_118 = *(float *)(iVar6 + 0x34), local_118 != 0.0)) {
    piVar10 = *(int **)(*(int *)(param_1 + 0x6c) + 0x18);
    if ((*(int *)(param_1 + 0x30) != 0) &&
       (iVar6 = *(int *)(*(int *)(param_1 + 0x30) + 0x28), iVar6 != 0)) {
      if (piVar10 == (int *)0x0) {
        *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(iVar6 + 0x50);
        *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(iVar6 + 0x54);
        *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar6 + 0x58);
      }
      else {
        local_13c = (float **)(*(float *)(iVar6 + 0x58) + (float)piVar10[0x23]);
        local_140 = (float *)(*(float *)(iVar6 + 0x54) + (float)piVar10[0x22]);
        local_144 = (undefined1 *)(*(float *)(iVar6 + 0x50) + (float)piVar10[0x21]);
        FUN_004fa7b0();
        *(float *)(param_1 + 0x74) = local_fc;
        *(float *)(param_1 + 0x78) = local_f8;
        *(float *)(param_1 + 0x7c) = local_f4;
      }
      if (*(float *)(param_1 + 0x14) != 0.0) {
        local_13c = *(float ***)(param_1 + 0x14);
        local_140 = (float *)0x6043e3;
        FUN_005ad280();
        local_140 = (float *)local_c8;
        local_144 = (undefined1 *)0x6043f5;
        local_13c = (float **)(param_1 + 0x74);
        puVar7 = (undefined4 *)FUN_005ad5b0();
        *(undefined4 *)(param_1 + 0x74) = *puVar7;
        *(undefined4 *)(param_1 + 0x78) = puVar7[1];
        *(undefined4 *)(param_1 + 0x7c) = puVar7[2];
      }
    }
    if (piVar10 != *(int **)(*(int *)(param_1 + 0x2c) + 0x18)) {
      if (piVar10 != (int *)0x0) {
        local_13c = *(float ***)(param_1 + 0x6c);
        local_140 = (float *)&local_11c;
        local_144 = (undefined1 *)0x604428;
        (**(code **)(*piVar10 + 0xa0))();
        if (iStack_124 != 0) {
          local_144 = (undefined1 *)0x604435;
          FUN_00401960();
        }
        local_144 = (undefined1 *)0x1;
        (**(code **)(*piVar10 + 0x60))(0xbf800000);
      }
      local_140 = *(float **)(param_1 + 0x6c);
      local_13c = (float **)0x0;
      local_144 = (undefined1 *)0x604457;
      (**(code **)(**(int **)(*(int *)(param_1 + 0x2c) + 0x18) + 0x9c))();
      local_144 = (undefined1 *)0x0;
      (**(code **)(**(int **)(*(int *)(param_1 + 0x2c) + 0x18) + 0x9c))
                (*(undefined4 *)(param_1 + 0x80));
      (**(code **)(**(int **)(param_1 + 0x6c) + 0x60))(0xbf800000,1);
      local_13c = (float **)0x604485;
      FUN_00566b50();
      local_13c = (float **)0x60448d;
      FUN_00566ed0();
      piVar10 = *(int **)(*(int *)(param_1 + 0x6c) + 0x18);
    }
    iVar6 = *(int *)(param_1 + 0x6c);
    local_13c = (float **)&local_a4;
    local_140 = (float *)0x6044a6;
    puVar7 = (undefined4 *)FUN_005ad760();
    puVar15 = (undefined4 *)(iVar6 + 0x2c);
    for (iVar11 = 9; iVar11 != 0; iVar11 = iVar11 + -1) {
      *puVar15 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar15 = puVar15 + 1;
    }
    local_13c = (float **)-(float)piVar10[0x23];
    pfVar16 = (float *)(piVar10 + 0x21);
    local_140 = (float *)-(float)piVar10[0x22];
    local_144 = (undefined1 *)-*pfVar16;
    pfStack_f0 = pfVar16;
    FUN_004fa7b0();
    iVar6 = *(int *)(param_1 + 0x6c);
    local_13c = &pfStack_b0;
    local_140 = (float *)local_c8;
    local_144 = (undefined1 *)0x6044ff;
    puVar7 = (undefined4 *)FUN_005ad5b0();
    *(undefined4 *)(iVar6 + 0x50) = *puVar7;
    *(undefined4 *)(iVar6 + 0x54) = puVar7[1];
    *(undefined4 *)(iVar6 + 0x58) = puVar7[2];
    *(undefined2 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) =
         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x6c) + 0xec) + 0x1c);
    *(undefined4 *)(param_1 + 0x68) =
         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x6c) + 0xec) + 0x28);
    local_13c = (float **)0x60453a;
    FUN_00603b10();
    local_13c = (float **)local_118;
    local_140 = &fStack_100;
    local_144 = auStack_40;
    fStack_100 = 0.0;
    (**(code **)(**(int **)(*(int *)(param_1 + 0x30) + 4) + 0x34))
              (param_1 + 0x94,(float *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x90),0x10);
    if (local_11c != 0) {
      local_144 = (undefined1 *)(*(float *)(param_1 + 0x74) - *pfVar16);
      local_140 = (float *)(*(float *)(param_1 + 0x78) - (float)piVar10[0x22]);
      local_13c = (float **)(*(float *)(param_1 + 0x7c) - (float)piVar10[0x23]);
      fVar17 = (float10)FUN_00408710();
      if (fVar17 <= (float10)1e-06) {
        local_144 = (undefined1 *)0x0;
        local_140 = (float *)0x0;
        local_13c = (float **)0x0;
      }
      else {
        fVar17 = (float10)1.0 / fVar17;
        local_144 = (undefined1 *)(float)((float10)(float)local_144 * fVar17);
        local_140 = (float *)(float)((float10)(float)local_140 * fVar17);
        local_13c = (float **)(float)((float10)(float)local_13c * fVar17);
      }
      *(float *)(param_1 + 0x84) = -(float)local_144;
      *(float *)(param_1 + 0x88) = -(float)local_140;
      *(float *)(param_1 + 0x8c) = -(float)local_13c;
      *(float *)(param_1 + 0x94) = *pfVar16;
      *(int *)(param_1 + 0x98) = piVar10[0x22];
      *(int *)(param_1 + 0x9c) = piVar10[0x23];
      *(undefined4 *)(param_1 + 0x90) = 0x451c4000;
      fVar3 = (float)piVar10[10] * 0.5;
      uVar18 = 0;
      fStack_114 = (float)local_140 * fVar3;
      fStack_110 = (float)local_13c * fVar3;
      fStack_9c = (float)local_144 * fVar3 + *pfVar16;
      fStack_98 = fStack_114 + (float)piVar10[0x22];
      fStack_94 = fStack_110 + (float)piVar10[0x23];
      iVar6 = DAT_0066f230;
      if (local_11c != 0) {
        do {
          iVar11 = aiStack_5c[uVar18];
          if (*(short *)(iVar11 + 0xc) != 0) {
            piVar10 = *(int **)(iVar11 + 8);
            iStack_d0 = *(int *)(*(int *)(iVar11 + 0x10) + 8);
            iVar19 = 0;
            do {
              pfVar13 = (float *)(iStack_d0 + *piVar10 * 0xc);
              fVar3 = *(float *)(iStack_d0 + *piVar10 * 0xc) - *(float *)(param_1 + 0x94);
              fVar4 = pfVar13[1] - *(float *)(param_1 + 0x98);
              fVar5 = pfVar13[2] - *(float *)(param_1 + 0x9c);
              local_f4 = pfVar13[3] - *pfVar13;
              pfStack_f0 = (float *)(pfVar13[4] - pfVar13[1]);
              fStack_ec = pfVar13[5] - pfVar13[2];
              fStack_100 = pfVar13[6] - *pfVar13;
              local_fc = pfVar13[7] - pfVar13[1];
              local_f8 = pfVar13[8] - pfVar13[2];
              fStack_c0 = fVar3;
              fStack_bc = fVar4;
              fStack_b8 = fVar5;
              fStack_b4 = local_f4;
              pfStack_b0 = pfStack_f0;
              fStack_ac = fStack_ec;
              fStack_a8 = fStack_100;
              local_a4 = local_fc;
              fStack_a0 = local_f8;
              FUN_00603de0(&fStack_c0,&fStack_108,&fStack_104);
              fStack_dc = local_f8 * fStack_104;
              fStack_70 = fStack_ec * fStack_108;
              fStack_90 = local_f4 * fStack_108 + fVar3;
              fStack_88 = fStack_70 + fVar5;
              fStack_cc = fStack_90 + fStack_100 * fStack_104;
              fStack_114 = (float)pfStack_f0 * fStack_108 + fVar4 + local_fc * fStack_104;
              fVar3 = fStack_cc * *(float *)(param_1 + 0x84) +
                      fStack_114 * *(float *)(param_1 + 0x88) +
                      (fStack_88 + fStack_dc) * *(float *)(param_1 + 0x8c);
              fStack_80 = fVar3 * *(float *)(param_1 + 0x88);
              fStack_7c = fVar3 * *(float *)(param_1 + 0x8c);
              local_118 = fStack_cc - fVar3 * *(float *)(param_1 + 0x84);
              fStack_114 = fStack_114 - fStack_80;
              fVar3 = (fStack_88 + fStack_dc) - fStack_7c;
              fVar3 = local_118 * local_118 + fStack_114 * fStack_114 + fVar3 * fVar3;
              if ((fVar3 < *(float *)(param_1 + 0x90) != (fVar3 == *(float *)(param_1 + 0x90))) &&
                 (iStack_d4 = 0, 0 < iVar6)) {
                puStack_e8 = &DAT_0066e608;
                do {
                  puVar7 = puStack_e8;
                  iVar12 = 0;
                  *(undefined4 *)(param_1 + 0xa4) = 0;
                  piVar8 = (int *)*puStack_e8;
                  iVar6 = 0;
                  if (*(short *)(*piVar8 + 0xc) != 0) {
                    do {
                      puVar9 = (undefined4 *)(piVar8[1] + iVar12);
                      puVar15 = (undefined4 *)(*(int *)(param_1 + 0xa4) * 0x10 + 0xa8 + param_1);
                      *puVar15 = *puVar9;
                      puVar15[1] = puVar9[1];
                      puVar15[2] = puVar9[2];
                      puVar15[3] = puVar9[3];
                      *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + 1;
                      piVar8 = (int *)*puStack_e8;
                      iVar6 = iVar6 + 1;
                      iVar12 = iVar12 + 0x10;
                    } while (iVar6 < (int)(uint)*(ushort *)(*piVar8 + 0xc));
                  }
                  puVar9 = (undefined4 *)FUN_0058b260(&local_144,&fStack_9c);
                  puVar15 = (undefined4 *)(*(int *)(param_1 + 0xa4) * 0x10 + 0xa8 + param_1);
                  *puVar15 = *puVar9;
                  puVar15[1] = puVar9[1];
                  puVar15[2] = puVar9[2];
                  puVar15[3] = puVar9[3];
                  *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + 1;
                  FUN_00604d50(pfVar13,0);
                  iStack_d4 = iStack_d4 + 1;
                  puStack_e8 = puVar7 + 1;
                  iVar6 = DAT_0066f230;
                  pfVar16 = pfStack_10c;
                } while (iStack_d4 < DAT_0066f230);
              }
              piVar10 = piVar10 + 1;
              iVar19 = iVar19 + 1;
            } while (iVar19 < (int)(uint)*(ushort *)(iVar11 + 0xc));
          }
          uVar18 = uVar18 + 1;
        } while (uVar18 < local_11c);
      }
    }
    FUN_006052f0();
    iVar6 = *(int *)(*(int *)(param_1 + 0x6c) + 0xec);
    if (*(ushort *)(param_1 + 0x60) != 0) {
      fVar3 = 3.4028235e+38;
      iVar11 = *(int *)(iVar6 + 0x1c);
      local_144 = DAT_00658938;
      pfStack_10c = (float *)(uint)*(ushort *)(param_1 + 0x60);
      local_140 = (float *)DAT_0065893c;
      local_13c = (float **)DAT_00658940;
      if (pfStack_10c != (float *)0x0) {
        pfVar13 = (float *)(iVar11 + 8);
        pfVar14 = pfStack_10c;
        do {
          local_144 = (undefined1 *)((float)local_144 + pfVar13[-2]);
          local_140 = (float *)((float)local_140 + pfVar13[-1]);
          local_13c = (float **)((float)local_13c + *pfVar13);
          fVar4 = (pfVar13[-2] - *pfVar16) * (pfVar13[-2] - *pfVar16) +
                  (pfVar13[-1] - pfVar16[1]) * (pfVar13[-1] - pfVar16[1]) +
                  (*pfVar13 - pfVar16[2]) * (*pfVar13 - pfVar16[2]);
          if (fVar4 < fVar3) {
            fVar3 = fVar4;
          }
          pfVar13 = pfVar13 + 3;
          pfVar14 = (float *)((int)pfVar14 + -1);
        } while (pfVar14 != (float *)0x0);
      }
      fVar4 = 1.0 / (float)(int)pfStack_10c;
      local_144 = (undefined1 *)((float)local_144 * fVar4);
      *(undefined1 **)(iVar6 + 0xc) = local_144;
      local_140 = (float *)((float)local_140 * fVar4);
      *(float **)(iVar6 + 0x10) = local_140;
      local_13c = (float **)((float)local_13c * fVar4);
      *(float ***)(iVar6 + 0x14) = local_13c;
      fVar4 = *(float *)(param_1 + 0x5c) - *(float *)(param_1 + 0x58);
      fVar3 = SQRT(fVar3) - *(float *)(param_1 + 0x58);
      if (fVar3 < 0.0 == (fVar3 == 0.0)) {
        if (fVar3 < fVar4) {
          fVar3 = 1.0 - fVar3 / fVar4;
        }
        else {
          fVar3 = 0.0;
        }
      }
      else {
        fVar3 = 1.0;
      }
      if (0.0 <= fStack_18) {
        if (1.0 < fStack_18) {
          fStack_18 = 1.0;
        }
      }
      else {
        fStack_18 = 0.0;
      }
      fStack_d8 = (fVar3 - *(float *)(param_1 + 0x54)) * fStack_18 * _DAT_00654954 +
                  *(float *)(param_1 + 0x54);
      *(float *)(param_1 + 0x54) = fStack_d8;
      if (0.01 < fStack_d8) {
        puVar7 = *(undefined4 **)(iVar6 + 0x24);
        fVar3 = 0.0;
        iVar19 = 0;
        uStack_e4 = 0;
        uStack_e0 = 0;
        fStack_dc = 0.0;
        if (*(short *)(param_1 + 0x60) != 0) {
          pfVar16 = (float *)(iVar11 + 8);
          do {
            fVar4 = ((float)local_144 - pfVar16[-2]) * ((float)local_144 - pfVar16[-2]) +
                    ((float)local_140 - pfVar16[-1]) * ((float)local_140 - pfVar16[-1]) +
                    ((float)local_13c - *pfVar16) * ((float)local_13c - *pfVar16);
            if (fVar3 < fVar4) {
              fVar3 = fVar4;
            }
            *puVar7 = 0;
            puVar7[1] = 0;
            puVar7[2] = 0;
            puVar7[3] = fStack_d8;
            iVar19 = iVar19 + 1;
            pfVar16 = pfVar16 + 3;
            puVar7 = puVar7 + 4;
          } while (iVar19 < (int)(uint)*(ushort *)(param_1 + 0x60));
        }
        *(float *)(iVar6 + 0x18) = SQRT(fVar3);
        *(short *)(iVar6 + 0x34) =
             (short)((ulonglong)((longlong)(int)(uint)*(ushort *)(param_1 + 0x60) * 0x55555556) >>
                    0x20);
        *(undefined2 *)(iVar6 + 0x2e) = 0xffff;
        uVar2 = *(ushort *)(param_1 + 0x60);
        piVar10 = (int *)(**(code **)(**(int **)(param_1 + 0x6c) + 0xb0))();
        (**(code **)(*piVar10 + 0x38))(uVar2 / 3);
        (**(code **)(**(int **)(*(int *)(param_1 + 0x6c) + 0xec) + 0x2c))
                  (*(undefined2 *)(param_1 + 0x60));
        (**(code **)(**(int **)(param_1 + 0x6c) + 0x60))(0xbf800000,1);
        pbVar1 = (byte *)(*(int *)(param_1 + 0x6c) + 0x14);
        *pbVar1 = *pbVar1 & 0xfe;
        return;
      }
    }
    *(float *)(iVar6 + 0xc) = *pfVar16;
    *(float *)(iVar6 + 0x10) = pfVar16[1];
    *(float *)(iVar6 + 0x14) = pfVar16[2];
    *(undefined4 *)(iVar6 + 0x18) = 0x42480000;
    *(undefined2 *)(iVar6 + 0x34) = 0;
    piVar10 = (int *)(**(code **)(**(int **)(param_1 + 0x6c) + 0xb0))();
    (**(code **)(*piVar10 + 0x38))(0);
    (**(code **)(**(int **)(*(int *)(param_1 + 0x6c) + 0xec) + 0x2c))(0);
    pbVar1 = (byte *)(*(int *)(param_1 + 0x6c) + 0x14);
    *pbVar1 = *pbVar1 | 1;
  }
  return;
}


