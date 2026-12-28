
/* ==== FUN_005f2a60 @ 005f2a60 ==== 
 * signature: undefined FUN_005f2a60(void)
 * body: 005f2a60-005f2b56
 */

float10 FUN_005f2a60(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  double *pdVar1;
  double dVar2;
  undefined4 *puVar3;
  double *pdVar4;
  undefined4 uVar5;
  double *pdVar6;
  double *pdVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  float10 fVar13;
  
  puVar3 = DAT_00667e60;
  iVar11 = 0;
  DAT_006680a8 = DAT_006680a8 + 1;
  if (param_2 != 0) {
    pdVar4 = *(double **)(param_2 + 4);
    puVar8 = (undefined4 *)(param_2 + 8);
    pdVar7 = DAT_00667e5c;
    puVar10 = DAT_00667e60;
    while ((pdVar4 != (double *)0x0 && (iVar11 != param_3))) {
      *puVar10 = pdVar7;
      iVar11 = iVar11 + 1;
      puVar10 = puVar10 + 1;
      if (param_3 != 0) {
        iVar9 = param_1 - (int)pdVar4;
        pdVar6 = pdVar7;
        iVar12 = param_3;
        do {
          dVar2 = *pdVar4;
          pdVar7 = pdVar6 + 1;
          pdVar1 = (double *)(iVar9 + (int)pdVar4);
          pdVar4 = pdVar4 + 1;
          iVar12 = iVar12 + -1;
          *pdVar6 = dVar2 - *pdVar1;
          pdVar6 = pdVar7;
        } while (iVar12 != 0);
      }
      pdVar4 = (double *)*puVar8;
      puVar8 = puVar8 + 1;
    }
  }
  if (iVar11 < param_3) {
    FUN_00424060(s_qhull_internal_error__qh_detsimp_0065dee4,iVar11,param_3);
    FUN_005e77f0(5,0,0);
  }
  fVar13 = (float10)FUN_005f2060(puVar3,param_3,param_4);
  if (1 < DAT_006675d0) {
    uVar5 = FUN_005de850(param_1,param_3,*param_4);
    FUN_005592e1(DAT_00667d54,s_qh_detsimplex__det__2_2g_for_poi_0065dea4,(double)fVar13,uVar5);
    fVar13 = (float10)(double)fVar13;
  }
  return fVar13;
}


