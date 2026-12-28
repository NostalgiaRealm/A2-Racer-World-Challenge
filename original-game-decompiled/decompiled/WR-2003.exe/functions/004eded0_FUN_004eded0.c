
/* ==== FUN_004eded0 @ 004eded0 ==== 
 * signature: undefined FUN_004eded0(void)
 * body: 004eded0-004ee36d
 */

void __thiscall
FUN_004eded0(int param_1,float param_2,float *param_3,undefined4 *param_4,float *param_5,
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
  float fVar11;
  int iVar12;
  float *pfVar13;
  int iVar14;
  int local_4c;
  
  fVar9 = 1.0 / *(float *)(param_1 + 0xd8);
  fVar2 = param_2 + *(float *)(param_1 + 0xa0);
  *(float *)(param_1 + 0xa0) = fVar2;
  if (fVar9 < fVar2) {
    *(undefined4 *)(param_1 + 0xa0) = 0;
    local_4c = 1;
    if (1 < (int)(*(ushort *)(param_1 + 0xb8) - 1)) {
      iVar14 = 0xc;
      do {
        fVar2 = *(float *)(param_1 + 0xd0);
        fVar10 = *(float *)(param_1 + 0xd0);
        iVar12 = FUN_00559d5a();
        *(float *)(iVar14 + 4 + *(int *)(param_1 + 0xbc)) =
             (fVar10 - -fVar2) * (float)(iVar12 % 10000) * 0.0001 + (float)local_4c + -fVar2;
        fVar2 = *(float *)(param_1 + 0xcc);
        iVar12 = FUN_00559d5a();
        if (iVar12 % 3 == 1) {
          iVar12 = FUN_00559d5a();
          fVar10 = (fVar2 - fVar2 * 0.5) * (float)(iVar12 % 10000) * 0.0001 + fVar2 * 0.5;
        }
        else {
          iVar12 = FUN_00559d5a();
          fVar10 = fVar2 * 0.2 * (float)(iVar12 % 10000) * 0.0001;
        }
        pfVar13 = (float *)(iVar14 + *(int *)(param_1 + 0xbc));
        if (*(char *)(iVar14 + 8 + *(int *)(param_1 + 0xbc)) == '\0') {
          *pfVar13 = *pfVar13 - fVar10;
          pfVar13 = (float *)(iVar14 + *(int *)(param_1 + 0xbc));
          if (*pfVar13 < -fVar2) goto LAB_004ee049;
        }
        else {
          *pfVar13 = fVar10 + *pfVar13;
          pfVar13 = (float *)(iVar14 + *(int *)(param_1 + 0xbc));
          if (fVar2 < *(float *)(iVar14 + *(int *)(param_1 + 0xbc))) {
LAB_004ee049:
            *(bool *)(pfVar13 + 2) = *(char *)(pfVar13 + 2) == '\0';
          }
        }
        local_4c = local_4c + 1;
        iVar14 = iVar14 + 0xc;
      } while (local_4c < (int)(*(ushort *)(param_1 + 0xb8) - 1));
    }
  }
  if (*(char *)(param_1 + 0xe2) == '\0') {
    param_2 = 1.4013e-45;
    if (1 < (int)(*(ushort *)(param_1 + 0xb8) - 1)) {
      iVar14 = 0xc;
      do {
        *(undefined4 *)(iVar14 + 4 + *(int *)(param_1 + 0xb4)) =
             *(undefined4 *)(iVar14 + 4 + *(int *)(param_1 + 0xbc));
        *(undefined4 *)(iVar14 + *(int *)(param_1 + 0xb4)) =
             *(undefined4 *)(iVar14 + *(int *)(param_1 + 0xbc));
        pfVar13 = (float *)(*(int *)(param_1 + 0xb4) + iVar14);
        fVar8 = 1.0 / ((float)*(ushort *)(param_1 + 0xb8) - 1.0);
        fVar9 = param_5[1];
        fVar2 = param_5[2];
        fVar10 = pfVar13[1];
        fVar3 = param_3[1];
        fVar4 = param_3[2];
        fVar5 = *pfVar13;
        pfVar13 = (float *)(*(int *)(param_1 + 0xc4) + iVar14);
        fVar6 = param_6[1];
        fVar7 = param_6[2];
        *pfVar13 = fVar5 * *param_6 + fVar8 * *param_5 * fVar10 + *param_3;
        pfVar13[1] = fVar5 * fVar6 + fVar8 * fVar9 * fVar10 + fVar3;
        pfVar13[2] = fVar5 * fVar7 + fVar8 * fVar2 * fVar10 + fVar4;
        param_2 = (float)((int)param_2 + 1);
        iVar14 = iVar14 + 0xc;
      } while ((int)param_2 < (int)(*(ushort *)(param_1 + 0xb8) - 1));
    }
  }
  else {
    fVar9 = param_2 / fVar9;
    if (0.0 <= fVar9) {
      if (1.0 < fVar9) {
        fVar9 = 1.0;
      }
    }
    else {
      fVar9 = 0.0;
    }
    param_2 = 1.4013e-45;
    if (1 < (int)(*(ushort *)(param_1 + 0xb8) - 1)) {
      iVar14 = 0xc;
      do {
        pfVar13 = (float *)(iVar14 + 4 + *(int *)(param_1 + 0xb4));
        *pfVar13 = (*(float *)(iVar14 + 4 + *(int *)(param_1 + 0xbc)) -
                   *(float *)(iVar14 + 4 + *(int *)(param_1 + 0xb4))) * fVar9 + *pfVar13;
        pfVar13 = (float *)(*(int *)(param_1 + 0xb4) + iVar14);
        *pfVar13 = (*(float *)(iVar14 + *(int *)(param_1 + 0xbc)) - *pfVar13) * fVar9 + *pfVar13;
        pfVar13 = (float *)(*(int *)(param_1 + 0xb4) + iVar14);
        fVar11 = 1.0 / ((float)*(ushort *)(param_1 + 0xb8) - 1.0);
        fVar2 = param_5[1];
        fVar10 = param_5[2];
        fVar3 = pfVar13[1];
        fVar4 = param_3[1];
        fVar5 = param_3[2];
        fVar6 = *pfVar13;
        fVar7 = param_6[1];
        fVar8 = param_6[2];
        pfVar13 = (float *)(*(int *)(param_1 + 0xc4) + iVar14);
        *pfVar13 = fVar6 * *param_6 + fVar11 * *param_5 * fVar3 + *param_3;
        pfVar13[1] = fVar6 * fVar7 + fVar11 * fVar2 * fVar3 + fVar4;
        pfVar13[2] = fVar6 * fVar8 + fVar11 * fVar10 * fVar3 + fVar5;
        param_2 = (float)((int)param_2 + 1);
        iVar14 = iVar14 + 0xc;
      } while ((int)param_2 < (int)(*(ushort *)(param_1 + 0xb8) - 1));
    }
  }
  if (*(short *)(param_1 + 0xb8) != 0) {
    pfVar13 = *(float **)(param_1 + 0xc4);
    *pfVar13 = *param_3;
    pfVar13[1] = param_3[1];
    pfVar13[2] = param_3[2];
    puVar1 = (undefined4 *)
             (*(int *)(param_1 + 0xc4) + -0xc + (uint)*(ushort *)(param_1 + 0xb8) * 0xc);
    *puVar1 = *param_4;
    puVar1[1] = param_4[1];
    puVar1[2] = param_4[2];
  }
  return;
}


