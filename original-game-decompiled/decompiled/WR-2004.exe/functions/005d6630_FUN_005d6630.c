
/* ==== FUN_005d6630 @ 005d6630 ==== 
 * signature: undefined FUN_005d6630(void)
 * body: 005d6630-005d69e8
 */

void FUN_005d6630(int param_1,int param_2,int param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  int local_54;
  int local_4c;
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
  uVar3 = FUN_005d1e30(param_3,*(int *)(param_1 + 0x34),DAT_006590ec,1,
                       *(undefined4 *)(*(int *)(param_1 + 0x34) + 4 + param_2 * 4));
  if (1 < DAT_00658f18) {
    FUN_00553791(DAT_0065969c,s_qh_matchduplicates__find_duplica_00649af8,
                 *(undefined4 *)(param_1 + 0x4c),param_2,uVar3,*param_4);
  }
  DAT_00659780 = DAT_00659780 + 1;
  local_54 = 0;
  iVar5 = param_2;
  iVar6 = param_1;
  while( true ) {
    do {
      DAT_00659b08 = DAT_00659b08 + 1;
      *(int *)(iVar6 + 0x48) = DAT_00659780;
      iVar2 = *(int *)(DAT_00659798 + 4 + uVar3 * 4);
      local_3c = 0;
      local_40 = uVar3;
      iVar4 = local_48;
      while (local_48 = iVar4, iVar2 != 0) {
        if (((*(uint *)(iVar2 + 0x50) & 0x100000) != 0) && (*(int *)(iVar2 + 0x48) != DAT_00659780))
        {
          DAT_00659b20 = DAT_00659b20 + 1;
          iVar4 = FUN_005d2c50(1,*(undefined4 *)(iVar6 + 0x34),iVar5,*(undefined4 *)(iVar2 + 0x34),
                               &local_4c,&local_2c);
          if (iVar4 != 0) {
            piVar1 = (int *)(*(int *)(iVar2 + 0x3c) + 4 + local_4c * 4);
            if (*piVar1 == 1) {
              if (local_2c == ((*(uint *)(iVar6 + 0x50) ^ *(uint *)(iVar2 + 0x50)) >> 0xb & 1)) {
                if (local_54 == 0) {
                  fVar7 = (float10)FUN_005e5430(iVar2,iVar6,local_10,local_18);
                  local_28 = (double)fVar7;
                  fVar7 = (float10)FUN_005e5430(iVar6,iVar2,local_10,local_18);
                  if (fVar7 < (float10)local_28) {
                    local_28 = (double)fVar7;
                  }
                  if ((double)CONCAT44(uStack_1c,local_20) < local_28) {
                    local_20 = (undefined4)local_28;
                    uStack_1c = local_28._4_4_;
                    local_34 = local_4c;
                    local_48 = iVar2;
                    local_44 = iVar6;
                    local_30 = iVar5;
                  }
                  if (2 < DAT_00658f18) {
                    FUN_00553791(DAT_0065969c,s_qh_matchduplicates__duplicate_f__006499d0,
                                 *(undefined4 *)(iVar2 + 0x4c),local_4c,
                                 *(undefined4 *)(iVar6 + 0x4c),iVar5,(undefined4)local_28,
                                 local_28._4_4_,*(undefined4 *)(local_48 + 0x4c),
                                 *(undefined4 *)(local_44 + 0x4c));
                  }
                }
                else if (*(int *)(*(int *)(iVar6 + 0x3c) + 4 + iVar5 * 4) == 1) {
                  *piVar1 = iVar6;
                  *(undefined4 *)(*(int *)(iVar6 + 0x3c) + 4 + iVar5 * 4) = 2;
                  *param_4 = *param_4 + -2;
                  if (3 < DAT_00658f18) {
                    FUN_00553791(DAT_0065969c,s_qh_matchduplicates__duplicate_f__00649a30,
                                 *(undefined4 *)(iVar2 + 0x4c),local_4c,
                                 *(undefined4 *)(iVar6 + 0x4c),iVar5);
                  }
                }
              }
              else {
                local_38 = local_4c;
                local_3c = iVar2;
              }
            }
            else if (local_54 == 0) {
              FUN_004238b0(s_qhull_internal_error__qh_matchdu_00649a88,*(undefined4 *)(iVar2 + 0x4c)
                           ,local_4c,*(undefined4 *)(iVar6 + 0x4c),iVar5,uVar3);
              FUN_005e2760(5,iVar2,iVar6);
            }
          }
        }
        local_40 = local_40 + 1 & (param_3 <= (int)(local_40 + 1)) - 1;
        iVar4 = local_48;
        iVar2 = *(int *)(DAT_00659798 + 4 + local_40 * 4);
      }
      iVar5 = local_38;
      iVar6 = local_3c;
    } while (local_3c != 0);
    if (local_54 == 0) {
      if (iVar4 == 0) {
        FUN_004238b0(s_qhull_internal_error__qh_matchdu_00649968,*(undefined4 *)(param_1 + 0x4c),
                     param_2,uVar3);
        FUN_005dbda0(5,param_1,0);
      }
      iVar5 = local_44;
      *(int *)(*(int *)(iVar4 + 0x3c) + 4 + local_34 * 4) = local_44;
      *(int *)(*(int *)(local_44 + 0x3c) + 4 + local_30 * 4) = iVar4;
      *param_4 = *param_4 + -2;
      DAT_00659c28 = DAT_00659c28 + 1;
      if (DAT_00658f18 != 0) {
        FUN_00553791(DAT_0065969c,s_qh_matchduplicates__duplicate_f__00649918,
                     *(undefined4 *)(iVar4 + 0x4c),local_34,*(undefined4 *)(local_44 + 0x4c),
                     local_30);
      }
      FUN_005e39b0(s_ridge_with_multiple_neighbors_006498f4);
      if (3 < DAT_00658f18) {
        FUN_005dbfb0(s_DUPLICATED_MATCH_006498e0,iVar4,iVar5,0,0);
      }
    }
    local_54 = local_54 + 1;
    if (1 < local_54) break;
    DAT_00659780 = DAT_00659780 + 1;
    iVar5 = param_2;
    iVar6 = param_1;
  }
  return;
}


