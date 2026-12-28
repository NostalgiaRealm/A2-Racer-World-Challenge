
/* ==== FUN_004ba4d0 @ 004ba4d0 ==== 
 * signature: undefined FUN_004ba4d0(void)
 * body: 004ba4d0-004ba5ec
 */

void __thiscall FUN_004ba4d0(uint param_1,undefined4 *param_2)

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
    FUN_0047bdb0();
    param_2 = *(undefined4 **)(iVar2 + 4);
  }
  if (param_2 != (undefined4 *)0x0) {
    param_2[1] = param_2[1] + 1;
  }
  uVar3 = (uint)*(ushort *)(param_1 + 0x34);
  if ((uint)*(ushort *)(param_1 + 0x36) < uVar3 + 1) {
    uVar5 = uVar3;
    if (*(ushort *)(param_1 + 0x34) < 2) {
      uVar5 = 1;
    }
    local_4 = uVar5 + uVar3;
    if ((uint)DAT_0063fdc4 < uVar5 + uVar3) {
      local_4 = (uint)DAT_0063fdc4;
    }
    uVar4 = FUN_004e3200(&local_4);
    FUN_004af320(*(int *)(param_1 + 0x30),
                 *(int *)(param_1 + 0x30) + (uint)*(ushort *)(param_1 + 0x34) * 4,uVar4);
    FUN_0047bb80(*(undefined4 *)(param_1 + 0x30),(uint)*(ushort *)(param_1 + 0x36) << 2);
    *(undefined2 *)(param_1 + 0x36) = (undefined2)local_4;
    *(undefined4 *)(param_1 + 0x30) = uVar4;
  }
  if (*(int *)(param_1 + 0x30) + (uint)*(ushort *)(param_1 + 0x34) * 4 != 0) {
    FUN_0050fda0(&param_2);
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
      if ((iVar2 + -1 == 0) && (param_2[1] = -1, param_2 != (undefined4 *)0x0)) {
        (**(code **)*param_2)(1);
      }
    }
  }
  return;
}


