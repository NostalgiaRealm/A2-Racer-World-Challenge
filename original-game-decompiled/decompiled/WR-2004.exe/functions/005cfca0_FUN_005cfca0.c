
/* ==== FUN_005cfca0 @ 005cfca0 ==== 
 * signature: undefined FUN_005cfca0(void)
 * body: 005cfca0-005cff96
 */

undefined4 * __thiscall FUN_005cfca0(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  ushort *puVar6;
  uint uVar7;
  int iVar8;
  ushort local_4c;
  ushort local_4a;
  ushort *local_48;
  ushort local_44;
  ushort local_42;
  int *local_40;
  int local_3c [4];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_1c;
  
  *param_1 = 0;
  param_1[1] = 0;
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_004243b0(8);
    *puVar1 = &PTR_FUN_00614414;
  }
  param_1[2] = puVar1;
  if (param_2 == 0) {
    return param_1;
  }
  iVar8 = 0;
  local_4c = 0;
  local_4a = 0;
  local_48 = (ushort *)0x0;
  local_44 = 0;
  local_42 = 0;
  local_40 = (int *)0x0;
  puVar1 = (undefined4 *)(*(int *)(param_2 + 8) + 8);
  do {
    local_3c[3] = puVar1[-2];
    local_2c = puVar1[-1];
    local_28 = *puVar1;
    local_1c = 0;
    uVar2 = FUN_005dcf80(local_3c + 3);
    iVar3 = FUN_004246a0(local_3c + 3,uVar2);
    local_3c[iVar8] = iVar3;
    if (iVar3 == 0) {
      puVar4 = (undefined4 *)thunk_FUN_00479a60(0x18);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4[5] = 0;
      }
      local_3c[iVar8] = (int)puVar4;
      *puVar4 = local_3c[3];
      puVar4[1] = local_2c;
      puVar4[2] = local_28;
      uVar2 = FUN_005dcf80(puVar4);
      FUN_00424500(puVar4,uVar2);
    }
    iVar8 = iVar8 + 1;
    puVar1 = puVar1 + 4;
  } while (iVar8 < 3);
  iVar8 = FUN_005de510(local_3c[0],local_3c[1],local_3c[2]);
  *(int *)(iVar8 + 0x10) = *(int *)(iVar8 + 0xc);
  *(int *)(*(int *)(iVar8 + 0xc) + 0x10) = iVar8;
  iVar3 = thunk_FUN_00479a60(0xc);
  *(undefined4 *)(iVar3 + 4) = 0;
  *(int *)(iVar8 + 0x18) = iVar3;
  *(int *)(*(int *)(iVar8 + 0xc) + 0x18) = iVar3;
  if (local_4c <= local_4a) {
    FUN_00428ee0();
  }
  *(int *)(local_48 + (uint)local_4a * 2) = iVar8;
  local_4a = local_4a + 1;
  uVar2 = *(undefined4 *)(iVar8 + 0xc);
  if (local_4c <= local_4a) {
    FUN_00428ee0();
  }
  *(undefined4 *)(local_48 + (uint)local_4a * 2) = uVar2;
  local_4a = local_4a + 1;
  if (local_44 <= local_42) {
    FUN_00428ee0();
  }
  local_40[local_42] = iVar3;
  local_42 = local_42 + 1;
  FUN_005de7f0();
  uVar5 = FUN_005de820(&local_4c);
  puVar4 = (undefined4 *)FUN_00423630(uVar5,0x10);
  puVar1 = puVar4;
  for (uVar7 = uVar5 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined1 *)puVar1 = 0;
    puVar1 = (undefined4 *)((int)puVar1 + 1);
  }
  FUN_005deb10(puVar4);
  FUN_005debd0();
  uVar5 = (uint)local_4a;
  puVar6 = local_48;
  while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
    if (*(undefined4 **)(puVar6 + uVar5 * 2) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(puVar6 + uVar5 * 2))(1);
      puVar6 = local_48;
    }
  }
  uVar5 = (uint)local_42;
  while (uVar5 = uVar5 - 1, -1 < (int)uVar5) {
    thunk_FUN_00479b20(local_40[uVar5]);
    puVar6 = local_48;
  }
  if (local_40 != local_3c) {
    if (local_40 != (int *)0x0) {
      thunk_FUN_00479b20(local_40);
      puVar6 = local_48;
    }
    local_40 = (int *)0x0;
    local_44 = 0;
  }
  local_42 = 0;
  if (puVar6 != &local_44) {
    if (puVar6 != (ushort *)0x0) {
      thunk_FUN_00479b20(puVar6);
    }
    puVar6 = (ushort *)0x0;
    local_48 = (ushort *)0x0;
    local_4c = 0;
  }
  param_1[1] = puVar4;
  local_4a = 0;
  if (local_40 != local_3c) {
    if (local_40 != (int *)0x0) {
      thunk_FUN_00479b20(local_40);
      puVar6 = local_48;
    }
    local_40 = (int *)0x0;
    local_44 = 0;
  }
  local_42 = 0;
  if ((puVar6 != &local_44) && (puVar6 != (ushort *)0x0)) {
    thunk_FUN_00479b20(puVar6);
  }
  return param_1;
}


