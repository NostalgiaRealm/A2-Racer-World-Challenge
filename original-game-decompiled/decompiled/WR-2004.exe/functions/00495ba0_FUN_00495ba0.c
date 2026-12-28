
/* ==== FUN_00495ba0 @ 00495ba0 ==== 
 * signature: undefined FUN_00495ba0(void)
 * body: 00495ba0-00495cc9
 */

int __thiscall FUN_00495ba0(undefined4 *param_1,undefined4 *param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *local_4;
  
  local_4 = param_1;
  puVar3 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_004012b0();
    puVar3[1] = 0;
    *puVar3 = &PTR_FUN_00608340;
    FUN_004bdac0();
    *puVar3 = &PTR_FUN_0060c070;
  }
  if ((uint)*(ushort *)((int)puVar3 + 0xe) < *(ushort *)(puVar3 + 3) + 1) {
    uVar4 = FUN_004bf5f0(*(ushort *)(puVar3 + 3) + 1);
    FUN_004749e0(uVar4);
  }
  if (puVar3[2] + (uint)*(ushort *)(puVar3 + 3) * 4 != 0) {
    FUN_004bf620(&param_2);
  }
  *(short *)(puVar3 + 3) = *(short *)(puVar3 + 3) + 1;
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  uVar5 = (uint)*(ushort *)(param_1 + 5);
  local_4 = puVar3;
  if ((uint)*(ushort *)((int)param_1 + 0x16) < uVar5 + 1) {
    uVar7 = uVar5;
    if (uVar5 < 2) {
      uVar7 = 1;
    }
    uVar6 = uVar5 + uVar7;
    if ((uint)DAT_00631b00 < uVar5 + uVar7) {
      uVar6 = (uint)DAT_00631b00;
    }
    FUN_004749e0(uVar6);
  }
  if (param_1[4] + (uint)*(ushort *)(param_1 + 5) * 4 != 0) {
    FUN_004bf620(&local_4);
  }
  *(short *)(param_1 + 5) = *(short *)(param_1 + 5) + 1;
  if (local_4 != (undefined4 *)0x0) {
    iVar2 = local_4[1];
    local_4[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      local_4[1] = -1;
      (**(code **)*local_4)(1);
    }
  }
  uVar1 = *(ushort *)(param_1 + 5);
  if (param_2 != (undefined4 *)0x0) {
    iVar2 = param_2[1];
    param_2[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      param_2[1] = -1;
      (**(code **)*param_2)(1);
    }
  }
  return uVar1 - 1;
}


