
/* ==== FUN_00497f20 @ 00497f20 ==== 
 * signature: undefined FUN_00497f20(void)
 * body: 00497f20-0049804d
 */

int __thiscall FUN_00497f20(int param_1,undefined4 *param_2)

{
  int iVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int local_c;
  ushort local_8;
  ushort uStack_6;
  
  local_c = 0;
  local_8 = 0;
  uStack_6 = 0;
  uVar3 = FUN_00558420(1);
  FUN_004b7160(uVar3);
  if (local_c + (uint)local_8 * 4 != 0) {
    FUN_0050fda0(&param_2);
  }
  local_8 = local_8 + 1;
  uVar4 = (uint)*(ushort *)(param_1 + 0x14);
  if ((uint)*(ushort *)(param_1 + 0x16) < uVar4 + 1) {
    uVar5 = uVar4;
    if (*(ushort *)(param_1 + 0x14) < 2) {
      uVar5 = 1;
    }
    uVar6 = uVar5 + uVar4;
    if ((uint)DAT_0063fdc4 < uVar5 + uVar4) {
      uVar6 = (uint)DAT_0063fdc4;
    }
    FUN_0049caa0(uVar6);
  }
  if (*(int *)(param_1 + 0x10) + (uint)*(ushort *)(param_1 + 0x14) * 8 != 0) {
    FUN_0049c9f0(&local_c);
  }
  *(short *)(param_1 + 0x14) = *(short *)(param_1 + 0x14) + 1;
  uVar2 = *(ushort *)(param_1 + 0x14);
  iVar1 = local_c + (uint)local_8 * 4;
  for (iVar7 = local_c; iVar7 != iVar1; iVar7 = iVar7 + 4) {
    FUN_004e34d0(0);
  }
  FUN_0047bb80(local_c,(uint)uStack_6 << 2);
  local_8 = 0;
  uStack_6 = 0;
  local_c = 0;
  if (param_2 != (undefined4 *)0x0) {
    iVar1 = param_2[1];
    param_2[1] = iVar1 + -1;
    if ((iVar1 + -1 == 0) && (param_2[1] = -1, param_2 != (undefined4 *)0x0)) {
      (**(code **)*param_2)(1);
    }
  }
  return uVar2 - 1;
}


