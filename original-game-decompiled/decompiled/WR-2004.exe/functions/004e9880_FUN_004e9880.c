
/* ==== FUN_004e9880 @ 004e9880 ==== 
 * signature: undefined FUN_004e9880(void)
 * body: 004e9880-004e9d09
 */

void __thiscall
FUN_004e9880(int param_1,float param_2,float *param_3,undefined4 *param_4,float *param_5,
            float *param_6)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  int iVar12;
  float *pfVar13;
  int iVar14;
  ushort uVar15;
  int local_4c;
  
  pfVar11 = param_3;
  fVar3 = 1.0 / *(float *)(param_1 + 0xd8);
  fVar2 = param_2 + *(float *)(param_1 + 0xa0);
  *(float *)(param_1 + 0xa0) = fVar2;
  if (fVar3 < fVar2) {
    *(undefined4 *)(param_1 + 0xa0) = 0;
    local_4c = 1;
    if (1 < (int)(*(ushort *)(param_1 + 0xb8) - 1)) {
      iVar14 = 0xc;
      do {
        fVar2 = *(float *)(param_1 + 0xd0);
        fVar8 = *(float *)(param_1 + 0xd0);
        iVar12 = FUN_0055420a();
        *(float *)(iVar14 + 4 + *(int *)(param_1 + 0xbc)) =
             (fVar8 - -fVar2) * (float)(iVar12 % 10000) * 0.0001 + (float)local_4c + -fVar2;
        fVar2 = *(float *)(param_1 + 0xcc);
        iVar12 = FUN_0055420a();
        if (iVar12 % 3 == 1) {
          iVar12 = FUN_0055420a();
          fVar8 = (fVar2 - fVar2 * 0.5) * (float)(iVar12 % 10000) * 0.0001 + fVar2 * 0.5;
        }
        else {
          iVar12 = FUN_0055420a();
          fVar8 = fVar2 * 0.2 * (float)(iVar12 % 10000) * 0.0001;
        }
        pfVar13 = (float *)(iVar14 + *(int *)(param_1 + 0xbc));
        if (*(char *)(iVar14 + 8 + *(int *)(param_1 + 0xbc)) == '\0') {
          *pfVar13 = *pfVar13 - fVar8;
          pfVar13 = (float *)(iVar14 + *(int *)(param_1 + 0xbc));
          uVar15 = (ushort)(-fVar2 < *pfVar13) << 8 | (ushort)(-fVar2 == *pfVar13) << 0xe;
        }
        else {
          *pfVar13 = fVar8 + *pfVar13;
          fVar8 = *(float *)(iVar14 + *(int *)(param_1 + 0xbc));
          pfVar13 = (float *)(iVar14 + *(int *)(param_1 + 0xbc));
          uVar15 = (ushort)(fVar8 < fVar2) << 8 | (ushort)(fVar8 == fVar2) << 0xe;
        }
        if (uVar15 == 0) {
          *(bool *)(pfVar13 + 2) = *(char *)(pfVar13 + 2) == '\0';
        }
        local_4c = local_4c + 1;
        iVar14 = iVar14 + 0xc;
      } while (local_4c < (int)(*(ushort *)(param_1 + 0xb8) - 1));
    }
  }
  if (*(char *)(param_1 + 0xe2) == '\0') {
    param_3 = (float *)0x1;
    if (1 < (int)(*(ushort *)(param_1 + 0xb8) - 1)) {
      iVar14 = 0xc;
      do {
        *(undefined4 *)(iVar14 + 4 + *(int *)(param_1 + 0xb4)) =
             *(undefined4 *)(iVar14 + 4 + *(int *)(param_1 + 0xbc));
        *(undefined4 *)(iVar14 + *(int *)(param_1 + 0xb4)) =
             *(undefined4 *)(iVar14 + *(int *)(param_1 + 0xbc));
        fVar9 = *(float *)(*(int *)(param_1 + 0xb4) + 4 + iVar14);
        fVar10 = 1.0 / ((float)*(ushort *)(param_1 + 0xb8) - 1.0);
        fVar3 = param_5[1];
        fVar2 = param_5[2];
        fVar8 = pfVar11[1];
        fVar4 = pfVar11[2];
        fVar5 = *(float *)(*(int *)(param_1 + 0xb4) + iVar14);
        pfVar13 = (float *)(*(int *)(param_1 + 0xc4) + iVar14);
        fVar6 = param_6[1];
        fVar7 = param_6[2];
        *pfVar13 = fVar5 * *param_6 + fVar10 * *param_5 * fVar9 + *pfVar11;
        pfVar13[1] = fVar5 * fVar6 + fVar10 * fVar3 * fVar9 + fVar8;
        pfVar13[2] = fVar5 * fVar7 + fVar10 * fVar2 * fVar9 + fVar4;
        param_3 = (float *)((int)param_3 + 1);
        iVar14 = iVar14 + 0xc;
      } while ((int)param_3 < (int)(*(ushort *)(param_1 + 0xb8) - 1));
    }
  }
  else {
    param_2 = param_2 / fVar3;
    if (0.0 <= param_2) {
      if (1.0 < param_2) {
        param_2 = 1.0;
      }
    }
    else {
      param_2 = 0.0;
    }
    param_3 = (float *)0x1;
    if (1 < (int)(*(ushort *)(param_1 + 0xb8) - 1)) {
      iVar14 = 0xc;
      do {
        pfVar13 = (float *)(*(int *)(param_1 + 0xb4) + 4 + iVar14);
        *pfVar13 = (*(float *)(iVar14 + 4 + *(int *)(param_1 + 0xbc)) -
                   *(float *)(*(int *)(param_1 + 0xb4) + 4 + iVar14)) * param_2 + *pfVar13;
        pfVar13 = (float *)(*(int *)(param_1 + 0xb4) + iVar14);
        *pfVar13 = (*(float *)(iVar14 + *(int *)(param_1 + 0xbc)) -
                   *(float *)(*(int *)(param_1 + 0xb4) + iVar14)) * param_2 + *pfVar13;
        fVar9 = *(float *)(*(int *)(param_1 + 0xb4) + 4 + iVar14);
        fVar10 = 1.0 / ((float)*(ushort *)(param_1 + 0xb8) - 1.0);
        fVar3 = param_5[1];
        fVar2 = param_5[2];
        fVar8 = pfVar11[1];
        fVar4 = pfVar11[2];
        fVar5 = *(float *)(*(int *)(param_1 + 0xb4) + iVar14);
        fVar6 = param_6[1];
        fVar7 = param_6[2];
        pfVar13 = (float *)(*(int *)(param_1 + 0xc4) + iVar14);
        *pfVar13 = fVar5 * *param_6 + fVar10 * *param_5 * fVar9 + *pfVar11;
        pfVar13[1] = fVar5 * fVar6 + fVar10 * fVar3 * fVar9 + fVar8;
        pfVar13[2] = fVar5 * fVar7 + fVar10 * fVar2 * fVar9 + fVar4;
        param_3 = (float *)((int)param_3 + 1);
        iVar14 = iVar14 + 0xc;
      } while ((int)param_3 < (int)(*(ushort *)(param_1 + 0xb8) - 1));
    }
  }
  if (*(short *)(param_1 + 0xb8) != 0) {
    pfVar13 = *(float **)(param_1 + 0xc4);
    *pfVar13 = *pfVar11;
    pfVar13[1] = pfVar11[1];
    pfVar13[2] = pfVar11[2];
    puVar1 = (undefined4 *)
             (*(int *)(param_1 + 0xc4) + -0xc + (uint)*(ushort *)(param_1 + 0xb8) * 0xc);
    *puVar1 = *param_4;
    puVar1[1] = param_4[1];
    puVar1[2] = param_4[2];
  }
  return;
}


