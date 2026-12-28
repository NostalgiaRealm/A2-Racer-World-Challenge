
/* ==== FUN_005af2c0 @ 005af2c0 ==== 
 * signature: undefined FUN_005af2c0(void)
 * body: 005af2c0-005af528
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005af2c0(int param_1,undefined4 param_2)

{
  ushort uVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  ushort *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined2 extraout_var;
  int iVar9;
  uint uVar10;
  uint uVar11;
  ushort uVar12;
  int iVar13;
  int local_2c;
  int local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  uint local_4;
  
  bVar2 = _DAT_006674b0 != 0.0;
  if (bVar2) {
    local_20 = CONCAT31(local_20._1_3_,0xf7);
  }
  else {
    local_20 = CONCAT31(local_20._1_3_,0xfd);
  }
  uVar6 = local_20;
  local_1c = param_1;
  FUN_0057fd30(&local_2c,&local_14,local_20);
  uVar1 = *(ushort *)(*(int *)(param_1 + 0xec) + 8);
  local_c = CONCAT22(extraout_var,uVar1);
  local_10 = *(int *)(*(int *)(param_1 + 0xec) + 0x28);
  iVar8 = local_2c;
  if ((bVar2) && (local_10 != 0)) {
    local_4 = (uint)uVar1;
    if (1 < uVar1) {
      local_24 = 2;
      local_18 = 0;
      iVar9 = local_24;
      iVar13 = local_18;
joined_r0x005af35b:
      do {
        local_28 = iVar13;
        if ((-1 < iVar13) &&
           (local_24 = iVar9,
           iVar7 = FUN_0057ffa0(*(undefined2 *)(iVar8 + iVar9),*(undefined2 *)(iVar8 + iVar13 * 2),
                                local_20), iVar8 = local_2c, iVar7 == 0)) {
          iVar7 = FUN_0057ffa0(*(undefined2 *)(local_2c + iVar9),
                               *(undefined2 *)(local_2c + iVar13 * 2),8);
          iVar8 = local_2c;
          if (iVar7 != 0) {
            uVar1 = *(ushort *)(*(int *)(param_1 + 0xec) + 10);
            local_8 = CONCAT22((short)((uint)-iVar7 >> 0x10),uVar1);
            uVar12 = 0;
            iVar13 = local_28;
            if (uVar1 != 0) {
              uVar11 = (uint)*(ushort *)(local_2c + local_28 * 2);
              uVar10 = (uint)*(ushort *)(local_2c + iVar9);
              do {
                fVar3 = *(float *)(local_10 + (uVar10 & 0xffff) * 8) -
                        *(float *)(local_10 + (uVar11 & 0xffff) * 8);
                fVar4 = *(float *)(local_10 + (uVar10 & 0xffff) * 8 + 4) -
                        *(float *)(local_10 + (uVar11 & 0xffff) * 8 + 4);
                iVar9 = local_24;
                param_1 = local_1c;
                if (_DAT_006674b4 < fVar3 * fVar3 + fVar4 * fVar4) {
                  iVar13 = local_28 + -1;
                  goto joined_r0x005af35b;
                }
                uVar10 = uVar10 + local_c;
                uVar11 = uVar11 + local_c;
                uVar12 = uVar12 + 1;
              } while (uVar12 < uVar1);
            }
          }
          *(undefined2 *)(local_2c + iVar9) = *(undefined2 *)(local_2c + iVar13 * 2);
        }
        iVar13 = local_18 + 1;
        local_24 = iVar9 + 2;
        uVar10 = local_18 + 2;
        local_18 = iVar13;
        iVar9 = local_24;
      } while (uVar10 < local_4);
    }
  }
  else {
    uVar10 = 1;
    if (1 < uVar1) {
      do {
        iVar8 = FUN_0057ffa0(*(undefined2 *)(local_2c + uVar10 * 2),
                             *(undefined2 *)(local_2c + -2 + uVar10 * 2),uVar6);
        if (iVar8 == 0) {
          *(undefined2 *)(local_2c + uVar10 * 2) = *(undefined2 *)(local_2c + -2 + uVar10 * 2);
        }
        uVar10 = uVar10 + 1;
        iVar8 = local_2c;
      } while (uVar10 < uVar1);
    }
  }
  puVar5 = *(ushort **)(*(int *)(param_1 + 0xec) + 0x3c);
  for (iVar9 = *(int *)(*(int *)(param_1 + 0xec) + 0x38); iVar9 != 0; iVar9 = iVar9 + -1) {
    *puVar5 = *(ushort *)(iVar8 + (uint)*(ushort *)(local_14 + (uint)*puVar5 * 2) * 2);
    puVar5 = puVar5 + 1;
    iVar8 = local_2c;
  }
  FUN_00423dd0(iVar8);
  FUN_00423dd0(local_14);
  FUN_005af530(param_2);
  return;
}


