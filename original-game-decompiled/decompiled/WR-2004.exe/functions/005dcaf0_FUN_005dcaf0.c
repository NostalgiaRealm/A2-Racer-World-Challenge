
/* ==== FUN_005dcaf0 @ 005dcaf0 ==== 
 * signature: undefined FUN_005dcaf0(void)
 * body: 005dcaf0-005dcc78
 */

void __fastcall FUN_005dcaf0(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  uint *puVar9;
  uint *local_38;
  int local_34;
  ushort local_28;
  ushort local_26;
  undefined1 *local_24;
  undefined1 local_20 [24];
  undefined4 local_8;
  
  FUN_00428f50(0x400,0x10,0);
  uVar6 = (uint)*(ushort *)(param_1 + 2);
  local_28 = 0;
  local_26 = 0;
  local_24 = (undefined1 *)0x0;
  while (uVar6 = uVar6 - 1, -1 < (int)uVar6) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + uVar6 * 4);
    local_34 = (int)(short)piVar1[3];
    iVar2 = *piVar1;
    if (-1 < local_34 + -1) {
      local_38 = (uint *)(piVar1 + 5);
      do {
        iVar7 = 3;
        puVar9 = local_38;
        do {
          puVar8 = (undefined4 *)((int)piVar1 + (*puVar9 & 0xffff) * 0x10 + iVar2);
          iVar3 = FUN_00428fe0(puVar8);
          if (iVar3 == 0) {
            FUN_00429060(puVar8,puVar8);
            puVar4 = (undefined4 *)thunk_FUN_00479a60(0x10);
            if (puVar4 == (undefined4 *)0x0) {
              puVar4 = (undefined4 *)0x0;
            }
            else {
              uVar5 = puVar8[1];
              local_8 = puVar8[2];
              *puVar4 = *puVar8;
              puVar4[1] = uVar5;
              puVar4[2] = local_8;
            }
            if (local_28 <= local_26) {
              FUN_00428ee0();
            }
            *(undefined4 **)(local_24 + (uint)local_26 * 4) = puVar4;
            local_26 = local_26 + 1;
          }
          puVar9 = puVar9 + 1;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
        local_38 = local_38 + 4;
        local_34 = local_34 + -1;
      } while (local_34 != 0);
    }
  }
  uVar5 = FUN_005ce470(&local_28);
  *(undefined4 *)(param_1 + 8) = uVar5;
  uVar6 = (uint)local_26;
  while (uVar6 = uVar6 - 1, -1 < (int)uVar6) {
    thunk_FUN_00479b20(*(undefined4 *)(local_24 + uVar6 * 4));
  }
  if (local_24 != local_20) {
    if (local_24 != (undefined1 *)0x0) {
      thunk_FUN_00479b20(local_24);
    }
    local_24 = (undefined1 *)0x0;
    local_28 = 0;
  }
  local_26 = 0;
  FUN_00428f80();
  return;
}


