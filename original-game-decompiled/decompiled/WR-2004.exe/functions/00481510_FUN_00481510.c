
/* ==== FUN_00481510 @ 00481510 ==== 
 * signature: undefined FUN_00481510(void)
 * body: 00481510-004816b2
 */

undefined1 __fastcall FUN_00481510(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24 [9];
  
  local_38 = (undefined4 *)0x0;
  FUN_005668b0(0,1);
  FUN_0041b5b0(*(undefined4 *)(*(int *)(param_1 + 8) + 0x18));
  if (local_3c != 0) {
    iVar3 = *(int *)(local_3c + 0x18);
    while (iVar3 != 0) {
      FUN_0041b2e0(iVar3);
      iVar3 = *(int *)(local_3c + 0x18);
    }
  }
  FUN_004bf620(&local_3c);
  if (local_3c != 0) {
    FUN_00401960();
  }
  if (local_34 != (undefined4 *)0x0) {
    local_34[1] = local_34[1] + 1;
  }
  if (local_38 != (undefined4 *)0x0) {
    FUN_00401960();
  }
  local_38 = local_34;
  if (local_34 != (undefined4 *)0x0) {
    FUN_00401960();
    if (local_38 != (undefined4 *)0x0) {
      FUN_005668b0(0,1);
      iVar3 = *(int *)(param_1 + 8);
      local_30 = *(undefined4 *)(iVar3 + 0x84);
      local_2c = *(undefined4 *)(iVar3 + 0x88);
      local_28 = *(undefined4 *)(iVar3 + 0x8c);
      puVar5 = (undefined4 *)(iVar3 + 0x60);
      puVar6 = local_24;
      for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      FUN_004bf620(&local_38);
      bVar1 = false;
      if (*(int **)(iVar3 + 0x18) != (int *)0x0) {
        (**(code **)(**(int **)(iVar3 + 0x18) + 0xa0))(&local_34,iVar3);
        if (local_34 != (undefined4 *)0x0) {
          FUN_00401960();
        }
        bVar1 = true;
      }
      FUN_0041b310();
      if (bVar1) {
        puVar5 = local_24;
        puVar6 = (undefined4 *)(*(int *)(param_1 + 8) + 0x2c);
        for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        iVar3 = *(int *)(param_1 + 8);
        *(undefined4 *)(iVar3 + 0x50) = local_30;
        *(undefined4 *)(iVar3 + 0x54) = local_2c;
        *(undefined4 *)(iVar3 + 0x58) = local_28;
        FUN_005668b0(0,1);
        uVar4 = 1;
      }
      else {
        uVar4 = 0;
      }
      if (local_38 != (undefined4 *)0x0) {
        iVar3 = local_38[1];
        local_38[1] = iVar3 + -1;
        if (iVar3 + -1 == 0) {
          (**(code **)*local_38)(1);
        }
      }
      return uVar4;
    }
  }
  return 0;
}


