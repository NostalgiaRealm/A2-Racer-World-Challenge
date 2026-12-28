
/* ==== FUN_005e7150 @ 005e7150 ==== 
 * signature: undefined FUN_005e7150(void)
 * body: 005e7150-005e737f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 FUN_005e7150(uint param_1,double *param_2,int param_3,int param_4,int param_5,
                    undefined4 *param_6,double *param_7)

{
  double dVar1;
  int iVar2;
  int iVar3;
  double *pdVar4;
  double *pdVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  double *pdVar11;
  double *pdVar12;
  float10 fVar13;
  float10 fVar14;
  int local_1c;
  undefined4 auStack_c [2];
  
  iVar3 = DAT_006597a8;
  local_1c = 0;
  pdVar12 = DAT_006597a4;
  if (param_3 != 0) {
    piVar9 = (int *)(param_3 + 4);
    iVar8 = *piVar9;
    while (iVar8 != 0) {
      piVar9 = piVar9 + 1;
      if (iVar8 != param_4) {
        *(double **)(iVar3 + local_1c * 4) = pdVar12;
        pdVar5 = *(double **)(iVar8 + 8);
        local_1c = local_1c + 1;
        uVar10 = param_1;
        pdVar4 = param_2;
        if (param_4 == 0) {
          dVar1 = *param_7;
          if (param_1 != 0) {
            pdVar4 = pdVar5;
            do {
              uVar10 = uVar10 - 1;
              dVar1 = *(double *)(((int)param_6 - (int)pdVar5) + (int)pdVar4) * *pdVar4 + dVar1;
              pdVar4 = pdVar4 + 1;
            } while (uVar10 != 0);
          }
          if (dVar1 < -_DAT_006595b0) {
            DAT_00659c78 = DAT_00659c78 + 1;
            return (float10)0.0;
          }
          if (param_1 != 0) {
            pdVar4 = param_2;
            uVar10 = param_1;
            pdVar11 = pdVar12;
            do {
              pdVar12 = pdVar11 + 1;
              uVar10 = uVar10 - 1;
              *pdVar11 = (*pdVar5 - dVar1 * *(double *)(((int)param_6 - (int)param_2) + (int)pdVar4)
                         ) - *pdVar4;
              pdVar5 = pdVar5 + 1;
              pdVar4 = pdVar4 + 1;
              pdVar11 = pdVar12;
            } while (uVar10 != 0);
          }
        }
        else {
          for (; uVar10 != 0; uVar10 = uVar10 - 1) {
            dVar1 = *pdVar5;
            pdVar5 = pdVar5 + 1;
            *pdVar12 = dVar1 - *pdVar4;
            pdVar4 = pdVar4 + 1;
            pdVar12 = pdVar12 + 1;
          }
        }
      }
      iVar8 = *piVar9;
    }
  }
  iVar8 = param_1 - 1;
  if (local_1c != iVar8) {
    FUN_004238b0(s_qhull_internal_error__qh_facetar_0064fa08,local_1c,param_1);
    FUN_005dbda0(5,0,0);
  }
  *(double **)(iVar3 + local_1c * 4) = pdVar12;
  uVar10 = param_1;
  if (DAT_00658ef0 == 0) {
    for (; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(undefined4 *)pdVar12 = *param_6;
      *(undefined4 *)((int)pdVar12 + 4) = param_6[1];
      pdVar12 = pdVar12 + 1;
      param_6 = param_6 + 2;
    }
  }
  else {
    iVar6 = 0;
    if (0 < iVar8) {
      do {
        iVar2 = *(int *)(iVar3 + iVar6 * 4);
        iVar6 = iVar6 + 1;
        *(undefined4 *)(iVar2 + -8 + param_1 * 8) = 0;
        *(undefined4 *)(iVar2 + -4 + param_1 * 8) = 0;
      } while (iVar6 < iVar8);
    }
    if (param_1 != 0) {
      for (iVar8 = (param_1 & 0x1fffffff) << 1; iVar8 != 0; iVar8 = iVar8 + -1) {
        *(undefined4 *)pdVar12 = 0;
        pdVar12 = (double *)((int)pdVar12 + 4);
      }
    }
    iVar8 = *(int *)(iVar3 + -4 + param_1 * 4);
    *(undefined4 *)(iVar8 + -8 + param_1 * 8) = 0;
    *(undefined4 *)(iVar8 + -4 + param_1 * 8) = 0xbff00000;
  }
  DAT_006599f0 = DAT_006599f0 + 1;
  fVar13 = (float10)FUN_005e6420(iVar3,param_1,auStack_c);
  if (param_5 != 0) {
    fVar13 = -fVar13;
  }
  fVar14 = (float10)_DAT_006590d0;
  if (3 < DAT_00658f18) {
    uVar7 = FUN_005d2ec0(param_2,param_5,auStack_c[0]);
    FUN_00553791(DAT_0065969c,s_qh_facetarea_simplex__area__2_2g_0064f9b8,(double)(fVar14 * fVar13),
                 uVar7);
  }
  return (float10)(double)(fVar14 * fVar13);
}


