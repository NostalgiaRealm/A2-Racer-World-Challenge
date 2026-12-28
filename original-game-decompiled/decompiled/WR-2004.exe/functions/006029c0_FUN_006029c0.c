
/* ==== FUN_006029c0 @ 006029c0 ==== 
 * signature: undefined FUN_006029c0(void)
 * body: 006029c0-00602bf0
 */

undefined4 FUN_006029c0(int *param_1)

{
  undefined4 uVar1;
  ushort uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined2 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  int iVar11;
  undefined2 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  uint uVar15;
  undefined4 *puVar16;
  int iVar17;
  uint local_28;
  ushort local_14;
  ushort local_12;
  undefined4 *local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  puVar3 = (undefined4 *)
           thunk_FUN_00479a60((uint)*(ushort *)(*(int *)((int)param_1 + 0xec) + 8) << 4);
  iVar13 = 0;
  local_14 = 0;
  local_12 = 0;
  local_10 = (undefined4 *)0x0;
  if (*(short *)(*(int *)((int)param_1 + 0xec) + 8) != 0) {
    puVar14 = puVar3;
    puVar16 = (undefined4 *)(*(int *)(*(int *)((int)param_1 + 0xec) + 0x1c) + 4);
    do {
      if (local_14 <= local_12) {
        FUN_00428ee0();
      }
      local_10[local_12] = puVar14;
      local_12 = local_12 + 1;
      iVar13 = iVar13 + 1;
      uVar7 = puVar16[1];
      uVar1 = *puVar16;
      *puVar14 = puVar16[-1];
      puVar14[1] = uVar1;
      puVar14[2] = uVar7;
      puVar14 = puVar14 + 4;
      puVar16 = puVar16 + 3;
    } while (iVar13 < (int)(uint)*(ushort *)(*(int *)((int)param_1 + 0xec) + 8));
  }
  iVar4 = FUN_005ce4c0(&local_14);
  iVar8 = *(int *)(iVar4 + 0x20) + iVar4;
  iVar13 = *(int *)(iVar8 + 4);
  uVar15 = 0;
  if (iVar13 == 0) {
    param_1 = (int *)0x0;
  }
  else {
    param_1 = (int *)(iVar13 + iVar8);
  }
  iVar13 = *param_1;
  uVar2 = *(ushort *)(param_1 + 3);
  uVar6 = (uint)uVar2;
  if (uVar6 != 0) {
    puVar9 = (uint *)(param_1 + 5);
    local_28 = uVar6;
    do {
      iVar8 = 3;
      puVar10 = puVar9;
      do {
        if (uVar15 < (*puVar10 & 0xffff)) {
          uVar15 = *puVar10 & 0xffff;
        }
        puVar10 = puVar10 + 1;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      puVar9 = puVar9 + 4;
      local_28 = local_28 - 1;
    } while (local_28 != 0);
  }
  iVar8 = thunk_FUN_00479a60((uVar15 + 1 & 0xffff) * 0xc);
  puVar5 = (undefined2 *)thunk_FUN_00479a60(uVar6 * 6);
  if (uVar6 != 0) {
    puVar9 = (uint *)(param_1 + 5);
    puVar12 = puVar5;
    local_28 = uVar6;
    do {
      iVar17 = 3;
      puVar10 = puVar9;
      do {
        uVar6 = *puVar10 & 0xffff;
        *puVar12 = (short)*puVar10;
        iVar11 = uVar6 * 0x10;
        local_c = *(undefined4 *)((int)param_1 + iVar11 + iVar13);
        iVar11 = iVar11 + iVar13;
        local_8 = *(undefined4 *)((int)param_1 + iVar11 + 4);
        local_4 = *(undefined4 *)((int)param_1 + iVar11 + 8);
        puVar14 = (undefined4 *)(iVar8 + uVar6 * 0xc);
        *puVar14 = local_c;
        puVar14[1] = local_8;
        puVar10 = puVar10 + 1;
        puVar12 = puVar12 + 1;
        iVar17 = iVar17 + -1;
        puVar14[2] = local_4;
      } while (iVar17 != 0);
      puVar9 = puVar9 + 4;
      local_28 = local_28 - 1;
    } while (local_28 != 0);
  }
  FUN_00423660(iVar4);
  thunk_FUN_00479b20(puVar3);
  iVar13 = thunk_FUN_00479a60(0x104);
  if (iVar13 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = FUN_005a7450(uVar15 + 1,iVar8,0,0,0,uVar2,puVar5);
  }
  if ((local_10 != &local_c) && (local_10 != (undefined4 *)0x0)) {
    thunk_FUN_00479b20(local_10);
  }
  return uVar7;
}


