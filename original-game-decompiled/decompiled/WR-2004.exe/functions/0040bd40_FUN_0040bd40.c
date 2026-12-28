
/* ==== FUN_0040bd40 @ 0040bd40 ==== 
 * signature: undefined FUN_0040bd40(void)
 * body: 0040bd40-0040be2b
 */

void FUN_0040bd40(int *param_1,int *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  byte bVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  puVar4 = (undefined4 *)FUN_00566750(param_3);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = puVar4[1] + 1;
    uVar5 = (uint)*(ushort *)(param_2 + 1);
    if ((uint)*(ushort *)((int)param_2 + 6) < uVar5 + 1) {
      uVar6 = uVar5;
      if (*(ushort *)(param_2 + 1) < 2) {
        uVar6 = 1;
      }
      uVar7 = uVar6 + uVar5;
      if ((uint)DAT_00631b00 < uVar6 + uVar5) {
        uVar7 = (uint)DAT_00631b00;
      }
      FUN_0041b9c0(uVar7);
    }
    puVar1 = (undefined4 *)(*param_2 + (uint)*(ushort *)(param_2 + 1) * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar4;
      puVar4[1] = puVar4[1] + 1;
    }
    *(short *)(param_2 + 1) = (short)param_2[1] + 1;
    iVar2 = puVar4[1];
    puVar4[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      (**(code **)*puVar4)(1);
    }
  }
  if (param_1 != (int *)0x0) {
    for (puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00658890) {
        bVar3 = 1;
        goto LAB_0040bde8;
      }
    }
    bVar3 = 0;
LAB_0040bde8:
    uVar5 = -(uint)bVar3 & (uint)param_1;
    if ((uVar5 != 0) && (uVar6 = 0, *(int *)(uVar5 + 0xf0) != 0)) {
      do {
        iVar2 = *(int *)(*(int *)(uVar5 + 0xe8) + uVar6 * 4);
        if (iVar2 != 0) {
          FUN_0040bd40(iVar2,param_2,param_3);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(uVar5 + 0xf0));
    }
  }
  return;
}


