
/* ==== FUN_005f23d0 @ 005f23d0 ==== 
 * signature: undefined FUN_005f23d0(void)
 * body: 005f23d0-005f2a56
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005f23d0(void)

{
  double dVar1;
  double dVar2;
  undefined8 local_28;
  undefined4 local_10;
  undefined4 uStack_c;
  
  FUN_005e6ee0(s__max_width_0065de98,0,&DAT_00667c18);
  if (DAT_0066773c == 0) {
    local_28 = SQRT((double)DAT_006677a4) * (double)CONCAT44(DAT_00667c04,DAT_00667c00);
    if ((double)CONCAT44(DAT_00667c14,DAT_00667c10) < local_28) {
      local_28 = (double)CONCAT44(DAT_00667c14,DAT_00667c10);
    }
    dVar1 = ((double)DAT_006677a4 * local_28 * 1.01 + (double)CONCAT44(DAT_00667c04,DAT_00667c00)) *
            2.220446049250313e-16;
    local_10 = SUB84(dVar1,0);
    uStack_c = (undefined4)((ulonglong)dVar1 >> 0x20);
    if (3 < DAT_006675d0) {
      FUN_005592e1(DAT_00667d54,s_qh_distround___2_2g_maxabs__2_2g_0065dc9c,local_10,uStack_c,
                   DAT_00667c00,DAT_00667c04,DAT_00667c10,DAT_00667c14,(undefined4)local_28,
                   local_28._4_4_);
    }
    _DAT_00667bf8 = dVar1;
    if (DAT_00667700 != 0) {
      _DAT_00667bf8 = _DAT_00667708 * (double)CONCAT44(DAT_00667c04,DAT_00667c00) + dVar1;
    }
    FUN_005e6ee0(s_Error_roundoff_0065de88,0,&DAT_00667bf8);
  }
  _DAT_00667c28 = (double)CONCAT44(DAT_00667c04,DAT_00667c00) * 2.2250738585072014e-308;
  DAT_00667c20 = 0;
  DAT_00667c24 = 0x100000;
  _DAT_00667c30 = SQRT((double)DAT_006677a4 * 2.2250738585072014e-308);
  _DAT_00667c38 = _DAT_00667c30 * (double)CONCAT44(DAT_00667c04,DAT_00667c00);
  _DAT_00667be0 = (double)DAT_006677a4 * 2.242650509742816e-16;
  if (DAT_00667700 != 0) {
    _DAT_00667be0 = _DAT_00667be0 + _DAT_00667708;
  }
  if ((_DAT_00667598 < 8.988465674311579e+307) &&
     (_DAT_00667598 = _DAT_00667598 - _DAT_00667be0, DAT_00667700 != 0)) {
    FUN_005e6ee0(s_Angle_premerge_with_random_0065de6c,0,&DAT_00667598);
  }
  if ((_DAT_006675a0 < 8.988465674311579e+307) &&
     (_DAT_006675a0 = _DAT_006675a0 - _DAT_00667be0, DAT_00667700 != 0)) {
    FUN_005e6ee0(s_Angle_postmerge_with_random_0065de50,0,&DAT_006675a0);
  }
  _DAT_00667608 = _DAT_00667bf8 + _DAT_00667bf8 + _DAT_00667608;
  _DAT_00667610 = _DAT_00667bf8 + _DAT_00667bf8 + _DAT_00667610;
  if (DAT_00667700 != 0) {
    if ((DAT_006675f8 != 0) || (DAT_00667640 != 0)) {
      FUN_005e6ee0(s_Centrum_premerge_with_random_0065de30,0,&DAT_00667608);
    }
    if ((DAT_00667700 != 0) && (DAT_0066763c != 0)) {
      FUN_005e6ee0(s_Centrum_postmerge_with_random_0065de10,0,&DAT_00667610);
    }
  }
  dVar1 = 1.0;
  if (_DAT_00667598 < 1.0) {
    dVar1 = _DAT_00667598;
  }
  if (_DAT_006675a0 < dVar1) {
    dVar1 = _DAT_006675a0;
  }
  dVar2 = (double)DAT_006677a4;
  _DAT_00667c58 = SQRT(dVar2) * SQRT(1.0 - dVar1 * dVar1) * _DAT_00667c18 + _DAT_00667bf8;
  dVar1 = dVar2 * _DAT_00667608 + _DAT_00667bf8;
  if (_DAT_00667c58 < dVar1) {
    _DAT_00667c58 = dVar1;
  }
  dVar1 = dVar2 * _DAT_00667610 + _DAT_00667bf8;
  if (_DAT_00667c58 < dVar1) {
    _DAT_00667c58 = dVar1;
  }
  if (DAT_00667600 != 0) {
    FUN_005e6ee0(s__one_merge_0065de04,0,&DAT_00667c58);
  }
  _DAT_00667c50 = _DAT_00667c58 * 5.0;
  if ((8.988465674311579e+307 <= (double)CONCAT44(DAT_00667dd4,DAT_00667dd0)) ||
     ((DAT_006675d8 == 0 && (DAT_006675dc == 0)))) {
    if (DAT_006677a0 == 0) goto LAB_005f27c8;
  }
  else {
    DAT_006677a0 = 1;
    dVar1 = SQRT((double)DAT_006677a4) * (double)CONCAT44(DAT_00667dd4,DAT_00667dd0) + _DAT_00667bf8
    ;
    dVar1 = dVar1 + dVar1;
    if (_DAT_00667c50 < dVar1) {
      _DAT_00667c50 = dVar1;
    }
  }
  FUN_005e6ee0(s__near_inside_0065ddf4,0,&DAT_00667c50);
LAB_005f27c8:
  if ((double)CONCAT44(DAT_00667dd4,DAT_00667dd0) < _DAT_00667bf8) {
    FUN_00424060(s_qhull_error__the_joggle_for__QJn_0065dd98,DAT_00667dd0,DAT_00667dd4,DAT_00667bf8,
                 DAT_00667bfc);
    FUN_005e77f0(1,0,0);
  }
  if (8.988465674311579e+307 < _DAT_00667620) {
    if (DAT_00667600 == 0) {
      _DAT_00667620 = _DAT_00667bf8;
    }
    else if (DAT_006677a4 < 4) {
      _DAT_00667620 = _DAT_00667608;
    }
    else {
      _DAT_00667620 = _DAT_00667608 * 3.0;
    }
    if ((DAT_00667570 != 0) && (_DAT_00667578 < _DAT_00667620)) {
      _DAT_00667620 = _DAT_00667578;
    }
    FUN_005e6ee0(s_Visible_distance_0065dd84,0,&DAT_00667620);
  }
  if (8.988465674311579e+307 < (double)CONCAT44(DAT_006675f4,DAT_006675f0)) {
    DAT_006675f0 = DAT_00667620;
    DAT_006675f4 = DAT_00667624;
    FUN_005e6ee0(s_U_coplanar_distance_0065dd70,0,&DAT_006675f0);
  }
  if (DAT_00667570 == 0) {
    _DAT_00667578 = _DAT_00667620 + _DAT_00667620;
    if ((_DAT_00667598 < 8.988465674311579e+307) &&
       (dVar1 = (1.0 - _DAT_00667598) * (double)CONCAT44(DAT_00667c04,DAT_00667c00),
       _DAT_00667578 < dVar1)) {
      _DAT_00667578 = dVar1;
    }
    FUN_005e6ee0(s_Width_outside_0065dd60,0,&DAT_00667578);
  }
  dVar1 = (double)CONCAT44(DAT_006675f4,DAT_006675f0) * 6.0;
  _DAT_00667c68 = _DAT_00667578;
  if (_DAT_00667578 < dVar1) {
    _DAT_00667c68 = dVar1;
  }
  if (_DAT_00667c68 < _DAT_00667620 * 6.0) {
    _DAT_00667c68 = _DAT_00667620 * 6.0;
  }
  FUN_005e6ee0(s__wide_facet_0065dd54,0,&DAT_00667c68);
  if (((_DAT_00667578 + 6.661338147750939e-16 < _DAT_00667620) && (DAT_00667588 == 0)) &&
     (DAT_006675b4 == 0)) {
    FUN_00424060(s_qhull_input_warning__minimum_vis_0065dce0,DAT_00667620,DAT_00667624,DAT_00667578,
                 DAT_0066757c);
  }
  _DAT_00667df0 = -_DAT_00667bf8;
  DAT_00667de8 = DAT_00667bf8;
  DAT_00667dec = DAT_00667bfc;
  return;
}


