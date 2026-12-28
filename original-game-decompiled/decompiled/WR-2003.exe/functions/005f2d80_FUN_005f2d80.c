
/* ==== FUN_005f2d80 @ 005f2d80 ==== 
 * signature: undefined FUN_005f2d80(void)
 * body: 005f2d80-005f2fbc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_005f2d80(int param_1,double *param_2,int param_3,int param_4,int param_5,
                    undefined4 *param_6,double *param_7)

{
  double dVar1;
  int *piVar2;
  int iVar3;
  double *pdVar4;
  double *pdVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  double *pdVar10;
  double *pdVar11;
  float10 fVar12;
  float10 fVar13;
  int local_20;
  int *local_1c;
  int *local_18;
  undefined4 auStack_c [2];
  
  piVar2 = DAT_00667e60;
  local_20 = 0;
  iVar8 = 0;
  pdVar11 = DAT_00667e5c;
  if (param_3 != 0) {
    iVar3 = *(int *)(param_3 + 4);
    local_18 = (int *)(param_3 + 8);
    if (iVar3 != 0) {
      local_1c = DAT_00667e60;
      do {
        if (iVar3 != param_4) {
          local_20 = local_20 + 1;
          *local_1c = (int)pdVar11;
          local_1c = local_1c + 1;
          pdVar5 = *(double **)(iVar3 + 8);
          iVar8 = param_1;
          pdVar4 = param_2;
          if (param_4 == 0) {
            dVar1 = *param_7;
            if (param_1 != 0) {
              pdVar4 = pdVar5;
              do {
                iVar8 = iVar8 + -1;
                dVar1 = *(double *)(((int)param_6 - (int)pdVar5) + (int)pdVar4) * *pdVar4 + dVar1;
                pdVar4 = pdVar4 + 1;
              } while (iVar8 != 0);
            }
            if (dVar1 < -_DAT_00667c68) {
              DAT_00668330 = DAT_00668330 + 1;
              return (float10)0.0;
            }
            if (param_1 != 0) {
              pdVar4 = param_2;
              iVar8 = param_1;
              pdVar10 = pdVar11;
              do {
                pdVar11 = pdVar10 + 1;
                iVar8 = iVar8 + -1;
                *pdVar10 = (*pdVar5 -
                           dVar1 * *(double *)(((int)param_6 - (int)param_2) + (int)pdVar4)) -
                           *pdVar4;
                pdVar5 = pdVar5 + 1;
                pdVar4 = pdVar4 + 1;
                pdVar10 = pdVar11;
              } while (iVar8 != 0);
            }
          }
          else {
            for (; iVar8 != 0; iVar8 = iVar8 + -1) {
              dVar1 = *pdVar5;
              pdVar5 = pdVar5 + 1;
              *pdVar11 = dVar1 - *pdVar4;
              pdVar11 = pdVar11 + 1;
              pdVar4 = pdVar4 + 1;
            }
          }
        }
        iVar3 = *local_18;
        local_18 = local_18 + 1;
        iVar8 = local_20;
      } while (iVar3 != 0);
    }
  }
  if (iVar8 != param_1 + -1) {
    FUN_00424060(s_qhull_internal_error__qh_facetar_0065df94,iVar8,param_1);
    FUN_005e77f0(5,0,0);
  }
  piVar2[iVar8] = (int)pdVar11;
  iVar8 = param_1;
  if (DAT_006675a8 == 0) {
    for (; iVar8 != 0; iVar8 = iVar8 + -1) {
      *(undefined4 *)pdVar11 = *param_6;
      *(undefined4 *)((int)pdVar11 + 4) = param_6[1];
      pdVar11 = pdVar11 + 1;
      param_6 = param_6 + 2;
    }
  }
  else {
    iVar8 = param_1 + -1;
    piVar6 = piVar2;
    if (0 < iVar8) {
      do {
        iVar3 = *piVar6;
        *(undefined4 *)(iVar3 + -8 + param_1 * 8) = 0;
        iVar8 = iVar8 + -1;
        *(undefined4 *)(iVar3 + -4 + param_1 * 8) = 0;
        piVar6 = piVar6 + 1;
      } while (iVar8 != 0);
    }
    if (param_1 != 0) {
      for (uVar9 = param_1 * 2 & 0x3ffffffe; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pdVar11 = 0;
        pdVar11 = (double *)((int)pdVar11 + 4);
      }
    }
    iVar8 = piVar2[param_1 + -1];
    *(undefined4 *)(iVar8 + -8 + param_1 * 8) = 0;
    *(undefined4 *)(iVar8 + -4 + param_1 * 8) = 0xbff00000;
  }
  DAT_006680a8 = DAT_006680a8 + 1;
  fVar12 = (float10)FUN_005f2060(piVar2,param_1,auStack_c);
  if (param_5 != 0) {
    fVar12 = -fVar12;
  }
  fVar13 = (float10)_DAT_00667788;
  if (3 < DAT_006675d0) {
    uVar7 = FUN_005de850(param_2,param_5,auStack_c[0]);
    FUN_005592e1(DAT_00667d54,s_qh_facetarea_simplex__area__2_2g_0065df48,(double)(fVar13 * fVar12),
                 uVar7);
  }
  return (float10)(double)(fVar13 * fVar12);
}


