
/* ==== FUN_005fcaf0 @ 005fcaf0 ==== 
 * signature: undefined FUN_005fcaf0(void)
 * body: 005fcaf0-005fcea9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005fcaf0(int param_1,int param_2,int param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  double *pdVar6;
  double *pdVar7;
  undefined8 *puVar8;
  int iVar9;
  undefined8 *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  float10 fVar14;
  char *pcVar15;
  int local_6c;
  int local_68;
  int *local_64;
  double local_60;
  undefined8 local_58;
  double local_50;
  double local_48;
  undefined8 local_40;
  double local_38;
  double local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  if (param_1 != 0) {
    fVar14 = (float10)FUN_005f0d10(*(undefined4 *)(param_2 + 0x18),*(undefined4 *)(param_3 + 0x18));
    local_60 = (double)fVar14;
    local_40 = (double)((float10)1.0 - fVar14 * (float10)local_60);
    uVar5 = FUN_005dc790(param_4);
    if (DAT_006677a4 == 3) {
      FUN_005592e1(param_1,s_VECT_1__d_1__d_1_00660ef8,uVar5,uVar5);
    }
    else if ((DAT_006677a4 == 4) && (-1 < DAT_006675b0)) {
      FUN_005592e1(param_1,s_OFF_3_1_1_00660eec);
    }
    else {
      DAT_00667e1c = DAT_00667e1c + 1;
    }
    FUN_005592e1(param_1,s___intersect_f_d_f_d_00660ed4,*(undefined4 *)(param_2 + 0x4c),
                 *(undefined4 *)(param_3 + 0x4c));
    local_58 = 1.0 / (_DAT_00667c00 * 10.0);
    if (param_4 != 0) {
      iVar1 = *(int *)(param_4 + 4);
      local_64 = (int *)(param_4 + 8);
      while (iVar1 != 0) {
        DAT_006680c8 = DAT_006680c8 + 2;
        FUN_005efe50(*(undefined4 *)(iVar1 + 8),param_2,&local_38);
        FUN_005efe50();
        uVar5 = local_58._4_4_;
        uVar4 = local_40._4_4_;
        uVar3 = (undefined4)local_40;
        fVar14 = (float10)FUN_005f2b90(local_30 * local_60 - local_38,(undefined4)local_40,
                                       local_40._4_4_,(undefined4)local_58,local_58._4_4_,&local_6c)
        ;
        local_48 = (double)fVar14;
        fVar14 = (float10)FUN_005f2b90(local_38 * local_60 - local_30,uVar3,uVar4,
                                       (undefined4)local_58,uVar5,&local_68);
        local_50 = (double)fVar14;
        if ((local_6c != 0) || (local_68 != 0)) {
          local_50 = 0.0;
          local_48 = 0.0;
        }
        if (DAT_006677a4 != 0) {
          iVar12 = *(int *)(param_2 + 0x18);
          iVar13 = *(int *)(param_3 + 0x18);
          iVar2 = *(int *)(iVar1 + 8);
          pdVar6 = (double *)(iVar12 + (DAT_006677a4 + -1) * 8);
          iVar9 = DAT_006677a4;
          do {
            iVar9 = iVar9 + -1;
            pdVar7 = pdVar6 + -1;
            *(double *)(((int)&local_20 - iVar12) + (int)pdVar7) =
                 local_48 * *pdVar6 +
                 local_50 * *(double *)((iVar13 - iVar12) + (int)pdVar6) +
                 *(double *)((iVar2 - iVar12) + 8 + (int)pdVar7);
            pdVar6 = pdVar7;
          } while (iVar9 != 0);
        }
        if (DAT_0066764c < 4) {
          iVar13 = 0;
          iVar12 = 0;
          if (DAT_006677a4 < 1) {
LAB_005fcd39:
            puVar8 = &local_28 + iVar12;
            for (uVar11 = (3 - iVar12) * 2 & 0x3ffffffe; uVar11 != 0; uVar11 = uVar11 - 1) {
              *(undefined4 *)puVar8 = 0;
              puVar8 = (undefined8 *)((int)puVar8 + 4);
            }
          }
          else {
            puVar8 = &local_28;
            puVar10 = &local_28;
            do {
              if (DAT_006677a4 == 4) {
                if (iVar13 != DAT_006675b0) {
LAB_005fcd1e:
                  *(undefined4 *)puVar8 = *(undefined4 *)puVar10;
                  *(undefined4 *)((int)puVar8 + 4) = *(undefined4 *)((int)puVar10 + 4);
                  goto LAB_005fcd28;
                }
              }
              else {
                if (iVar13 != DAT_006675b0) goto LAB_005fcd1e;
                *(undefined4 *)puVar8 = 0;
                *(undefined4 *)((int)puVar8 + 4) = 0;
LAB_005fcd28:
                iVar12 = iVar12 + 1;
                puVar8 = puVar8 + 1;
              }
              iVar13 = iVar13 + 1;
              puVar10 = puVar10 + 1;
            } while (iVar13 < DAT_006677a4);
            if (iVar12 < 3) goto LAB_005fcd39;
          }
          FUN_005592e1(param_1,s__8_4g__8_4g__8_4g___00660ebc,(undefined4)local_28,local_28._4_4_,
                       local_20,local_1c,local_18,local_14);
        }
        else {
          FUN_005592e1(param_1,s__8_4g__8_4g__8_4g__8_4g___00660ea0,(undefined4)local_28,
                       local_28._4_4_,local_20,local_1c,local_18,local_14,local_10,local_c);
        }
        if (local_68 + local_6c == 0) {
          uVar5 = FUN_005de850(*(undefined4 *)(iVar1 + 8));
          pcVar15 = s_projected_p_d_00660e78;
        }
        else {
          uVar5 = FUN_005de850(*(undefined4 *)(iVar1 + 8));
          pcVar15 = s_p_d__coplanar_facets__00660e88;
        }
        FUN_005592e1(param_1,pcVar15,uVar5);
        iVar1 = *local_64;
        local_64 = local_64 + 1;
      }
    }
    if (DAT_006677a4 == 3) {
      FUN_005592e1(param_1,s__8_4g__8_4g__8_4g_1_0_0065f784,*param_5,param_5[1],param_5[2],
                   param_5[3],param_5[4],param_5[5]);
      return;
    }
    if ((DAT_006677a4 == 4) && (-1 < DAT_006675b0)) {
      FUN_005592e1(param_1,s_3_0_1_2__8_4g__8_4g__8_4g_1_0_00660e58,*param_5,param_5[1],param_5[2],
                   param_5[3],param_5[4],param_5[5]);
    }
  }
  return;
}


