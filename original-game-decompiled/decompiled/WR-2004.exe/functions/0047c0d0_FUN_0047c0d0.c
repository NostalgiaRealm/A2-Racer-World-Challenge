
/* ==== FUN_0047c0d0 @ 0047c0d0 ==== 
 * signature: undefined FUN_0047c0d0(void)
 * body: 0047c0d0-0047c324
 */

void __thiscall FUN_0047c0d0(int *param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint local_c;
  uint local_8;
  int local_4;
  
  uVar1 = (uint)*(ushort *)(param_1 + 1);
  iVar6 = *param_1 + uVar1 * 4;
  if ((int)(uint)*(ushort *)((int)param_1 + 6) < (int)(uVar1 + param_3)) {
    uVar3 = param_3;
    if ((int)param_3 < (int)uVar1) {
      uVar3 = uVar1;
    }
    local_c = uVar1 + uVar3;
    if ((int)(uint)DAT_00631b00 < (int)(uVar1 + uVar3)) {
      local_c = (uint)DAT_00631b00;
    }
    iVar2 = FUN_00479990(local_c * 4,&local_8);
    if ((iVar2 != 0) && (local_8 != local_c * 4)) {
      local_c = local_8 >> 2;
    }
    local_4 = iVar2;
    for (iVar4 = *param_1; iVar4 != param_2; iVar4 = iVar4 + 4) {
      if (iVar2 != 0) {
        FUN_00475e60(iVar4);
      }
      iVar2 = iVar2 + 4;
    }
    uVar1 = param_3;
    if (0 < (int)param_3) {
      do {
        if (iVar2 != 0) {
          FUN_00475e60(param_4);
        }
        iVar2 = iVar2 + 4;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (param_2 != iVar6) {
      param_2 = param_2 - iVar2;
      do {
        if (iVar2 != 0) {
          FUN_00475e60(param_2 + iVar2);
        }
        iVar2 = iVar2 + 4;
      } while (param_2 + iVar2 != iVar6);
    }
    for (iVar2 = *param_1; iVar2 != iVar6; iVar2 = iVar2 + 4) {
      FUN_0041bdb0(0);
    }
    FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
    *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
    *param_1 = local_4;
    *(undefined2 *)((int)param_1 + 6) = (undefined2)local_c;
    return;
  }
  iVar2 = iVar6 - param_2 >> 2;
  if (iVar2 < (int)param_3) {
    iVar4 = param_3 * 4 + param_2;
    if (param_2 != iVar6) {
      iVar5 = iVar4 + param_3 * -4;
      do {
        if (iVar4 != 0) {
          FUN_00475e60(iVar5);
        }
        iVar5 = iVar5 + 4;
        iVar4 = iVar4 + 4;
      } while (iVar5 != iVar6);
    }
    iVar4 = param_3 - iVar2;
    if (0 < iVar4) {
      do {
        if (iVar6 != 0) {
          FUN_00475e60(param_4);
        }
        iVar6 = iVar6 + 4;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    if (0 < iVar2) {
      do {
        FUN_00475eb0(param_4);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
      return;
    }
  }
  else {
    if ((int)param_3 < 1) {
      return;
    }
    iVar5 = iVar6 + param_3 * -4;
    iVar2 = iVar6;
    for (iVar4 = iVar5; iVar4 != iVar6; iVar4 = iVar4 + 4) {
      if (iVar2 != 0) {
        FUN_00475e60(iVar4);
      }
      iVar2 = iVar2 + 4;
    }
    while (uVar1 = param_3, param_2 != iVar5) {
      iVar5 = iVar5 + -4;
      FUN_00475eb0(iVar5);
    }
    do {
      FUN_00475eb0(param_4);
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
  return;
}


