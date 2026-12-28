
/* ==== FUN_0054e7f0 @ 0054e7f0 ==== 
 * signature: undefined FUN_0054e7f0(void)
 * body: 0054e7f0-0054ea37
 */

void __thiscall FUN_0054e7f0(int *param_1,int *param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  uint local_c;
  uint local_8;
  int local_4;
  
  uVar7 = (uint)*(ushort *)(param_1 + 1);
  piVar4 = (int *)(*param_1 + uVar7 * 4);
  if ((int)(uint)*(ushort *)((int)param_1 + 6) < (int)(uVar7 + param_3)) {
    uVar3 = param_3;
    if ((int)param_3 < (int)uVar7) {
      uVar3 = uVar7;
    }
    local_c = uVar7 + uVar3;
    if ((int)(uint)DAT_00631b00 < (int)(uVar7 + uVar3)) {
      local_c = (uint)DAT_00631b00;
    }
    iVar1 = FUN_00479990(local_c * 4,&local_8);
    if ((iVar1 != 0) && (local_8 != local_c * 4)) {
      local_c = local_8 >> 2;
    }
    local_4 = iVar1;
    for (piVar8 = (int *)*param_1; piVar8 != param_2; piVar8 = piVar8 + 1) {
      if (iVar1 != 0) {
        FUN_004bf620(piVar8);
      }
      iVar1 = iVar1 + 4;
    }
    uVar7 = param_3;
    piVar8 = param_2;
    iVar2 = iVar1;
    if (0 < (int)param_3) {
      do {
        if (iVar1 != 0) {
          FUN_004bf620(param_4);
        }
        iVar1 = iVar1 + 4;
        uVar7 = uVar7 - 1;
        iVar2 = iVar1;
      } while (uVar7 != 0);
    }
    while (piVar8 != piVar4) {
      if (iVar1 != 0) {
        FUN_004bf620((int)param_2 + (iVar1 - iVar2));
      }
      iVar1 = iVar1 + 4;
      piVar8 = (int *)((int)param_2 + (iVar1 - iVar2));
    }
    for (piVar8 = (int *)*param_1; piVar8 != piVar4; piVar8 = piVar8 + 1) {
      FUN_0050b260(0);
    }
    FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
    *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
    *param_1 = local_4;
    *(undefined2 *)((int)param_1 + 6) = (undefined2)local_c;
    return;
  }
  iVar1 = (int)piVar4 - (int)param_2 >> 2;
  if (iVar1 < (int)param_3) {
    piVar8 = param_2 + param_3;
    if (param_2 != piVar4) {
      piVar5 = piVar8 + -param_3;
      do {
        if (piVar8 != (int *)0x0) {
          FUN_004bf620(piVar5);
        }
        piVar5 = piVar5 + 1;
        piVar8 = piVar8 + 1;
      } while (piVar5 != piVar4);
    }
    iVar2 = param_3 - iVar1;
    if (0 < iVar2) {
      do {
        if (piVar4 != (int *)0x0) {
          FUN_004bf620(param_4);
        }
        piVar4 = piVar4 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    if (0 < iVar1) {
      do {
        FUN_0050ab40(param_4);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
    return;
  }
  if (0 < (int)param_3) {
    piVar6 = piVar4 + -param_3;
    piVar8 = piVar4;
    for (piVar5 = piVar6; piVar5 != piVar4; piVar5 = piVar5 + 1) {
      if (piVar8 != (int *)0x0) {
        iVar1 = *piVar5;
        *piVar8 = iVar1;
        if (iVar1 != 0) {
          *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        }
      }
      piVar8 = piVar8 + 1;
    }
    while (uVar7 = param_3, param_2 != piVar6) {
      piVar6 = piVar6 + -1;
      FUN_0050ab40(piVar6);
    }
    do {
      FUN_0050ab40(param_4);
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
    *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
  }
  return;
}


