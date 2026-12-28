
/* ==== FUN_00610900 @ 00610900 ==== 
 * signature: undefined FUN_00610900(void)
 * body: 00610900-00611365
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00610900(int param_1)

{
  ushort *puVar1;
  byte *pbVar2;
  ushort uVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  float *pfVar14;
  float10 fVar15;
  undefined1 *local_13c;
  float **local_138;
  float **local_134;
  uint uVar16;
  undefined4 *puStack_120;
  uint uStack_11c;
  float *pfStack_118;
  int iStack_114;
  float local_10c;
  int *piStack_108;
  float fStack_104;
  float fStack_100;
  float *pfStack_fc;
  uint local_f8;
  float local_f4;
  float local_f0;
  float fStack_ec;
  float fStack_e8;
  float fStack_e4;
  float fStack_e0;
  int iStack_dc;
  float fStack_d8;
  float fStack_d4;
  float *local_d0;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  float local_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  float fStack_8c;
  float fStack_88;
  float fStack_80;
  float fStack_7c;
  float fStack_74;
  float fStack_70;
  int aiStack_5c [7];
  undefined1 auStack_40 [40];
  float fStack_18;
  
  local_134 = (float **)0x610914;
  iVar6 = FUN_004e2020();
  if ((iVar6 != 0) && (fVar4 = *(float *)(iVar6 + 0x34), fVar4 != 0.0)) {
    piVar10 = *(int **)(*(int *)(param_1 + 0x6c) + 0x18);
    if ((*(int *)(param_1 + 0x30) != 0) &&
       (iVar6 = *(int *)(*(int *)(param_1 + 0x30) + 0x28), iVar6 != 0)) {
      if (piVar10 == (int *)0x0) {
        *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(iVar6 + 0x50);
        *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(iVar6 + 0x54);
        *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar6 + 0x58);
      }
      else {
        local_134 = (float **)(*(float *)(iVar6 + 0x58) + (float)piVar10[0x23]);
        local_138 = (float **)(*(float *)(iVar6 + 0x54) + (float)piVar10[0x22]);
        local_13c = (undefined1 *)(*(float *)(iVar6 + 0x50) + (float)piVar10[0x21]);
        FUN_0040e7d0();
        *(uint *)(param_1 + 0x74) = local_f8;
        *(float *)(param_1 + 0x78) = local_f4;
        *(float *)(param_1 + 0x7c) = local_f0;
      }
      if (*(float *)(param_1 + 0x14) != 0.0) {
        local_134 = *(float ***)(param_1 + 0x14);
        local_138 = (float **)0x6109ce;
        FUN_005b4dd0();
        local_138 = &local_d0;
        local_13c = (undefined1 *)0x6109dd;
        local_134 = (float **)(param_1 + 0x74);
        puVar7 = (undefined4 *)FUN_005b5030();
        *(undefined4 *)(param_1 + 0x74) = *puVar7;
        *(undefined4 *)(param_1 + 0x78) = puVar7[1];
        *(undefined4 *)(param_1 + 0x7c) = puVar7[2];
      }
    }
    if (piVar10 != *(int **)(*(int *)(param_1 + 0x2c) + 0x18)) {
      if (piVar10 != (int *)0x0) {
        local_134 = *(float ***)(param_1 + 0x6c);
        local_138 = (float **)&local_10c;
        local_13c = (undefined1 *)0x610a10;
        (**(code **)(*piVar10 + 0xa0))();
        if (iStack_114 != 0) {
          local_13c = (undefined1 *)0x610a1d;
          FUN_004019a0();
        }
        local_13c = (undefined1 *)0x1;
        (**(code **)(*piVar10 + 0x60))(0xbf800000);
      }
      local_138 = *(float ***)(param_1 + 0x6c);
      local_134 = (float **)0x0;
      local_13c = (undefined1 *)0x610a3f;
      (**(code **)(**(int **)(*(int *)(param_1 + 0x2c) + 0x18) + 0x9c))();
      local_13c = (undefined1 *)0x0;
      (**(code **)(**(int **)(*(int *)(param_1 + 0x2c) + 0x18) + 0x9c))
                (*(undefined4 *)(param_1 + 0x80));
      (**(code **)(**(int **)(param_1 + 0x6c) + 0x60))(0xbf800000,1);
      local_134 = (float **)0x610a6d;
      FUN_0056c210();
      local_134 = (float **)0x610a75;
      FUN_0056c5a0();
      piVar10 = *(int **)(*(int *)(param_1 + 0x6c) + 0x18);
    }
    iVar6 = *(int *)(param_1 + 0x6c);
    local_134 = (float **)&local_bc;
    local_138 = (float **)0x610a8b;
    puVar7 = (undefined4 *)FUN_005b51e0();
    puVar9 = (undefined4 *)(iVar6 + 0x2c);
    for (iVar11 = 9; iVar11 != 0; iVar11 = iVar11 + -1) {
      *puVar9 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar9 = puVar9 + 1;
    }
    local_134 = (float **)-(float)piVar10[0x23];
    pfStack_fc = (float *)(piVar10 + 0x21);
    local_138 = (float **)-(float)piVar10[0x22];
    local_13c = (undefined1 *)-*pfStack_fc;
    FUN_0040e7d0();
    iVar6 = *(int *)(param_1 + 0x6c);
    local_134 = &local_d0;
    local_138 = (float **)&fStack_74;
    local_13c = (undefined1 *)0x610adf;
    puVar7 = (undefined4 *)FUN_005b5030();
    *(undefined4 *)(iVar6 + 0x50) = *puVar7;
    *(undefined4 *)(iVar6 + 0x54) = puVar7[1];
    *(undefined4 *)(iVar6 + 0x58) = puVar7[2];
    *(undefined2 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) =
         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x6c) + 0xec) + 0x1c);
    *(undefined4 *)(param_1 + 0x68) =
         *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x6c) + 0xec) + 0x28);
    local_134 = (float **)0x610b1a;
    FUN_006100f0();
    fStack_100 = 0.0;
    local_138 = (float **)&fStack_100;
    local_13c = auStack_40;
    local_134 = (float **)fVar4;
    (**(code **)(**(int **)(*(int *)(param_1 + 0x30) + 4) + 0x34))
              ((float *)(param_1 + 0x94),(float *)(param_1 + 0x84),*(undefined4 *)(param_1 + 0x90),
               0x10);
    if (uStack_11c != 0) {
      local_13c = (undefined1 *)(*(float *)(param_1 + 0x74) - *pfStack_118);
      local_138 = (float **)(*(float *)(param_1 + 0x78) - pfStack_118[1]);
      local_134 = (float **)(*(float *)(param_1 + 0x7c) - pfStack_118[2]);
      fVar15 = (float10)FUN_00408830();
      if (fVar15 <= (float10)1e-06) {
        local_13c = (undefined1 *)0x0;
        local_138 = (float **)0x0;
        local_134 = (float **)0x0;
      }
      else {
        fVar15 = (float10)1.0 / fVar15;
        local_13c = (undefined1 *)(float)(fVar15 * (float10)(float)local_13c);
        local_138 = (float **)(float)((float10)(float)local_138 * fVar15);
        local_134 = (float **)(float)((float10)(float)local_134 * fVar15);
      }
      uVar16 = 0;
      fStack_104 = -(float)local_13c;
      fStack_100 = -(float)local_138;
      *(float *)(param_1 + 0x84) = fStack_104;
      pfStack_fc = (float *)-(float)local_134;
      *(float *)(param_1 + 0x88) = fStack_100;
      *(float **)(param_1 + 0x8c) = pfStack_fc;
      *(float *)(param_1 + 0x94) = *pfStack_118;
      *(float *)(param_1 + 0x98) = pfStack_118[1];
      *(float *)(param_1 + 0x9c) = pfStack_118[2];
      *(undefined4 *)(param_1 + 0x90) = 0x451c4000;
      fVar4 = (float)piVar10[10] * 0.5;
      fStack_ec = (float)local_13c * fVar4 + *pfStack_118;
      fStack_e8 = (float)local_138 * fVar4 + pfStack_118[1];
      fStack_e4 = fVar4 * (float)local_134 + pfStack_118[2];
      if (uStack_11c != 0) {
        piVar10 = aiStack_5c;
        do {
          iVar6 = *piVar10;
          if (*(short *)(iVar6 + 0xc) != 0) {
            piStack_108 = *(int **)(iVar6 + 8);
            local_f8 = *(uint *)(*(int *)(iVar6 + 0x10) + 8);
            iVar11 = 0;
            do {
              pfVar14 = (float *)(local_f8 + *piStack_108 * 0xc);
              fStack_104 = *(float *)(local_f8 + *piStack_108 * 0xc) - *(float *)(param_1 + 0x94);
              fStack_100 = pfVar14[1] - *(float *)(param_1 + 0x98);
              pfStack_fc = (float *)(pfVar14[2] - *(float *)(param_1 + 0x9c));
              fStack_cc = pfVar14[3] - *pfVar14;
              fStack_c8 = pfVar14[4] - pfVar14[1];
              fStack_c4 = pfVar14[5] - pfVar14[2];
              fStack_c0 = pfVar14[6] - *pfVar14;
              local_bc = pfVar14[7] - pfVar14[1];
              fStack_b8 = pfVar14[8] - pfVar14[2];
              fStack_d8 = fStack_104;
              fStack_d4 = fStack_100;
              local_d0 = pfStack_fc;
              fStack_b4 = fStack_c0;
              fStack_b0 = local_bc;
              fStack_ac = fStack_b8;
              fStack_9c = fStack_cc;
              fStack_98 = fStack_c8;
              fStack_94 = fStack_c4;
              FUN_006103e0(&fStack_d8,&local_f0,&local_f4);
              fStack_8c = local_bc * local_f4;
              fStack_88 = fStack_b8 * local_f4;
              fStack_80 = fStack_c8 * local_f0;
              fStack_7c = fStack_c4 * local_f0;
              fStack_74 = fStack_d4 + fStack_80;
              fStack_70 = (float)local_d0 + fStack_7c;
              fVar4 = fStack_cc * local_f0 + fStack_d8 + fStack_c0 * local_f4;
              fStack_a4 = fStack_74 + fStack_8c;
              fStack_a0 = fStack_70 + fStack_88;
              fVar5 = fVar4 * *(float *)(param_1 + 0x84) +
                      fStack_a4 * *(float *)(param_1 + 0x88) +
                      fStack_a0 * *(float *)(param_1 + 0x8c);
              local_10c = fVar5 * *(float *)(param_1 + 0x8c);
              fVar4 = fVar4 - fVar5 * *(float *)(param_1 + 0x84);
              fVar5 = fStack_a4 - fVar5 * *(float *)(param_1 + 0x88);
              if ((fVar4 * fVar4 + fVar5 * fVar5 + (fStack_a0 - local_10c) * (fStack_a0 - local_10c)
                   <= *(float *)(param_1 + 0x90)) && (iStack_dc = 0, 0 < DAT_0067d8e8)) {
                puStack_120 = &DAT_0067ccc0;
                do {
                  *(undefined4 *)(param_1 + 0xa4) = 0;
                  piVar8 = (int *)*puStack_120;
                  iVar13 = 0;
                  if (*(short *)(*piVar8 + 0xc) != 0) {
                    iVar12 = 0;
                    do {
                      puVar9 = (undefined4 *)(piVar8[1] + iVar12);
                      puVar7 = (undefined4 *)(*(int *)(param_1 + 0xa4) * 0x10 + 0xa8 + param_1);
                      *puVar7 = *puVar9;
                      puVar7[1] = puVar9[1];
                      puVar7[2] = puVar9[2];
                      puVar7[3] = puVar9[3];
                      *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + 1;
                      piVar8 = (int *)*puStack_120;
                      iVar13 = iVar13 + 1;
                      iVar12 = iVar12 + 0x10;
                    } while (iVar13 < (int)(uint)*(ushort *)(*piVar8 + 0xc));
                  }
                  puVar9 = (undefined4 *)FUN_00591ec0(&local_13c,&fStack_ec);
                  puVar7 = (undefined4 *)(*(int *)(param_1 + 0xa4) * 0x10 + 0xa8 + param_1);
                  *puVar7 = *puVar9;
                  puVar7[1] = puVar9[1];
                  puVar7[2] = puVar9[2];
                  puVar7[3] = puVar9[3];
                  *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + 1;
                  FUN_00611370(pfVar14,0);
                  iStack_dc = iStack_dc + 1;
                  puStack_120 = puStack_120 + 1;
                } while (iStack_dc < DAT_0067d8e8);
              }
              iVar11 = iVar11 + 1;
              piStack_108 = piStack_108 + 1;
            } while (iVar11 < (int)(uint)*(ushort *)(iVar6 + 0xc));
          }
          uVar16 = uVar16 + 1;
          piVar10 = piVar10 + 1;
        } while (uVar16 < uStack_11c);
      }
    }
    FUN_00611990();
    iVar6 = *(int *)(*(int *)(param_1 + 0x6c) + 0xec);
    if (*(ushort *)(param_1 + 0x60) != 0) {
      fVar4 = 3.4028235e+38;
      iVar11 = *(int *)(iVar6 + 0x1c);
      local_13c = DAT_00666fb8;
      local_138 = (float **)DAT_00666fbc;
      local_f8 = (uint)*(ushort *)(param_1 + 0x60);
      local_134 = (float **)DAT_00666fc0;
      if (local_f8 != 0) {
        pfVar14 = (float *)(iVar11 + 8);
        uVar16 = local_f8;
        do {
          local_13c = (undefined1 *)((float)local_13c + pfVar14[-2]);
          local_138 = (float **)((float)local_138 + pfVar14[-1]);
          local_134 = (float **)((float)local_134 + *pfVar14);
          fVar5 = (pfVar14[-2] - *pfStack_118) * (pfVar14[-2] - *pfStack_118) +
                  (pfVar14[-1] - pfStack_118[1]) * (pfVar14[-1] - pfStack_118[1]) +
                  (*pfVar14 - pfStack_118[2]) * (*pfVar14 - pfStack_118[2]);
          if (fVar5 < fVar4) {
            fVar4 = fVar5;
          }
          pfVar14 = pfVar14 + 3;
          uVar16 = uVar16 - 1;
        } while (uVar16 != 0);
      }
      fVar5 = 1.0 / (float)local_f8;
      local_13c = (undefined1 *)((float)local_13c * fVar5);
      *(undefined1 **)(iVar6 + 0xc) = local_13c;
      local_138 = (float **)((float)local_138 * fVar5);
      *(float ***)(iVar6 + 0x10) = local_138;
      local_134 = (float **)((float)local_134 * fVar5);
      *(float ***)(iVar6 + 0x14) = local_134;
      fVar5 = *(float *)(param_1 + 0x5c) - *(float *)(param_1 + 0x58);
      fVar4 = SQRT(fVar4) - *(float *)(param_1 + 0x58);
      if (0.0 < fVar4) {
        if (fVar4 < fVar5) {
          fVar4 = 1.0 - fVar4 / fVar5;
        }
        else {
          fVar4 = 0.0;
        }
      }
      else {
        fVar4 = 1.0;
      }
      if (0.0 <= fStack_18) {
        if (1.0 < fStack_18) {
          fStack_18 = 1.0;
        }
      }
      else {
        fStack_18 = 0.0;
      }
      fStack_e0 = (fVar4 - *(float *)(param_1 + 0x54)) * fStack_18 * _DAT_00662e18 +
                  *(float *)(param_1 + 0x54);
      *(float *)(param_1 + 0x54) = fStack_e0;
      if (0.01 < fStack_e0) {
        puVar7 = *(undefined4 **)(iVar6 + 0x24);
        fVar4 = 0.0;
        iVar13 = 0;
        fStack_ec = 0.0;
        fStack_e8 = 0.0;
        fStack_e4 = 0.0;
        if (*(short *)(param_1 + 0x60) != 0) {
          pfVar14 = (float *)(iVar11 + 8);
          do {
            fVar5 = ((float)local_13c - pfVar14[-2]) * ((float)local_13c - pfVar14[-2]) +
                    ((float)local_138 - pfVar14[-1]) * ((float)local_138 - pfVar14[-1]) +
                    ((float)local_134 - *pfVar14) * ((float)local_134 - *pfVar14);
            if (fVar4 < fVar5) {
              fVar4 = fVar5;
            }
            *puVar7 = 0;
            puVar7[1] = 0;
            puVar7[2] = 0;
            puVar7[3] = fStack_e0;
            iVar13 = iVar13 + 1;
            pfVar14 = pfVar14 + 3;
            puVar7 = puVar7 + 4;
          } while (iVar13 < (int)(uint)*(ushort *)(param_1 + 0x60));
        }
        *(float *)(iVar6 + 0x18) = SQRT(fVar4);
        uVar3 = *(ushort *)(param_1 + 0x60);
        *(undefined2 *)(iVar6 + 0x2e) = 0xffff;
        *(short *)(iVar6 + 0x34) =
             (short)((ulonglong)((longlong)(int)(uint)uVar3 * 0x55555556) >> 0x20);
        uVar3 = *(ushort *)(param_1 + 0x60);
        piVar10 = (int *)(**(code **)(**(int **)(param_1 + 0x6c) + 0xb0))();
        (**(code **)(*piVar10 + 0x38))(uVar3 / 3);
        (**(code **)(**(int **)(*(int *)(param_1 + 0x6c) + 0xec) + 0x2c))
                  (*(undefined2 *)(param_1 + 0x60));
        (**(code **)(**(int **)(param_1 + 0x6c) + 0x60))(0xbf800000,1);
        puVar1 = (ushort *)(*(int *)(param_1 + 0x6c) + 0x14);
        *puVar1 = *puVar1 & 0xfffe;
        return;
      }
    }
    *(float *)(iVar6 + 0xc) = *pfStack_118;
    *(float *)(iVar6 + 0x10) = pfStack_118[1];
    *(float *)(iVar6 + 0x14) = pfStack_118[2];
    *(undefined4 *)(iVar6 + 0x18) = 0x42480000;
    *(undefined2 *)(iVar6 + 0x34) = 0;
    piVar10 = (int *)(**(code **)(**(int **)(param_1 + 0x6c) + 0xb0))();
    (**(code **)(*piVar10 + 0x38))(0);
    (**(code **)(**(int **)(*(int *)(param_1 + 0x6c) + 0xec) + 0x2c))(0);
    pbVar2 = (byte *)(*(int *)(param_1 + 0x6c) + 0x14);
    *pbVar2 = *pbVar2 | 1;
  }
  return;
}


