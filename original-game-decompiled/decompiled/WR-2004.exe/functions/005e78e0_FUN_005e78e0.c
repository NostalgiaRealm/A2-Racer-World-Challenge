
/* ==== FUN_005e78e0 @ 005e78e0 ==== 
 * signature: undefined FUN_005e78e0(void)
 * body: 005e78e0-005e79c9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005e78e0(undefined4 *param_1,undefined4 *param_2)

{
  double dVar1;
  bool bVar2;
  double dVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  double *pdVar7;
  double *pdVar8;
  double *pdVar9;
  int iVar10;
  int iVar11;
  
  iVar4 = (int)param_1;
  if (0 < (int)param_1) {
    param_1 = param_2;
    iVar11 = 1;
    do {
      dVar3 = 0.0;
      pdVar9 = (double *)*param_1;
      for (iVar5 = iVar4; iVar5 != 0; iVar5 = iVar5 + -1) {
        dVar1 = *pdVar9;
        pdVar9 = pdVar9 + 1;
        dVar3 = dVar1 * dVar1 + dVar3;
      }
      dVar3 = SQRT(dVar3);
      if (dVar3 < _DAT_00659c10) {
        _DAT_00659c10 = dVar3;
      }
      if (dVar3 == 0.0) {
        return 0;
      }
      iVar5 = iVar11;
      if (iVar4 != 0) {
        iVar6 = iVar4;
        do {
          pdVar9 = pdVar9 + -1;
          iVar6 = iVar6 + -1;
          *pdVar9 = (1.0 / dVar3) * *pdVar9;
        } while (iVar6 != 0);
      }
      for (; iVar5 < iVar4; iVar5 = iVar5 + 1) {
        dVar3 = 0.0;
        pdVar7 = (double *)param_2[iVar5];
        iVar6 = iVar4;
        if (iVar4 != 0) {
          do {
            dVar1 = *pdVar9;
            pdVar8 = pdVar7 + 1;
            pdVar9 = pdVar9 + 1;
            iVar6 = iVar6 + -1;
            dVar3 = dVar1 * *pdVar7 + dVar3;
            pdVar7 = pdVar8;
            iVar10 = iVar4;
          } while (iVar6 != 0);
          do {
            pdVar9 = pdVar9 + -1;
            pdVar8 = pdVar8 + -1;
            iVar10 = iVar10 + -1;
            *pdVar8 = *pdVar8 - dVar3 * *pdVar9;
          } while (iVar10 != 0);
        }
      }
      param_1 = param_1 + 1;
      bVar2 = iVar11 < iVar4;
      iVar11 = iVar11 + 1;
    } while (bVar2);
  }
  return 1;
}


