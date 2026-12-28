
/* ==== FUN_005540e0 @ 005540e0 ==== 
 * signature: undefined FUN_005540e0(void)
 * body: 005540e0-00554334
 */

void __thiscall FUN_005540e0(int *param_1,int *param_2,uint param_3,undefined4 param_4)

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
    if ((int)(uint)DAT_0063fdc4 < (int)(uVar7 + uVar3)) {
      local_c = (uint)DAT_0063fdc4;
    }
    iVar1 = FUN_0047baf0(local_c * 4,&local_8);
    if ((iVar1 != 0) && (local_8 != local_c * 4)) {
      local_c = local_8 >> 2;
    }
    local_4 = iVar1;
    for (piVar8 = (int *)*param_1; piVar8 != param_2; piVar8 = piVar8 + 1) {
      if (iVar1 != 0) {
        FUN_0050fda0(piVar8);
      }
      iVar1 = iVar1 + 4;
    }
    uVar7 = param_3;
    piVar8 = param_2;
    iVar2 = iVar1;
    if (0 < (int)param_3) {
      do {
        if (iVar1 != 0) {
          FUN_0050fda0(param_4);
        }
        iVar1 = iVar1 + 4;
        uVar7 = uVar7 - 1;
        iVar2 = iVar1;
      } while (uVar7 != 0);
    }
    while (piVar8 != piVar4) {
      if (iVar1 != 0) {
        FUN_0050fda0((int)param_2 + (iVar1 - iVar2));
      }
      iVar1 = iVar1 + 4;
      piVar8 = (int *)((int)param_2 + (iVar1 - iVar2));
    }
    for (piVar8 = (int *)*param_1; piVar8 != piVar4; piVar8 = piVar8 + 1) {
      FUN_00554340(0);
    }
    FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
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
          FUN_0050fda0(piVar5);
        }
        piVar5 = piVar5 + 1;
        piVar8 = piVar8 + 1;
      } while (piVar5 != piVar4);
    }
    iVar2 = param_3 - iVar1;
    if (0 < iVar2) {
      do {
        if (piVar4 != (int *)0x0) {
          FUN_0050fda0(param_4);
        }
        piVar4 = piVar4 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    if (0 < iVar1) {
      do {
        FUN_0041b5b0(param_4);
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
      FUN_0041b5b0(piVar6);
    }
    do {
      FUN_0041b5b0(param_4);
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
  return;
}


