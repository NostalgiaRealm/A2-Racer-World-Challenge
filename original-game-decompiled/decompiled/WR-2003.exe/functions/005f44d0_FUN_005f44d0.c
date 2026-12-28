
/* ==== FUN_005f44d0 @ 005f44d0 ==== 
 * signature: undefined FUN_005f44d0(void)
 * body: 005f44d0-005f484f
 */

void FUN_005f44d0(void)

{
  double dVar1;
  undefined4 *puVar2;
  double *pdVar3;
  double *pdVar4;
  double *pdVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  double *pdVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  double local_10;
  
  iVar11 = DAT_006677ac;
  iVar12 = DAT_006677a8;
  uVar7 = DAT_006677a8 + 1;
  local_10 = 0.0;
  puVar2 = (undefined4 *)FUN_005e7040(uVar7);
  puVar13 = puVar2;
  for (uVar6 = uVar7 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *puVar13 = 0;
    puVar13 = puVar13 + 1;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined1 *)puVar13 = 0;
    puVar13 = (undefined4 *)((int)puVar13 + 1);
  }
  iVar8 = 0;
  if (0 < DAT_006677a8) {
    do {
      if ((*(double *)(DAT_00667bdc + iVar8 * 8) == 0.0) &&
         (*(double *)(DAT_00667bd8 + iVar8 * 8) == 0.0)) {
        *(undefined1 *)(iVar8 + (int)puVar2) = 0xff;
        iVar12 = iVar12 + -1;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < DAT_006677a8);
  }
  if (DAT_006675a8 != 0) {
    *(undefined1 *)(iVar8 + (int)puVar2) = 1;
    iVar12 = iVar12 + 1;
    if (DAT_00667580 != 0) {
      iVar11 = iVar11 + 1;
    }
  }
  if (iVar12 != DAT_006677a4) {
    FUN_005592e1(DAT_00667d54,s_qhull_internal_error__qh_project_0065e560,iVar12,DAT_006677a4);
    FUN_005e77f0(5,0,0);
  }
  pdVar3 = (double *)FUN_00423d90(iVar11 * iVar12 * 8);
  if (pdVar3 == (double *)0x0) {
    FUN_005592e1(DAT_00667d54,s_qhull_error__insufficient_memory_0065e528,DAT_006677ac);
    FUN_005e77f0(4,0,0);
  }
  FUN_005f4850(puVar2,DAT_006677a8 + 1,DAT_006677b0,DAT_006677ac,DAT_006677a8,pdVar3,iVar12);
  if (0 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_projectinput__updating_lower_a_0065e4f4);
  }
  FUN_005f4850(puVar2,DAT_006677a8 + 1,DAT_00667bdc,1,DAT_006677a8 + 1,DAT_00667bdc,iVar12 + 1);
  FUN_005f4850(puVar2,DAT_006677a8 + 1,DAT_00667bd8,1,DAT_006677a8 + 1,DAT_00667bd8,iVar12 + 1);
  FUN_005e71c0(puVar2,DAT_006677a8 + 1);
  if ((DAT_006677b4 != 0) && (DAT_006677b0 != (double *)0x0)) {
    FUN_00423dd0(DAT_006677b0);
  }
  iVar11 = DAT_006677ac;
  iVar12 = DAT_006677a4;
  DAT_006677b4 = 1;
  DAT_006677b0 = pdVar3;
  if (DAT_006675a8 != 0) {
    if (DAT_00667580 == 0) {
      if (DAT_006675d0 != 0) {
        FUN_005592e1(DAT_00667d54,s_qh_setdelaunay__project__d_point_0065e0b8,DAT_006677ac);
      }
      if (0 < iVar11) {
        pdVar5 = pdVar3;
        iVar8 = iVar11;
        do {
          dVar1 = *pdVar5 * *pdVar5;
          for (iVar10 = iVar12 + -2; pdVar5 = pdVar5 + 1, iVar10 != 0; iVar10 = iVar10 + -1) {
            dVar1 = *pdVar5 * *pdVar5 + dVar1;
          }
          *pdVar5 = dVar1;
          pdVar5 = pdVar5 + 1;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
      }
      if ((double)CONCAT44(DAT_00667e84,DAT_00667e80) < 8.988465674311579e+307) {
        FUN_005f4db0(pdVar3,iVar11,iVar12,DAT_00667e80,DAT_00667e84,DAT_00667e88,DAT_00667e8c,
                     DAT_00667e90,DAT_00667e94);
      }
    }
    else {
      iVar8 = DAT_006677a4 * DAT_006677ac;
      iVar11 = DAT_006677a4 + -1;
      pdVar5 = pdVar3;
      iVar12 = DAT_006677ac;
      if (iVar11 != 0) {
        pdVar4 = pdVar3 + iVar8 + DAT_006677a4 + -2;
        do {
          *(undefined4 *)pdVar4 = 0;
          *(undefined4 *)((int)pdVar4 + 4) = 0;
          iVar11 = iVar11 + -1;
          pdVar4 = pdVar4 + -1;
          iVar12 = DAT_006677ac;
        } while (iVar11 != 0);
      }
      for (; iVar11 = DAT_006677a4, iVar12 != 0; iVar12 = iVar12 + -1) {
        dVar1 = 0.0;
        iVar11 = DAT_006677a4 + -1;
        if (iVar11 != 0) {
          pdVar4 = pdVar3 + iVar8 + DAT_006677a4 + -2;
          pdVar9 = pdVar5;
          do {
            pdVar5 = pdVar9 + 1;
            iVar11 = iVar11 + -1;
            dVar1 = *pdVar9 * *pdVar9 + dVar1;
            *pdVar4 = *pdVar4 + *pdVar9;
            pdVar4 = pdVar4 + -1;
            pdVar9 = pdVar5;
          } while (iVar11 != 0);
        }
        *pdVar5 = dVar1;
        if (local_10 < dVar1) {
          local_10 = dVar1;
        }
        pdVar5 = pdVar5 + 1;
      }
      while (iVar11 + -1 != 0) {
        *pdVar5 = *pdVar5 / (double)DAT_006677ac;
        pdVar5 = pdVar5 + 1;
        iVar11 = iVar11 + -1;
      }
      *pdVar5 = local_10 * 1.1;
      DAT_006677ac = DAT_006677ac + 1;
      if (DAT_006675d0 != 0) {
        FUN_005592e1(DAT_00667d54,s_qh_projectinput__projected_point_0065e4b4);
        return;
      }
    }
  }
  return;
}


