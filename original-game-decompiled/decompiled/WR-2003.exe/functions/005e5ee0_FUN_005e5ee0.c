
/* ==== FUN_005e5ee0 @ 005e5ee0 ==== 
 * signature: undefined FUN_005e5ee0(void)
 * body: 005e5ee0-005e6804
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e5ee0(undefined4 param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  char *pcVar7;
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
  if (DAT_006675d0 != 0) {
    FUN_005592e1(DAT_00667d54,s_qh_initqhull_globals__for__s_____00659e28,&DAT_006678c0,
                 &DAT_006677c0);
  }
  DAT_006677b4 = param_4;
  DAT_006677b0 = param_1;
  DAT_006677ac = param_2;
  DAT_006677a8 = param_3;
  DAT_006677a4 = param_3;
  if ((((DAT_0066762c == 0) && (DAT_006675f8 == 0)) && (DAT_00667640 == 0)) &&
     (8.988465674311579e+307 < _DAT_00667dd0)) {
    DAT_00667600 = 1;
    if (param_3 < 5) {
      DAT_00667640 = 1;
      pcVar7 = s__pre_merge_00659e1c;
    }
    else {
      DAT_006675f8 = 1;
      pcVar7 = s__merge_exact_00659e0c;
    }
    FUN_005e6ee0(pcVar7,0,0);
  }
  if (((_DAT_00667dd0 < 8.988465674311579e+307) && (DAT_006675a8 != 0)) &&
     ((DAT_00667734 == 0 && (DAT_00667738 == 0)))) {
    DAT_00667738 = 1;
    FUN_005e6ee0(s_Qbbound_last_qj_00659dfc,0,0);
  }
  if (((DAT_00667600 != 0) && (DAT_0066763c == 0)) &&
     ((8.988465674311579e+307 < _DAT_00667598 && (_DAT_00667608 == 0.0)))) {
    DAT_00667bcc = 1;
    DAT_00667e40 = 1;
    FUN_005e6ee0(s__zero_centrum_00659dec,0,0);
  }
  if ((((DAT_006675d4 != 0) || (_DAT_006675e8 < 8.988465674311579e+307)) || (DAT_006675e0 != 0)) ||
     (DAT_006675a8 != 0)) {
    if ((DAT_00667654 == 0) && (DAT_0066765c == 0)) {
      DAT_00667654 = 1;
      FUN_005e6ee0(s_Pgood_00659de4,0,0);
    }
    if (DAT_006675a8 == 0) goto LAB_005e6102;
    if ((DAT_006675d8 != 0) && (DAT_006675dc == 0)) {
      DAT_006675dc = 1;
      FUN_005e6ee0(s_Qinterior_keep_00658d48,0,0);
    }
    if (DAT_006675a8 == 0) goto LAB_005e6102;
    if (DAT_006675cc != 0) {
      FUN_00424060(s_qhull_input_error__can_not_use_D_00659d80);
      FUN_005e77f0(1,0,0);
    }
    if (DAT_006675a8 == 0) goto LAB_005e6102;
LAB_005e6128:
    if ((DAT_00667774 != 0) && (DAT_00667580 != 0)) {
      FUN_00424060(s_qhull_input_error__can_not_use_i_00659cc0);
      FUN_005e77f0(1,0,0);
    }
  }
  else {
LAB_005e6102:
    if ((DAT_00667774 != 0) || (DAT_00667580 != 0)) {
      FUN_00424060(s_qhull_input_error__use_upper_Del_00659d14);
      FUN_005e77f0(1,0,0);
      goto LAB_005e6128;
    }
  }
  if ((DAT_00667738 != 0) && (DAT_006675a8 == 0)) {
    FUN_00424060(s_qhull_input_warning__option__Qbb_00659c64);
  }
  if (((DAT_006675b4 == 0) && (DAT_00667740 == 0)) && (DAT_00667600 != 0)) {
    DAT_00667790 = 1;
    if (((DAT_006675dc != 0) && (DAT_006675d8 != 0)) || (DAT_006677a0 = 1, DAT_00667628 != 0))
    goto LAB_005e61ad;
  }
  else {
    DAT_00667790 = 0;
LAB_005e61ad:
    DAT_006677a0 = 0;
  }
  if (DAT_00667600 == 0) {
    if (DAT_00667780 != 0) {
      DAT_00667dc4 = 1;
    }
  }
  else {
    DAT_00667dc4 = 2;
  }
  if ((DAT_00667754 != 0) && (DAT_00667600 == 0)) {
    FUN_005592e1(DAT_00667d54,s_qhull_input_error__test_vertex_n_00659c1c);
    FUN_005e77f0(1,0,0);
  }
  if (((DAT_006676f8 != 0) || ((DAT_006675a8 != 0 && (DAT_006676f4 != 0)))) &&
     (DAT_006677a4 = DAT_006677a4 - DAT_006676f8, DAT_006675a8 != 0)) {
    DAT_006677a4 = DAT_006677a4 + 1;
    local_18 = 1;
  }
  if (DAT_006677a4 < 2) {
    FUN_005592e1(DAT_00667d54,s_qhull_error__dimension__d_must_b_00659bf4,DAT_006677a4);
    FUN_005e77f0(1,0,0);
  }
  _DAT_00667788 = 1.0;
  param_4 = 2;
  if (2 < DAT_006677a4) {
    do {
      _DAT_00667788 = _DAT_00667788 * (double)param_4;
      param_4 = param_4 + 1;
    } while (param_4 < DAT_006677a4);
  }
  _DAT_00667788 = 1.0 / _DAT_00667788;
  if (1 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_initqhull_globals__initialize_00659b8c,param_3,param_2,uVar1,
                 DAT_006676f8,DAT_006677a4);
  }
  iVar3 = DAT_006677a4;
  DAT_00667d5c = DAT_006677a4 * 8;
  DAT_00667d60 = DAT_00667d5c + -8;
  iVar5 = DAT_006677a4 + 1;
  if (6 < DAT_006677a4) {
    DAT_00667618 = 0;
    FUN_005e6ee0(s_Q3_no_merge_vertices_dim_high_00659b6c,0,0);
  }
  if (DAT_006675b8 != 0) {
    iVar5 = iVar3 + 2;
  }
  if (DAT_0066772c < 2) {
    if (((DAT_00667760 == -1) && (8.988465674311579e+307 <= _DAT_00667768)) && (DAT_00667770 == 0))
    goto LAB_005e6387;
    DAT_00667758 = DAT_006675d0;
    if (DAT_006675d0 == 0) {
      DAT_00667758 = 3;
    }
  }
  else {
    DAT_0066775c = DAT_006675d0;
    if (DAT_006675d0 == -1) goto LAB_005e6387;
  }
  DAT_006675d0 = 0;
LAB_005e6387:
  if ((DAT_00667730 == 0) || (DAT_00667730 == -1)) {
    iStack_20 = FUN_005597d0(auStack_c);
    if (DAT_00667730 == -1) {
      iStack_20 = -iStack_20;
      pcVar7 = s_QRandom_seed_00658a80;
    }
    else {
      pcVar7 = s_QRotate_random_00659b5c;
    }
    FUN_005e6ee0(pcVar7,&iStack_20,0);
    DAT_00667730 = iStack_20;
  }
  if (DAT_00667730 == -0x80000000) {
    iStack_20 = 1;
  }
  else {
    iStack_20 = DAT_00667730;
    if (DAT_00667730 < 0) {
      iStack_20 = -DAT_00667730;
    }
  }
  FUN_005f49d0(iStack_20);
  dStack_8 = 0.0;
  iVar3 = 1000;
  do {
    iVar2 = FUN_005f4970();
    dStack_8 = (double)iVar2 + dStack_8;
    if (2147483646.0 < (double)iVar2) {
      FUN_00424060(s_qhull_configuration_error__qh_RA_00659afc,iVar2,0xff800000,0x41dfffff);
      FUN_005e77f0(1,0,0);
    }
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  FUN_005f49d0(iStack_20);
  dStack_8 = dStack_8 * 0.001;
  if ((dStack_8 < 214748364.6) || (10737418230.0 < dStack_8)) {
    FUN_00424060(s_qhull_configuration_warning__qh__00659a54,dStack_8,0xff800000,0x41cfffff,
                 0xff800000,0x41dfffff);
  }
  _DAT_00667710 = _DAT_00667708 * 9.313225754828403e-10;
  _DAT_00667718 = 1.0 - _DAT_00667708;
  if (local_18 + param_2 < iVar5) {
    FUN_005592e1(DAT_00667d54,s_qhull_input_error__not_enough_po_00659a00,param_2,iVar5);
    FUN_005e77f0(1,0,0);
  }
  if (DAT_006676f0 != 0) {
    if ((((DAT_006677a4 != 4) || (DAT_006675a8 == 0)) || (DAT_00667780 != 0)) || (-1 < DAT_006675b0)
       ) {
      FUN_005592e1(DAT_00667d54,s_qhull_input_error__transparent_D_006599ac);
      FUN_005e77f0(1,0,0);
    }
    DAT_006675b0 = 3;
    DAT_006676e0 = 1;
  }
  iVar5 = local_14;
  piVar4 = &DAT_006676dc;
  iVar3 = local_10;
  do {
    iVar2 = *piVar4;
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
      if ((iVar2 == 0x12) && (DAT_006675cc == 0)) {
        pcVar7 = s_qhull_input_error__option__Fp__i_00659954;
      }
      else if ((iVar2 == 0x18) && ((DAT_006675cc != 0 || (DAT_00667780 != 0)))) {
        pcVar7 = s_qhull_input_error__option__Ft__i_006598f4;
      }
      else {
        if ((iVar2 != 4) || (DAT_00667780 == 0)) {
          if (iVar2 == 0x19) {
            if (DAT_00667780 == 0) {
              pcVar7 = s_Fvertices_00659890;
            }
            else {
              pcVar7 = s_Fvoronoi_0065989c;
            }
            FUN_005e6ee0(pcVar7,0,0);
          }
          goto LAB_005e6631;
        }
        pcVar7 = s_qhull_input_error__option__Fc__i_006598a8;
      }
      FUN_00424060(pcVar7);
      FUN_005e77f0(1,0,0);
    }
LAB_005e6631:
    bVar6 = piVar4 == &DAT_00667670;
    piVar4 = piVar4 + -1;
    if (bVar6) {
      if ((((DAT_006675d8 == 0) && (DAT_006675dc == 0)) && (DAT_00667630 == 0)) &&
         (((DAT_00667648 != 0 && (DAT_006676e4 != 0)) || (iVar3 != 0)))) {
        FUN_00424060(s_qhull_input_warning__options__Fc_00659820);
      }
      if ((iVar5 != 0) && (((3 < DAT_006677a4 || (DAT_00667780 != 0)) || (DAT_006675cc != 0)))) {
        FUN_00424060(s_qhull_input_error__Mathematica_o_006597ac);
        FUN_005e77f0(1,0,0);
      }
      if (local_1c != 0) {
        if (4 < DAT_006677a4) {
          FUN_00424060(s_qhull_input_error__Geomview_outp_00659760);
          FUN_005e77f0(1,0,0);
        }
        if ((DAT_00667660 != 0) &&
           (DAT_006675ac + DAT_00667650 + DAT_00667644 + DAT_006676e4 + DAT_00667648 + DAT_006676e0
            == 0)) {
          FUN_00424060(s_qhull_input_error__no_output_spe_00659728);
          FUN_005e77f0(1,0,0);
        }
        if ((DAT_00667780 != 0) && ((3 < DAT_006677a4 || (-1 < DAT_006675b0)))) {
          FUN_00424060(s_qhull_input_error__Geomview_outp_006596e0);
          FUN_005e77f0(1,0,0);
        }
        if (((DAT_006677a4 == 4) && (DAT_006675b0 == -1)) &&
           ((DAT_00667648 != 0 || ((DAT_006676e4 != 0 || (DAT_00667644 != 0)))))) {
          FUN_00424060(s_qhull_input_warning__coplanars__v_0065965c);
          DAT_00667644 = 0;
          DAT_006676e4 = 0;
          DAT_00667648 = 0;
        }
      }
      DAT_0066764c = DAT_006677a4;
      if (DAT_006675b0 < 0) {
        if (DAT_00667780 != 0) {
          DAT_006675b0 = DAT_006677a4 + -1;
          DAT_0066764c = DAT_006675b0;
        }
      }
      else {
        if (DAT_006677a4 <= DAT_006675b0) {
          DAT_006675b0 = 0xffffffff;
          return;
        }
        DAT_0066764c = DAT_006677a4 + -1;
        if ((local_1c == 0) || (DAT_006677a4 < 3)) {
          FUN_00424060(s_qhull_input_warning__drop_dimens_00659608,DAT_006675b0);
          return;
        }
      }
      return;
    }
  } while( true );
}


