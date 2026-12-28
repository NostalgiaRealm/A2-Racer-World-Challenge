
/* ==== FUN_0060ef10 @ 0060ef10 ==== 
 * signature: undefined FUN_0060ef10(void)
 * body: 0060ef10-0060f165
 */

undefined4 FUN_0060ef10(int *param_1)

{
  undefined4 uVar1;
  ushort uVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  int iVar10;
  undefined2 *puVar11;
  int iVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint *puVar15;
  undefined4 *puVar16;
  int iVar17;
  undefined4 *local_2c;
  uint local_28;
  uint local_24;
  ushort local_14;
  ushort local_12;
  undefined2 uStack_10;
  undefined2 uStack_e;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_2c = (undefined4 *)FUN_00423d90((uint)*(ushort *)(*(int *)((int)param_1 + 0xec) + 8) << 4);
  iVar12 = 0;
  if (local_2c == (undefined4 *)0x0) {
    local_2c = (undefined4 *)0x0;
  }
  local_14 = 0;
  local_12 = 0;
  uStack_10 = 0;
  uStack_e = 0;
  if (*(short *)(*(int *)((int)param_1 + 0xec) + 8) != 0) {
    puVar16 = (undefined4 *)(*(int *)(*(int *)((int)param_1 + 0xec) + 0x1c) + 4);
    puVar13 = local_2c;
    do {
      if (local_14 <= local_12) {
        FUN_00429870();
      }
      *(undefined4 **)(CONCAT22(uStack_e,uStack_10) + (uint)local_12 * 4) = puVar13;
      local_12 = local_12 + 1;
      uVar6 = puVar16[1];
      uVar1 = *puVar16;
      iVar12 = iVar12 + 1;
      *puVar13 = puVar16[-1];
      puVar13[1] = uVar1;
      puVar16 = puVar16 + 3;
      puVar13[2] = uVar6;
      puVar13 = puVar13 + 4;
    } while (iVar12 < (int)(uint)*(ushort *)(*(int *)((int)param_1 + 0xec) + 8));
  }
  iVar12 = FUN_005d9d70(&local_14);
  iVar7 = *(int *)(iVar12 + 0x20) + iVar12;
  uVar14 = 0;
  if (*(int *)(iVar7 + 4) == 0) {
    param_1 = (int *)0x0;
  }
  else {
    param_1 = (int *)(*(int *)(iVar7 + 4) + iVar7);
  }
  uVar2 = *(ushort *)(param_1 + 3);
  iVar3 = *param_1;
  local_24 = (uint)uVar2;
  if (uVar2 != 0) {
    puVar15 = (uint *)(param_1 + 5);
    local_28 = local_24;
    do {
      iVar10 = 3;
      puVar8 = puVar15;
      do {
        if (uVar14 < (*puVar8 & 0xffff)) {
          uVar14 = *puVar8 & 0xffff;
        }
        puVar8 = puVar8 + 1;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
      puVar15 = puVar15 + 4;
      local_28 = local_28 - 1;
    } while (local_28 != 0);
  }
  iVar10 = FUN_00423d90((uVar14 + 1 & 0xffff) * 0xc);
  if (iVar10 == 0) {
    iVar10 = 0;
  }
  puVar4 = (undefined2 *)FUN_00423d90(local_24 * 6);
  if (local_24 != 0) {
    puVar15 = (uint *)(param_1 + 5);
    puVar11 = puVar4;
    do {
      iVar17 = 3;
      puVar8 = puVar15;
      do {
        uVar5 = *puVar8 & 0xffff;
        *puVar11 = (short)*puVar8;
        iVar9 = uVar5 * 0x10;
        local_c = *(undefined4 *)((int)param_1 + iVar9 + iVar3);
        iVar9 = iVar9 + iVar3;
        local_8 = *(undefined4 *)((int)param_1 + iVar9 + 4);
        local_4 = *(undefined4 *)((int)param_1 + iVar9 + 8);
        puVar13 = (undefined4 *)(iVar10 + uVar5 * 0xc);
        *puVar13 = local_c;
        puVar13[1] = local_8;
        puVar8 = puVar8 + 1;
        puVar11 = puVar11 + 1;
        iVar17 = iVar17 + -1;
        puVar13[2] = local_4;
      } while (iVar17 != 0);
      puVar15 = puVar15 + 4;
      local_24 = local_24 - 1;
    } while (local_24 != 0);
  }
  FUN_00423e10(iVar12);
  FUN_00423dd0(local_2c);
  iVar12 = FUN_00423d90(0x104);
  if (iVar12 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = FUN_005aec40(uVar14 + 1,iVar10,0,0,0,CONCAT22((short)((uint)iVar7 >> 0x10),uVar2),puVar4
                        );
  }
  puVar13 = (undefined4 *)CONCAT22(uStack_e,uStack_10);
  if ((puVar13 != &local_c) && (puVar13 != (undefined4 *)0x0)) {
    FUN_00423dd0(puVar13);
  }
  return uVar6;
}


