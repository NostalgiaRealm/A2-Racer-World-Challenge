
/* ==== FUN_005fc760 @ 005fc760 ==== 
 * signature: undefined FUN_005fc760(void)
 * body: 005fc760-005fd2d5
 */

/* WARNING: Removing unreachable block (ram,0x005fcf07) */
/* WARNING: Removing unreachable block (ram,0x005fcf26) */
/* WARNING: Removing unreachable block (ram,0x005fcf33) */
/* WARNING: Removing unreachable block (ram,0x005fcf49) */
/* WARNING: Removing unreachable block (ram,0x005fcf69) */
/* WARNING: Removing unreachable block (ram,0x005fcf7e) */
/* WARNING: Removing unreachable block (ram,0x005fcf94) */
/* WARNING: Removing unreachable block (ram,0x005fcf9c) */
/* WARNING: Removing unreachable block (ram,0x005fcfb7) */
/* WARNING: Removing unreachable block (ram,0x005fcfbb) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_005fc760(int param_1)

{
  float *pfVar1;
  byte *pbVar2;
  ushort uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  float *pfVar13;
  int *piVar14;
  int iVar15;
  float *pfVar16;
  int iVar17;
  uint unaff_EDI;
  undefined4 *puVar18;
  uint uVar19;
  float fVar20;
  float *pfVar21;
  float10 fVar22;
  undefined1 *puStack_11c;
  int **ppiStack_118;
  undefined4 *puStack_114;
  float fVar23;
  float fVar24;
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
  
  puStack_114 = (undefined4 *)0x5fc774;
  iVar11 = FUN_00514250();
  if (iVar11 != 0) {
    local_ac = *(float *)(iVar11 + 0x34);
    local_bc = *(undefined4 *)(*(int *)(iVar11 + 0x6c) + 0x28);
    if (local_ac != 0.0) {
      iVar11 = *(int *)(param_1 + 0x90);
      piVar14 = *(int **)(iVar11 + 0x18);
      if (piVar14 != *(int **)(*(int *)(param_1 + 0x2c) + 0x18)) {
        if (piVar14 != (int *)0x0) {
          ppiStack_118 = (int **)&local_e0;
          puStack_11c = (undefined1 *)0x5fc7ba;
          puStack_114 = (undefined4 *)iVar11;
          (**(code **)(*piVar14 + 0xa0))();
          if (fStack_e8 != 0.0) {
            puStack_11c = (undefined1 *)0x5fc7c7;
            FUN_00401960();
          }
          puStack_11c = (undefined1 *)0x1;
          (**(code **)(*piVar14 + 0x60))(0xbf800000);
        }
        ppiStack_118 = *(int ***)(param_1 + 0x90);
        puStack_114 = (undefined4 *)0x0;
        puStack_11c = (undefined1 *)0x5fc7ec;
        (**(code **)(**(int **)(*(int *)(param_1 + 0x2c) + 0x18) + 0x9c))();
        puStack_11c = (undefined1 *)0x1;
        (**(code **)(**(int **)(param_1 + 0x90) + 0x60))(0xbf800000);
        puStack_114 = (undefined4 *)0x5fc809;
        FUN_00566b50();
        puStack_114 = (undefined4 *)0x5fc814;
        FUN_00566ed0();
        iVar11 = *(int *)(param_1 + 0x90);
        piVar14 = *(int **)(iVar11 + 0x18);
      }
      puStack_114 = (undefined4 *)local_80;
      local_f4 = piVar14 + 0x18;
      ppiStack_118 = (int **)0x5fc831;
      puVar12 = (undefined4 *)FUN_005ad760();
      puVar18 = (undefined4 *)(iVar11 + 0x2c);
      for (iVar15 = 9; iVar15 != 0; iVar15 = iVar15 + -1) {
        *puVar18 = *puVar12;
        puVar12 = puVar12 + 1;
        puVar18 = puVar18 + 1;
      }
      puStack_114 = (undefined4 *)-(float)piVar14[0x23];
      pfVar21 = (float *)(piVar14 + 0x21);
      ppiStack_118 = (int **)-(float)piVar14[0x22];
      puStack_11c = (undefined1 *)-*pfVar21;
      FUN_004fa7b0();
      iVar11 = *(int *)(param_1 + 0x90);
      puStack_114 = (undefined4 *)auStack_dc;
      ppiStack_118 = (int **)&fStack_100;
      puStack_11c = (undefined1 *)0x5fc883;
      puVar12 = (undefined4 *)FUN_005ad5b0();
      *(undefined4 *)(iVar11 + 0x50) = *puVar12;
      *(undefined4 *)(iVar11 + 0x54) = puVar12[1];
      *(undefined4 *)(iVar11 + 0x58) = puVar12[2];
      puStack_114 = &DAT_00658460;
      ppiStack_118 = (int **)&fStack_b8;
      puStack_11c = (undefined1 *)0x5fc8ab;
      FUN_005ad5b0();
      puStack_114 = &DAT_00658610;
      ppiStack_118 = (int **)&fStack_c8;
      puStack_11c = (undefined1 *)0x5fc8bc;
      FUN_005ad5b0();
      puStack_114 = &DAT_0065892c;
      ppiStack_118 = (int **)afStack_9c;
      puStack_11c = (undefined1 *)0x5fc8cd;
      FUN_005ad5b0();
      fStack_f8 = fStack_c0;
      fStack_100 = fStack_c8;
      fStack_fc = fStack_c4;
      if (0.9 < fStack_c0) {
        puStack_114 = (undefined4 *)-afStack_9c[2];
        ppiStack_118 = (int **)-afStack_9c[1];
        puStack_11c = (undefined1 *)-afStack_9c[0];
        FUN_004fa7b0();
        fStack_f8 = fStack_e8;
        fStack_100 = fStack_f0;
        fStack_fc = fStack_ec;
      }
      fStack_ec = DAT_00658930;
      fStack_f0 = DAT_0065892c;
      fStack_e8 = DAT_00658934;
      puStack_114 = (undefined4 *)(DAT_00658930 * fStack_100 - fStack_fc * DAT_0065892c);
      ppiStack_118 = (int **)(fStack_f8 * DAT_0065892c - DAT_00658934 * fStack_100);
      puStack_11c = (undefined1 *)(fStack_fc * DAT_00658934 - fStack_f8 * DAT_00658930);
      FUN_004fa7b0();
      puStack_114 = (undefined4 *)0x5fc9a6;
      fVar22 = (float10)FUN_00408710();
      fStack_cc = (float)fVar22;
      if (fVar22 <= (float10)1e-06) {
        puStack_114 = (undefined4 *)0x0;
        ppiStack_118 = (int **)0x0;
        puStack_11c = (undefined1 *)0x0;
        FUN_004fa7b0();
      }
      else {
        ppiStack_118 = (int **)&fStack_100;
        puStack_11c = (undefined1 *)0x5fc9ca;
        puStack_114 = (undefined4 *)fStack_cc;
        FUN_0040dc60();
      }
      pfVar16 = (float *)(param_1 + 0x60);
      *pfVar16 = fStack_100;
      *(float *)(param_1 + 100) = fStack_fc;
      *(float *)(param_1 + 0x68) = fStack_f8;
      puStack_114 = (undefined4 *)(fStack_f0 * *(float *)(param_1 + 100) - fStack_ec * *pfVar16);
      ppiStack_118 = (int **)(fStack_e8 * *pfVar16 - fStack_f0 * *(float *)(param_1 + 0x68));
      puStack_11c = (undefined1 *)
                    (fStack_ec * *(float *)(param_1 + 0x68) - fStack_e8 * *(float *)(param_1 + 100))
      ;
      FUN_004fa7b0();
      puStack_114 = (undefined4 *)0x5fca42;
      fVar22 = (float10)FUN_00408710();
      local_e0 = (float)fVar22;
      if (fVar22 <= (float10)1e-06) {
        puStack_114 = (undefined4 *)0x0;
        ppiStack_118 = (int **)0x0;
        puStack_11c = (undefined1 *)0x0;
        FUN_004fa7b0();
      }
      else {
        ppiStack_118 = (int **)&fStack_100;
        puStack_11c = (undefined1 *)0x5fca66;
        puStack_114 = (undefined4 *)local_e0;
        FUN_0040dc60();
      }
      pfVar1 = (float *)(param_1 + 0x6c);
      *pfVar1 = fStack_100;
      fVar4 = fStack_b8 * fStack_b8 + fStack_b4 * fStack_b4;
      *(float *)(param_1 + 0x70) = fStack_fc;
      *(float *)(param_1 + 0x74) = fStack_f8;
      if (fVar4 < 0.5625) {
        fVar4 = 0.75 / SQRT(fVar4);
        fStack_b8 = fStack_b8 * fVar4;
        fStack_b4 = fVar4 * fStack_b4;
      }
      fVar4 = fStack_c8 * fStack_c8 + fStack_c4 * fStack_c4;
      if (fVar4 < 0.25) {
        fVar4 = 0.5 / SQRT(fVar4);
        fStack_c8 = fStack_c8 * fVar4;
        fStack_c4 = fVar4 * fStack_c4;
      }
      puStack_114 = (undefined4 *)(param_1 + 0x78);
      ppiStack_118 = (int **)auStack_dc;
      puStack_11c = (undefined1 *)0x5fcb1c;
      pfVar13 = (float *)FUN_005ad5b0();
      puStack_114 = (undefined4 *)(pfVar13[2] + (float)piVar14[0x23]);
      ppiStack_118 = (int **)(pfVar13[1] + (float)piVar14[0x22]);
      puStack_11c = (undefined1 *)(*pfVar13 + *pfVar21);
      FUN_004fa7b0();
      fVar4 = *(float *)(param_1 + 0x4c) * 0.5;
      puStack_114 = (undefined4 *)(fStack_b0 * fVar4);
      ppiStack_118 = (int **)(fStack_b4 * fVar4);
      puStack_11c = (undefined1 *)(fVar4 * fStack_b8);
      FUN_004fa7b0();
      puStack_114 = (undefined4 *)(fStack_a0 + fStack_f8);
      ppiStack_118 = (int **)(fStack_a4 + fStack_fc);
      puStack_11c = (undefined1 *)(fStack_100 + fStack_a8);
      FUN_004fa7b0();
      puStack_114 = (undefined4 *)auStack_dc;
      puStack_11c = (undefined1 *)0x5fcbb1;
      ppiStack_118 = (int **)pfVar16;
      puVar12 = (undefined4 *)FUN_0058b260();
      fVar4 = *(float *)(param_1 + 0x4c) * 0.5;
      puStack_114 = (undefined4 *)(fStack_b0 * fVar4);
      *(undefined4 *)(param_1 + 0x98) = *puVar12;
      *(undefined4 *)(param_1 + 0x9c) = puVar12[1];
      *(undefined4 *)(param_1 + 0xa0) = puVar12[2];
      ppiStack_118 = (int **)(fStack_b4 * fVar4);
      *(undefined4 *)(param_1 + 0xa4) = puVar12[3];
      puStack_11c = (undefined1 *)(fVar4 * fStack_b8);
      FUN_004fa7b0();
      puStack_114 = (undefined4 *)(fStack_a0 - fStack_f8);
      ppiStack_118 = (int **)(fStack_a4 - fStack_fc);
      puStack_11c = (undefined1 *)(fStack_a8 - fStack_100);
      FUN_004fa7b0();
      puStack_114 = (undefined4 *)-*(float *)(param_1 + 0x68);
      ppiStack_118 = (int **)-*(float *)(param_1 + 100);
      puStack_11c = (undefined1 *)-*pfVar16;
      FUN_004fa7b0();
      puStack_114 = (undefined4 *)auStack_dc;
      ppiStack_118 = (int **)&fStack_f0;
      puStack_11c = (undefined1 *)0x5fcc67;
      puVar12 = (undefined4 *)FUN_0058b260();
      fVar4 = *(float *)(param_1 + 0x50) * 0.5;
      puStack_114 = (undefined4 *)(fStack_c0 * fVar4);
      *(undefined4 *)(param_1 + 0xa8) = *puVar12;
      *(undefined4 *)(param_1 + 0xac) = puVar12[1];
      *(undefined4 *)(param_1 + 0xb0) = puVar12[2];
      ppiStack_118 = (int **)(fStack_c4 * fVar4);
      *(undefined4 *)(param_1 + 0xb4) = puVar12[3];
      puStack_11c = (undefined1 *)(fVar4 * fStack_c8);
      FUN_004fa7b0();
      puStack_114 = (undefined4 *)(fStack_a0 + fStack_f8);
      ppiStack_118 = (int **)(fStack_a4 + fStack_fc);
      puStack_11c = (undefined1 *)(fStack_100 + fStack_a8);
      FUN_004fa7b0();
      puStack_114 = (undefined4 *)auStack_dc;
      puStack_11c = (undefined1 *)0x5fccf4;
      ppiStack_118 = (int **)pfVar1;
      puVar12 = (undefined4 *)FUN_0058b260();
      fVar4 = *(float *)(param_1 + 0x50) * 0.5;
      puStack_114 = (undefined4 *)(fStack_c0 * fVar4);
      *(undefined4 *)(param_1 + 0xb8) = *puVar12;
      *(undefined4 *)(param_1 + 0xbc) = puVar12[1];
      *(undefined4 *)(param_1 + 0xc0) = puVar12[2];
      ppiStack_118 = (int **)(fStack_c4 * fVar4);
      *(undefined4 *)(param_1 + 0xc4) = puVar12[3];
      puStack_11c = (undefined1 *)(fVar4 * fStack_c8);
      FUN_004fa7b0();
      puStack_114 = (undefined4 *)(fStack_a0 - fStack_f8);
      ppiStack_118 = (int **)(fStack_a4 - fStack_fc);
      puStack_11c = (undefined1 *)(fStack_a8 - fStack_100);
      FUN_004fa7b0();
      puStack_114 = (undefined4 *)-*(float *)(param_1 + 0x74);
      ppiStack_118 = (int **)-*(float *)(param_1 + 0x70);
      puStack_11c = (undefined1 *)-*pfVar1;
      FUN_004fa7b0();
      puStack_114 = (undefined4 *)auStack_dc;
      ppiStack_118 = (int **)&fStack_f0;
      puStack_11c = (undefined1 *)0x5fcdaa;
      puVar12 = (undefined4 *)FUN_0058b260();
      *(undefined4 *)(param_1 + 200) = *puVar12;
      *(undefined4 *)(param_1 + 0xcc) = puVar12[1];
      *(undefined4 *)(param_1 + 0xd0) = puVar12[2];
      *(undefined4 *)(param_1 + 0xd4) = puVar12[3];
      *(undefined2 *)(param_1 + 0x84) = 0;
      puStack_114 = (undefined4 *)0xc47a0000;
      *(undefined4 *)(param_1 + 0x88) =
           *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x90) + 0xec) + 0x1c);
      ppiStack_118 = (int **)0x0;
      local_f4 = (int *)0x0;
      puStack_11c = (undefined1 *)0x0;
      *(undefined4 *)(param_1 + 0x8c) =
           *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x90) + 0xec) + 0x28);
      FUN_004fa7b0();
      puStack_114 = (undefined4 *)((float)piVar14[0x23] - 1000.0);
      ppiStack_118 = (int **)piVar14[0x22];
      puStack_11c = (undefined1 *)*pfVar21;
      FUN_004fa7b0();
      fVar4 = local_ac;
      uVar10 = local_bc;
      puStack_114 = (undefined4 *)local_ac;
      ppiStack_118 = &local_f4;
      puStack_11c = local_80;
      (**(code **)(**(int **)(*(int *)(param_1 + 0x30) + 4) + 0x34))
                (&fStack_100,auStack_dc,local_bc,0x10);
      if (unaff_EDI == 0) {
        FUN_004fa7b0(0,0,0xc47a0000);
        puStack_11c = (undefined1 *)*pfVar21;
        ppiStack_118 = (int **)piVar14[0x22];
        puStack_114 = (undefined4 *)((float)piVar14[0x23] - 1000.0);
        (**(code **)(**(int **)(*(int *)(param_1 + 0x30) + 4) + 0x38))
                  (&puStack_11c,&fStack_f8,uVar10,0x10,auStack_5c,&stack0xfffffef0,fVar4);
        fStack_fc = 0.0;
      }
      else {
        uVar19 = 0;
        if (unaff_EDI != 0) {
          do {
            uVar3 = *(ushort *)((int)afStack_9c[uVar19] + 0xc);
            if (uVar3 != 0) {
              DAT_0066f224 = DAT_0066f224 + (uint)uVar3;
              FUN_005fd470(afStack_9c[uVar19]);
            }
            uVar19 = uVar19 + 1;
          } while (uVar19 < unaff_EDI);
        }
      }
      FUN_005fdbc0();
      iVar11 = *(int *)(*(int *)(param_1 + 0x90) + 0xec);
      if (*(ushort *)(param_1 + 0x84) != 0) {
        iVar15 = *(int *)(iVar11 + 0x1c);
        fStack_d8 = (float)(uint)*(ushort *)(param_1 + 0x84);
        fStack_fc = 3.4028235e+38;
        fVar4 = DAT_00658940;
        fVar23 = DAT_00658938;
        fVar24 = DAT_0065893c;
        if (fStack_d8 != 0.0) {
          pfVar16 = (float *)(iVar15 + 8);
          fVar20 = fStack_d8;
          do {
            fVar23 = fVar23 + pfVar16[-2];
            fVar24 = fVar24 + pfVar16[-1];
            fVar4 = fVar4 + *pfVar16;
            fVar5 = (pfVar16[-2] - *pfVar21) * (pfVar16[-2] - *pfVar21) +
                    (pfVar16[-1] - (float)piVar14[0x22]) * (pfVar16[-1] - (float)piVar14[0x22]) +
                    (*pfVar16 - (float)piVar14[0x23]) * (*pfVar16 - (float)piVar14[0x23]);
            if (fVar5 < fStack_fc) {
              fStack_fc = fVar5;
            }
            pfVar16 = pfVar16 + 3;
            fVar20 = (float)((int)fVar20 + -1);
          } while (fVar20 != 0.0);
        }
        fVar20 = 1.0 / (float)(int)fStack_d8;
        *(float *)(iVar11 + 0xc) = fVar23 * fVar20;
        *(float *)(iVar11 + 0x10) = fVar24 * fVar20;
        *(float *)(iVar11 + 0x14) = fVar4 * fVar20;
        if (0.0 <= fStack_18) {
          if (1.0 < fStack_18) {
            fStack_18 = 1.0;
          }
        }
        else {
          fStack_18 = 0.0;
        }
        fVar5 = (1.0 - *(float *)(param_1 + 0x54)) * fStack_18 * _DAT_0065494c +
                *(float *)(param_1 + 0x54);
        *(float *)(param_1 + 0x54) = fVar5;
        if (0.01 < fVar5) {
          puVar12 = *(undefined4 **)(iVar11 + 0x24);
          fVar6 = 0.0;
          iVar17 = 0;
          fStack_f8 = 0.0;
          local_f4 = (int *)0x0;
          fStack_f0 = 0.0;
          if (*(short *)(param_1 + 0x84) != 0) {
            pfVar21 = (float *)(iVar15 + 8);
            do {
              fVar9 = fVar23 * fVar20 - pfVar21[-2];
              fVar8 = fVar24 * fVar20 - pfVar21[-1];
              fVar7 = fVar4 * fVar20 - *pfVar21;
              fStack_d8 = fVar9 * fVar9 + fVar8 * fVar8 + fVar7 * fVar7;
              if (fVar6 < fStack_d8) {
                fVar6 = fStack_d8;
              }
              *puVar12 = 0;
              puVar12[1] = 0;
              puVar12[2] = 0;
              puVar12[3] = fVar5;
              iVar17 = iVar17 + 1;
              pfVar21 = pfVar21 + 3;
              puVar12 = puVar12 + 4;
            } while (iVar17 < (int)(uint)*(ushort *)(param_1 + 0x84));
          }
          *(float *)(iVar11 + 0x18) = SQRT(fVar6);
          *(short *)(iVar11 + 0x34) =
               (short)((ulonglong)((longlong)(int)(uint)*(ushort *)(param_1 + 0x84) * 0x55555556) >>
                      0x20);
          *(undefined2 *)(iVar11 + 0x2e) = 0xffff;
          uVar3 = *(ushort *)(param_1 + 0x84);
          fStack_ec = fVar5;
          piVar14 = (int *)(**(code **)(**(int **)(param_1 + 0x90) + 0xb0))();
          (**(code **)(*piVar14 + 0x38))(uVar3 / 3);
          (**(code **)(**(int **)(*(int *)(param_1 + 0x90) + 0xec) + 0x2c))
                    (*(undefined2 *)(param_1 + 0x84));
          (**(code **)(**(int **)(param_1 + 0x90) + 0x60))(0xbf800000,1);
          pbVar2 = (byte *)(*(int *)(param_1 + 0x90) + 0x14);
          *pbVar2 = *pbVar2 & 0xfe;
          return;
        }
      }
      *(float *)(iVar11 + 0xc) = *pfVar21;
      *(int *)(iVar11 + 0x10) = piVar14[0x22];
      *(int *)(iVar11 + 0x14) = piVar14[0x23];
      *(undefined4 *)(iVar11 + 0x18) = 0x42480000;
      *(undefined2 *)(iVar11 + 0x34) = 0;
      piVar14 = (int *)(**(code **)(**(int **)(param_1 + 0x90) + 0xb0))();
      (**(code **)(*piVar14 + 0x38))(0);
      (**(code **)(**(int **)(*(int *)(param_1 + 0x90) + 0xec) + 0x2c))(0);
      pbVar2 = (byte *)(*(int *)(param_1 + 0x90) + 0x14);
      *pbVar2 = *pbVar2 | 1;
    }
  }
  return;
}


