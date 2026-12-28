
/* ==== FUN_005ded30 @ 005ded30 ==== 
 * signature: undefined FUN_005ded30(void)
 * body: 005ded30-005df1f4
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005ded30(void)

{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_38;
  int local_34;
  int *local_30;
  int local_2c;
  int local_28;
  undefined4 uStack_24;
  undefined1 local_1c [4];
  int local_18;
  undefined4 uStack_14;
  int local_10;
  undefined4 uStack_c;
  
  local_38 = 0;
  if (0 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_check_maxout__check_and_updat_00656894);
  }
  local_28 = 0;
  uStack_24 = 0;
  local_10 = 0;
  uStack_c = 0;
  if ((DAT_00667bc8 != 0) &&
     (((((DAT_006676ec != 0 || (DAT_006675dc != 0)) || (DAT_006675d8 != 0)) ||
       ((DAT_00667758 != 0 || (DAT_006676e8 != 0)))) ||
      ((DAT_00667670 == 0x17 || (DAT_00667670 == 0)))))) {
    if (0 < DAT_006675d0) {
      FUN_005592e1(DAT_00667d54,s_qh_check_maxout__determine_actua_00656858);
    }
    iVar4 = FUN_005dc790(DAT_00667e54);
    iVar4 = iVar4 + DAT_006677ac;
    piVar5 = (int *)FUN_005dc7f0(iVar4);
    FUN_005dcf00(piVar5,0,iVar4);
    for (piVar1 = DAT_00667d90;
        (local_30 = piVar5, piVar2 = DAT_00667d90, iVar4 = DAT_00667df0, uVar7 = DAT_00667df4,
        iVar9 = local_28, uVar3 = uStack_24, piVar1 != (int *)0x0 &&
        (iVar9 = local_28, uVar3 = uStack_24, *piVar1 != 0)); piVar1 = (int *)*piVar1) {
      iVar4 = *piVar5;
      iVar9 = piVar1[2];
      if (piVar5[iVar4 + 1] != 0) {
        iVar4 = piVar5[iVar4 + 1] + -1;
      }
      iVar6 = FUN_005de850(iVar9);
      if (iVar6 < 0) {
        FUN_00424060(s_qhull_internal_warning__point_ad_0065681c,iVar9,iVar6);
      }
      else if (iVar6 < iVar4) {
        piVar5[iVar6 + 1] = (int)piVar1;
      }
      else {
        FUN_00424060(s_qhull_internal_errror__point_add_006567d8,iVar6,iVar4);
        FUN_005e77f0(5,0,0);
      }
    }
    for (; (DAT_00667df4 = uVar3, DAT_00667df0 = iVar9, local_28 = DAT_00667df0,
           uStack_24 = DAT_00667df4, piVar2 != (int *)0x0 && (*piVar2 != 0));
        piVar2 = (int *)*piVar2) {
      iVar9 = piVar2[3];
      if (iVar9 != 0) {
        iVar6 = *(int *)(iVar9 + 4);
        piVar1 = (int *)(iVar9 + 8);
        while (DAT_00667df4 = uVar7, DAT_00667df0 = iVar4, iVar4 = DAT_00667df0,
              uVar7 = DAT_00667df4, iVar6 != 0) {
          DAT_006680e0 = DAT_006680e0 + 1;
          FUN_005efe50(piVar2[2],iVar6,&local_18);
          if ((double)CONCAT44(uStack_14,local_18) < (double)CONCAT44(uStack_24,local_28)) {
            local_28 = local_18;
            uStack_24 = uStack_14;
          }
          if ((((_DAT_00667768 < -(double)CONCAT44(uStack_14,local_18)) ||
               (_DAT_00667768 < (double)CONCAT44(uStack_14,local_18))) || (iVar6 == DAT_00667d84))
             || (piVar2 == DAT_00667d8c)) {
            uVar7 = FUN_005de850(piVar2[2],piVar2[5] & 0xffffff,local_18,uStack_14,
                                 *(undefined4 *)(iVar6 + 0x4c));
            FUN_00424060(s_qh_check_maxout__p_d__v_d__is____006567a8,uVar7);
          }
          iVar6 = *piVar1;
          piVar1 = piVar1 + 1;
          iVar4 = DAT_00667df0;
          uVar7 = DAT_00667df4;
        }
      }
      DAT_00667df4 = uVar7;
      DAT_00667df0 = iVar4;
      iVar4 = DAT_00667df0;
      uVar7 = DAT_00667df4;
      iVar9 = local_28;
      uVar3 = uStack_24;
    }
    if ((DAT_00667600 != 0) &&
       ((double)CONCAT44(uVar7,iVar4) < (double)CONCAT44(_DAT_006682d4,_DAT_006682d0))) {
      _DAT_006682d0 = iVar4;
      _DAT_006682d4 = uVar7;
    }
    FUN_005dc8c0(&local_30);
  }
  local_34 = FUN_005e2820();
  if (local_34 != 0) {
    iVar4 = *(int *)(local_34 + 4);
    iVar9 = 0;
    local_28 = FUN_005dc790(local_34);
    if (0 < local_28) {
      iVar6 = 4;
      do {
        if (iVar4 != 0) {
          if (iVar6 < 4) {
LAB_005df040:
            iVar8 = 0;
          }
          else if (iVar9 < DAT_006677ac) {
            iVar8 = DAT_006677b0 + DAT_006677a4 * iVar9 * 8;
          }
          else {
            iVar10 = iVar9 - DAT_006677ac;
            iVar8 = FUN_005dc790(DAT_00667e54);
            if (iVar8 <= iVar10) goto LAB_005df040;
            iVar8 = *(int *)(DAT_00667e54 + 4 + iVar10 * 4);
          }
          if (iVar8 != DAT_006675bc) {
            DAT_006684a0 = DAT_006684a0 + 1;
            iVar4 = FUN_005f0000(iVar8,iVar4,1,0,0,&local_18,0,&local_2c);
            DAT_00667fc0 = DAT_00667fc0 + local_2c;
            if ((iVar4 != 0) &&
               ((double)CONCAT44(uStack_c,local_10) < (double)CONCAT44(uStack_14,local_18))) {
              if (((DAT_00667630 == 0) || ((*(uint *)(iVar4 + 0x50) & 0x40000) != 0)) ||
                 ((iVar4 = FUN_005f31b0(iVar8,iVar4,&local_18,local_1c), iVar4 != 0 &&
                  ((double)CONCAT44(uStack_c,local_10) < (double)CONCAT44(uStack_14,local_18))))) {
                local_10 = local_18;
                uStack_c = uStack_14;
              }
              else {
                local_38 = local_38 + 1;
              }
            }
            if ((_DAT_00667768 < (double)CONCAT44(uStack_14,local_18)) ||
               ((iVar4 != 0 && (iVar4 == DAT_00667d84)))) {
              uVar7 = FUN_005de850(iVar8,local_18,uStack_14,*(undefined4 *)(iVar4 + 0x4c));
              FUN_00424060(s_qh_check_maxout__p_d_is___2g_abo_00656780,uVar7);
            }
          }
        }
        iVar4 = *(int *)(local_34 + 4 + iVar6);
        iVar6 = iVar6 + 4;
        iVar9 = iVar9 + 1;
      } while (iVar9 < local_28);
    }
  }
  FUN_005dc8c0(&local_34);
  _DAT_00668218 = (double)CONCAT44(uStack_c,local_10) - (double)CONCAT44(DAT_00667de4,DAT_00667de0);
  if ((double)CONCAT44(_DAT_00668224,_DAT_00668220) < (double)CONCAT44(DAT_00667de4,DAT_00667de0)) {
    _DAT_00668220 = DAT_00667de0;
    _DAT_00668224 = DAT_00667de4;
  }
  DAT_00667de0 = local_10;
  DAT_00667de4 = uStack_c;
  FUN_005e23b0();
  DAT_00667dd8 = 1;
  if (0 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_check_maxout__maxoutside__2_2_00656730,local_10,uStack_c,
                 DAT_00667df0,DAT_00667df4,local_38);
  }
  return;
}


