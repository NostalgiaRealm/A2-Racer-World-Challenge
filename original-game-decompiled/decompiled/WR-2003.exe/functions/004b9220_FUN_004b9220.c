
/* ==== FUN_004b9220 @ 004b9220 ==== 
 * signature: undefined FUN_004b9220(void)
 * body: 004b9220-004b92fc
 */

void FUN_004b9220(int param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  byte bVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  puVar4 = (undefined4 *)FUN_004b8f90(param_1);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
    uVar7 = (uint)*(ushort *)(param_2 + 1);
    if ((uint)*(ushort *)((int)param_2 + 6) < uVar7 + 1) {
      uVar5 = uVar7;
      if (*(ushort *)(param_2 + 1) < 2) {
        uVar5 = 1;
      }
      uVar6 = uVar5 + uVar7;
      if ((uint)DAT_0063fdc4 < uVar5 + uVar7) {
        uVar6 = (uint)DAT_0063fdc4;
      }
      FUN_004b7160(uVar6);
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
  uVar7 = 0;
  if (*(int *)(param_1 + 0xf0) != 0) {
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 0xe8) + uVar7 * 4);
      if (piVar2 != (int *)0x0) {
        for (puVar4 = (undefined4 *)(**(code **)(*piVar2 + 4))(); puVar4 != (undefined4 *)0x0;
            puVar4 = (undefined4 *)puVar4[1]) {
          if (puVar4 == &DAT_00666f00) {
            bVar3 = 1;
            goto LAB_004b92d5;
          }
        }
        bVar3 = 0;
LAB_004b92d5:
        if ((-(uint)bVar3 & (uint)piVar2) != 0) {
          FUN_004b9220(-(uint)bVar3 & (uint)piVar2,param_2);
        }
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(param_1 + 0xf0));
  }
  return;
}


