
/* ==== FUN_005e13c0 @ 005e13c0 ==== 
 * signature: undefined FUN_005e13c0(void)
 * body: 005e13c0-005e171c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e13c0(int param_1,undefined4 param_2)

{
  byte bVar1;
  double dVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  if (param_1 != 0) {
    if (DAT_006590f4 == DAT_006596e8) {
      dVar2 = _DAT_00659d10 * (1.0 / (double)DAT_00659d08);
      _DAT_00659d18 = SQRT(_DAT_00659d18 * (1.0 / (double)DAT_00659d08) - dVar2 * dVar2);
    }
    else {
      _DAT_00659d10 = 0;
      _DAT_00659d14 = 0;
      _DAT_00659d18 = 0.0;
    }
    dVar2 = _DAT_00659c40 * (1.0 / (double)DAT_00659d30);
    _DAT_00659c48 = SQRT(_DAT_00659c48 * (1.0 / (double)DAT_00659d30) - dVar2 * dVar2);
    FUN_00553791(param_1,s__s_qhull_invoked_by___s____s__s_w_0064de3c,param_2,&DAT_00659208,
                 &DAT_00659108,s_ipion_99_07_10_0064be1c,&DAT_00659308);
    FUN_00553791(param_1,s_precision_constants___6_2g_max__a_0064dcb0,DAT_00659548,DAT_0065954c,
                 DAT_00659540,DAT_00659544,DAT_00659528,DAT_0065952c,DAT_00658ec0,DAT_00658ec4,
                 DAT_00658f68,DAT_00658f6c,DAT_00658f38,DAT_00658f3c,DAT_006595b0,DAT_006595b4);
    if (DAT_006590e8 != 0) {
      FUN_00553791(param_1,s__6_2g_max__distance_for_near_ins_0064dc80,DAT_00659598,DAT_0065959c);
    }
    if ((double)CONCAT44(DAT_00658ee4,DAT_00658ee0) < 8.988465674311579e+307) {
      FUN_00553791(param_1,s__6_2g_max__cosine_for_pre_merge_a_0064dc58,DAT_00658ee0,DAT_00658ee4);
    }
    if (DAT_00658f88 != 0) {
      FUN_00553791(param_1,s__6_2g_radius_of_pre_merge_centru_0064dc34,DAT_00658f50,DAT_00658f54);
    }
    if ((double)CONCAT44(DAT_00658eec,DAT_00658ee8) < 8.988465674311579e+307) {
      FUN_00553791(param_1,s__6_2g_max__cosine_for_post_merge_0064dc08,DAT_00658ee8,DAT_00658eec);
    }
    if (DAT_00658f84 != 0) {
      FUN_00553791(param_1,s__6_2g_radius_of_post_merge_centr_0064dbe0,DAT_00658f58,DAT_00658f5c);
    }
    FUN_00553791(param_1,s__6_2g_max__distance_for_merging_t_0064db30,DAT_006595a0,DAT_006595a4,0,
                 0x3cb00000,DAT_00659570,DAT_00659574);
    iVar7 = 0;
    if (0 < DAT_006590ec) {
      do {
        FUN_00553791(param_1,s__6_2e_0064db28,*(undefined4 *)(DAT_00659594 + iVar7 * 8),
                     *(undefined4 *)(DAT_00659594 + 4 + iVar7 * 8));
        iVar7 = iVar7 + 1;
      } while (iVar7 < DAT_006590ec);
    }
    FUN_00553791(param_1,&DAT_0062f098);
    iVar7 = 0;
    iVar6 = DAT_0065a5b0;
    if (0 < DAT_0065a5b0) {
      do {
        bVar3 = false;
        iVar4 = iVar7 + 1;
        if ((&DAT_0065a3e0)[(byte)(&DAT_00659e88)[iVar7]] != '\0') {
          iVar4 = iVar7;
        }
        for (; iVar4 < iVar6; iVar4 = iVar4 + 1) {
          uVar5 = (uint)(byte)(&DAT_00659e88)[iVar4];
          bVar1 = (&DAT_0065a3e0)[uVar5];
          if (bVar1 == 0) break;
          if (((((char)bVar1 < '\x06') ||
               (*(double *)(&DAT_00659878 + uVar5 * 2) !=
                *(double *)(&DAT_0065a568 + (uint)bVar1 * 8))) &&
              (('\x04' < (char)bVar1 ||
               ((&DAT_00659878)[uVar5 * 2] != *(int *)(&DAT_0065a568 + (uint)bVar1 * 8))))) &&
             ((&DAT_0065a4a2)[uVar5] == '\0')) {
            bVar3 = true;
          }
        }
        if (bVar3) {
          FUN_00553791(param_1,&DAT_0062da7c);
          iVar6 = DAT_0065a5b0;
          for (; DAT_0065a5b0 = iVar6, iVar7 < iVar4; iVar7 = iVar7 + 1) {
            FUN_005e1720(param_1,(&DAT_00659e88)[iVar7],0);
            iVar6 = DAT_0065a5b0;
          }
        }
        iVar7 = iVar4;
      } while (iVar4 < iVar6);
    }
  }
  return;
}


