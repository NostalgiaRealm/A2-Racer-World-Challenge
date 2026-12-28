
/* ==== FUN_005f3b30 @ 005f3b30 ==== 
 * signature: undefined FUN_005f3b30(void)
 * body: 005f3b30-005f3d60
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005f3b30(uint param_1,int param_2,int param_3)

{
  uint uVar1;
  double dVar2;
  double dVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 local_14;
  double local_10;
  
  iVar7 = 0;
  DAT_00667de0 = 0;
  DAT_00667de4 = 0;
  _DAT_00667c00 = 0.0;
  _DAT_00667c18 = -1.79769313486232e+308;
  _DAT_00667c10 = 0.0;
  DAT_00667df0 = 0;
  DAT_00667df4 = 0;
  DAT_00667e44 = 0;
  if (DAT_00667bcc != 0) {
    DAT_00667e40 = 1;
  }
  local_14 = FUN_005dc7f0(param_3 * 2);
  if (0 < param_3) {
    do {
      uVar6 = param_1;
      if (param_1 == DAT_006675bc) {
        uVar6 = param_1 + param_3 * 8;
      }
      uVar1 = param_1 + DAT_006677a4 * param_2 * 8;
      uVar8 = uVar6;
      if (param_1 < uVar1) {
        local_10 = (double)CONCAT44(local_10._4_4_,DAT_006677a4 * 8);
        uVar4 = param_1;
        uVar5 = uVar6;
        do {
          uVar6 = uVar5;
          if (((uVar4 != DAT_006675bc) &&
              (uVar6 = uVar4, *(double *)(uVar4 + iVar7 * 8) <= *(double *)(uVar5 + iVar7 * 8))) &&
             (uVar6 = uVar5, *(double *)(uVar4 + iVar7 * 8) < *(double *)(uVar8 + iVar7 * 8))) {
            uVar8 = uVar4;
          }
          uVar4 = uVar4 + DAT_006677a4 * 8;
          uVar5 = uVar6;
        } while (uVar4 < uVar1);
      }
      if (iVar7 == param_3 + -1) {
        _DAT_00667c40 = *(undefined8 *)(uVar8 + iVar7 * 8);
        _DAT_00667c08 = *(undefined8 *)(uVar6 + iVar7 * 8);
      }
      if ((DAT_00667738 == 0) || (dVar2 = _DAT_00667c18, iVar7 != param_3 + -1)) {
        dVar2 = -*(double *)(uVar8 + iVar7 * 8);
        if (dVar2 <= *(double *)(uVar6 + iVar7 * 8)) {
          dVar2 = *(double *)(uVar6 + iVar7 * 8);
        }
        if (DAT_006675bc != 0) {
          local_10 = -*(double *)(DAT_006675bc + iVar7 * 8);
          if (local_10 <= *(double *)(DAT_006675bc + iVar7 * 8)) {
            local_10 = *(double *)(DAT_006675bc + iVar7 * 8);
          }
          if (dVar2 < local_10) {
            dVar2 = local_10;
          }
        }
        dVar3 = *(double *)(uVar6 + iVar7 * 8) - *(double *)(uVar8 + iVar7 * 8);
        if (_DAT_00667c18 < dVar3) {
          _DAT_00667c18 = dVar3;
        }
      }
      if (_DAT_00667c00 < dVar2) {
        _DAT_00667c00 = dVar2;
      }
      _DAT_00667c10 = _DAT_00667c10 + dVar2;
      FUN_005dbc20(&local_14,uVar6);
      FUN_005dbc20(&local_14,uVar8);
      iVar7 = iVar7 + 1;
      *(double *)(DAT_00667c4c + -8 + iVar7 * 8) = _DAT_00667c10 * 1.7763568394002505e-14;
    } while (iVar7 < param_3);
  }
  if (0 < DAT_006675d0) {
    FUN_005f4420(DAT_00667d54,s_qh_maxmin__found_the_max_and_min_0065e218,local_14);
  }
  return local_14;
}


