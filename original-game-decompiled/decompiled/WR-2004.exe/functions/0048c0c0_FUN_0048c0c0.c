
/* ==== FUN_0048c0c0 @ 0048c0c0 ==== 
 * signature: undefined FUN_0048c0c0(void)
 * body: 0048c0c0-0048c309
 */

void __thiscall FUN_0048c0c0(int *param_1,int *param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  uint local_c;
  uint local_8;
  int local_4;
  
  uVar1 = (uint)*(ushort *)(param_1 + 1);
  piVar5 = (int *)(*param_1 + uVar1 * 4);
  if ((int)(uint)*(ushort *)((int)param_1 + 6) < (int)(uVar1 + param_3)) {
    uVar4 = param_3;
    if ((int)param_3 < (int)uVar1) {
      uVar4 = uVar1;
    }
    local_c = uVar1 + uVar4;
    if ((int)(uint)DAT_00631b00 < (int)(uVar1 + uVar4)) {
      local_c = (uint)DAT_00631b00;
    }
    iVar2 = FUN_00479990(local_c * 4,&local_8);
    if ((iVar2 != 0) && (local_8 != local_c * 4)) {
      local_c = local_8 >> 2;
    }
    local_4 = iVar2;
    for (piVar8 = (int *)*param_1; piVar8 != param_2; piVar8 = piVar8 + 1) {
      if (iVar2 != 0) {
        FUN_004bf620(piVar8);
      }
      iVar2 = iVar2 + 4;
    }
    uVar1 = param_3;
    piVar8 = param_2;
    iVar3 = iVar2;
    if (0 < (int)param_3) {
      do {
        if (iVar2 != 0) {
          FUN_004bf620(param_4);
        }
        iVar2 = iVar2 + 4;
        uVar1 = uVar1 - 1;
        iVar3 = iVar2;
      } while (uVar1 != 0);
    }
    while (piVar8 != piVar5) {
      if (iVar2 != 0) {
        FUN_004bf620((int)param_2 + (iVar2 - iVar3));
      }
      iVar2 = iVar2 + 4;
      piVar8 = (int *)((int)param_2 + (iVar2 - iVar3));
    }
    for (piVar8 = (int *)*param_1; piVar8 != piVar5; piVar8 = piVar8 + 1) {
      FUN_0048c090(0);
    }
    FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
    *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
    *param_1 = local_4;
    *(undefined2 *)((int)param_1 + 6) = (undefined2)local_c;
    return;
  }
  iVar2 = (int)piVar5 - (int)param_2 >> 2;
  if (iVar2 < (int)param_3) {
    piVar8 = param_2 + param_3;
    if (param_2 != piVar5) {
      piVar6 = piVar8 + -param_3;
      do {
        if (piVar8 != (int *)0x0) {
          FUN_004bf620(piVar6);
        }
        piVar6 = piVar6 + 1;
        piVar8 = piVar8 + 1;
      } while (piVar6 != piVar5);
    }
    iVar3 = param_3 - iVar2;
    if (0 < iVar3) {
      do {
        if (piVar5 != (int *)0x0) {
          FUN_004bf620(param_4);
        }
        piVar5 = piVar5 + 1;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if (0 < iVar2) {
      do {
        FUN_004595c0(param_4);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
    return;
  }
  if (0 < (int)param_3) {
    piVar7 = piVar5 + -param_3;
    piVar8 = piVar5;
    for (piVar6 = piVar7; piVar6 != piVar5; piVar6 = piVar6 + 1) {
      if (piVar8 != (int *)0x0) {
        iVar2 = *piVar6;
        *piVar8 = iVar2;
        if (iVar2 != 0) {
          *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        }
      }
      piVar8 = piVar8 + 1;
    }
    while (uVar1 = param_3, param_2 != piVar7) {
      piVar7 = piVar7 + -1;
      FUN_004595c0(piVar7);
    }
    do {
      FUN_004595c0(param_4);
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
    *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
  }
  return;
}


