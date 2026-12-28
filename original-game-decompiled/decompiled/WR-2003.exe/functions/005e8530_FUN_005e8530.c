
/* ==== FUN_005e8530 @ 005e8530 ==== 
 * signature: undefined FUN_005e8530(void)
 * body: 005e8530-005e86be
 */

void __fastcall FUN_005e8530(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint *puVar10;
  uint *local_38;
  int local_34;
  ushort local_28;
  ushort local_26;
  undefined2 uStack_24;
  undefined2 uStack_22;
  undefined1 local_20 [4];
  undefined4 local_1c;
  undefined4 local_18;
  
  FUN_004298e0(0x400,0x10,0);
  uVar7 = (uint)*(ushort *)(param_1 + 2);
  local_28 = 0;
  local_26 = 0;
  uStack_24 = 0;
  uStack_22 = 0;
  while (uVar7 = uVar7 - 1, -1 < (int)uVar7) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + uVar7 * 4);
    local_34 = (int)(short)piVar1[3];
    iVar2 = *piVar1;
    if (-1 < local_34 + -1) {
      local_38 = (uint *)(piVar1 + 5);
      do {
        iVar8 = 3;
        puVar10 = local_38;
        do {
          puVar9 = (undefined4 *)((int)piVar1 + (*puVar10 & 0xffff) * 0x10 + iVar2);
          iVar4 = FUN_00429960(puVar9);
          if (iVar4 == 0) {
            FUN_004299e0(puVar9,puVar9);
            puVar5 = (undefined4 *)FUN_00423d90(0x10);
            if (puVar5 == (undefined4 *)0x0) {
              puVar5 = (undefined4 *)0x0;
            }
            else {
              local_1c = puVar9[1];
              local_18 = puVar9[2];
              *puVar5 = *puVar9;
              puVar5[1] = local_1c;
              puVar5[2] = local_18;
            }
            if (local_28 <= local_26) {
              FUN_00429870();
            }
            *(undefined4 **)(CONCAT22(uStack_22,uStack_24) + (uint)local_26 * 4) = puVar5;
            local_26 = local_26 + 1;
          }
          puVar10 = puVar10 + 1;
          iVar8 = iVar8 + -1;
        } while (iVar8 != 0);
        local_38 = local_38 + 4;
        local_34 = local_34 + -1;
      } while (local_34 != 0);
    }
  }
  uVar6 = FUN_005d9d10(&local_28);
  *(undefined4 *)(param_1 + 8) = uVar6;
  uVar7 = (uint)local_26;
  while (uVar7 = uVar7 - 1, -1 < (int)uVar7) {
    FUN_00423dd0(*(undefined4 *)(CONCAT22(uStack_22,uStack_24) + uVar7 * 4));
  }
  puVar3 = (undefined1 *)CONCAT22(uStack_22,uStack_24);
  if (puVar3 != local_20) {
    if (puVar3 != (undefined1 *)0x0) {
      FUN_00423dd0(puVar3);
    }
    uStack_24 = 0;
    uStack_22 = 0;
    local_28 = 0;
  }
  local_26 = 0;
  FUN_00429910();
  return;
}


