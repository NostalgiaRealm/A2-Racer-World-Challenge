
/* ==== FUN_00489e30 @ 00489e30 ==== 
 * signature: undefined FUN_00489e30(void)
 * body: 00489e30-00489f20
 */

void FUN_00489e30(int *param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  byte bVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  
  if (param_1 != (int *)0x0) {
    uVar3 = FUN_00588af0(param_2,param_4);
    iVar4 = FUN_0047a9d0(uVar3);
    if (iVar4 == 0) {
      param_1[1] = param_1[1] + 1;
      uVar5 = (uint)*(ushort *)(param_3 + 1);
      if ((uint)*(ushort *)((int)param_3 + 6) < uVar5 + 1) {
        uVar8 = uVar5;
        if (uVar5 < 2) {
          uVar8 = 1;
        }
        uVar6 = uVar5 + uVar8;
        if ((uint)DAT_00631b00 < uVar5 + uVar8) {
          uVar6 = (uint)DAT_00631b00;
        }
        FUN_004de710(uVar6);
      }
      puVar7 = (undefined4 *)(*param_3 + (uint)*(ushort *)(param_3 + 1) * 4);
      if (puVar7 != (undefined4 *)0x0) {
        *puVar7 = param_1;
        param_1[1] = param_1[1] + 1;
      }
      *(short *)(param_3 + 1) = (short)param_3[1] + 1;
      piVar1 = param_1 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*param_1)(1);
      }
    }
    for (puVar7 = (undefined4 *)(**(code **)(*param_1 + 4))(); puVar7 != (undefined4 *)0x0;
        puVar7 = (undefined4 *)puVar7[1]) {
      if (puVar7 == &DAT_00658890) {
        bVar2 = 1;
        goto LAB_00489ed5;
      }
    }
    bVar2 = 0;
LAB_00489ed5:
    uVar5 = -(uint)bVar2 & (uint)param_1;
    if ((uVar5 != 0) && (uVar8 = 0, *(int *)(uVar5 + 0xf0) != 0)) {
      do {
        iVar4 = *(int *)(*(int *)(uVar5 + 0xe8) + uVar8 * 4);
        if (iVar4 != 0) {
          FUN_00489e30(iVar4,param_2,param_3,param_4);
        }
        uVar8 = uVar8 + 1;
      } while (uVar8 < *(uint *)(uVar5 + 0xf0));
    }
  }
  return;
}


