
/* ==== FUN_004b7630 @ 004b7630 ==== 
 * signature: undefined FUN_004b7630(void)
 * body: 004b7630-004b7835
 */

void __thiscall FUN_004b7630(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint local_8;
  int local_4;
  
  iVar4 = *param_1 + param_2 * 8;
  uVar3 = (uint)*(ushort *)(param_1 + 1);
  iVar5 = *param_1 + uVar3 * 8;
  if ((int)(uint)*(ushort *)((int)param_1 + 6) < (int)(uVar3 + param_3)) {
    uVar2 = param_3;
    if ((int)param_3 < (int)uVar3) {
      uVar2 = uVar3;
    }
    param_2 = uVar3 + uVar2;
    if ((int)(uint)DAT_0063fdc4 < (int)(uVar3 + uVar2)) {
      param_2 = (uint)DAT_0063fdc4;
    }
    iVar1 = FUN_0047baf0(param_2 * 8,&local_8);
    if ((iVar1 != 0) && (local_8 != param_2 * 8)) {
      param_2 = local_8 >> 3;
    }
    local_4 = iVar1;
    for (iVar6 = *param_1; iVar6 != iVar4; iVar6 = iVar6 + 8) {
      if (iVar1 != 0) {
        FUN_004b7470(iVar6);
      }
      iVar1 = iVar1 + 8;
    }
    uVar3 = param_3;
    if (0 < (int)param_3) {
      do {
        if (iVar1 != 0) {
          FUN_004b7470(param_4);
        }
        iVar1 = iVar1 + 8;
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
    if (iVar4 != iVar5) {
      iVar4 = iVar4 - iVar1;
      do {
        if (iVar1 != 0) {
          FUN_004b7470(iVar4 + iVar1);
        }
        iVar1 = iVar1 + 8;
      } while (iVar4 + iVar1 != iVar5);
    }
    for (iVar4 = *param_1; iVar4 != iVar5; iVar4 = iVar4 + 8) {
      FUN_004b7c50(0);
    }
    FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 3);
    *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
    *param_1 = local_4;
    *(undefined2 *)((int)param_1 + 6) = (undefined2)param_2;
    return;
  }
  iVar1 = iVar5 - iVar4 >> 3;
  if (iVar1 < (int)param_3) {
    iVar6 = param_3 * 8 + iVar4;
    if (iVar4 != iVar5) {
      iVar7 = iVar6 + param_3 * -8;
      do {
        if (iVar6 != 0) {
          FUN_004b7470(iVar7);
        }
        iVar7 = iVar7 + 8;
        iVar6 = iVar6 + 8;
      } while (iVar7 != iVar5);
    }
    iVar6 = param_3 - iVar1;
    if (0 < iVar6) {
      do {
        if (iVar5 != 0) {
          FUN_004b7470(param_4);
        }
        iVar5 = iVar5 + 8;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    FUN_004b7d30(param_4,iVar1,iVar4);
    *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
    return;
  }
  if (0 < (int)param_3) {
    iVar1 = iVar5 + param_3 * -8;
    FUN_004b7ce0(iVar1,iVar5,iVar5);
    FUN_004b7d70(iVar4,iVar1,iVar5);
    FUN_004b7d30(param_4,param_3,iVar4);
    *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
  }
  return;
}


