
/* ==== FUN_005d3380 @ 005d3380 ==== 
 * signature: undefined FUN_005d3380(void)
 * body: 005d3380-005d3834
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005d3380(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int local_34;
  int *local_30;
  int local_2c;
  int local_28;
  undefined1 local_24 [4];
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10;
  undefined4 uStack_c;
  
  local_2c = 0;
  if (0 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_check_maxout__check_and_updat_00648234);
  }
  local_10 = 0;
  uStack_c = 0;
  local_18 = 0;
  uStack_14 = 0;
  iVar5 = 0;
  if ((DAT_00659510 != 0) &&
     (((((DAT_00659034 != 0 || (DAT_00658f24 != 0)) || (DAT_00658f20 != 0)) ||
       ((DAT_006590a0 != 0 || (DAT_00659030 != 0)))) ||
      ((DAT_00658fb8 == 0x17 || (DAT_00658fb8 == 0)))))) {
    if (0 < DAT_00658f18) {
      FUN_00553791(DAT_0065969c,s_qh_check_maxout__determine_actua_006481f8);
    }
    iVar5 = FUN_005d0e40(DAT_0065979c);
    iVar5 = iVar5 + DAT_006590f4;
    piVar6 = (int *)FUN_005d0ea0(iVar5);
    FUN_005d15b0(piVar6,0,iVar5);
    for (piVar11 = DAT_006596d8;
        (local_30 = piVar6, piVar1 = DAT_006596d8, uVar8 = DAT_00659738, uVar2 = DAT_0065973c,
        uVar3 = local_10, uVar4 = uStack_c, piVar11 != (int *)0x0 &&
        (uVar3 = local_10, uVar4 = uStack_c, *piVar11 != 0)); piVar11 = (int *)*piVar11) {
      iVar5 = *piVar6;
      iVar10 = piVar11[2];
      if (piVar6[iVar5 + 1] != 0) {
        iVar5 = piVar6[iVar5 + 1] + -1;
      }
      iVar7 = FUN_005d2ec0(iVar10);
      if (iVar7 < 0) {
        FUN_004238b0(s_qhull_internal_warning__point_ad_006481bc,iVar10,iVar7);
      }
      else if (iVar7 < iVar5) {
        piVar6[iVar7 + 1] = (int)piVar11;
      }
      else {
        FUN_004238b0(s_qhull_internal_errror__point_add_00648178,iVar7,iVar5);
        FUN_005dbda0(5,0,0);
      }
    }
    for (; (DAT_0065973c = uVar4, DAT_00659738 = uVar3, local_10 = DAT_00659738,
           uStack_c = DAT_0065973c, piVar1 != (int *)0x0 && (*piVar1 != 0)); piVar1 = (int *)*piVar1
        ) {
      iVar5 = piVar1[3];
      if (iVar5 != 0) {
        piVar11 = (int *)(iVar5 + 4);
        iVar5 = *(int *)(iVar5 + 4);
        while (DAT_0065973c = uVar2, DAT_00659738 = uVar8, uVar8 = DAT_00659738,
              uVar2 = DAT_0065973c, iVar5 != 0) {
          piVar11 = piVar11 + 1;
          DAT_00659a28 = DAT_00659a28 + 1;
          FUN_005e4320(piVar1[2],iVar5,&local_20);
          if ((double)CONCAT44(uStack_1c,local_20) < (double)CONCAT44(uStack_c,local_10)) {
            local_10 = local_20;
            uStack_c = uStack_1c;
          }
          if ((((_DAT_006590b0 < -(double)CONCAT44(uStack_1c,local_20)) ||
               (_DAT_006590b0 < (double)CONCAT44(uStack_1c,local_20))) || (iVar5 == DAT_006596cc))
             || (piVar1 == DAT_006596d4)) {
            uVar8 = FUN_005d2ec0(piVar1[2],piVar1[5] & 0xffffff,local_20,uStack_1c,
                                 *(undefined4 *)(iVar5 + 0x4c));
            FUN_004238b0(s_qh_check_maxout__p_d__v_d__is____00648148,uVar8);
          }
          uVar8 = DAT_00659738;
          uVar2 = DAT_0065973c;
          iVar5 = *piVar11;
        }
      }
      DAT_0065973c = uVar2;
      DAT_00659738 = uVar8;
      uVar8 = DAT_00659738;
      uVar2 = DAT_0065973c;
      uVar3 = local_10;
      uVar4 = uStack_c;
    }
    if ((DAT_00658f48 != 0) &&
       ((double)CONCAT44(uVar2,uVar8) < (double)CONCAT44(_DAT_00659c1c,_DAT_00659c18))) {
      _DAT_00659c18 = uVar8;
      _DAT_00659c1c = uVar2;
    }
    FUN_005d0f70(&local_30);
    iVar5 = local_2c;
  }
  local_34 = FUN_005d6e70();
  if (local_34 != 0) {
    iVar10 = *(int *)(local_34 + 4);
    iVar7 = 0;
    local_2c = FUN_005d0e40(local_34);
    if (0 < local_2c) {
      do {
        if (iVar10 != 0) {
          if (iVar7 < 0) {
LAB_005d368b:
            iVar9 = 0;
          }
          else if (iVar7 < DAT_006590f4) {
            iVar9 = DAT_006590f8 + DAT_006590ec * iVar7 * 8;
          }
          else {
            iVar12 = iVar7 - DAT_006590f4;
            iVar9 = FUN_005d0e40(DAT_0065979c);
            if (iVar9 <= iVar12) goto LAB_005d368b;
            iVar9 = *(int *)(DAT_0065979c + 4 + iVar12 * 4);
          }
          if (iVar9 != DAT_00658f04) {
            DAT_00659de8 = DAT_00659de8 + 1;
            iVar10 = FUN_005e44d0(iVar9,iVar10,1,0,0,&local_20,0,&local_28);
            DAT_00659908 = DAT_00659908 + local_28;
            if ((iVar10 != 0) &&
               ((double)CONCAT44(uStack_14,local_18) < (double)CONCAT44(uStack_1c,local_20))) {
              if (((DAT_00658f78 == 0) || ((*(uint *)(iVar10 + 0x50) & 0x40000) != 0)) ||
                 ((iVar10 = FUN_005e7560(iVar9,iVar10,&local_20,local_24), iVar10 != 0 &&
                  ((double)CONCAT44(uStack_14,local_18) < (double)CONCAT44(uStack_1c,local_20))))) {
                local_18 = local_20;
                uStack_14 = uStack_1c;
              }
              else {
                iVar5 = iVar5 + 1;
              }
            }
            if ((_DAT_006590b0 < (double)CONCAT44(uStack_1c,local_20)) ||
               ((iVar10 != 0 && (iVar10 == DAT_006596cc)))) {
              uVar8 = FUN_005d2ec0(iVar9,local_20,uStack_1c,*(undefined4 *)(iVar10 + 0x4c));
              FUN_004238b0(s_qh_check_maxout__p_d_is___2g_abo_00648120,uVar8);
            }
          }
        }
        iVar10 = *(int *)(local_34 + 8 + iVar7 * 4);
        iVar7 = iVar7 + 1;
      } while (iVar7 < local_2c);
    }
  }
  FUN_005d0f70(&local_34);
  _DAT_00659b60 = (double)CONCAT44(uStack_14,local_18) - (double)CONCAT44(DAT_0065972c,DAT_00659728)
  ;
  if ((double)CONCAT44(_DAT_00659b6c,_DAT_00659b68) < (double)CONCAT44(DAT_0065972c,DAT_00659728)) {
    _DAT_00659b68 = DAT_00659728;
    _DAT_00659b6c = DAT_0065972c;
  }
  DAT_00659728 = local_18;
  DAT_0065972c = uStack_14;
  FUN_005d69f0();
  DAT_00659720 = 1;
  if (0 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_check_maxout__maxoutside__2_2_006480d0,local_18,uStack_14,
                 DAT_00659738,DAT_0065973c,iVar5);
  }
  return;
}


