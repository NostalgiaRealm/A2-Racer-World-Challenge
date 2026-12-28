
/* ==== FUN_004de4c0 @ 004de4c0 ==== 
 * signature: undefined FUN_004de4c0(void)
 * body: 004de4c0-004de572
 */

void __thiscall FUN_004de4c0(int *param_1,undefined4 *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *local_4;
  
  uVar3 = (uint)*(ushort *)(param_1 + 1);
  local_4 = param_1;
  if ((uint)*(ushort *)((int)param_1 + 6) < uVar3 + 1) {
    uVar5 = uVar3;
    if (*(ushort *)(param_1 + 1) < 2) {
      uVar5 = 1;
    }
    local_4 = (int *)(uVar5 + uVar3);
    if ((int *)(uint)DAT_0063fdc4 < (int *)(uVar5 + uVar3)) {
      local_4 = (int *)(uint)DAT_0063fdc4;
    }
    iVar4 = FUN_004e3200(&local_4);
    FUN_004770a0(*param_1,*param_1 + (uint)*(ushort *)(param_1 + 1) * 4,iVar4);
    FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
    *param_1 = iVar4;
    *(undefined2 *)((int)param_1 + 6) = local_4._0_2_;
  }
  puVar2 = (undefined4 *)(*param_1 + (uint)*(ushort *)(param_1 + 1) * 4);
  if ((puVar2 != (undefined4 *)0x0) && (*puVar2 = param_2, param_2 != (undefined4 *)0x0)) {
    param_2[1] = param_2[1] + 1;
  }
  *(short *)(param_1 + 1) = (short)param_1[1] + 1;
  if (param_2 != (undefined4 *)0x0) {
    piVar1 = param_2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      param_2[1] = 0xffffffff;
      (**(code **)*param_2)(1);
    }
  }
  return;
}


