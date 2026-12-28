
/* ==== FUN_005e67a0 @ 005e67a0 ==== 
 * signature: undefined FUN_005e67a0(void)
 * body: 005e67a0-005e6e26
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e67a0(void)

{
  double dVar1;
  double dVar2;
  undefined8 local_28;
  undefined4 local_10;
  undefined4 uStack_c;
  
  FUN_005db4b0(s__max_width_0064f900,0,&DAT_00659560);
  if (DAT_00659084 == 0) {
    local_28 = SQRT((double)DAT_006590ec) * (double)CONCAT44(DAT_0065954c,DAT_00659548);
    if ((double)CONCAT44(DAT_0065955c,DAT_00659558) < local_28) {
      local_28 = (double)CONCAT44(DAT_0065955c,DAT_00659558);
    }
    dVar1 = ((double)DAT_006590ec * local_28 * 1.01 + (double)CONCAT44(DAT_0065954c,DAT_00659548)) *
            2.220446049250313e-16;
    local_10 = SUB84(dVar1,0);
    uStack_c = (undefined4)((ulonglong)dVar1 >> 0x20);
    if (3 < DAT_00658f18) {
      FUN_00553791(DAT_0065969c,s_qh_distround___2_2g_maxabs__2_2g_0064f700,local_10,uStack_c,
                   DAT_00659548,DAT_0065954c,DAT_00659558,DAT_0065955c,(undefined4)local_28,
                   local_28._4_4_);
    }
    _DAT_00659540 = dVar1;
    if (DAT_00659048 != 0) {
      _DAT_00659540 = _DAT_00659050 * (double)CONCAT44(DAT_0065954c,DAT_00659548) + dVar1;
    }
    FUN_005db4b0(s_Error_roundoff_0064f8f0,0,&DAT_00659540);
  }
  _DAT_00659570 = (double)CONCAT44(DAT_0065954c,DAT_00659548) * 2.2250738585072014e-308;
  DAT_00659568 = 0;
  DAT_0065956c = 0x100000;
  _DAT_00659578 = SQRT((double)DAT_006590ec * 2.2250738585072014e-308);
  _DAT_00659580 = _DAT_00659578 * (double)CONCAT44(DAT_0065954c,DAT_00659548);
  _DAT_00659528 = (double)DAT_006590ec * 2.242650509742816e-16;
  if (DAT_00659048 != 0) {
    _DAT_00659528 = _DAT_00659528 + _DAT_00659050;
  }
  if ((_DAT_00658ee0 < 8.988465674311579e+307) &&
     (_DAT_00658ee0 = _DAT_00658ee0 - _DAT_00659528, DAT_00659048 != 0)) {
    FUN_005db4b0(s_Angle_premerge_with_random_0064f8d4,0,&DAT_00658ee0);
  }
  if ((_DAT_00658ee8 < 8.988465674311579e+307) &&
     (_DAT_00658ee8 = _DAT_00658ee8 - _DAT_00659528, DAT_00659048 != 0)) {
    FUN_005db4b0(s_Angle_postmerge_with_random_0064f8b8,0,&DAT_00658ee8);
  }
  _DAT_00658f50 = _DAT_00658f50 + _DAT_00659540 + _DAT_00659540;
  _DAT_00658f58 = _DAT_00659540 + _DAT_00659540 + _DAT_00658f58;
  if (DAT_00659048 != 0) {
    if ((DAT_00658f40 != 0) || (DAT_00658f88 != 0)) {
      FUN_005db4b0(s_Centrum_premerge_with_random_0064f898,0,&DAT_00658f50);
    }
    if ((DAT_00659048 != 0) && (DAT_00658f84 != 0)) {
      FUN_005db4b0(s_Centrum_postmerge_with_random_0064f878,0,&DAT_00658f58);
    }
  }
  dVar1 = 1.0;
  if (_DAT_00658ee0 < 1.0) {
    dVar1 = _DAT_00658ee0;
  }
  if (_DAT_00658ee8 < dVar1) {
    dVar1 = _DAT_00658ee8;
  }
  dVar2 = (double)DAT_006590ec;
  _DAT_006595a0 = SQRT(dVar2) * SQRT(1.0 - dVar1 * dVar1) * _DAT_00659560 + _DAT_00659540;
  dVar1 = dVar2 * _DAT_00658f50 + _DAT_00659540;
  if (_DAT_006595a0 < dVar1) {
    _DAT_006595a0 = dVar1;
  }
  dVar1 = dVar2 * _DAT_00658f58 + _DAT_00659540;
  if (_DAT_006595a0 < dVar1) {
    _DAT_006595a0 = dVar1;
  }
  if (DAT_00658f48 != 0) {
    FUN_005db4b0(s__one_merge_0064f86c,0,&DAT_006595a0);
  }
  _DAT_00659598 = _DAT_006595a0 * 5.0;
  if ((8.988465674311579e+307 <= (double)CONCAT44(DAT_0065971c,DAT_00659718)) ||
     ((DAT_00658f20 == 0 && (DAT_00658f24 == 0)))) {
    if (DAT_006590e8 == 0) goto LAB_005e6b98;
  }
  else {
    DAT_006590e8 = 1;
    dVar1 = SQRT((double)DAT_006590ec) * (double)CONCAT44(DAT_0065971c,DAT_00659718) + _DAT_00659540
    ;
    dVar1 = dVar1 + dVar1;
    if (_DAT_00659598 < dVar1) {
      _DAT_00659598 = dVar1;
    }
  }
  FUN_005db4b0(s__near_inside_0064f85c,0,&DAT_00659598);
LAB_005e6b98:
  if ((double)CONCAT44(DAT_0065971c,DAT_00659718) < _DAT_00659540) {
    FUN_004238b0(s_qhull_error__the_joggle_for__QJn_0064f800,DAT_00659718,DAT_0065971c,DAT_00659540,
                 DAT_00659544);
    FUN_005dbda0(1,0,0);
  }
  if (8.988465674311579e+307 < _DAT_00658f68) {
    if (DAT_00658f48 == 0) {
      _DAT_00658f68 = _DAT_00659540;
    }
    else if (DAT_006590ec < 4) {
      _DAT_00658f68 = _DAT_00658f50;
    }
    else {
      _DAT_00658f68 = _DAT_00658f50 * 3.0;
    }
    if ((DAT_00658eb8 != 0) && (_DAT_00658ec0 < _DAT_00658f68)) {
      _DAT_00658f68 = _DAT_00658ec0;
    }
    FUN_005db4b0(s_Visible_distance_0064f7ec,0,&DAT_00658f68);
  }
  if (8.988465674311579e+307 < (double)CONCAT44(DAT_00658f3c,DAT_00658f38)) {
    DAT_00658f38 = DAT_00658f68;
    DAT_00658f3c = DAT_00658f6c;
    FUN_005db4b0(s_U_coplanar_distance_0064f7d8,0,&DAT_00658f38);
  }
  if (DAT_00658eb8 == 0) {
    _DAT_00658ec0 = _DAT_00658f68 + _DAT_00658f68;
    if ((_DAT_00658ee0 < 8.988465674311579e+307) &&
       (dVar1 = (1.0 - _DAT_00658ee0) * (double)CONCAT44(DAT_0065954c,DAT_00659548),
       _DAT_00658ec0 < dVar1)) {
      _DAT_00658ec0 = dVar1;
    }
    FUN_005db4b0(s_Width_outside_0064f7c8,0,&DAT_00658ec0);
  }
  dVar1 = (double)CONCAT44(DAT_00658f3c,DAT_00658f38) * 6.0;
  _DAT_006595b0 = _DAT_00658ec0;
  if (_DAT_00658ec0 < dVar1) {
    _DAT_006595b0 = dVar1;
  }
  if (_DAT_006595b0 < _DAT_00658f68 * 6.0) {
    _DAT_006595b0 = _DAT_00658f68 * 6.0;
  }
  FUN_005db4b0(s__wide_facet_0064f7bc,0,&DAT_006595b0);
  if (((_DAT_00658ec0 + 6.661338147750939e-16 < _DAT_00658f68) && (DAT_00658ed0 == 0)) &&
     (DAT_00658efc == 0)) {
    FUN_004238b0(s_qhull_input_warning__minimum_vis_0064f748,DAT_00658f68,DAT_00658f6c,DAT_00658ec0,
                 DAT_00658ec4);
  }
  _DAT_00659738 = -_DAT_00659540;
  DAT_00659730 = DAT_00659540;
  DAT_00659734 = DAT_00659544;
  return;
}


