
/* ==== FUN_005e6e30 @ 005e6e30 ==== 
 * signature: undefined FUN_005e6e30(void)
 * body: 005e6e30-005e6f24
 */

float10 FUN_005e6e30(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  double *pdVar1;
  double dVar2;
  int iVar3;
  double *pdVar4;
  undefined4 uVar5;
  double *pdVar6;
  double *pdVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  float10 fVar12;
  
  iVar3 = DAT_006597a8;
  iVar11 = 0;
  DAT_006599f0 = DAT_006599f0 + 1;
  if (param_2 != 0) {
    puVar9 = (undefined4 *)(param_2 + 4);
    pdVar4 = (double *)*puVar9;
    pdVar7 = DAT_006597a4;
    while (pdVar4 != (double *)0x0) {
      puVar9 = puVar9 + 1;
      if (iVar11 == param_3) goto LAB_005e6ec6;
      *(double **)(iVar3 + iVar11 * 4) = pdVar7;
      iVar11 = iVar11 + 1;
      if (param_3 != 0) {
        iVar8 = param_1 - (int)pdVar4;
        pdVar6 = pdVar7;
        iVar10 = param_3;
        do {
          dVar2 = *pdVar4;
          pdVar7 = pdVar6 + 1;
          pdVar1 = (double *)(iVar8 + (int)pdVar4);
          pdVar4 = pdVar4 + 1;
          iVar10 = iVar10 + -1;
          *pdVar6 = dVar2 - *pdVar1;
          pdVar6 = pdVar7;
        } while (iVar10 != 0);
      }
      pdVar4 = (double *)*puVar9;
    }
  }
  if (iVar11 < param_3) {
    FUN_004238b0(s_qhull_internal_error__qh_detsimp_0064f950,iVar11,param_3);
    FUN_005dbda0(5,0,0);
  }
LAB_005e6ec6:
  fVar12 = (float10)FUN_005e6420(iVar3,param_3,param_4);
  if (1 < DAT_00658f18) {
    uVar5 = FUN_005d2ec0(param_1,param_3,*param_4);
    FUN_00553791(DAT_0065969c,s_qh_detsimplex__det__2_2g_for_poi_0064f90c,(double)fVar12,uVar5);
    fVar12 = (float10)(double)fVar12;
  }
  return fVar12;
}


