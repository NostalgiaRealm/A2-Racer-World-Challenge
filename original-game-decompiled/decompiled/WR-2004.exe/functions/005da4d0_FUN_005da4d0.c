
/* ==== FUN_005da4d0 @ 005da4d0 ==== 
 * signature: undefined FUN_005da4d0(void)
 * body: 005da4d0-005dade9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005da4d0(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  char *pcVar6;
  int iStack_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined1 auStack_c [4];
  double dStack_8;
  
  uVar1 = param_4;
  local_18 = 0;
  local_1c = 0;
  local_14 = 0;
  local_10 = 0;
  if (DAT_00658f18 != 0) {
    FUN_00553791(DAT_0065969c,s_qh_initqhull_globals__for__s_____0064b830,&DAT_00659208,
                 &DAT_00659108);
  }
  DAT_006590fc = param_4;
  DAT_006590f8 = param_1;
  DAT_006590f4 = param_2;
  DAT_006590f0 = param_3;
  DAT_006590ec = param_3;
  if ((((DAT_00658f74 == 0) && (DAT_00658f40 == 0)) && (DAT_00658f88 == 0)) &&
     (8.988465674311579e+307 < _DAT_00659718)) {
    DAT_00658f48 = 1;
    if (param_3 < 5) {
      DAT_00658f88 = 1;
      pcVar6 = s__pre_merge_0064b824;
    }
    else {
      DAT_00658f40 = 1;
      pcVar6 = s__merge_exact_0064b814;
    }
    FUN_005db4b0(pcVar6,0,0);
  }
  if (((_DAT_00659718 < 8.988465674311579e+307) && (DAT_00658ef0 != 0)) &&
     ((DAT_0065907c == 0 && (DAT_00659080 == 0)))) {
    DAT_00659080 = 1;
    FUN_005db4b0(s_Qbbound_last_qj_0064b804,0,0);
  }
  if (((DAT_00658f48 != 0) && (DAT_00658f84 == 0)) &&
     ((8.988465674311579e+307 < _DAT_00658ee0 && (_DAT_00658f50 == 0.0)))) {
    DAT_00659514 = 1;
    DAT_00659788 = 1;
    FUN_005db4b0(s__zero_centrum_0064b7f4,0,0);
  }
  if ((((DAT_00658f1c != 0) || (_DAT_00658f30 < 8.988465674311579e+307)) || (DAT_00658f28 != 0)) ||
     (DAT_00658ef0 != 0)) {
    if ((DAT_00658f9c == 0) && (DAT_00658fa4 == 0)) {
      DAT_00658f9c = 1;
      FUN_005db4b0(s_Pgood_0064b7ec,0,0);
    }
    if (DAT_00658ef0 == 0) goto LAB_005da6f0;
    if ((DAT_00658f20 != 0) && (DAT_00658f24 == 0)) {
      DAT_00658f24 = 1;
      FUN_005db4b0(s_Qinterior_keep_0064a714,0,0);
    }
    if (DAT_00658ef0 == 0) goto LAB_005da6f0;
    if (DAT_00658f14 != 0) {
      FUN_004238b0(s_qhull_input_error__can_not_use_D_0064b788);
      FUN_005dbda0(1,0,0);
    }
    if (DAT_00658ef0 == 0) goto LAB_005da6f0;
LAB_005da716:
    if ((DAT_006590bc != 0) && (DAT_00658ec8 != 0)) {
      FUN_004238b0(s_qhull_input_error__can_not_use_i_0064b6c0);
      FUN_005dbda0(1,0,0);
    }
  }
  else {
LAB_005da6f0:
    if ((DAT_006590bc != 0) || (DAT_00658ec8 != 0)) {
      FUN_004238b0(s_qhull_input_error__use_upper_Del_0064b718);
      FUN_005dbda0(1,0,0);
      goto LAB_005da716;
    }
  }
  if ((DAT_00659080 != 0) && (DAT_00658ef0 == 0)) {
    FUN_004238b0(s_qhull_input_warning__option__Qbb_0064b660);
  }
  if (((DAT_00658efc == 0) && (DAT_00659088 == 0)) && (DAT_00658f48 != 0)) {
    DAT_006590d8 = 1;
    if (((DAT_00658f24 != 0) && (DAT_00658f20 != 0)) || (DAT_006590e8 = 1, DAT_00658f70 != 0))
    goto LAB_005da79b;
  }
  else {
    DAT_006590d8 = 0;
LAB_005da79b:
    DAT_006590e8 = 0;
  }
  if (DAT_00658f48 == 0) {
    if (DAT_006590c8 != 0) {
      DAT_0065970c = 1;
    }
  }
  else {
    DAT_0065970c = 2;
  }
  if ((DAT_0065909c != 0) && (DAT_00658f48 == 0)) {
    FUN_00553791(DAT_0065969c,s_qhull_input_error__test_vertex_n_0064b618);
    FUN_005dbda0(1,0,0);
  }
  if (((DAT_00659040 != 0) || ((DAT_00658ef0 != 0 && (DAT_0065903c != 0)))) &&
     (DAT_006590ec = DAT_006590ec - DAT_00659040, DAT_00658ef0 != 0)) {
    DAT_006590ec = DAT_006590ec + 1;
    local_18 = 1;
  }
  if (DAT_006590ec < 2) {
    FUN_00553791(DAT_0065969c,s_qhull_error__dimension__d_must_b_0064b5f0,DAT_006590ec);
    FUN_005dbda0(1,0,0);
  }
  _DAT_006590d0 = 1.0;
  param_4 = 2;
  if (2 < DAT_006590ec) {
    do {
      _DAT_006590d0 = _DAT_006590d0 * (double)param_4;
      param_4 = param_4 + 1;
    } while (param_4 < DAT_006590ec);
  }
  _DAT_006590d0 = 1.0 / _DAT_006590d0;
  if (1 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_initqhull_globals__initialize_0064b588,param_3,param_2,uVar1,
                 DAT_00659040,DAT_006590ec);
  }
  iVar3 = DAT_006590ec;
  DAT_006596a4 = DAT_006590ec * 8;
  DAT_006596a8 = DAT_006596a4 + -8;
  iVar5 = DAT_006590ec + 1;
  if (6 < DAT_006590ec) {
    DAT_00658f60 = 0;
    FUN_005db4b0(s_Q3_no_merge_vertices_dim_high_0064b568,0,0);
  }
  if (DAT_00658f00 != 0) {
    iVar5 = iVar3 + 2;
  }
  if (DAT_00659074 < 2) {
    if (((DAT_006590a8 == -1) && (8.988465674311579e+307 <= _DAT_006590b0)) && (DAT_006590b8 == 0))
    goto LAB_005da96d;
    DAT_006590a0 = DAT_00658f18;
    if (DAT_00658f18 == 0) {
      DAT_006590a0 = 3;
    }
  }
  else {
    DAT_006590a4 = DAT_00658f18;
    if (DAT_00658f18 == -1) goto LAB_005da96d;
  }
  DAT_00658f18 = 0;
LAB_005da96d:
  if ((DAT_00659078 == 0) || (DAT_00659078 == -1)) {
    iStack_20 = FUN_00553c80(auStack_c);
    if (DAT_00659078 == -1) {
      iStack_20 = -iStack_20;
      pcVar6 = s_QRandom_seed_0064a448;
    }
    else {
      pcVar6 = s_QRotate_random_0064b558;
    }
    FUN_005db4b0(pcVar6,&iStack_20,0);
    DAT_00659078 = iStack_20;
  }
  if (DAT_00659078 == -0x80000000) {
    iStack_20 = 1;
  }
  else {
    iStack_20 = DAT_00659078;
    if (DAT_00659078 < 0) {
      iStack_20 = -DAT_00659078;
    }
  }
  FUN_005e8ce0(iStack_20);
  dStack_8 = 0.0;
  iVar3 = 1000;
  do {
    iVar2 = FUN_005e8cb0();
    dStack_8 = dStack_8 + (double)iVar2;
    if (2147483646.0 < (double)iVar2) {
      FUN_004238b0(s_qhull_configuration_error__qh_RA_0064b4f8,iVar2,0xff800000,0x41dfffff);
      FUN_005dbda0(1,0,0);
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_005e8ce0(iStack_20);
  dStack_8 = dStack_8 * 0.001;
  if ((dStack_8 < 214748364.6) || (10737418230.0 < dStack_8)) {
    FUN_004238b0(s_qhull_configuration_warning__qh__0064b450,dStack_8,0xff800000,0x41cfffff,
                 0xff800000,0x41dfffff);
  }
  _DAT_00659058 = _DAT_00659050 * 9.313225754828403e-10;
  _DAT_00659060 = 1.0 - _DAT_00659050;
  if (local_18 + param_2 < iVar5) {
    FUN_00553791(DAT_0065969c,s_qhull_input_error__not_enough_po_0064b3f8,param_2,iVar5);
    FUN_005dbda0(1,0,0);
  }
  if (DAT_00659038 != 0) {
    if ((((DAT_006590ec != 4) || (DAT_00658ef0 == 0)) || (DAT_006590c8 != 0)) || (-1 < DAT_00658ef8)
       ) {
      FUN_00553791(DAT_0065969c,s_qhull_input_error__transparent_D_0064b3a0);
      FUN_005dbda0(1,0,0);
    }
    DAT_00658ef8 = 3;
    DAT_00659028 = 1;
  }
  puVar4 = &DAT_00659028;
  iVar5 = local_14;
  iVar3 = local_10;
  do {
    iVar2 = puVar4[-1];
    puVar4 = puVar4 + -1;
    if (iVar2 == 7) {
      local_1c = 1;
    }
    else if (iVar2 == 0xe) {
      iVar5 = 1;
    }
    else if (iVar2 == 3) {
      iVar3 = 1;
    }
    else if (iVar2 == 0x13) {
      iVar3 = 1;
    }
    else {
      if ((iVar2 == 0x12) && (DAT_00658f14 == 0)) {
        pcVar6 = s_qhull_input_error__option__Fp__i_0064b348;
      }
      else if ((iVar2 == 0x18) && ((DAT_00658f14 != 0 || (DAT_006590c8 != 0)))) {
        pcVar6 = s_qhull_input_error__option__Ft__i_0064b2e8;
      }
      else {
        if ((iVar2 != 4) || (DAT_006590c8 == 0)) {
          if (iVar2 == 0x19) {
            if (DAT_006590c8 == 0) {
              pcVar6 = s_Fvertices_0064b280;
            }
            else {
              pcVar6 = s_Fvoronoi_0064b28c;
            }
            FUN_005db4b0(pcVar6,0,0);
          }
          goto LAB_005dac1b;
        }
        pcVar6 = s_qhull_input_error__option__Fc__i_0064b298;
      }
      FUN_004238b0(pcVar6);
      FUN_005dbda0(1,0,0);
    }
LAB_005dac1b:
    if (puVar4 == &DAT_00658fb8) {
      if ((((DAT_00658f20 == 0) && (DAT_00658f24 == 0)) && (DAT_00658f78 == 0)) &&
         (((DAT_00658f90 != 0 && (DAT_0065902c != 0)) || (iVar3 != 0)))) {
        FUN_004238b0(s_qhull_input_warning__options__Fc_0064b210);
      }
      if ((iVar5 != 0) && (((3 < DAT_006590ec || (DAT_006590c8 != 0)) || (DAT_00658f14 != 0)))) {
        FUN_004238b0(s_qhull_input_error__Mathematica_o_0064b198);
        FUN_005dbda0(1,0,0);
      }
      if (local_1c != 0) {
        if (4 < DAT_006590ec) {
          FUN_004238b0(s_qhull_input_error__Geomview_outp_0064b148);
          FUN_005dbda0(1,0,0);
        }
        if ((DAT_00658fa8 != 0) &&
           (DAT_00658ef4 + DAT_00658f98 + DAT_00658f8c + DAT_0065902c + DAT_00658f90 + DAT_00659028
            == 0)) {
          FUN_004238b0(s_qhull_input_error__no_output_spe_0064b110);
          FUN_005dbda0(1,0,0);
        }
        if ((DAT_006590c8 != 0) && ((3 < DAT_006590ec || (-1 < DAT_00658ef8)))) {
          FUN_004238b0(s_qhull_input_error__Geomview_outp_0064b0c8);
          FUN_005dbda0(1,0,0);
        }
        if (((DAT_006590ec == 4) && (DAT_00658ef8 == -1)) &&
           ((DAT_00658f90 != 0 || ((DAT_0065902c != 0 || (DAT_00658f8c != 0)))))) {
          FUN_004238b0(s_qhull_input_warning__coplanars__v_0064b040);
          DAT_00658f8c = 0;
          DAT_0065902c = 0;
          DAT_00658f90 = 0;
        }
      }
      DAT_00658f94 = DAT_006590ec;
      if (DAT_00658ef8 < 0) {
        if (DAT_006590c8 != 0) {
          DAT_00658ef8 = DAT_006590ec + -1;
          DAT_00658f94 = DAT_00658ef8;
        }
      }
      else {
        if (DAT_006590ec <= DAT_00658ef8) {
          DAT_00658ef8 = 0xffffffff;
          return;
        }
        DAT_00658f94 = DAT_006590ec + -1;
        if ((local_1c == 0) || (DAT_006590ec < 3)) {
          FUN_004238b0(s_qhull_input_warning__drop_dimens_0064afe8,DAT_00658ef8);
          return;
        }
      }
      return;
    }
  } while( true );
}


