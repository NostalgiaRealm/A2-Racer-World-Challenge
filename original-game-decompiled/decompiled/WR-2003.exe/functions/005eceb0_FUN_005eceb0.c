
/* ==== FUN_005eceb0 @ 005eceb0 ==== 
 * signature: undefined FUN_005eceb0(void)
 * body: 005eceb0-005ed203
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005eceb0(int param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  double dVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (param_1 != 0) {
    if (DAT_006677ac == DAT_00667da0) {
      dVar3 = _DAT_006683c8 / (double)DAT_006683c0;
      _DAT_006683d0 = SQRT(_DAT_006683d0 / (double)DAT_006683c0 - dVar3 * dVar3);
    }
    else {
      _DAT_006683c8 = 0;
      _DAT_006683cc = 0;
      _DAT_006683d0 = 0.0;
    }
    dVar3 = _DAT_006682f8 / (double)DAT_006683e8;
    _DAT_00668300 = SQRT(_DAT_00668300 / (double)DAT_006683e8 - dVar3 * dVar3);
    FUN_005592e1(param_1,s__s_qhull_invoked_by___s____s__s_w_0065c420,param_2,&DAT_006678c0,
                 &DAT_006677c0,s_ipion_99_07_10_0065a400);
    FUN_005592e1(param_1,s_precision_constants___6_2g_max__a_0065c294,DAT_00667c00,DAT_00667c04,
                 DAT_00667bf8,DAT_00667bfc,DAT_00667be0,DAT_00667be4,DAT_00667578,DAT_0066757c,
                 DAT_00667620,DAT_00667624,DAT_006675f0,DAT_006675f4,DAT_00667c68);
    if (DAT_006677a0 != 0) {
      FUN_005592e1(param_1,s__6_2g_max__distance_for_near_ins_0065c264,DAT_00667c50);
    }
    if ((double)CONCAT44(DAT_0066759c,DAT_00667598) < 8.988465674311579e+307) {
      FUN_005592e1(param_1,s__6_2g_max__cosine_for_pre_merge_a_0065c23c,DAT_00667598);
    }
    if (DAT_00667640 != 0) {
      FUN_005592e1(param_1,s__6_2g_radius_of_pre_merge_centru_0065c218,DAT_00667608);
    }
    if ((double)CONCAT44(DAT_006675a4,DAT_006675a0) < 8.988465674311579e+307) {
      FUN_005592e1(param_1,s__6_2g_max__cosine_for_post_merge_0065c1ec,DAT_006675a0);
    }
    if (DAT_0066763c != 0) {
      FUN_005592e1(param_1,s__6_2g_radius_of_post_merge_centr_0065c1c4,DAT_00667610);
    }
    FUN_005592e1(param_1,s__6_2g_max__distance_for_merging_t_0065c114,DAT_00667c58,DAT_00667c5c,0,
                 0x3cb00000,DAT_00667c28);
    iVar6 = 0;
    if (0 < DAT_006677a4) {
      do {
        FUN_005592e1(param_1,s__6_2e_0065c10c,*(undefined4 *)(DAT_00667c4c + iVar6 * 8));
        iVar6 = iVar6 + 1;
      } while (iVar6 < DAT_006677a4);
    }
    FUN_005592e1(param_1);
    iVar6 = 0;
    if (0 < DAT_00668c68) {
      do {
        bVar4 = false;
        iVar5 = iVar6 + 1;
        if ((&DAT_00668a98)[(byte)(&DAT_00668540)[iVar6]] != '\0') {
          iVar5 = iVar6;
        }
        for (; iVar5 < DAT_00668c68; iVar5 = iVar5 + 1) {
          bVar1 = (&DAT_00668540)[iVar5];
          bVar2 = (&DAT_00668a98)[bVar1];
          if (bVar2 == 0) break;
          if (((((char)bVar2 < '\x06') ||
               ((double)(&DAT_00667f30)[bVar1] != *(double *)(&DAT_00668c20 + (uint)bVar2 * 8))) &&
              (('\x04' < (char)bVar2 ||
               (*(int *)(&DAT_00667f30 + bVar1) != *(int *)(&DAT_00668c20 + (uint)bVar2 * 8))))) &&
             ((&DAT_00668b5a)[bVar1] == '\0')) {
            bVar4 = true;
          }
        }
        if (bVar4) {
          FUN_005592e1(param_1,&DAT_0063bb6c);
          for (iVar7 = iVar6; iVar7 < iVar5; iVar7 = iVar7 + 1) {
            FUN_005ed210(param_1,(&DAT_00668540)[iVar7],0);
          }
        }
        if (&stack0x00000000 != (undefined1 *)0xfffffffc) {
          iVar6 = iVar5;
        }
      } while (iVar6 < DAT_00668c68);
    }
  }
  return;
}


