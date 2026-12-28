
/* ==== FUN_005a7e30 @ 005a7e30 ==== 
 * signature: undefined FUN_005a7e30(void)
 * body: 005a7e30-005a8072
 */

void __thiscall FUN_005a7e30(int param_1,uint param_2,uint *param_3)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  ushort uVar9;
  ushort uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  int local_34;
  undefined4 *local_28;
  int local_20;
  uint local_1c;
  
  iVar3 = *(int *)(param_1 + 0xec);
  iVar4 = *(int *)(iVar3 + 0x1c);
  puVar5 = *(undefined4 **)(iVar3 + 0x24);
  uVar13 = param_2 & 0xffff;
  uVar1 = *(ushort *)(iVar3 + 8);
  puVar6 = *(undefined4 **)(iVar3 + 0x20);
  uVar2 = *(ushort *)(iVar3 + 10);
  iVar3 = *(int *)(iVar3 + 0x28);
  local_1c = (uint)uVar2;
  iVar7 = thunk_FUN_00479a60(uVar13 * 0xc);
  local_20 = 0;
  if (puVar6 != (undefined4 *)0x0) {
    local_20 = thunk_FUN_00479a60(uVar13 * 0xc);
  }
  local_34 = 0;
  if (puVar5 != (undefined4 *)0x0) {
    local_34 = thunk_FUN_00479a60(uVar13 << 4);
    if (local_34 == 0) {
      local_34 = 0;
    }
    else if (-1 < (int)(uVar13 - 1)) {
      puVar11 = (undefined4 *)(local_34 + 8);
      do {
        puVar11[-2] = 0;
        puVar11[-1] = 0;
        *puVar11 = 0;
        puVar11[1] = 0;
        puVar11 = puVar11 + 4;
        uVar13 = uVar13 - 1;
      } while (uVar13 != 0);
    }
  }
  iVar8 = 0;
  if (iVar3 != 0) {
    iVar8 = thunk_FUN_00479a60((local_1c * param_2 & 0xffff) * 8);
  }
  uVar10 = 0;
  if (uVar1 != 0) {
    puVar11 = puVar6;
    local_28 = puVar5;
    do {
      uVar13 = *param_3;
      if (uVar13 != 0xffffffff) {
        puVar12 = (undefined4 *)((iVar4 - (int)puVar6) + (int)puVar11);
        puVar15 = (undefined4 *)(iVar7 + uVar13 * 0xc);
        *puVar15 = *puVar12;
        puVar15[1] = puVar12[1];
        puVar15[2] = puVar12[2];
        if (puVar6 != (undefined4 *)0x0) {
          puVar12 = (undefined4 *)(uVar13 * 0xc + local_20);
          *puVar12 = *puVar11;
          puVar12[1] = puVar11[1];
          puVar12[2] = puVar11[2];
        }
        if (puVar5 != (undefined4 *)0x0) {
          puVar12 = (undefined4 *)(uVar13 * 0x10 + local_34);
          *puVar12 = *local_28;
          puVar12[1] = local_28[1];
          puVar12[2] = local_28[2];
          puVar12[3] = local_28[3];
        }
        if ((iVar3 != 0) && (uVar2 != 0)) {
          uVar14 = (uint)uVar2;
          uVar9 = uVar10;
          do {
            *(undefined4 *)(iVar8 + (uVar13 & 0xffff) * 8) =
                 *(undefined4 *)(iVar3 + (uint)uVar9 * 8);
            *(undefined4 *)(iVar8 + 4 + (uVar13 & 0xffff) * 8) =
                 *(undefined4 *)(iVar3 + 4 + (uint)uVar9 * 8);
            uVar9 = uVar9 + uVar1;
            uVar13 = uVar13 + param_2;
            uVar14 = uVar14 - 1;
          } while (uVar14 != 0);
        }
      }
      uVar10 = uVar10 + 1;
      param_3 = param_3 + 1;
      puVar11 = puVar11 + 3;
      local_28 = local_28 + 4;
    } while (uVar10 < uVar1);
  }
  FUN_0057a2a0(param_2,iVar7,local_20,local_34,iVar8);
  *(ushort *)(*(int *)(param_1 + 0xec) + 10) = uVar2;
  return;
}


