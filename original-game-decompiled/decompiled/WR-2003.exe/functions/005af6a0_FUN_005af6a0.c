
/* ==== FUN_005af6a0 @ 005af6a0 ==== 
 * signature: undefined FUN_005af6a0(void)
 * body: 005af6a0-005af919
 */

void __thiscall FUN_005af6a0(int param_1,uint param_2,uint *param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  ushort uVar7;
  ushort uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  int iVar14;
  int local_34;
  int local_30;
  undefined4 *local_24;
  int local_1c;
  uint local_18;
  
  iVar3 = *(int *)(param_1 + 0xec);
  iVar4 = *(int *)(iVar3 + 0x1c);
  puVar5 = *(undefined4 **)(iVar3 + 0x24);
  uVar1 = *(ushort *)(iVar3 + 8);
  puVar6 = *(undefined4 **)(iVar3 + 0x20);
  uVar2 = *(ushort *)(iVar3 + 10);
  iVar3 = *(int *)(iVar3 + 0x28);
  uVar13 = param_2 & 0xffff;
  local_18 = (uint)uVar2;
  local_1c = FUN_00423d90(uVar13 * 0xc);
  if (local_1c == 0) {
    local_1c = 0;
  }
  local_30 = 0;
  if ((puVar6 != (undefined4 *)0x0) && (local_30 = FUN_00423d90(uVar13 * 0xc), local_30 == 0)) {
    local_30 = 0;
  }
  local_34 = 0;
  if (puVar5 != (undefined4 *)0x0) {
    local_34 = FUN_00423d90(uVar13 << 4);
    if (local_34 == 0) {
      local_34 = 0;
    }
    else if (-1 < (int)(uVar13 - 1)) {
      puVar10 = (undefined4 *)(local_34 + 8);
      do {
        puVar10[-2] = 0;
        puVar10[-1] = 0;
        *puVar10 = 0;
        puVar10[1] = 0;
        puVar10 = puVar10 + 4;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
    }
  }
  iVar14 = 0;
  if ((iVar3 != 0) && (iVar14 = FUN_00423d90((local_18 * param_2 & 0xffff) * 8), iVar14 == 0)) {
    iVar14 = 0;
  }
  uVar8 = 0;
  if (uVar1 != 0) {
    puVar10 = puVar6;
    local_24 = puVar5;
    do {
      uVar13 = *param_3;
      if (uVar13 != 0xffffffff) {
        puVar9 = (undefined4 *)((iVar4 - (int)puVar6) + (int)puVar10);
        puVar12 = (undefined4 *)(local_1c + uVar13 * 0xc);
        *puVar12 = *puVar9;
        puVar12[1] = puVar9[1];
        puVar12[2] = puVar9[2];
        if (puVar6 != (undefined4 *)0x0) {
          puVar9 = (undefined4 *)(uVar13 * 0xc + local_30);
          *puVar9 = *puVar10;
          puVar9[1] = puVar10[1];
          puVar9[2] = puVar10[2];
        }
        if (puVar5 != (undefined4 *)0x0) {
          puVar9 = (undefined4 *)(uVar13 * 0x10 + local_34);
          *puVar9 = *local_24;
          puVar9[1] = local_24[1];
          puVar9[2] = local_24[2];
          puVar9[3] = local_24[3];
        }
        if ((iVar3 != 0) && (uVar2 != 0)) {
          uVar11 = (uint)uVar2;
          uVar7 = uVar8;
          do {
            *(undefined4 *)(iVar14 + (uVar13 & 0xffff) * 8) =
                 *(undefined4 *)(iVar3 + (uint)uVar7 * 8);
            *(undefined4 *)(iVar14 + 4 + (uVar13 & 0xffff) * 8) =
                 *(undefined4 *)(iVar3 + 4 + (uint)uVar7 * 8);
            uVar7 = uVar7 + uVar1;
            uVar13 = uVar13 + param_2;
            uVar11 = uVar11 - 1;
          } while (uVar11 != 0);
        }
      }
      uVar8 = uVar8 + 1;
      param_3 = param_3 + 1;
      puVar10 = puVar10 + 3;
      local_24 = local_24 + 4;
    } while (uVar8 < uVar1);
  }
  FUN_0057fc30(param_2,local_1c,local_30,local_34,iVar14);
  *(ushort *)(*(int *)(param_1 + 0xec) + 10) = uVar2;
  return;
}


