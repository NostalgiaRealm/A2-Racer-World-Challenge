
/* ==== FUN_005efc70 @ 005efc70 ==== 
 * signature: undefined FUN_005efc70(void)
 * body: 005efc70-005efe4e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005efc70(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 *param_6)

{
  double dVar1;
  undefined8 uVar2;
  double dVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  double *pdVar6;
  double *pdVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  double *pdVar11;
  undefined4 *puVar12;
  bool bVar13;
  float10 fVar14;
  undefined4 *local_28;
  int *local_24;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  undefined8 local_10;
  
  local_28 = (undefined4 *)(param_5 + param_3 * 8);
  local_18 = -1;
  if (param_4 == 0) {
    uVar2 = 0x3ff0000000000000;
  }
  else {
    uVar2 = 0xbff0000000000000;
  }
  *(undefined8 *)(local_28 + -2) = uVar2;
  pdVar11 = (double *)(local_28 + -4);
  if (param_2 != 0) {
    local_24 = (int *)(param_1 + (param_2 + -1) * 4);
    iVar10 = param_2 + -1;
    local_14 = local_28;
    do {
      *(undefined4 *)pdVar11 = 0;
      *(undefined4 *)((int)pdVar11 + 4) = 0;
      pdVar7 = (double *)(*local_24 + 8 + iVar10 * 8);
      if (param_2 < param_3) {
        iVar9 = param_3 - param_2;
        pdVar6 = pdVar11;
        do {
          pdVar6 = pdVar6 + 1;
          dVar1 = *pdVar7;
          pdVar7 = pdVar7 + 1;
          iVar9 = iVar9 + -1;
          *pdVar11 = *pdVar11 - *pdVar6 * dVar1;
        } while (iVar9 != 0);
      }
      dVar1 = *(double *)(*local_24 + iVar10 * 8);
      dVar3 = dVar1;
      if (dVar1 < 0.0) {
        dVar3 = -dVar1;
      }
      local_10 = dVar1;
      if (dVar3 <= _DAT_00667c38) {
        local_10._4_4_ = (undefined4)((ulonglong)dVar1 >> 0x20);
        uVar4 = local_10._4_4_;
        local_10._0_4_ = SUB84(dVar1,0);
        local_20 = 0;
        local_1c = param_2;
        uVar5 = (undefined4)local_10;
        fVar14 = (float10)FUN_005f2b90(*(undefined4 *)pdVar11,*(undefined4 *)((int)pdVar11 + 4),
                                       uVar5,uVar4,DAT_00667c30,DAT_00667c34,&local_20);
        *pdVar11 = (double)fVar14;
        if (local_20 != 0) {
          if (param_4 == 0) {
            dVar1 = 1.0;
          }
          else {
            dVar1 = -1.0;
          }
          *pdVar11 = dVar1;
          puVar12 = local_28 + -2;
          local_18 = iVar10;
          if (puVar12 < local_14) {
            uVar8 = (uint)((int)local_14 + (7 - (int)puVar12)) >> 2 & 0x3ffffffe;
            for (; param_2 = local_1c, uVar8 != 0; uVar8 = uVar8 - 1) {
              *puVar12 = 0;
              puVar12 = puVar12 + 1;
            }
          }
        }
      }
      else {
        *pdVar11 = *pdVar11 / dVar1;
      }
      local_28 = local_28 + -2;
      pdVar11 = pdVar11 + -1;
      param_2 = param_2 + -1;
      local_24 = local_24 + -1;
      bVar13 = iVar10 != 0;
      iVar10 = iVar10 + -1;
    } while (bVar13);
    if (local_18 != -1) {
      DAT_00667fa0 = DAT_00667fa0 + 1;
      *param_6 = 1;
      local_1c = param_2;
      if (3 < DAT_006675d0) {
        FUN_005592e1(DAT_00667d54,s_qh_backnormal__zero_diagonal_at_c_0065d530,0xffffffff);
      }
      FUN_005ef4c0(s_zero_diagonal_on_back_substituti_0065d50c);
    }
  }
  return;
}


