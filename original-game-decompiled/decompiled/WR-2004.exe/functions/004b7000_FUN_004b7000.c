
/* ==== FUN_004b7000 @ 004b7000 ==== 
 * signature: undefined FUN_004b7000(void)
 * body: 004b7000-004b710d
 */

void __thiscall FUN_004b7000(uint param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint local_4;
  
  iVar2 = (int)param_2;
  local_4 = param_1;
  if (param_2 == (undefined4 *)0x0) {
    param_2 = (undefined4 *)0x0;
  }
  else {
    FUN_00479c40();
    param_2 = *(undefined4 **)(iVar2 + 4);
  }
  if (param_2 != (undefined4 *)0x0) {
    param_2[1] = param_2[1] + 1;
  }
  uVar3 = (uint)*(ushort *)(param_1 + 0x34);
  if ((uint)*(ushort *)(param_1 + 0x36) < uVar3 + 1) {
    uVar5 = uVar3;
    if (uVar3 < 2) {
      uVar5 = 1;
    }
    local_4 = uVar3 + uVar5;
    if ((uint)DAT_00631b00 < uVar3 + uVar5) {
      local_4 = (uint)DAT_00631b00;
    }
    uVar4 = FUN_0048be90(&local_4);
    FUN_004accb0(*(int *)(param_1 + 0x30),
                 *(int *)(param_1 + 0x30) + (uint)*(ushort *)(param_1 + 0x34) * 4,uVar4);
    FUN_00479a20(*(undefined4 *)(param_1 + 0x30),(uint)*(ushort *)(param_1 + 0x36) << 2);
    *(undefined2 *)(param_1 + 0x36) = (undefined2)local_4;
    *(undefined4 *)(param_1 + 0x30) = uVar4;
  }
  if (*(int *)(param_1 + 0x30) + (uint)*(ushort *)(param_1 + 0x34) * 4 != 0) {
    FUN_004bf620(&param_2);
  }
  *(short *)(param_1 + 0x34) = *(short *)(param_1 + 0x34) + 1;
  if (param_2 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)param_2[2];
    if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], iVar2 != 0)) &&
       (*(int *)(iVar2 + 4) == 2)) {
      *(undefined4 *)(iVar2 + 8) = 0;
      (**(code **)*puVar1)(1);
    }
    if (param_2 != (undefined4 *)0x0) {
      iVar2 = param_2[1];
      param_2[1] = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        param_2[1] = -1;
        (**(code **)*param_2)(1);
      }
    }
  }
  return;
}


