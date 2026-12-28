
/* ==== FUN_0054f3d0 @ 0054f3d0 ==== 
 * signature: undefined FUN_0054f3d0(void)
 * body: 0054f3d0-0054f63c
 */

void __thiscall FUN_0054f3d0(int *param_1,int param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint local_c;
  uint local_8;
  int local_4;
  
  uVar2 = (uint)*(ushort *)(param_1 + 1);
  iVar6 = *param_1 + uVar2 * 0x14;
  if ((int)(uint)*(ushort *)((int)param_1 + 6) < (int)(uVar2 + param_3)) {
    uVar3 = param_3;
    if ((int)param_3 < (int)uVar2) {
      uVar3 = uVar2;
    }
    local_c = uVar2 + uVar3;
    if ((int)(uint)DAT_0063fdc4 < (int)(uVar2 + uVar3)) {
      local_c = (uint)DAT_0063fdc4;
    }
    iVar1 = FUN_0047baf0(local_c * 0x14,&local_8);
    if ((iVar1 != 0) && (local_8 != local_c * 0x14)) {
      local_c = local_8 / 0x14;
    }
    local_4 = iVar1;
    for (iVar4 = *param_1; iVar4 != param_2; iVar4 = iVar4 + 0x14) {
      if (iVar1 != 0) {
        FUN_0054f2d0(iVar4);
      }
      iVar1 = iVar1 + 0x14;
    }
    uVar2 = param_3;
    if (0 < (int)param_3) {
      do {
        if (iVar1 != 0) {
          FUN_0054f2d0(param_4);
        }
        iVar1 = iVar1 + 0x14;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    if (param_2 != iVar6) {
      param_2 = param_2 - iVar1;
      do {
        if (iVar1 != 0) {
          FUN_0054f2d0(param_2 + iVar1);
        }
        iVar1 = iVar1 + 0x14;
      } while (param_2 + iVar1 != iVar6);
    }
    for (iVar1 = *param_1; iVar1 != iVar6; iVar1 = iVar1 + 0x14) {
      FUN_0054f2a0(0);
    }
    FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0x14);
    *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
    *param_1 = local_4;
    *(undefined2 *)((int)param_1 + 6) = (undefined2)local_c;
    return;
  }
  iVar1 = (iVar6 - param_2) / 0x14;
  if (iVar1 < (int)param_3) {
    iVar4 = param_3 * 0x14 + param_2;
    if (param_2 != iVar6) {
      iVar5 = iVar4 + param_3 * -0x14;
      do {
        if (iVar4 != 0) {
          FUN_0054f2d0(iVar5);
        }
        iVar5 = iVar5 + 0x14;
        iVar4 = iVar4 + 0x14;
      } while (iVar5 != iVar6);
    }
    iVar4 = param_3 - iVar1;
    if (0 < iVar4) {
      do {
        if (iVar6 != 0) {
          FUN_0054f2d0(param_4);
        }
        iVar6 = iVar6 + 0x14;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    if (0 < iVar1) {
      do {
        FUN_0054f260(param_4);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
    return;
  }
  if (0 < (int)param_3) {
    iVar4 = iVar6 + param_3 * -0x14;
    iVar1 = iVar6;
    iVar5 = iVar4;
    local_4 = iVar4;
    for (; iVar4 != iVar6; iVar4 = iVar4 + 0x14) {
      if (iVar1 != 0) {
        FUN_0054f2d0(iVar4);
        iVar5 = local_4;
      }
      iVar1 = iVar1 + 0x14;
    }
    while (uVar2 = param_3, param_2 != iVar5) {
      iVar5 = iVar5 + -0x14;
      FUN_0054f260(iVar5);
    }
    do {
      FUN_0054f260(param_4);
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0);
    *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
  }
  return;
}


