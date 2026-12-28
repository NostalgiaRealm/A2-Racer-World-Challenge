
/* ==== FUN_00608a10 @ 00608a10 ==== 
 * signature: undefined FUN_00608a10(void)
 * body: 00608a10-00609598
 */

/* WARNING: Removing unreachable block (ram,0x006091b8) */
/* WARNING: Removing unreachable block (ram,0x006091c3) */
/* WARNING: Removing unreachable block (ram,0x006091dd) */
/* WARNING: Removing unreachable block (ram,0x006091ea) */
/* WARNING: Removing unreachable block (ram,0x00609200) */
/* WARNING: Removing unreachable block (ram,0x00609222) */
/* WARNING: Removing unreachable block (ram,0x00609233) */
/* WARNING: Removing unreachable block (ram,0x00609249) */
/* WARNING: Removing unreachable block (ram,0x00609251) */
/* WARNING: Removing unreachable block (ram,0x00609264) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00608a10(int param_1)

{
  float *pfVar1;
  ushort *puVar2;
  byte *pbVar3;
  ushort uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 *puVar13;
  float *pfVar14;
  int *piVar15;
  int iVar16;
  float *pfVar17;
  uint uVar18;
  int iVar19;
  uint unaff_EDI;
  undefined4 *puVar20;
  float fVar21;
  float *pfVar22;
  float10 fVar23;
  undefined1 *puStack_11c;
  int **ppiStack_118;
  undefined4 *puStack_114;
  float fVar24;
  float fVar25;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  int *local_f4;
  float fStack_f0;
  float fStack_ec;
  float fStack_e8;
  float local_e0;
  undefined1 auStack_dc [4];
  float fStack_d8;
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  undefined4 local_bc;
  float fStack_b8;
  float fStack_b4;
  float fStack_b0;
  float local_ac;
  float fStack_a8;
  float fStack_a4;
  float fStack_a0;
  float afStack_9c [7];
  undefined1 local_80 [36];
  undefined1 auStack_5c [68];
  float fStack_18;
  
  puStack_114 = (undefined4 *)0x608a24;
  iVar12 = FUN_004e2020();
  if (iVar12 != 0) {
    local_ac = *(float *)(iVar12 + 0x34);
    local_bc = *(undefined4 *)(*(int *)(iVar12 + 0x6c) + 0x28);
    if (local_ac != 0.0) {
      iVar12 = *(int *)(param_1 + 0x90);
      piVar15 = *(int **)(iVar12 + 0x18);
      if (piVar15 != *(int **)(*(int *)(param_1 + 0x2c) + 0x18)) {
        if (piVar15 != (int *)0x0) {
          ppiStack_118 = (int **)&local_e0;
          puStack_11c = (undefined1 *)0x608a6a;
          puStack_114 = (undefined4 *)iVar12;
          (**(code **)(*piVar15 + 0xa0))();
          if (fStack_e8 != 0.0) {
            puStack_11c = (undefined1 *)0x608a77;
            FUN_004019a0();
          }
          puStack_11c = (undefined1 *)0x1;
          (**(code **)(*piVar15 + 0x60))(0xbf800000);
        }
        ppiStack_118 = *(int ***)(param_1 + 0x90);
        puStack_114 = (undefined4 *)0x0;
        puStack_11c = (undefined1 *)0x608a9c;
        (**(code **)(**(int **)(*(int *)(param_1 + 0x2c) + 0x18) + 0x9c))();
        puStack_11c = (undefined1 *)0x1;
        (**(code **)(**(int **)(param_1 + 0x90) + 0x60))(0xbf800000);
        puStack_114 = (undefined4 *)0x608ab9;
        FUN_0056c210();
        puStack_114 = (undefined4 *)0x608ac4;
        FUN_0056c5a0();
        iVar12 = *(int *)(param_1 + 0x90);
        piVar15 = *(int **)(iVar12 + 0x18);
      }
      puStack_114 = (undefined4 *)local_80;
      local_f4 = piVar15 + 0x18;
      ppiStack_118 = (int **)0x608ae1;
      puVar13 = (undefined4 *)FUN_005b51e0();
      puVar20 = (undefined4 *)(iVar12 + 0x2c);
      for (iVar16 = 9; iVar16 != 0; iVar16 = iVar16 + -1) {
        *puVar20 = *puVar13;
        puVar13 = puVar13 + 1;
        puVar20 = puVar20 + 1;
      }
      puStack_114 = (undefined4 *)-(float)piVar15[0x23];
      pfVar22 = (float *)(piVar15 + 0x21);
      ppiStack_118 = (int **)-(float)piVar15[0x22];
      puStack_11c = (undefined1 *)-*pfVar22;
      FUN_0040e7d0();
      iVar12 = *(int *)(param_1 + 0x90);
      puStack_114 = (undefined4 *)auStack_dc;
      ppiStack_118 = (int **)&fStack_100;
      puStack_11c = (undefined1 *)0x608b31;
      puVar13 = (undefined4 *)FUN_005b5030();
      *(undefined4 *)(iVar12 + 0x50) = *puVar13;
      *(undefined4 *)(iVar12 + 0x54) = puVar13[1];
      *(undefined4 *)(iVar12 + 0x58) = puVar13[2];
      puStack_114 = &DAT_00666a88;
      ppiStack_118 = (int **)&fStack_b8;
      puStack_11c = (undefined1 *)0x608b59;
      FUN_005b5030();
      puStack_114 = &DAT_00666c68;
      ppiStack_118 = (int **)&fStack_c8;
      puStack_11c = (undefined1 *)0x608b6a;
      FUN_005b5030();
      puStack_114 = &DAT_00666fa8;
      ppiStack_118 = (int **)afStack_9c;
      puStack_11c = (undefined1 *)0x608b7b;
      FUN_005b5030();
      if (fStack_c0 <= 0.9) {
        fStack_100 = fStack_c8;
        fStack_fc = fStack_c4;
        fStack_f8 = fStack_c0;
      }
      else {
        puStack_114 = (undefined4 *)-afStack_9c[2];
        ppiStack_118 = (int **)-afStack_9c[1];
        puStack_11c = (undefined1 *)-afStack_9c[0];
        FUN_0040e7d0();
        fStack_100 = fStack_f0;
        fStack_fc = fStack_ec;
        fStack_f8 = fStack_e8;
      }
      fStack_ec = DAT_00666fac;
      fStack_f0 = DAT_00666fa8;
      fStack_e8 = DAT_00666fb0;
      puStack_114 = (undefined4 *)(DAT_00666fac * fStack_100 - fStack_fc * DAT_00666fa8);
      ppiStack_118 = (int **)(fStack_f8 * DAT_00666fa8 - DAT_00666fb0 * fStack_100);
      puStack_11c = (undefined1 *)(fStack_fc * DAT_00666fb0 - fStack_f8 * DAT_00666fac);
      FUN_0040e7d0();
      puStack_114 = (undefined4 *)0x608c58;
      fVar23 = (float10)FUN_00408830();
      fStack_cc = (float)fVar23;
      if (fVar23 <= (float10)1e-06) {
        puStack_114 = (undefined4 *)0x0;
        ppiStack_118 = (int **)0x0;
        puStack_11c = (undefined1 *)0x0;
        FUN_0040e7d0();
      }
      else {
        ppiStack_118 = (int **)&fStack_100;
        puStack_11c = (undefined1 *)0x608c7c;
        puStack_114 = (undefined4 *)fStack_cc;
        FUN_0040de60();
      }
      pfVar17 = (float *)(param_1 + 0x60);
      *pfVar17 = fStack_100;
      *(float *)(param_1 + 100) = fStack_fc;
      *(float *)(param_1 + 0x68) = fStack_f8;
      puStack_114 = (undefined4 *)(fStack_f0 * *(float *)(param_1 + 100) - fStack_ec * *pfVar17);
      ppiStack_118 = (int **)(fStack_e8 * *pfVar17 - fStack_f0 * *(float *)(param_1 + 0x68));
      puStack_11c = (undefined1 *)
                    (fStack_ec * *(float *)(param_1 + 0x68) - fStack_e8 * *(float *)(param_1 + 100))
      ;
      FUN_0040e7d0();
      puStack_114 = (undefined4 *)0x608cf2;
      fVar23 = (float10)FUN_00408830();
      local_e0 = (float)fVar23;
      if (fVar23 <= (float10)1e-06) {
        puStack_114 = (undefined4 *)0x0;
        ppiStack_118 = (int **)0x0;
        puStack_11c = (undefined1 *)0x0;
        FUN_0040e7d0();
      }
      else {
        ppiStack_118 = (int **)&fStack_100;
        puStack_11c = (undefined1 *)0x608d16;
        puStack_114 = (undefined4 *)local_e0;
        FUN_0040de60();
      }
      pfVar1 = (float *)(param_1 + 0x6c);
      *pfVar1 = fStack_100;
      fVar5 = fStack_b8 * fStack_b8 + fStack_b4 * fStack_b4;
      *(float *)(param_1 + 0x70) = fStack_fc;
      *(float *)(param_1 + 0x74) = fStack_f8;
      if (fVar5 < 0.5625) {
        fVar5 = (1.0 / SQRT(fVar5)) * 0.75;
        fStack_b8 = fVar5 * fStack_b8;
        fStack_b4 = fVar5 * fStack_b4;
      }
      fVar5 = fStack_c8 * fStack_c8 + fStack_c4 * fStack_c4;
      if (fVar5 < 0.25) {
        fVar5 = (1.0 / SQRT(fVar5)) * 0.5;
        fStack_c8 = fVar5 * fStack_c8;
        fStack_c4 = fVar5 * fStack_c4;
      }
      puStack_114 = (undefined4 *)(param_1 + 0x78);
      ppiStack_118 = (int **)auStack_dc;
      puStack_11c = (undefined1 *)0x608dd8;
      pfVar14 = (float *)FUN_005b5030();
      puStack_114 = (undefined4 *)(pfVar14[2] + (float)piVar15[0x23]);
      ppiStack_118 = (int **)(pfVar14[1] + (float)piVar15[0x22]);
      puStack_11c = (undefined1 *)(*pfVar14 + *pfVar22);
      FUN_0040e7d0();
      fVar5 = *(float *)(param_1 + 0x4c) * 0.5;
      puStack_114 = (undefined4 *)(fStack_b0 * fVar5);
      ppiStack_118 = (int **)(fVar5 * fStack_b4);
      puStack_11c = (undefined1 *)(fVar5 * fStack_b8);
      FUN_0040e7d0();
      puStack_114 = (undefined4 *)(fStack_a0 + fStack_f8);
      ppiStack_118 = (int **)(fStack_a4 + fStack_fc);
      puStack_11c = (undefined1 *)(fStack_100 + fStack_a8);
      FUN_0040e7d0();
      puStack_114 = (undefined4 *)auStack_dc;
      puStack_11c = (undefined1 *)0x608e67;
      ppiStack_118 = (int **)pfVar17;
      puVar13 = (undefined4 *)FUN_00591ec0();
      fVar5 = *(float *)(param_1 + 0x4c) * 0.5;
      *(undefined4 *)(param_1 + 0x98) = *puVar13;
      puStack_114 = (undefined4 *)(fStack_b0 * fVar5);
      *(undefined4 *)(param_1 + 0x9c) = puVar13[1];
      *(undefined4 *)(param_1 + 0xa0) = puVar13[2];
      *(undefined4 *)(param_1 + 0xa4) = puVar13[3];
      ppiStack_118 = (int **)(fVar5 * fStack_b4);
      puStack_11c = (undefined1 *)(fVar5 * fStack_b8);
      FUN_0040e7d0();
      puStack_114 = (undefined4 *)(fStack_a0 - fStack_f8);
      ppiStack_118 = (int **)(fStack_a4 - fStack_fc);
      puStack_11c = (undefined1 *)(fStack_a8 - fStack_100);
      FUN_0040e7d0();
      puStack_114 = (undefined4 *)-*(float *)(param_1 + 0x68);
      ppiStack_118 = (int **)-*(float *)(param_1 + 100);
      puStack_11c = (undefined1 *)-*pfVar17;
      FUN_0040e7d0();
      puStack_114 = (undefined4 *)auStack_dc;
      ppiStack_118 = (int **)&fStack_f0;
      puStack_11c = (undefined1 *)0x608f17;
      puVar13 = (undefined4 *)FUN_00591ec0();
      fVar5 = *(float *)(param_1 + 0x50) * 0.5;
      *(undefined4 *)(param_1 + 0xa8) = *puVar13;
      puStack_114 = (undefined4 *)(fVar5 * fStack_c0);
      *(undefined4 *)(param_1 + 0xac) = puVar13[1];
      *(undefined4 *)(param_1 + 0xb0) = puVar13[2];
      *(undefined4 *)(param_1 + 0xb4) = puVar13[3];
      ppiStack_118 = (int **)(fVar5 * fStack_c4);
      puStack_11c = (undefined1 *)(fVar5 * fStack_c8);
      FUN_0040e7d0();
      puStack_114 = (undefined4 *)(fStack_a0 + fStack_f8);
      ppiStack_118 = (int **)(fStack_a4 + fStack_fc);
      puStack_11c = (undefined1 *)(fStack_100 + fStack_a8);
      FUN_0040e7d0();
      puStack_114 = (undefined4 *)auStack_dc;
      puStack_11c = (undefined1 *)0x608fa0;
      ppiStack_118 = (int **)pfVar1;
      puVar13 = (undefined4 *)FUN_00591ec0();
      *(undefined4 *)(param_1 + 0xb8) = *puVar13;
      *(undefined4 *)(param_1 + 0xbc) = puVar13[1];
      *(undefined4 *)(param_1 + 0xc0) = puVar13[2];
      fVar5 = *(float *)(param_1 + 0x50) * 0.5;
      *(undefined4 *)(param_1 + 0xc4) = puVar13[3];
      puStack_114 = (undefined4 *)(fVar5 * fStack_c0);
      ppiStack_118 = (int **)(fVar5 * fStack_c4);
      puStack_11c = (undefined1 *)(fVar5 * fStack_c8);
      FUN_0040e7d0();
      puStack_114 = (undefined4 *)(fStack_a0 - fStack_f8);
      ppiStack_118 = (int **)(fStack_a4 - fStack_fc);
      puStack_11c = (undefined1 *)(fStack_a8 - fStack_100);
      FUN_0040e7d0();
      puStack_114 = (undefined4 *)-*(float *)(param_1 + 0x74);
      ppiStack_118 = (int **)-*(float *)(param_1 + 0x70);
      puStack_11c = (undefined1 *)-*pfVar1;
      FUN_0040e7d0();
      puStack_114 = (undefined4 *)auStack_dc;
      ppiStack_118 = (int **)&fStack_f0;
      puStack_11c = (undefined1 *)0x609050;
      puVar13 = (undefined4 *)FUN_00591ec0();
      *(undefined4 *)(param_1 + 200) = *puVar13;
      *(undefined4 *)(param_1 + 0xcc) = puVar13[1];
      *(undefined4 *)(param_1 + 0xd0) = puVar13[2];
      *(undefined4 *)(param_1 + 0xd4) = puVar13[3];
      *(undefined2 *)(param_1 + 0x84) = 0;
      puStack_114 = (undefined4 *)0xc47a0000;
      *(undefined4 *)(param_1 + 0x88) =
           *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x90) + 0xec) + 0x1c);
      ppiStack_118 = (int **)0x0;
      local_f4 = (int *)0x0;
      puStack_11c = (undefined1 *)0x0;
      *(undefined4 *)(param_1 + 0x8c) =
           *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x90) + 0xec) + 0x28);
      FUN_0040e7d0();
      puStack_114 = (undefined4 *)((float)piVar15[0x23] - 1000.0);
      ppiStack_118 = (int **)piVar15[0x22];
      puStack_11c = (undefined1 *)*pfVar22;
      FUN_0040e7d0();
      fVar5 = local_ac;
      uVar11 = local_bc;
      puStack_114 = (undefined4 *)local_ac;
      ppiStack_118 = &local_f4;
      puStack_11c = local_80;
      (**(code **)(**(int **)(*(int *)(param_1 + 0x30) + 4) + 0x34))
                (&fStack_100,auStack_dc,local_bc,0x10);
      if (unaff_EDI == 0) {
        FUN_0040e7d0(0,0,0xc47a0000);
        puStack_11c = (undefined1 *)*pfVar22;
        ppiStack_118 = (int **)piVar15[0x22];
        puStack_114 = (undefined4 *)((float)piVar15[0x23] - 1000.0);
        (**(code **)(**(int **)(*(int *)(param_1 + 0x30) + 4) + 0x38))
                  (&puStack_11c,&fStack_f8,uVar11,0x10,auStack_5c,&stack0xfffffef0,fVar5);
        fStack_fc = 0.0;
      }
      else {
        uVar18 = 0;
        if (unaff_EDI != 0) {
          pfVar17 = afStack_9c;
          do {
            uVar4 = *(ushort *)((int)*pfVar17 + 0xc);
            if (uVar4 != 0) {
              DAT_0067d8dc = DAT_0067d8dc + (uint)uVar4;
              FUN_00609730(*pfVar17);
            }
            uVar18 = uVar18 + 1;
            pfVar17 = pfVar17 + 1;
          } while (uVar18 < unaff_EDI);
        }
      }
      FUN_00609f00();
      iVar12 = *(int *)(*(int *)(param_1 + 0x90) + 0xec);
      if (*(ushort *)(param_1 + 0x84) != 0) {
        iVar16 = *(int *)(iVar12 + 0x1c);
        fStack_d8 = (float)(uint)*(ushort *)(param_1 + 0x84);
        fStack_fc = 3.4028235e+38;
        fVar5 = DAT_00666fc0;
        fVar24 = DAT_00666fb8;
        fVar25 = DAT_00666fbc;
        if (fStack_d8 != 0.0) {
          pfVar17 = (float *)(iVar16 + 8);
          fVar21 = fStack_d8;
          do {
            fVar24 = fVar24 + pfVar17[-2];
            fVar25 = fVar25 + pfVar17[-1];
            fVar5 = fVar5 + *pfVar17;
            fVar6 = (pfVar17[-2] - *pfVar22) * (pfVar17[-2] - *pfVar22) +
                    (pfVar17[-1] - (float)piVar15[0x22]) * (pfVar17[-1] - (float)piVar15[0x22]) +
                    (*pfVar17 - (float)piVar15[0x23]) * (*pfVar17 - (float)piVar15[0x23]);
            if (fVar6 < fStack_fc) {
              fStack_fc = fVar6;
            }
            pfVar17 = pfVar17 + 3;
            fVar21 = (float)((int)fVar21 + -1);
          } while (fVar21 != 0.0);
        }
        fVar21 = 1.0 / (float)(int)fStack_d8;
        *(float *)(iVar12 + 0xc) = fVar24 * fVar21;
        *(float *)(iVar12 + 0x10) = fVar25 * fVar21;
        *(float *)(iVar12 + 0x14) = fVar5 * fVar21;
        if (0.0 <= fStack_18) {
          if (1.0 < fStack_18) {
            fStack_18 = 1.0;
          }
        }
        else {
          fStack_18 = 0.0;
        }
        fVar6 = (1.0 - *(float *)(param_1 + 0x54)) * fStack_18 * _DAT_00662e10 +
                *(float *)(param_1 + 0x54);
        *(float *)(param_1 + 0x54) = fVar6;
        if (0.01 < fVar6) {
          puVar13 = *(undefined4 **)(iVar12 + 0x24);
          fVar7 = 0.0;
          iVar19 = 0;
          fStack_f8 = 0.0;
          local_f4 = (int *)0x0;
          fStack_f0 = 0.0;
          if (*(short *)(param_1 + 0x84) != 0) {
            pfVar22 = (float *)(iVar16 + 8);
            do {
              fVar10 = fVar24 * fVar21 - pfVar22[-2];
              fVar9 = fVar25 * fVar21 - pfVar22[-1];
              fVar8 = fVar5 * fVar21 - *pfVar22;
              fStack_d8 = fVar10 * fVar10 + fVar9 * fVar9 + fVar8 * fVar8;
              if (fVar7 < fStack_d8) {
                fVar7 = fStack_d8;
              }
              *puVar13 = 0;
              puVar13[1] = 0;
              puVar13[2] = 0;
              puVar13[3] = fVar6;
              iVar19 = iVar19 + 1;
              pfVar22 = pfVar22 + 3;
              puVar13 = puVar13 + 4;
            } while (iVar19 < (int)(uint)*(ushort *)(param_1 + 0x84));
          }
          *(float *)(iVar12 + 0x18) = SQRT(fVar7);
          uVar4 = *(ushort *)(param_1 + 0x84);
          *(undefined2 *)(iVar12 + 0x2e) = 0xffff;
          *(short *)(iVar12 + 0x34) =
               (short)((ulonglong)((longlong)(int)(uint)uVar4 * 0x55555556) >> 0x20);
          uVar4 = *(ushort *)(param_1 + 0x84);
          fStack_ec = fVar6;
          piVar15 = (int *)(**(code **)(**(int **)(param_1 + 0x90) + 0xb0))();
          (**(code **)(*piVar15 + 0x38))(uVar4 / 3);
          (**(code **)(**(int **)(*(int *)(param_1 + 0x90) + 0xec) + 0x2c))
                    (*(undefined2 *)(param_1 + 0x84));
          (**(code **)(**(int **)(param_1 + 0x90) + 0x60))(0xbf800000,1);
          puVar2 = (ushort *)(*(int *)(param_1 + 0x90) + 0x14);
          *puVar2 = *puVar2 & 0xfffe;
          return;
        }
      }
      *(float *)(iVar12 + 0xc) = *pfVar22;
      *(int *)(iVar12 + 0x10) = piVar15[0x22];
      *(int *)(iVar12 + 0x14) = piVar15[0x23];
      *(undefined4 *)(iVar12 + 0x18) = 0x42480000;
      *(undefined2 *)(iVar12 + 0x34) = 0;
      piVar15 = (int *)(**(code **)(**(int **)(param_1 + 0x90) + 0xb0))();
      (**(code **)(*piVar15 + 0x38))(0);
      (**(code **)(**(int **)(*(int *)(param_1 + 0x90) + 0xec) + 0x2c))(0);
      pbVar3 = (byte *)(*(int *)(param_1 + 0x90) + 0x14);
      *pbVar3 = *pbVar3 | 1;
    }
  }
  return;
}


