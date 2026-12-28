
/* ==== FUN_005f0b50 @ 005f0b50 ==== 
 * signature: undefined FUN_005f0b50(void)
 * body: 005f0b50-005f0eec
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f0b50(int param_1,int param_2,int param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  double *pdVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  undefined4 *puVar12;
  float10 fVar13;
  char *pcVar14;
  int local_68;
  int local_64;
  double local_60;
  undefined8 local_58;
  double local_50;
  double local_48;
  undefined8 local_40;
  double local_38;
  double local_30;
  undefined4 local_28 [5];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  if (param_1 != 0) {
    fVar13 = (float10)FUN_005e5140(*(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_3 + 0x18));
    local_60 = (double)fVar13;
    local_40 = (double)((float10)1.0 - fVar13 * (float10)local_60);
    uVar5 = FUN_005d0e40(param_4);
    if (DAT_006590ec == 3) {
      FUN_00553791(param_1,s_VECT_1__d_1__d_1_006529c8,uVar5,uVar5);
    }
    else if ((DAT_006590ec == 4) && (-1 < DAT_00658ef8)) {
      FUN_00553791(param_1,s_OFF_3_1_1_006529bc);
    }
    else {
      DAT_00659764 = DAT_00659764 + 1;
    }
    FUN_00553791(param_1,s___intersect_f_d_f_d_006529a4,*(undefined4 *)(param_2 + 0x4c),
                 *(undefined4 *)(param_3 + 0x4c));
    local_58 = 1.0 / (_DAT_00659548 * 10.0);
    if (param_4 != 0) {
      piVar11 = (int *)(param_4 + 4);
      iVar1 = *piVar11;
      while (iVar1 != 0) {
        piVar11 = piVar11 + 1;
        DAT_00659a10 = DAT_00659a10 + 2;
        FUN_005e4320(*(undefined4 *)(iVar1 + 8),param_2,&local_38);
        FUN_005e4320();
        uVar5 = local_58._4_4_;
        uVar4 = local_40._4_4_;
        uVar3 = (undefined4)local_40;
        fVar13 = (float10)FUN_005e6f60(local_30 * local_60 - local_38,(undefined4)local_40,
                                       local_40._4_4_,(undefined4)local_58,local_58._4_4_,&local_68)
        ;
        local_48 = (double)fVar13;
        fVar13 = (float10)FUN_005e6f60(local_38 * local_60 - local_30,uVar3,uVar4,
                                       (undefined4)local_58,uVar5,&local_64);
        local_50 = (double)fVar13;
        if ((local_68 != 0) || (local_64 != 0)) {
          local_50 = 0.0;
          local_48 = 0.0;
        }
        if (DAT_006590ec != 0) {
          iVar7 = *(int *)(param_2 + 0x18);
          iVar9 = *(int *)(param_3 + 0x18);
          iVar2 = *(int *)(iVar1 + 8);
          pdVar6 = (double *)(iVar7 + DAT_006590ec * 8);
          iVar8 = DAT_006590ec;
          do {
            pdVar6 = pdVar6 + -1;
            iVar8 = iVar8 + -1;
            *(double *)(((int)local_28 - iVar7) + (int)pdVar6) =
                 local_48 * *pdVar6 + local_50 * *(double *)((iVar9 - iVar7) + (int)pdVar6) +
                 *(double *)((iVar2 - iVar7) + (int)pdVar6);
          } while (iVar8 != 0);
        }
        if (DAT_00658f94 < 4) {
          iVar9 = 0;
          iVar7 = 0;
          if (DAT_006590ec < 1) {
LAB_005f0d8c:
            puVar12 = local_28 + iVar7 * 2;
            for (uVar10 = (3 - iVar7) * 2 & 0x3ffffffe; uVar10 != 0; uVar10 = uVar10 - 1) {
              *puVar12 = 0;
              puVar12 = puVar12 + 1;
            }
          }
          else {
            do {
              if (DAT_006590ec == 4) {
                if (iVar9 != DAT_00658ef8) {
LAB_005f0d71:
                  local_28[iVar7 * 2] = local_28[iVar9 * 2];
                  local_28[iVar7 * 2 + 1] = local_28[iVar9 * 2 + 1];
                  goto LAB_005f0d81;
                }
              }
              else {
                if (iVar9 != DAT_00658ef8) goto LAB_005f0d71;
                local_28[iVar7 * 2] = 0;
                local_28[iVar7 * 2 + 1] = 0;
LAB_005f0d81:
                iVar7 = iVar7 + 1;
              }
              iVar9 = iVar9 + 1;
            } while (iVar9 < DAT_006590ec);
            if (iVar7 < 3) goto LAB_005f0d8c;
          }
          FUN_00553791(param_1,s__8_4g__8_4g__8_4g___0065298c,local_28[0],local_28[1],local_28[2],
                       local_28[3],local_28[4],local_14);
        }
        else {
          FUN_00553791(param_1,s__8_4g__8_4g__8_4g__8_4g___00652970,local_28[0],local_28[1],
                       local_28[2],local_28[3],local_28[4],local_14,local_10,local_c);
        }
        if (local_64 + local_68 == 0) {
          uVar5 = FUN_005d2ec0(*(undefined4 *)(iVar1 + 8));
          pcVar14 = s_projected_p_d_00652948;
        }
        else {
          uVar5 = FUN_005d2ec0(*(undefined4 *)(iVar1 + 8));
          pcVar14 = s_p_d__coplanar_facets__00652958;
        }
        FUN_00553791(param_1,pcVar14,uVar5);
        iVar1 = *piVar11;
      }
    }
    if (DAT_006590ec == 3) {
      FUN_00553791(param_1,s__8_4g__8_4g__8_4g_1_0_00651244,*param_5,param_5[1],param_5[2],
                   param_5[3],param_5[4],param_5[5]);
      return;
    }
    if ((DAT_006590ec == 4) && (-1 < DAT_00658ef8)) {
      FUN_00553791(param_1,s_3_0_1_2__8_4g__8_4g__8_4g_1_0_00652928,*param_5,param_5[1],param_5[2],
                   param_5[3],param_5[4],param_5[5]);
    }
  }
  return;
}


