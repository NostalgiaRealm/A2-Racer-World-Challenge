
/* ==== FUN_005a7a60 @ 005a7a60 ==== 
 * signature: undefined FUN_005a7a60(void)
 * body: 005a7a60-005a7cb2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_005a7a60(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  ushort uVar11;
  bool local_2d;
  int local_2c;
  int local_28;
  ushort *local_24;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  uint local_14;
  int local_10;
  int local_c;
  uint local_8;
  int local_4;
  
  bVar2 = _DAT_00658e04 != 0.0;
  if (bVar2) {
    local_20 = CONCAT31(local_20._1_3_,0xf7);
  }
  else {
    local_20 = CONCAT31(local_20._1_3_,0xfd);
  }
  local_18 = param_1;
  FUN_0057a390(&local_2c,&local_4,local_20);
  uVar11 = *(ushort *)(*(int *)(param_1 + 0xec) + 8);
  uVar10 = (uint)uVar11;
  local_c = *(int *)(*(int *)(param_1 + 0xec) + 0x28);
  local_1c = uVar10;
  if ((bVar2) && (local_c != 0)) {
    if (1 < uVar11) {
      local_24 = (ushort *)(local_2c + 2);
      local_10 = 0;
      do {
        local_28 = local_10;
        if (-1 < local_10) {
          local_8 = *(uint *)(param_1 + 0xec);
          local_14 = (uint)*local_24;
          do {
            uVar5 = local_8;
            uVar8 = local_14;
            uVar9 = (uint)*(ushort *)(local_2c + local_28 * 2);
            iVar6 = FUN_0057a5c0(local_14,uVar9,local_20);
            param_1 = local_18;
            if (iVar6 != 0) break;
            iVar6 = FUN_0057a5c0(uVar8,uVar9,8);
            param_1 = local_18;
            if (iVar6 == 0) {
LAB_005a7bbb:
              *local_24 = *(ushort *)(local_2c + local_28 * 2);
              break;
            }
            uVar11 = 0;
            uVar8 = local_14;
            if (*(ushort *)(uVar5 + 10) == 0) goto LAB_005a7bbb;
            while (fVar3 = *(float *)(local_c + (uVar8 & 0xffff) * 8) -
                           *(float *)(local_c + (uVar9 & 0xffff) * 8),
                  fVar4 = *(float *)(local_c + 4 + (uVar8 & 0xffff) * 8) -
                          *(float *)(local_c + 4 + (uVar9 & 0xffff) * 8), uVar10 = local_1c,
                  fVar3 * fVar3 + fVar4 * fVar4 <= _DAT_00658e08) {
              uVar9 = uVar9 + local_1c;
              uVar11 = uVar11 + 1;
              uVar8 = uVar8 + local_1c;
              if (*(ushort *)(uVar5 + 10) <= uVar11) goto LAB_005a7bbb;
            }
            local_28 = local_28 + -1;
          } while (-1 < local_28);
        }
        iVar6 = local_10 + 1;
        local_24 = local_24 + 1;
        uVar8 = local_10 + 2;
        local_10 = iVar6;
      } while (uVar8 < (uVar10 & 0xffff));
    }
  }
  else {
    local_8 = (uint)uVar11;
    uVar10 = 1;
    if (1 < local_8) {
      do {
        iVar6 = local_2c;
        uVar1 = *(undefined2 *)(local_2c + -2 + uVar10 * 2);
        iVar7 = FUN_0057a5c0(*(undefined2 *)(local_2c + uVar10 * 2),uVar1,local_20);
        if (iVar7 == 0) {
          *(undefined2 *)(iVar6 + uVar10 * 2) = uVar1;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < local_8);
    }
  }
  uVar10 = *(uint *)(*(int *)(param_1 + 0xec) + 0x38);
  iVar6 = *(int *)(*(int *)(param_1 + 0xec) + 0x3c);
  uVar8 = 0;
  if (uVar10 != 0) {
    do {
      *(undefined2 *)(iVar6 + uVar8 * 2) =
           *(undefined2 *)
            (local_2c + (uint)*(ushort *)(local_4 + (uint)*(ushort *)(iVar6 + uVar8 * 2) * 2) * 2);
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar10);
  }
  thunk_FUN_00479b20(local_2c);
  thunk_FUN_00479b20(local_4);
  FUN_005a7cc0(param_2);
  return;
}


