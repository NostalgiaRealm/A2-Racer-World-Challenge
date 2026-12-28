
/* ==== FUN_004c3930 @ 004c3930 ==== 
 * signature: undefined FUN_004c3930(void)
 * body: 004c3930-004c3ba9
 */

void __thiscall FUN_004c3930(int *param_1,int param_2,uint param_3,int param_4)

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
  
  uVar3 = (uint)*(ushort *)(param_1 + 1);
  iVar6 = *param_1 + uVar3 * 8;
  if ((int)(uint)*(ushort *)((int)param_1 + 6) < (int)(uVar3 + param_3)) {
    uVar2 = param_3;
    if ((int)param_3 < (int)uVar3) {
      uVar2 = uVar3;
    }
    local_c = uVar3 + uVar2;
    if ((int)(uint)DAT_0063fdc4 < (int)(uVar3 + uVar2)) {
      local_c = (uint)DAT_0063fdc4;
    }
    iVar1 = FUN_0047baf0(local_c * 8,&local_8);
    if ((iVar1 != 0) && (local_8 != local_c * 8)) {
      local_c = local_8 >> 3;
    }
    local_4 = iVar1;
    for (iVar4 = *param_1; iVar4 != param_2; iVar4 = iVar4 + 8) {
      if (iVar1 != 0) {
        FUN_004c3d30(iVar4);
      }
      iVar1 = iVar1 + 8;
    }
    uVar3 = param_3;
    if (0 < (int)param_3) {
      do {
        if (iVar1 != 0) {
          FUN_004c3d30(param_4);
        }
        iVar1 = iVar1 + 8;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
    if (param_2 != iVar6) {
      param_2 = param_2 - iVar1;
      do {
        if (iVar1 != 0) {
          FUN_004c3d30(param_2 + iVar1);
        }
        iVar1 = iVar1 + 8;
      } while (param_2 + iVar1 != iVar6);
    }
    for (iVar1 = *param_1; iVar1 != iVar6; iVar1 = iVar1 + 8) {
      FUN_004e34d0(0);
    }
    FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 3);
    *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
    *param_1 = local_4;
    *(undefined2 *)((int)param_1 + 6) = (undefined2)local_c;
    return;
  }
  iVar1 = iVar6 - param_2 >> 3;
  if (iVar1 < (int)param_3) {
    iVar4 = param_3 * 8 + param_2;
    if (param_2 != iVar6) {
      iVar5 = iVar4 + param_3 * -8;
      do {
        if (iVar4 != 0) {
          FUN_004c3d30(iVar5);
        }
        iVar5 = iVar5 + 8;
        iVar4 = iVar4 + 8;
      } while (iVar5 != iVar6);
    }
    iVar4 = param_3 - iVar1;
    if (0 < iVar4) {
      do {
        if (iVar6 != 0) {
          FUN_004c3d30(param_4);
        }
        iVar6 = iVar6 + 8;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    if (0 < iVar1) {
      do {
        FUN_004c3d50(param_4);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
      return;
    }
  }
  else {
    if ((int)param_3 < 1) {
      return;
    }
    local_4 = param_3 * 8;
    iVar5 = iVar6 + param_3 * -8;
    iVar1 = iVar6;
    for (iVar4 = iVar5; iVar4 != iVar6; iVar4 = iVar4 + 8) {
      if (iVar1 != 0) {
        FUN_004c3d30(iVar4);
      }
      iVar1 = iVar1 + 8;
    }
    if (param_2 != iVar5) {
      iVar6 = iVar5 + 4;
      do {
        iVar5 = iVar5 + -8;
        iVar6 = iVar6 + -8;
        FUN_004c3da0(iVar5);
        FUN_004c3d90(iVar6);
      } while (iVar5 != param_2);
    }
    uVar3 = param_3;
    do {
      FUN_004c3da0(param_4);
      FUN_004c3d90(param_4 + 4);
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
  return;
}


