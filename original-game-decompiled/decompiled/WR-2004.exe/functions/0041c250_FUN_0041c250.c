
/* ==== FUN_0041c250 @ 0041c250 ==== 
 * signature: undefined FUN_0041c250(void)
 * body: 0041c250-0041c4a0
 */

void __thiscall FUN_0041c250(int *param_1,int param_2,uint param_3,undefined4 param_4)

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
  iVar6 = *param_1 + uVar3 * 4;
  if ((int)(uint)*(ushort *)((int)param_1 + 6) < (int)(uVar3 + param_3)) {
    uVar2 = param_3;
    if ((int)param_3 < (int)uVar3) {
      uVar2 = uVar3;
    }
    local_c = uVar3 + uVar2;
    if ((int)(uint)DAT_00631b00 < (int)(uVar3 + uVar2)) {
      local_c = (uint)DAT_00631b00;
    }
    iVar1 = FUN_00479990(local_c * 4,&local_8);
    if ((iVar1 != 0) && (local_8 != local_c * 4)) {
      local_c = local_8 >> 2;
    }
    local_4 = iVar1;
    for (iVar4 = *param_1; iVar4 != param_2; iVar4 = iVar4 + 4) {
      if (iVar1 != 0) {
        FUN_004bf620(iVar4);
      }
      iVar1 = iVar1 + 4;
    }
    uVar3 = param_3;
    if (0 < (int)param_3) {
      do {
        if (iVar1 != 0) {
          FUN_004bf620(param_4);
        }
        iVar1 = iVar1 + 4;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
    if (param_2 != iVar6) {
      param_2 = param_2 - iVar1;
      do {
        if (iVar1 != 0) {
          FUN_004bf620(param_2 + iVar1);
        }
        iVar1 = iVar1 + 4;
      } while (param_2 + iVar1 != iVar6);
    }
    for (iVar1 = *param_1; iVar1 != iVar6; iVar1 = iVar1 + 4) {
      FUN_0041c4b0(0);
    }
    FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
    *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
    *param_1 = local_4;
    *(undefined2 *)((int)param_1 + 6) = (undefined2)local_c;
    return;
  }
  iVar1 = iVar6 - param_2 >> 2;
  if (iVar1 < (int)param_3) {
    iVar4 = param_3 * 4 + param_2;
    if (param_2 != iVar6) {
      iVar5 = iVar4 + param_3 * -4;
      do {
        if (iVar4 != 0) {
          FUN_004bf620(iVar5);
        }
        iVar5 = iVar5 + 4;
        iVar4 = iVar4 + 4;
      } while (iVar5 != iVar6);
    }
    iVar4 = param_3 - iVar1;
    if (0 < iVar4) {
      do {
        if (iVar6 != 0) {
          FUN_004bf620(param_4);
        }
        iVar6 = iVar6 + 4;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    if (0 < iVar1) {
      do {
        FUN_00549b90(param_4);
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
    iVar5 = iVar6 + param_3 * -4;
    iVar1 = iVar6;
    for (iVar4 = iVar5; iVar4 != iVar6; iVar4 = iVar4 + 4) {
      if (iVar1 != 0) {
        FUN_004bf620(iVar4);
      }
      iVar1 = iVar1 + 4;
    }
    while (uVar3 = param_3, param_2 != iVar5) {
      iVar5 = iVar5 + -4;
      FUN_00549b90(iVar5);
    }
    do {
      FUN_00549b90(param_4);
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0);
  }
  *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
  return;
}


