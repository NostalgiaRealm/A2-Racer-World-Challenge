
/* ==== FUN_005e7e90 @ 005e7e90 ==== 
 * signature: undefined FUN_005e7e90(void)
 * body: 005e7e90-005e80c4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_005e7e90(uint param_1,int param_2,int param_3)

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
  DAT_00659728 = 0;
  DAT_0065972c = 0;
  _DAT_00659548 = 0.0;
  _DAT_00659560 = -1.79769313486232e+308;
  _DAT_00659558 = 0.0;
  DAT_00659738 = 0;
  DAT_0065973c = 0;
  DAT_0065978c = 0;
  if (DAT_00659514 != 0) {
    DAT_00659788 = 1;
  }
  local_14 = FUN_005d0ea0(param_3 * 2);
  if (0 < param_3) {
    do {
      uVar6 = param_1;
      if (param_1 == DAT_00658f04) {
        uVar6 = param_1 + param_3 * 8;
      }
      uVar1 = param_1 + DAT_006590ec * param_2 * 8;
      uVar8 = uVar6;
      if (param_1 < uVar1) {
        local_10 = (double)CONCAT44(local_10._4_4_,DAT_006590ec * 8);
        uVar4 = param_1;
        uVar5 = uVar6;
        do {
          uVar6 = uVar5;
          if (((uVar4 != DAT_00658f04) &&
              (uVar6 = uVar4, *(double *)(uVar4 + iVar7 * 8) <= *(double *)(uVar5 + iVar7 * 8))) &&
             (uVar6 = uVar5, *(double *)(uVar4 + iVar7 * 8) < *(double *)(uVar8 + iVar7 * 8))) {
            uVar8 = uVar4;
          }
          uVar4 = uVar4 + DAT_006590ec * 8;
          uVar5 = uVar6;
        } while (uVar4 < uVar1);
      }
      if (iVar7 == param_3 + -1) {
        _DAT_00659588 = *(undefined8 *)(uVar8 + iVar7 * 8);
        _DAT_00659550 = *(undefined8 *)(uVar6 + iVar7 * 8);
      }
      if ((DAT_00659080 == 0) || (dVar2 = _DAT_00659560, iVar7 != param_3 + -1)) {
        dVar2 = -*(double *)(uVar8 + iVar7 * 8);
        if (dVar2 <= *(double *)(uVar6 + iVar7 * 8)) {
          dVar2 = *(double *)(uVar6 + iVar7 * 8);
        }
        if (DAT_00658f04 != 0) {
          local_10 = -*(double *)(DAT_00658f04 + iVar7 * 8);
          if (local_10 <= *(double *)(DAT_00658f04 + iVar7 * 8)) {
            local_10 = *(double *)(DAT_00658f04 + iVar7 * 8);
          }
          if (dVar2 < local_10) {
            dVar2 = local_10;
          }
        }
        dVar3 = *(double *)(uVar6 + iVar7 * 8) - *(double *)(uVar8 + iVar7 * 8);
        if (_DAT_00659560 < dVar3) {
          _DAT_00659560 = dVar3;
        }
      }
      if (_DAT_00659548 < dVar2) {
        _DAT_00659548 = dVar2;
      }
      _DAT_00659558 = _DAT_00659558 + dVar2;
      FUN_005d02c0(&local_14,uVar6);
      FUN_005d02c0(&local_14,uVar8);
      iVar7 = iVar7 + 1;
      *(double *)(DAT_00659594 + -8 + iVar7 * 8) = _DAT_00659558 * 1.7763568394002505e-14;
    } while (iVar7 < param_3);
  }
  if (0 < DAT_00658f18) {
    FUN_005e8780(DAT_0065969c,s_qh_maxmin__found_the_max_and_min_0064fc90,local_14);
  }
  return local_14;
}


