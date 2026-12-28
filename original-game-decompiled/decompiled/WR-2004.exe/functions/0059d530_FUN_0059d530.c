
/* ==== FUN_0059d530 @ 0059d530 ==== 
 * signature: undefined FUN_0059d530(void)
 * body: 0059d530-0059d64d
 */

void FUN_0059d530(int *param_1)

{
  int *piVar1;
  int iVar2;
  byte bVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  
  for (piVar1 = (int *)param_1[4]; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0xd]) {
    (**(code **)(*piVar1 + 0x2c))(0xff7fffff);
  }
  for (puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))(); puVar4 != (undefined4 *)0x0;
      puVar4 = (undefined4 *)puVar4[1]) {
    if (puVar4 == &DAT_0065897c) {
      puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))();
      goto joined_r0x0059d57e;
    }
  }
  goto LAB_0059d5d4;
joined_r0x0059d57e:
  if (puVar4 == (undefined4 *)0x0) goto LAB_0059d58e;
  if (puVar4 == &DAT_0065897c) {
    bVar3 = 1;
    goto LAB_0059d590;
  }
  puVar4 = (undefined4 *)puVar4[1];
  goto joined_r0x0059d57e;
LAB_0059d58e:
  bVar3 = 0;
LAB_0059d590:
  for (piVar1 = (int *)((-(uint)bVar3 & (uint)param_1) + 0xbc); piVar1 != (int *)0x0;
      piVar1 = (int *)piVar1[1]) {
    puVar4 = (undefined4 *)*piVar1;
    if (puVar4 != (undefined4 *)0x0) {
      iVar2 = puVar4[1];
      puVar4[1] = iVar2 + 1;
      puVar4[1] = iVar2;
      if (iVar2 == 0) {
        (**(code **)*puVar4)(1);
      }
      if (puVar4[4] != 0) {
        FUN_0059d530(puVar4);
      }
    }
  }
LAB_0059d5d4:
  puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))();
  if (puVar4 != (undefined4 *)0x0) {
    while (puVar4 != &DAT_00658890) {
      puVar4 = (undefined4 *)puVar4[1];
      if (puVar4 == (undefined4 *)0x0) {
        return;
      }
    }
    for (puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00658890) {
        bVar3 = 1;
        goto LAB_0059d611;
      }
    }
    bVar3 = 0;
LAB_0059d611:
    uVar5 = -(uint)bVar3 & (uint)param_1;
    uVar6 = 0;
    if (*(int *)(uVar5 + 0xf0) != 0) {
      do {
        iVar2 = *(int *)(*(int *)(uVar5 + 0xe8) + uVar6 * 4);
        if (iVar2 != 0) {
          FUN_0059d530(iVar2);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(uVar5 + 0xf0));
    }
  }
  return;
}


