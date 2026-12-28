
/* ==== FUN_005f36f0 @ 005f36f0 ==== 
 * signature: undefined FUN_005f36f0(void)
 * body: 005f36f0-005f3ac9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f36f0(void)

{
  double dVar1;
  int iVar2;
  int iVar3;
  double *pdVar4;
  double *pdVar5;
  int iVar6;
  double *pdVar7;
  int iVar8;
  float10 fVar9;
  int iStack_20;
  int iStack_1c;
  double dStack_18;
  double dStack_10;
  
  if (DAT_006677b8 == (double *)0x0) {
    DAT_006677b8 = DAT_006677b0;
    DAT_006677bc = DAT_006677b4;
    DAT_006677b0 = (double *)FUN_00423d90(DAT_006677a4 * DAT_006677ac * 8);
    if (DAT_006677b0 == (double *)0x0) {
      FUN_005592e1(DAT_00667d54,s_qhull_error__insufficient_memory_0065e1e0,DAT_006677ac);
      FUN_005e77f0(4,0,0);
    }
    DAT_006677b4 = 1;
    if (_DAT_00667dd0 == 0.0) {
      fVar9 = (float10)FUN_005f21a0(DAT_006677b8,DAT_006677ac,DAT_006677a4);
      _DAT_00667dd0 = (double)fVar9;
      FUN_005e6ee0(s_QJoggle_00658adc,0,&DAT_00667dd0);
    }
  }
  else {
    if ((((DAT_0066772c == 0) && (2 < DAT_00667dc0)) &&
        (dVar1 = _DAT_00667c18 * 0.01, _DAT_00667dd0 < dVar1)) &&
       (_DAT_00667dd0 = _DAT_00667dd0 * 10.0, dVar1 < _DAT_00667dd0)) {
      _DAT_00667dd0 = dVar1;
    }
    FUN_005e6ee0(s_QJoggle_00658adc,0,&DAT_00667dd0);
  }
  if (1 < DAT_00667dc0) {
    dVar1 = _DAT_00667c18 * 0.25;
    if (dVar1 < 0.1) {
      dVar1 = 0.1;
    }
    if (dVar1 < _DAT_00667dd0) {
      FUN_00424060(s_qhull_error__the_current_joggle_f_0065e148,DAT_00667dd0,DAT_00667dd4);
      FUN_005e77f0(5,0,0);
    }
  }
  DAT_0065dbec = (DAT_0065dbec % 0x1f31d) * 0x41a7 + (DAT_0065dbec / 0x1f31d) * -0xb14;
  if (DAT_0065dbec < 1) {
    DAT_0065dbec = DAT_0065dbec + 0x7fffffff;
  }
  iStack_20 = DAT_0065dbec;
  FUN_005e6ee0(s__joggle_seed_0065e138,&iStack_20,0);
  if (DAT_006675d0 != 0) {
    FUN_005592e1(DAT_00667d54,s_qh_joggleinput__joggle_input_by___0065e104,DAT_00667dd0,DAT_00667dd4
                 ,iStack_20);
  }
  dStack_18 = _DAT_00667dd0 * 9.313225754828403e-10;
  dStack_10 = -_DAT_00667dd0;
  iVar2 = DAT_006677a4;
  iVar3 = DAT_006677ac;
  pdVar7 = DAT_006677b0;
  pdVar4 = DAT_006677b0;
  pdVar5 = DAT_006677b8;
  for (iVar6 = DAT_006677a4 * DAT_006677ac; DAT_006677a4 = iVar2, DAT_006677ac = iVar3,
      DAT_006677b0 = pdVar4, iVar6 != 0; iVar6 = iVar6 + -1) {
    DAT_0065dbec = (DAT_0065dbec % 0x1f31d) * 0x41a7 + (DAT_0065dbec / 0x1f31d) * -0xb14;
    if (DAT_0065dbec < 1) {
      DAT_0065dbec = DAT_0065dbec + 0x7fffffff;
    }
    *pdVar7 = (double)DAT_0065dbec * dStack_18 + dStack_10 + *pdVar5;
    iVar2 = DAT_006677a4;
    iVar3 = DAT_006677ac;
    pdVar7 = pdVar7 + 1;
    pdVar4 = DAT_006677b0;
    pdVar5 = pdVar5 + 1;
  }
  if (DAT_006675a8 != 0) {
    DAT_00667e90 = 0xffffffff;
    DAT_00667e94 = 0x7fefffff;
    DAT_00667e88 = 0xffffffff;
    DAT_00667e8c = 0x7fefffff;
    DAT_00667e80 = 0xffffffff;
    DAT_00667e84 = 0x7fefffff;
    iStack_1c = iVar2;
    if (DAT_006675d0 != 0) {
      FUN_005592e1(DAT_00667d54,s_qh_setdelaunay__project__d_point_0065e0b8,iVar3);
    }
    iVar6 = iVar2;
    if (0 < iVar3) {
      pdVar7 = pdVar4;
      iVar8 = iVar3;
      do {
        dVar1 = *pdVar7 * *pdVar7;
        for (iVar6 = iVar2 + -2; pdVar7 = pdVar7 + 1, iVar6 != 0; iVar6 = iVar6 + -1) {
          dVar1 = *pdVar7 * *pdVar7 + dVar1;
        }
        *pdVar7 = dVar1;
        pdVar7 = pdVar7 + 1;
        iVar8 = iVar8 + -1;
        iVar6 = iStack_1c;
      } while (iVar8 != 0);
    }
    if ((double)CONCAT44(DAT_00667e84,DAT_00667e80) < 8.988465674311579e+307) {
      FUN_005f4db0(pdVar4,iVar3,iVar6,DAT_00667e80,DAT_00667e84,DAT_00667e88,DAT_00667e8c,
                   DAT_00667e90,DAT_00667e94);
    }
  }
  return;
}


