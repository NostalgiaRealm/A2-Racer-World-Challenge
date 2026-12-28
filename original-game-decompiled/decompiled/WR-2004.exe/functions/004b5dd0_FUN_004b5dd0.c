
/* ==== FUN_004b5dd0 @ 004b5dd0 ==== 
 * signature: undefined FUN_004b5dd0(void)
 * body: 004b5dd0-004b5ea7
 */

void FUN_004b5dd0(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  byte bVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  puVar4 = (undefined4 *)FUN_004b5b40(param_1);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
    uVar5 = (uint)*(ushort *)(param_2 + 1);
    if ((uint)*(ushort *)((int)param_2 + 6) < uVar5 + 1) {
      uVar7 = uVar5;
      if (uVar5 < 2) {
        uVar7 = 1;
      }
      uVar6 = uVar5 + uVar7;
      if ((uint)DAT_00631b00 < uVar5 + uVar7) {
        uVar6 = (uint)DAT_00631b00;
      }
      FUN_004749e0(uVar6);
    }
    puVar1 = (undefined4 *)(*param_2 + (uint)*(ushort *)(param_2 + 1) * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar4;
      puVar4[1] = puVar4[1] + 1;
    }
    *(short *)(param_2 + 1) = (short)param_2[1] + 1;
    piVar2 = puVar4 + 1;
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      puVar4[1] = 0xffffffff;
      (**(code **)*puVar4)(1);
    }
  }
  uVar5 = 0;
  if (*(int *)(param_1 + 0xf0) != 0) {
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 0xe8) + uVar5 * 4);
      if (piVar2 != (int *)0x0) {
        for (puVar4 = (undefined4 *)(**(code **)(*piVar2 + 4))(); puVar4 != (undefined4 *)0x0;
            puVar4 = (undefined4 *)puVar4[1]) {
          if (puVar4 == &DAT_00658890) {
            bVar3 = 1;
            goto LAB_004b5e80;
          }
        }
        bVar3 = 0;
LAB_004b5e80:
        if ((-(uint)bVar3 & (uint)piVar2) != 0) {
          FUN_004b5dd0(-(uint)bVar3 & (uint)piVar2,param_2);
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < *(uint *)(param_1 + 0xf0));
  }
  return;
}


