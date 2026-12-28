
/* ==== FUN_005e8820 @ 005e8820 ==== 
 * signature: undefined FUN_005e8820(void)
 * body: 005e8820-005e8b75
 */

void FUN_005e8820(void)

{
  double dVar1;
  undefined4 *puVar2;
  double *pdVar3;
  double *pdVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  double local_10;
  
  iVar9 = DAT_006590f4;
  iVar10 = DAT_006590f0;
  uVar6 = DAT_006590f0 + 1;
  local_10 = 0.0;
  puVar2 = (undefined4 *)FUN_005db5f0(uVar6);
  puVar11 = puVar2;
  for (uVar5 = uVar6 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *puVar11 = 0;
    puVar11 = puVar11 + 1;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined1 *)puVar11 = 0;
    puVar11 = (undefined4 *)((int)puVar11 + 1);
  }
  iVar7 = 0;
  if (0 < DAT_006590f0) {
    do {
      if ((*(double *)(DAT_00659524 + iVar7 * 8) == 0.0) &&
         (*(double *)(DAT_00659520 + iVar7 * 8) == 0.0)) {
        *(undefined1 *)(iVar7 + (int)puVar2) = 0xff;
        iVar10 = iVar10 + -1;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < DAT_006590f0);
  }
  if (DAT_00658ef0 != 0) {
    *(undefined1 *)(iVar7 + (int)puVar2) = 1;
    iVar10 = iVar10 + 1;
    if (DAT_00658ec8 != 0) {
      iVar9 = iVar9 + 1;
    }
  }
  if (iVar10 != DAT_006590ec) {
    FUN_00553791(DAT_0065969c,s_qhull_internal_error__qh_project_0064fff0,iVar10,DAT_006590ec);
    FUN_005dbda0(5,0,0);
  }
  pdVar3 = (double *)thunk_FUN_00479a60(iVar9 * iVar10 * 8);
  if (pdVar3 == (double *)0x0) {
    FUN_00553791(DAT_0065969c,s_qhull_error__insufficient_memory_0064ffb4,DAT_006590f4);
    FUN_005dbda0(4,0,0);
  }
  FUN_005e8b80(puVar2,DAT_006590f0 + 1,DAT_006590f8,DAT_006590f4,DAT_006590f0,pdVar3,iVar10);
  if (0 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_projectinput__updating_lower_a_0064ff80);
  }
  FUN_005e8b80(puVar2,DAT_006590f0 + 1,DAT_00659524,1,DAT_006590f0 + 1,DAT_00659524,iVar10 + 1);
  FUN_005e8b80(puVar2,DAT_006590f0 + 1,DAT_00659520,1,DAT_006590f0 + 1,DAT_00659520,iVar10 + 1);
  FUN_005db770(puVar2,DAT_006590f0 + 1);
  if ((DAT_006590fc != 0) && (DAT_006590f8 != (double *)0x0)) {
    thunk_FUN_00479b20(DAT_006590f8);
  }
  iVar9 = DAT_006590f4;
  iVar10 = DAT_006590ec;
  DAT_006590fc = 1;
  DAT_006590f8 = pdVar3;
  if (DAT_00658ef0 != 0) {
    if (DAT_00658ec8 == 0) {
      if (DAT_00658f18 != 0) {
        FUN_00553791(DAT_0065969c,s_qh_setdelaunay__project__d_point_0064fb30,DAT_006590f4);
      }
      if (0 < iVar9) {
        pdVar4 = pdVar3;
        iVar7 = iVar9;
        do {
          dVar1 = *pdVar4 * *pdVar4;
          for (iVar8 = iVar10 + -2; pdVar4 = pdVar4 + 1, iVar8 != 0; iVar8 = iVar8 + -1) {
            dVar1 = *pdVar4 * *pdVar4 + dVar1;
          }
          *pdVar4 = dVar1;
          pdVar4 = pdVar4 + 1;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      if ((double)CONCAT44(DAT_006597cc,DAT_006597c8) < 8.988465674311579e+307) {
        FUN_005e9060(pdVar3,iVar9,iVar10,DAT_006597c8,DAT_006597cc,DAT_006597d0,DAT_006597d4,
                     DAT_006597d8,DAT_006597dc);
      }
    }
    else {
      iVar9 = DAT_006590ec * DAT_006590f4;
      iVar10 = DAT_006590ec + -1;
      while (pdVar4 = pdVar3, iVar7 = DAT_006590f4, iVar10 != 0) {
        iVar10 = iVar10 + -1;
        *(undefined4 *)(pdVar3 + iVar9 + iVar10) = 0;
        *(undefined4 *)((int)pdVar3 + iVar10 * 8 + iVar9 * 8 + 4) = 0;
      }
      for (; iVar10 = DAT_006590ec, iVar7 != 0; iVar7 = iVar7 + -1) {
        dVar1 = 0.0;
        iVar10 = DAT_006590ec + -1;
        while (iVar10 != 0) {
          iVar10 = iVar10 + -1;
          dVar1 = *pdVar4 * *pdVar4 + dVar1;
          pdVar3[iVar9 + iVar10] = pdVar3[iVar9 + iVar10] + *pdVar4;
          pdVar4 = pdVar4 + 1;
        }
        *pdVar4 = dVar1;
        if (local_10 < dVar1) {
          local_10 = dVar1;
        }
        pdVar4 = pdVar4 + 1;
      }
      while (iVar10 + -1 != 0) {
        *pdVar4 = *pdVar4 / (double)DAT_006590f4;
        pdVar4 = pdVar4 + 1;
        iVar10 = iVar10 + -1;
      }
      *pdVar4 = local_10 * 1.1;
      DAT_006590f4 = DAT_006590f4 + 1;
      if (DAT_00658f18 != 0) {
        FUN_00553791(DAT_0065969c,s_qh_projectinput__projected_point_0064ff40);
        return;
      }
    }
  }
  return;
}


