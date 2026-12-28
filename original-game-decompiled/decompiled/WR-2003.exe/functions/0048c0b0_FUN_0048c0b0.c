
/* ==== FUN_0048c0b0 @ 0048c0b0 ==== 
 * signature: undefined FUN_0048c0b0(void)
 * body: 0048c0b0-0048c1a2
 */

void FUN_0048c0b0(int *param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  
  if (param_1 != (int *)0x0) {
    uVar3 = FUN_004fe430(param_2,param_4);
    iVar4 = FUN_0047c970(uVar3);
    if (iVar4 == 0) {
      param_1[1] = param_1[1] + 1;
      uVar6 = (uint)*(ushort *)(param_3 + 1);
      if ((uint)*(ushort *)((int)param_3 + 6) < uVar6 + 1) {
        uVar7 = uVar6;
        if (*(ushort *)(param_3 + 1) < 2) {
          uVar7 = 1;
        }
        uVar8 = uVar7 + uVar6;
        if ((uint)DAT_0063fdc4 < uVar7 + uVar6) {
          uVar8 = (uint)DAT_0063fdc4;
        }
        FUN_004af460(uVar8);
      }
      puVar5 = (undefined4 *)(*param_3 + (uint)*(ushort *)(param_3 + 1) * 4);
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = param_1;
        param_1[1] = param_1[1] + 1;
      }
      *(short *)(param_3 + 1) = (short)param_3[1] + 1;
      piVar1 = param_1 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*param_1)(1);
      }
    }
    for (puVar5 = (undefined4 *)(**(code **)(*param_1 + 4))(); puVar5 != (undefined4 *)0x0;
        puVar5 = (undefined4 *)puVar5[1]) {
      if (puVar5 == &DAT_00666f00) {
        bVar2 = 1;
        goto LAB_0048c15c;
      }
    }
    bVar2 = 0;
LAB_0048c15c:
    uVar6 = -(uint)bVar2 & (uint)param_1;
    if ((uVar6 != 0) && (uVar7 = 0, *(int *)(uVar6 + 0xf0) != 0)) {
      do {
        iVar4 = *(int *)(*(int *)(uVar6 + 0xe8) + uVar7 * 4);
        if (iVar4 != 0) {
          FUN_0048c0b0(iVar4,param_2,param_3,param_4);
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)(uVar6 + 0xf0));
    }
  }
  return;
}


