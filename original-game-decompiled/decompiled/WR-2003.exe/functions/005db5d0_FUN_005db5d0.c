
/* ==== FUN_005db5d0 @ 005db5d0 ==== 
 * signature: undefined FUN_005db5d0(void)
 * body: 005db5d0-005db8db
 */

undefined4 * __thiscall FUN_005db5d0(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  ushort *puVar7;
  uint uVar8;
  int *piVar9;
  ushort local_4c;
  ushort local_4a;
  undefined2 uStack_48;
  undefined2 uStack_46;
  ushort local_44;
  ushort local_42;
  undefined2 uStack_40;
  undefined2 uStack_3e;
  int local_3c [4];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_1c;
  
  *param_1 = 0;
  param_1[1] = 0;
  puVar1 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00424bb0(8);
    *puVar1 = &PTR_FUN_006202ec;
  }
  param_1[2] = puVar1;
  if (param_2 != 0) {
    local_4c = 0;
    local_4a = 0;
    uStack_48 = 0;
    uStack_46 = 0;
    local_44 = 0;
    local_42 = 0;
    uStack_40 = 0;
    uStack_3e = 0;
    piVar9 = local_3c;
    puVar1 = (undefined4 *)(*(int *)(param_2 + 8) + 8);
    param_2 = 3;
    do {
      local_3c[3] = puVar1[-2];
      local_2c = puVar1[-1];
      local_28 = *puVar1;
      local_1c = 0;
      uVar2 = FUN_005e89e0(local_3c + 3);
      iVar3 = FUN_00424eb0(local_3c + 3,uVar2);
      *piVar9 = iVar3;
      if (iVar3 == 0) {
        puVar4 = (undefined4 *)FUN_00423d90(0x18);
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4[5] = 0;
        }
        *puVar4 = local_3c[3];
        puVar4[1] = local_2c;
        puVar4[2] = local_28;
        *piVar9 = (int)puVar4;
        uVar2 = FUN_005e89e0(puVar4);
        FUN_00424d00(puVar4,uVar2);
      }
      puVar1 = puVar1 + 4;
      piVar9 = piVar9 + 1;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
    iVar3 = FUN_005e9ff0(local_3c[0],local_3c[1],local_3c[2]);
    *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0xc);
    *(int *)(*(int *)(iVar3 + 0xc) + 0x10) = iVar3;
    iVar5 = FUN_00423d90(0xc);
    *(undefined4 *)(iVar5 + 4) = 0;
    *(int *)(iVar3 + 0x18) = iVar5;
    *(int *)(*(int *)(iVar3 + 0xc) + 0x18) = iVar5;
    if (local_4c <= local_4a) {
      FUN_00429870();
    }
    *(int *)(CONCAT22(uStack_46,uStack_48) + (uint)local_4a * 4) = iVar3;
    local_4a = local_4a + 1;
    uVar2 = *(undefined4 *)(iVar3 + 0xc);
    if (local_4c <= local_4a) {
      FUN_00429870();
    }
    *(undefined4 *)(CONCAT22(uStack_46,uStack_48) + (uint)local_4a * 4) = uVar2;
    local_4a = local_4a + 1;
    if (local_44 <= local_42) {
      FUN_00429870();
    }
    *(int *)(CONCAT22(uStack_3e,uStack_40) + (uint)local_42 * 4) = iVar5;
    local_42 = local_42 + 1;
    FUN_005ea2c0();
    uVar6 = FUN_005ea2f0(&local_4c);
    puVar4 = (undefined4 *)FUN_00423de0(uVar6,0x10);
    puVar1 = puVar4;
    for (uVar8 = uVar6 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
      *puVar1 = 0;
      puVar1 = puVar1 + 1;
    }
    for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined1 *)puVar1 = 0;
      puVar1 = (undefined4 *)((int)puVar1 + 1);
    }
    FUN_005ea600(puVar4);
    FUN_005ea6b0();
    puVar7 = (ushort *)CONCAT22(uStack_46,uStack_48);
    uVar6 = (uint)local_4a;
    while (uVar6 = uVar6 - 1, -1 < (int)uVar6) {
      if (*(undefined4 **)(puVar7 + uVar6 * 2) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)(puVar7 + uVar6 * 2))(1);
        puVar7 = (ushort *)CONCAT22(uStack_46,uStack_48);
      }
    }
    iVar3 = local_42 - 1;
    if (-1 < iVar3) {
      do {
        FUN_00423dd0(*(undefined4 *)(CONCAT22(uStack_3e,uStack_40) + iVar3 * 4));
        iVar3 = iVar3 + -1;
      } while (-1 < iVar3);
      puVar7 = (ushort *)CONCAT22(uStack_46,uStack_48);
    }
    piVar9 = (int *)CONCAT22(uStack_3e,uStack_40);
    if (piVar9 != local_3c) {
      if (piVar9 != (int *)0x0) {
        FUN_00423dd0(piVar9);
        puVar7 = (ushort *)CONCAT22(uStack_46,uStack_48);
      }
      piVar9 = (int *)0x0;
      uStack_40 = 0;
      uStack_3e = 0;
      local_44 = 0;
    }
    local_42 = 0;
    if (puVar7 != &local_44) {
      if (puVar7 != (ushort *)0x0) {
        FUN_00423dd0(puVar7);
        piVar9 = (int *)CONCAT22(uStack_3e,uStack_40);
      }
      puVar7 = (ushort *)0x0;
      uStack_48 = 0;
      uStack_46 = 0;
      local_4c = 0;
    }
    param_1[1] = puVar4;
    local_4a = 0;
    if (piVar9 != local_3c) {
      if (piVar9 != (int *)0x0) {
        FUN_00423dd0(piVar9);
        puVar7 = (ushort *)CONCAT22(uStack_46,uStack_48);
      }
      uStack_40 = 0;
      uStack_3e = 0;
      local_44 = 0;
    }
    local_42 = 0;
    if ((puVar7 != &local_44) && (puVar7 != (ushort *)0x0)) {
      FUN_00423dd0(puVar7);
    }
  }
  return param_1;
}


