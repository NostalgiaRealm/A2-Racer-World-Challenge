
/* ==== FUN_004e1e20 @ 004e1e20 ==== 
 * signature: undefined FUN_004e1e20(void)
 * body: 004e1e20-004e1f07
 */

void __thiscall FUN_004e1e20(int *param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint local_c;
  uint local_8;
  int local_4;
  
  uVar2 = (uint)*(ushort *)(param_1 + 1);
  if ((uint)*(ushort *)((int)param_1 + 6) < uVar2 + 1) {
    uVar4 = uVar2;
    if (*(ushort *)(param_1 + 1) < 2) {
      uVar4 = 1;
    }
    local_c = uVar2 + uVar4;
    if ((uint)DAT_0063fdc4 < uVar2 + uVar4) {
      local_c = (uint)DAT_0063fdc4;
    }
    iVar3 = FUN_0047baf0(local_c * 4,&local_8);
    if ((iVar3 != 0) && (local_8 != local_c * 4)) {
      local_c = local_8 >> 2;
    }
    iVar5 = *param_1;
    iVar1 = iVar5 + (uint)*(ushort *)(param_1 + 1) * 4;
    local_4 = iVar3;
    for (; iVar5 != iVar1; iVar5 = iVar5 + 4) {
      if (iVar3 != 0) {
        FUN_00478090(iVar5);
      }
      FUN_0041c3a0(0);
      iVar3 = iVar3 + 4;
    }
    FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
    *param_1 = local_4;
    *(undefined2 *)((int)param_1 + 6) = (undefined2)local_c;
  }
  if (*param_1 + (uint)*(ushort *)(param_1 + 1) * 4 != 0) {
    FUN_00478090(param_2);
  }
  *(short *)(param_1 + 1) = (short)param_1[1] + 1;
  return;
}


