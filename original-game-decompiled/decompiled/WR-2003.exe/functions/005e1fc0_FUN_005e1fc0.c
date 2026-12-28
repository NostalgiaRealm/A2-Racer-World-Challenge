
/* ==== FUN_005e1fc0 @ 005e1fc0 ==== 
 * signature: undefined FUN_005e1fc0(void)
 * body: 005e1fc0-005e23ac
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e1fc0(int param_1,int param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  float10 fVar9;
  int local_54;
  int local_50;
  uint local_4c;
  int local_48;
  int local_44;
  uint local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  uint local_2c;
  undefined8 local_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined1 local_18 [8];
  undefined1 local_10 [12];
  
  local_48 = 0;
  local_44 = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_20 = 0xffffffff;
  uStack_1c = 0xffefffff;
  uVar7 = FUN_005dd7a0(param_3,*(int *)(param_1 + 0x34),DAT_006677a4,1,
                       *(undefined4 *)(*(int *)(param_1 + 0x34) + 4 + param_2 * 4));
  local_4c = uVar7;
  if (1 < DAT_006675d0) {
    FUN_005592e1(DAT_00667d54,s_qh_matchduplicates__find_duplica_00658150,
                 *(undefined4 *)(param_1 + 0x4c),param_2,uVar7,*param_4);
  }
  local_54 = 0;
  do {
    DAT_00667e38 = DAT_00667e38 + 1;
    iVar5 = local_48;
    iVar6 = param_2;
    iVar8 = param_1;
    while (iVar4 = iVar8, iVar3 = iVar6, local_48 = iVar5, iVar4 != 0) {
      DAT_006681c0 = DAT_006681c0 + 1;
      *(int *)(iVar4 + 0x48) = DAT_00667e38;
      iVar2 = *(int *)(DAT_00667e50 + 4 + uVar7 * 4);
      local_3c = 0;
      local_40 = uVar7;
      while (uVar7 = local_4c, iVar5 = local_48, iVar6 = local_38, iVar8 = local_3c, iVar2 != 0) {
        if (((*(uint *)(iVar2 + 0x50) & 0x100000) != 0) && (*(int *)(iVar2 + 0x48) != DAT_00667e38))
        {
          DAT_006681d8 = DAT_006681d8 + 1;
          iVar8 = FUN_005de5d0(1,*(undefined4 *)(iVar4 + 0x34),iVar3,*(undefined4 *)(iVar2 + 0x34),
                               &local_50,&local_2c);
          iVar5 = local_3c;
          iVar6 = local_38;
          if (iVar8 == 0) {
LAB_005e21a6:
            local_38 = iVar6;
            local_3c = iVar5;
            if (local_54 == 0) goto LAB_005e21df;
          }
          else {
            piVar1 = (int *)(*(int *)(iVar2 + 0x3c) + 4 + local_50 * 4);
            if (*piVar1 == 1) {
              iVar5 = iVar2;
              iVar6 = local_50;
              if (local_2c == ((*(uint *)(iVar4 + 0x50) ^ *(uint *)(iVar2 + 0x50)) >> 0xb & 1)) {
                if (local_54 == 0) {
                  fVar9 = (float10)FUN_005f0ff0(iVar2,iVar4,local_10,local_18);
                  local_28 = (double)fVar9;
                  fVar9 = (float10)FUN_005f0ff0(iVar4,iVar2,local_10,local_18);
                  if (fVar9 < (float10)local_28) {
                    local_28 = (double)fVar9;
                  }
                  if ((double)CONCAT44(uStack_1c,local_20) < local_28) {
                    local_20 = (undefined4)local_28;
                    uStack_1c = local_28._4_4_;
                    local_34 = local_50;
                    local_48 = iVar2;
                    local_44 = iVar4;
                    local_30 = iVar3;
                  }
                  if (2 < DAT_006675d0) {
                    FUN_005592e1(DAT_00667d54,s_qh_matchduplicates__duplicate_f__00657ee0,
                                 *(undefined4 *)(iVar2 + 0x4c),local_50,
                                 *(undefined4 *)(iVar4 + 0x4c),iVar3,(undefined4)local_28,
                                 local_28._4_4_,*(undefined4 *)(local_48 + 0x4c),
                                 *(undefined4 *)(local_44 + 0x4c));
                  }
                  goto LAB_005e21df;
                }
                iVar5 = local_3c;
                iVar6 = local_38;
                if (*(int *)(*(int *)(iVar4 + 0x3c) + 4 + iVar3 * 4) == 1) {
                  *piVar1 = iVar4;
                  *(undefined4 *)(*(int *)(iVar4 + 0x3c) + 4 + iVar3 * 4) = 2;
                  *param_4 = *param_4 + -2;
                  if (3 < DAT_006675d0) {
                    FUN_005592e1(DAT_00667d54,s_qh_matchduplicates__duplicate_f__00658090,
                                 *(undefined4 *)(iVar2 + 0x4c),local_50,
                                 *(undefined4 *)(iVar4 + 0x4c),iVar3);
                    iVar5 = local_3c;
                    iVar6 = local_38;
                  }
                }
              }
              goto LAB_005e21a6;
            }
            if (local_54 == 0) {
              FUN_00424060(s_qhull_internal_error__qh_matchdu_006580e4,*(undefined4 *)(iVar2 + 0x4c)
                           ,local_50,*(undefined4 *)(iVar4 + 0x4c),iVar3,local_4c);
              FUN_005ee260(5,iVar2,iVar4);
              goto LAB_005e21df;
            }
          }
          if ((iVar2 == 0) && (*(int *)(_DAT_0000003c + 4 + local_50 * 4) == 1)) {
            FUN_00424060(s_qhull_internal_error__qh_matchdu_00658028,*(undefined4 *)(iVar4 + 0x4c),
                         iVar3,local_4c);
            FUN_005e77f0(5,iVar4,0);
          }
        }
LAB_005e21df:
        local_40 = local_40 + 1 & (param_3 <= (int)(local_40 + 1)) - 1;
        iVar2 = *(int *)(DAT_00667e50 + 4 + local_40 * 4);
      }
    }
    if (local_54 == 0) {
      if (iVar5 == 0) {
        FUN_00424060(s_qhull_internal_error__qh_matchdu_00657fc4,*(undefined4 *)(param_1 + 0x4c),
                     param_2,uVar7);
        FUN_005e77f0(5,param_1,0);
      }
      iVar6 = local_44;
      *(int *)(*(int *)(iVar5 + 0x3c) + 4 + local_34 * 4) = local_44;
      *(int *)(*(int *)(local_44 + 0x3c) + 4 + local_30 * 4) = iVar5;
      *param_4 = *param_4 + -2;
      _DAT_006682e0 = _DAT_006682e0 + 1;
      if (DAT_006675d0 != 0) {
        FUN_005592e1(DAT_00667d54,s_qh_matchduplicates__duplicate_f__00657f74,
                     *(undefined4 *)(iVar5 + 0x4c),local_34,*(undefined4 *)(local_44 + 0x4c),
                     local_30);
      }
      FUN_005ef4c0(s_ridge_with_multiple_neighbors_00657f54);
      if (3 < DAT_006675d0) {
        FUN_005e7a00(s_DUPLICATED_MATCH_00657f40,iVar5,iVar6,0,0);
      }
    }
    local_54 = local_54 + 1;
    if (1 < local_54) {
      return;
    }
  } while( true );
}


