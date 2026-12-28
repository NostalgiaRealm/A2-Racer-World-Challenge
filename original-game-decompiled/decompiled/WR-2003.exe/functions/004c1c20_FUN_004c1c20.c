
/* ==== FUN_004c1c20 @ 004c1c20 ==== 
 * signature: undefined FUN_004c1c20(void)
 * body: 004c1c20-004c2000
 */

void __thiscall
FUN_004c1c20(int param_1,int param_2,float *param_3,float *param_4,float *param_5,float *param_6)

{
  short *psVar1;
  char cVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  float10 fVar11;
  float10 fVar12;
  float local_6c;
  int local_60;
  char local_5c [8];
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar5 = param_2;
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    piVar9 = (int *)(*(int *)(param_1 + 0x10) + 4);
    *piVar9 = *piVar9 + -1;
    if (*piVar9 == 0) {
      FUN_004f4230();
    }
  }
  piVar9 = (int *)(param_2 + 8);
  iVar8 = 0;
  *(int *)(param_1 + 0x10) = param_2;
  psVar1 = (short *)(param_2 + 0xc);
  param_2 = 0;
  if (*psVar1 != 0) {
    do {
      iVar7 = *piVar9;
      fVar3 = *(float *)(iVar7 + 0xc + iVar8) - *(float *)(iVar7 + iVar8);
      local_14 = *(float *)(iVar7 + 0x10 + iVar8) - *(float *)(iVar7 + 4 + iVar8);
      local_10 = *(float *)(iVar7 + 0x14 + iVar8) - *(float *)(iVar7 + 8 + iVar8);
      fVar4 = *(float *)(iVar7 + 0x18 + iVar8) - *(float *)(iVar7 + 0xc + iVar8);
      local_20 = *(float *)(iVar7 + 0x1c + iVar8) - *(float *)(iVar7 + 0x10 + iVar8);
      local_1c = *(float *)(iVar7 + 0x20 + iVar8) - *(float *)(iVar7 + 0x14 + iVar8);
      FUN_0040e7d0(local_1c * local_14 - local_20 * local_10,local_10 * fVar4 - local_1c * fVar3,
                   local_20 * fVar3 - local_14 * fVar4);
      fVar11 = (float10)FUN_00408830();
      if (fVar11 <= (float10)1e-06) {
        local_48 = 0.0;
        fVar11 = (float10)0.0;
        local_44 = 0.0;
        local_40 = 0.0;
      }
      else {
        fVar12 = (float10)1.0 / fVar11;
        local_48 = (float)((float10)local_48 * fVar12);
        local_44 = (float)((float10)local_44 * fVar12);
        local_40 = (float)(fVar12 * (float10)local_40);
      }
      if ((0.3 <= ABS(local_40)) || (fVar11 * (float10)0.5 <= (float10)100.0)) {
        local_54 = 0.0;
        local_50 = 0.0;
        local_4c = 0.0;
        iVar7 = 0;
        local_6c = 0.0;
        pfVar6 = (float *)(iVar8 + *piVar9);
        do {
          local_54 = local_54 + *pfVar6;
          local_50 = local_50 + pfVar6[1];
          local_4c = local_4c + pfVar6[2];
          local_c = *pfVar6 - *param_5;
          local_8 = pfVar6[1] - param_5[1];
          local_4 = pfVar6[2] - param_5[2];
          local_5c[iVar7] =
               0.0 <= (pfVar6[1] - param_3[1]) * param_4[1] +
                      (pfVar6[2] - param_3[2]) * param_4[2] + (*pfVar6 - *param_3) * *param_4;
          local_5c[iVar7 + 3] =
               0.0 <= local_c * *param_6 + local_8 * param_6[1] + local_4 * param_6[2];
          iVar7 = iVar7 + 1;
          pfVar6 = pfVar6 + 3;
        } while (iVar7 < 3);
        iVar10 = 3;
        local_54 = local_54 * 0.33333334;
        local_50 = local_50 * 0.33333334;
        local_4c = local_4c * 0.33333334;
        iVar7 = iVar8;
        do {
          pfVar6 = (float *)(iVar7 + *piVar9);
          FUN_0040e7d0(*pfVar6 - local_54,pfVar6[1] - local_50,
                       *(float *)(iVar7 + 8 + *piVar9) - local_4c);
          fVar3 = local_3c * local_3c + local_34 * local_34 + local_38 * local_38;
          if (local_6c < fVar3) {
            local_6c = fVar3;
          }
          iVar7 = iVar7 + 0xc;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
        FUN_0040e7d0(local_54 - *param_3,local_50 - param_3[1],local_4c - param_3[2]);
        if (local_30 * local_30 + local_28 * local_28 + local_2c * local_2c <= local_6c + 6.25e+06)
        {
          iVar7 = 0;
          do {
            iVar10 = (int)(local_5c + iVar7 + (1 - (int)local_5c)) % 3;
            cVar2 = local_5c[iVar7];
            if (cVar2 != '\0') {
              if (local_5c[iVar7 + 3] != '\0') {
                if (cVar2 == '\0') goto LAB_004c1f85;
                goto LAB_004c1f8d;
              }
LAB_004c1fc4:
              local_60 = param_2;
              FUN_004b6b50(&local_60);
              break;
            }
LAB_004c1f85:
            if (local_5c[iVar10 + 3] != '\0') goto LAB_004c1fc4;
LAB_004c1f8d:
            if ((local_5c[iVar7 + 3] != '\0') && (local_5c[iVar10] == '\0')) goto LAB_004c1fc4;
            iVar7 = iVar7 + 1;
          } while (iVar7 < 3);
        }
      }
      param_2 = param_2 + 3;
      iVar8 = iVar8 + 0x24;
    } while (param_2 < (int)(uint)*(ushort *)(iVar5 + 0xc));
  }
  return;
}


