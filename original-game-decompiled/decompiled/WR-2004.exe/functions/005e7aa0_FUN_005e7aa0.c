
/* ==== FUN_005e7aa0 @ 005e7aa0 ==== 
 * signature: undefined FUN_005e7aa0(void)
 * body: 005e7aa0-005e7e25
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e7aa0(void)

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
  
  if (DAT_00659100 == (double *)0x0) {
    DAT_00659100 = DAT_006590f8;
    DAT_00659104 = DAT_006590fc;
    DAT_006590f8 = (double *)thunk_FUN_00479a60(DAT_006590ec * DAT_006590f4 * 8);
    if (DAT_006590f8 == (double *)0x0) {
      FUN_00553791(DAT_0065969c,s_qhull_error__insufficient_memory_0064fc58,DAT_006590f4);
      FUN_005dbda0(4,0,0);
    }
    DAT_006590fc = 1;
    if (_DAT_00659718 == 0.0) {
      fVar9 = (float10)FUN_005e6560(DAT_00659100,DAT_006590f4,DAT_006590ec);
      _DAT_00659718 = (double)fVar9;
      FUN_005db4b0(s_QJoggle_0064a4a4,0,&DAT_00659718);
    }
  }
  else {
    if ((((DAT_00659074 == 0) && (2 < DAT_00659708)) &&
        (dVar1 = _DAT_00659560 * 0.01, _DAT_00659718 < dVar1)) &&
       (_DAT_00659718 = _DAT_00659718 * 10.0, dVar1 < _DAT_00659718)) {
      _DAT_00659718 = dVar1;
    }
    FUN_005db4b0(s_QJoggle_0064a4a4,0,&DAT_00659718);
  }
  if (1 < DAT_00659708) {
    dVar1 = _DAT_00659560 * 0.25;
    if (dVar1 < 0.1) {
      dVar1 = 0.1;
    }
    if (dVar1 < _DAT_00659718) {
      FUN_004238b0(s_qhull_error__the_current_joggle_f_0064fbc0,DAT_00659718,DAT_0065971c);
      FUN_005dbda0(5,0,0);
    }
  }
  DAT_0064f64c = (DAT_0064f64c % 0x1f31d) * 0x41a7 + (DAT_0064f64c / 0x1f31d) * -0xb14;
  if (DAT_0064f64c < 1) {
    DAT_0064f64c = DAT_0064f64c + 0x7fffffff;
  }
  iStack_20 = DAT_0064f64c;
  FUN_005db4b0(s__joggle_seed_0064fbb0,&iStack_20,0);
  if (DAT_00658f18 != 0) {
    FUN_00553791(DAT_0065969c,s_qh_joggleinput__joggle_input_by___0064fb7c,DAT_00659718,DAT_0065971c
                 ,iStack_20);
  }
  dStack_18 = _DAT_00659718 * 9.313225754828403e-10;
  dStack_10 = -_DAT_00659718;
  iVar2 = DAT_006590ec;
  iVar3 = DAT_006590f4;
  pdVar7 = DAT_006590f8;
  pdVar4 = DAT_006590f8;
  pdVar5 = DAT_00659100;
  for (iVar6 = DAT_006590ec * DAT_006590f4; DAT_006590ec = iVar2, DAT_006590f4 = iVar3,
      DAT_006590f8 = pdVar4, iVar6 != 0; iVar6 = iVar6 + -1) {
    iStack_1c = (DAT_0064f64c % 0x1f31d) * 0x41a7 + (DAT_0064f64c / 0x1f31d) * -0xb14;
    if (iStack_1c < 1) {
      iStack_1c = iStack_1c + 0x7fffffff;
    }
    DAT_0064f64c = iStack_1c;
    *pdVar7 = (double)iStack_1c * dStack_18 + dStack_10 + *pdVar5;
    iVar2 = DAT_006590ec;
    iVar3 = DAT_006590f4;
    pdVar7 = pdVar7 + 1;
    pdVar4 = DAT_006590f8;
    pdVar5 = pdVar5 + 1;
  }
  if (DAT_00658ef0 != 0) {
    DAT_006597d8 = 0xffffffff;
    DAT_006597dc = 0x7fefffff;
    DAT_006597d0 = 0xffffffff;
    DAT_006597d4 = 0x7fefffff;
    DAT_006597c8 = 0xffffffff;
    DAT_006597cc = 0x7fefffff;
    if (DAT_00658f18 != 0) {
      FUN_00553791(DAT_0065969c,s_qh_setdelaunay__project__d_point_0064fb30,iVar3);
    }
    if (0 < iVar3) {
      pdVar7 = pdVar4;
      iVar6 = iVar3;
      do {
        dVar1 = *pdVar7 * *pdVar7;
        for (iVar8 = iVar2 + -2; pdVar7 = pdVar7 + 1, iVar8 != 0; iVar8 = iVar8 + -1) {
          dVar1 = *pdVar7 * *pdVar7 + dVar1;
        }
        *pdVar7 = dVar1;
        pdVar7 = pdVar7 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    if ((double)CONCAT44(DAT_006597cc,DAT_006597c8) < 8.988465674311579e+307) {
      FUN_005e9060(pdVar4,iVar3,iVar2,DAT_006597c8,DAT_006597cc,DAT_006597d0,DAT_006597d4,
                   DAT_006597d8,DAT_006597dc);
    }
  }
  return;
}


