
/* ==== FUN_004bfd90 @ 004bfd90 ==== 
 * signature: undefined FUN_004bfd90(void)
 * body: 004bfd90-004bffed
 */

void __thiscall FUN_004bfd90(int *param_1,int param_2,uint param_3,int param_4)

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
  iVar6 = *param_1 + uVar1 * 8;
  if ((int)(uint)*(ushort *)((int)param_1 + 6) < (int)(uVar1 + param_3)) {
    uVar3 = param_3;
    if ((int)param_3 < (int)uVar1) {
      uVar3 = uVar1;
    }
    local_c = uVar1 + uVar3;
    if ((int)(uint)DAT_00631b00 < (int)(uVar1 + uVar3)) {
      local_c = (uint)DAT_00631b00;
    }
    iVar2 = FUN_00479990(local_c * 8,&local_8);
    if ((iVar2 != 0) && (local_8 != local_c * 8)) {
      local_c = local_8 >> 3;
    }
    local_4 = iVar2;
    for (iVar4 = *param_1; iVar4 != param_2; iVar4 = iVar4 + 8) {
      if (iVar2 != 0) {
        FUN_004c0120(iVar4);
      }
      iVar2 = iVar2 + 8;
    }
    uVar1 = param_3;
    if (0 < (int)param_3) {
      do {
        if (iVar2 != 0) {
          FUN_004c0120(param_4);
        }
        iVar2 = iVar2 + 8;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (param_2 != iVar6) {
      param_2 = param_2 - iVar2;
      do {
        if (iVar2 != 0) {
          FUN_004c0120(param_2 + iVar2);
        }
        iVar2 = iVar2 + 8;
      } while (param_2 + iVar2 != iVar6);
    }
    for (iVar2 = *param_1; iVar2 != iVar6; iVar2 = iVar2 + 8) {
      FUN_0049a440(0);
    }
    FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 3);
    *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
    *param_1 = local_4;
    *(undefined2 *)((int)param_1 + 6) = (undefined2)local_c;
    return;
  }
  iVar2 = iVar6 - param_2 >> 3;
  if (iVar2 < (int)param_3) {
    iVar4 = param_3 * 8 + param_2;
    if (param_2 != iVar6) {
      iVar5 = iVar4 + param_3 * -8;
      do {
        if (iVar4 != 0) {
          FUN_004c0120(iVar5);
        }
        iVar5 = iVar5 + 8;
        iVar4 = iVar4 + 8;
      } while (iVar5 != iVar6);
    }
    iVar4 = param_3 - iVar2;
    if (0 < iVar4) {
      do {
        if (iVar6 != 0) {
          FUN_004c0120(param_4);
        }
        iVar6 = iVar6 + 8;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    if (0 < iVar2) {
      do {
        FUN_004c0140(param_4);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
    return;
  }
  if (0 < (int)param_3) {
    iVar5 = iVar6 + param_3 * -8;
    iVar2 = iVar6;
    for (iVar4 = iVar5; iVar4 != iVar6; iVar4 = iVar4 + 8) {
      if (iVar2 != 0) {
        FUN_004c0120(iVar4);
      }
      iVar2 = iVar2 + 8;
    }
    while (param_2 != iVar5) {
      FUN_00472b80(iVar5 + -8);
      FUN_004c01a0(iVar5 + -4);
      iVar5 = iVar5 + -8;
    }
    uVar1 = param_3;
    do {
      FUN_00472b80(param_4);
      FUN_004c01a0(param_4 + 4);
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
    *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
  }
  return;
}


