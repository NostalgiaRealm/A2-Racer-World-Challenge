
/* ==== FUN_00479490 @ 00479490 ==== 
 * signature: undefined FUN_00479490(void)
 * body: 00479490-0047968b
 */

void __thiscall FUN_00479490(int *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint local_8;
  int local_4;
  
  iVar4 = *param_1 + param_2 * 4;
  uVar1 = (uint)*(ushort *)(param_1 + 1);
  iVar5 = *param_1 + uVar1 * 4;
  if ((int)(uint)*(ushort *)((int)param_1 + 6) < (int)(uVar1 + param_3)) {
    uVar3 = param_3;
    if ((int)param_3 < (int)uVar1) {
      uVar3 = uVar1;
    }
    param_2 = uVar1 + uVar3;
    if ((int)(uint)DAT_00631b00 < (int)(uVar1 + uVar3)) {
      param_2 = (uint)DAT_00631b00;
    }
    iVar2 = FUN_00479990(param_2 * 4,&local_8);
    if ((iVar2 != 0) && (local_8 != param_2 * 4)) {
      param_2 = local_8 >> 2;
    }
    local_4 = iVar2;
    for (iVar6 = *param_1; iVar6 != iVar4; iVar6 = iVar6 + 4) {
      if (iVar2 != 0) {
        FUN_004bf620(iVar6);
      }
      iVar2 = iVar2 + 4;
    }
    uVar1 = param_3;
    if (0 < (int)param_3) {
      do {
        if (iVar2 != 0) {
          FUN_004bf620(param_4);
        }
        iVar2 = iVar2 + 4;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (iVar4 != iVar5) {
      iVar4 = iVar4 - iVar2;
      do {
        if (iVar2 != 0) {
          FUN_004bf620(iVar4 + iVar2);
        }
        iVar2 = iVar2 + 4;
      } while (iVar4 + iVar2 != iVar5);
    }
    for (iVar4 = *param_1; iVar4 != iVar5; iVar4 = iVar4 + 4) {
      FUN_0049a440(0);
    }
    FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
    *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
    *param_1 = local_4;
    *(undefined2 *)((int)param_1 + 6) = (undefined2)param_2;
    return;
  }
  iVar2 = iVar5 - iVar4 >> 2;
  if (iVar2 < (int)param_3) {
    iVar6 = param_3 * 4 + iVar4;
    if (iVar4 != iVar5) {
      iVar7 = iVar6 + param_3 * -4;
      do {
        if (iVar6 != 0) {
          FUN_004bf620(iVar7);
        }
        iVar7 = iVar7 + 4;
        iVar6 = iVar6 + 4;
      } while (iVar7 != iVar5);
    }
    iVar6 = param_3 - iVar2;
    if (0 < iVar6) {
      do {
        if (iVar5 != 0) {
          FUN_004bf620(param_4);
        }
        iVar5 = iVar5 + 4;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    FUN_004c0080(param_4,iVar2,iVar4);
    *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
    return;
  }
  if (0 < (int)param_3) {
    iVar2 = iVar5 + param_3 * -4;
    FUN_00479930(iVar2,iVar5,iVar5);
    FUN_004c00d0(iVar4,iVar2,iVar5);
    FUN_004c0080(param_4,param_3,iVar4);
    *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
  }
  return;
}


