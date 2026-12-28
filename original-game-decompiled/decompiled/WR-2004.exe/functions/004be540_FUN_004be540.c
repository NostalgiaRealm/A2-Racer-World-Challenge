
/* ==== FUN_004be540 @ 004be540 ==== 
 * signature: undefined FUN_004be540(void)
 * body: 004be540-004be8f2
 */

void __thiscall
FUN_004be540(int param_1,int param_2,float *param_3,float *param_4,float *param_5,float *param_6)

{
  int *piVar1;
  short *psVar2;
  char cVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  float10 fVar13;
  float10 fVar14;
  float local_60;
  int local_58;
  int *local_54;
  char local_50 [8];
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar11 = 0;
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    piVar1 = (int *)(*(int *)(param_1 + 0x10) + 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_00401e00();
    }
  }
  *(int *)(param_1 + 0x10) = param_2;
  local_54 = (int *)(param_2 + 8);
  psVar2 = (short *)(param_2 + 0xc);
  param_2 = 0;
  if (*psVar2 != 0) {
    do {
      iVar9 = *local_54;
      pfVar12 = (float *)(iVar9 + iVar11);
      fVar4 = *(float *)(iVar9 + 0xc + iVar11) - *pfVar12;
      fVar6 = *(float *)(iVar9 + 0x10 + iVar11) - pfVar12[1];
      fVar5 = *(float *)(iVar9 + 0x14 + iVar11) - pfVar12[2];
      fVar7 = *(float *)(iVar9 + 0x18 + iVar11) - *(float *)(iVar9 + 0xc + iVar11);
      local_14 = *(float *)(iVar9 + 0x1c + iVar11) - *(float *)(iVar9 + 0x10 + iVar11);
      local_10 = *(float *)(iVar9 + 0x20 + iVar11) - *(float *)(iVar9 + 0x14 + iVar11);
      FUN_004fa7b0(local_10 * fVar6 - local_14 * fVar5,fVar5 * fVar7 - local_10 * fVar4,
                   local_14 * fVar4 - fVar6 * fVar7);
      fVar13 = (float10)FUN_00408710();
      if (fVar13 <= (float10)1e-06) {
        local_48 = 0.0;
        fVar13 = (float10)0.0;
        local_44 = 0.0;
        local_40 = 0.0;
      }
      else {
        fVar14 = (float10)1.0 / fVar13;
        local_48 = (float)((float10)local_48 * fVar14);
        local_44 = (float)((float10)local_44 * fVar14);
        local_40 = (float)(fVar14 * (float10)local_40);
      }
      if ((0.3 <= ABS(local_40)) || ((float10)0.5 * fVar13 <= (float10)100.0)) {
        local_60 = 0.0;
        iVar9 = 0;
        local_3c = 0.0;
        local_38 = 0.0;
        local_34 = 0.0;
        pfVar8 = pfVar12;
        do {
          local_3c = local_3c + *pfVar8;
          local_38 = local_38 + pfVar8[1];
          local_34 = local_34 + pfVar8[2];
          local_c = *pfVar8 - *param_5;
          local_8 = pfVar8[1] - param_5[1];
          local_4 = pfVar8[2] - param_5[2];
          local_50[iVar9] =
               0.0 <= (pfVar8[1] - param_3[1]) * param_4[1] +
                      (pfVar8[2] - param_3[2]) * param_4[2] + (*pfVar8 - *param_3) * *param_4;
          local_50[iVar9 + 3] =
               0.0 <= local_c * *param_6 + local_8 * param_6[1] + local_4 * param_6[2];
          iVar9 = iVar9 + 1;
          pfVar8 = pfVar8 + 3;
        } while (iVar9 < 3);
        iVar9 = 3;
        local_3c = local_3c * 0.33333334;
        local_38 = local_38 * 0.33333334;
        local_34 = local_34 * 0.33333334;
        do {
          FUN_004fa7b0(*pfVar12 - local_3c,pfVar12[1] - local_38,pfVar12[2] - local_34);
          fVar4 = local_30 * local_30 + local_28 * local_28 + local_2c * local_2c;
          if (local_60 < fVar4) {
            local_60 = fVar4;
          }
          pfVar12 = pfVar12 + 3;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        FUN_004fa7b0(local_3c - *param_3,local_38 - param_3[1],local_34 - param_3[2]);
        if (local_24 * local_24 + local_1c * local_1c + local_20 * local_20 <= local_60 + 6.25e+06)
        {
          iVar9 = 0;
          do {
            iVar10 = (int)(local_50 + iVar9 + (1 - (int)local_50)) % 3;
            cVar3 = local_50[iVar9];
            if (cVar3 != '\0') {
              if (local_50[iVar9 + 3] != '\0') {
                if (cVar3 == '\0') goto LAB_004be88f;
                goto LAB_004be897;
              }
LAB_004be8ae:
              local_58 = param_2;
              FUN_00495670(&local_58);
              break;
            }
LAB_004be88f:
            if (local_50[iVar10 + 3] != '\0') goto LAB_004be8ae;
LAB_004be897:
            if ((local_50[iVar9 + 3] != '\0') && (local_50[iVar10] == '\0')) goto LAB_004be8ae;
            iVar9 = iVar9 + 1;
          } while (iVar9 < 3);
        }
      }
      param_2 = param_2 + 3;
      iVar11 = iVar11 + 0x24;
    } while (param_2 < (int)(uint)*(ushort *)(local_54 + 1));
  }
  return;
}


