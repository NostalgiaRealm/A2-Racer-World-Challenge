
/* ==== FUN_005f3530 @ 005f3530 ==== 
 * signature: undefined FUN_005f3530(void)
 * body: 005f3530-005f3615
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005f3530(int param_1,undefined4 *param_2)

{
  double dVar1;
  bool bVar2;
  double dVar3;
  int iVar4;
  int iVar5;
  double *pdVar6;
  double *pdVar7;
  double *pdVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  
  if (0 < param_1) {
    iVar10 = 1;
    do {
      dVar3 = 0.0;
      pdVar8 = (double *)*param_2;
      for (iVar5 = param_1; iVar5 != 0; iVar5 = iVar5 + -1) {
        dVar1 = *pdVar8;
        pdVar8 = pdVar8 + 1;
        dVar3 = dVar1 * dVar1 + dVar3;
      }
      dVar3 = SQRT(dVar3);
      if (dVar3 < _DAT_006682c8) {
        _DAT_006682c8 = dVar3;
      }
      iVar5 = param_1;
      if (dVar3 == 0.0) {
        return 0;
      }
      for (; iVar5 != 0; iVar5 = iVar5 + -1) {
        pdVar6 = pdVar8 + -1;
        pdVar8 = pdVar8 + -1;
        *pdVar8 = *pdVar6 / dVar3;
      }
      if (iVar10 < param_1) {
        iVar5 = param_1 - iVar10;
        puVar11 = param_2;
        do {
          puVar11 = puVar11 + 1;
          dVar3 = 0.0;
          pdVar6 = (double *)*puVar11;
          iVar9 = param_1;
          if (param_1 != 0) {
            do {
              dVar1 = *pdVar8;
              pdVar7 = pdVar6 + 1;
              pdVar8 = pdVar8 + 1;
              iVar9 = iVar9 + -1;
              dVar3 = dVar1 * *pdVar6 + dVar3;
              pdVar6 = pdVar7;
              iVar4 = param_1;
            } while (iVar9 != 0);
            for (; iVar4 != 0; iVar4 = iVar4 + -1) {
              pdVar8 = pdVar8 + -1;
              pdVar7 = pdVar7 + -1;
              *pdVar7 = *pdVar7 - dVar3 * *pdVar8;
            }
          }
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      param_2 = param_2 + 1;
      bVar2 = iVar10 < param_1;
      iVar10 = iVar10 + 1;
    } while (bVar2);
  }
  return 1;
}


