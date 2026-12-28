
/* ==== FUN_005e4160 @ 005e4160 ==== 
 * signature: undefined FUN_005e4160(void)
 * body: 005e4160-005e431b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_005e4160(int param_1,int param_2,int param_3,int param_4,int param_5,undefined4 *param_6)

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
  double *pdVar10;
  undefined4 *puVar11;
  float10 fVar12;
  undefined4 *local_20;
  int local_1c;
  int local_18;
  undefined4 *local_14;
  undefined8 local_10;
  
  local_20 = (undefined4 *)(param_5 + param_3 * 8);
  local_18 = -1;
  if (param_4 == 0) {
    uVar2 = 0x3ff0000000000000;
  }
  else {
    uVar2 = 0xbff0000000000000;
  }
  *(undefined8 *)(local_20 + -2) = uVar2;
  pdVar10 = (double *)(local_20 + -4);
  local_14 = local_20;
  if (param_2 != 0) {
    do {
      iVar9 = param_2 + -1;
      *(undefined4 *)pdVar10 = 0;
      *(undefined4 *)((int)pdVar10 + 4) = 0;
      pdVar7 = (double *)(*(int *)(param_1 + iVar9 * 4) + 8 + iVar9 * 8);
      if (param_2 < param_3) {
        param_2 = param_3 - param_2;
        pdVar6 = pdVar10;
        do {
          pdVar6 = pdVar6 + 1;
          dVar1 = *pdVar7;
          pdVar7 = pdVar7 + 1;
          param_2 = param_2 + -1;
          *pdVar10 = *pdVar10 - *pdVar6 * dVar1;
        } while (param_2 != 0);
      }
      dVar1 = *(double *)(*(int *)(param_1 + iVar9 * 4) + iVar9 * 8);
      dVar3 = dVar1;
      if (dVar1 < 0.0) {
        dVar3 = -dVar1;
      }
      local_10 = dVar1;
      if (dVar3 <= _DAT_00659580) {
        local_10._4_4_ = (undefined4)((ulonglong)dVar1 >> 0x20);
        uVar4 = local_10._4_4_;
        local_10._0_4_ = SUB84(dVar1,0);
        local_1c = 0;
        uVar5 = (undefined4)local_10;
        fVar12 = (float10)FUN_005e6f60(*(undefined4 *)pdVar10,*(undefined4 *)((int)pdVar10 + 4),
                                       uVar5,uVar4,DAT_00659578,DAT_0065957c,&local_1c);
        *pdVar10 = (double)fVar12;
        if (local_1c != 0) {
          if (param_4 == 0) {
            dVar1 = 1.0;
          }
          else {
            dVar1 = -1.0;
          }
          *pdVar10 = dVar1;
          puVar11 = local_20 + -2;
          local_18 = iVar9;
          if (puVar11 < local_14) {
            uVar8 = ((uint)((int)local_14 + (-1 - (int)puVar11)) >> 2 & 0xfffffffe) + 2 & 0x3ffffffe
            ;
            for (; uVar8 != 0; uVar8 = uVar8 - 1) {
              *puVar11 = 0;
              puVar11 = puVar11 + 1;
            }
          }
        }
      }
      else {
        *pdVar10 = *pdVar10 / dVar1;
      }
      local_20 = local_20 + -2;
      pdVar10 = pdVar10 + -1;
      param_2 = iVar9;
    } while (iVar9 != 0);
    if (local_18 != -1) {
      DAT_006598e8 = DAT_006598e8 + 1;
      *param_6 = 1;
      if (3 < DAT_00658f18) {
        FUN_00553791(DAT_0065969c,s_qh_backnormal__zero_diagonal_at_c_0064ef78,0xffffffff);
      }
      FUN_005e39b0(s_zero_diagonal_on_back_substituti_0064ef54);
    }
  }
  return;
}


