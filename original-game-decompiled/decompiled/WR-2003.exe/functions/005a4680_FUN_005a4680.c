
/* ==== FUN_005a4680 @ 005a4680 ==== 
 * signature: undefined FUN_005a4680(void)
 * body: 005a4680-005a479d
 */

void FUN_005a4680(int *param_1)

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
  if (param_1 == (int *)0x0) {
    return;
  }
  for (puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))(); puVar4 != (undefined4 *)0x0;
      puVar4 = (undefined4 *)puVar4[1]) {
    if (puVar4 == &DAT_00667000) {
      puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))();
      goto joined_r0x005a46d4;
    }
  }
  goto LAB_005a4725;
joined_r0x005a46d4:
  if (puVar4 == (undefined4 *)0x0) goto LAB_005a46e4;
  if (puVar4 == &DAT_00667000) {
    bVar3 = 1;
    goto LAB_005a46e6;
  }
  puVar4 = (undefined4 *)puVar4[1];
  goto joined_r0x005a46d4;
LAB_005a46e4:
  bVar3 = 0;
LAB_005a46e6:
  for (piVar1 = (int *)((-(uint)bVar3 & (uint)param_1) + 0xbc); piVar1 != (int *)0x0;
      piVar1 = (int *)piVar1[1]) {
    puVar4 = (undefined4 *)*piVar1;
    if (puVar4 != (undefined4 *)0x0) {
      iVar2 = puVar4[1];
      puVar4[1] = iVar2;
      if (iVar2 == 0) {
        (**(code **)*puVar4)(1);
      }
      if (puVar4[4] != 0) {
        FUN_005a4680(puVar4);
      }
    }
  }
LAB_005a4725:
  puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))();
  if (puVar4 != (undefined4 *)0x0) {
    while (puVar4 != &DAT_00666f00) {
      puVar4 = (undefined4 *)puVar4[1];
      if (puVar4 == (undefined4 *)0x0) {
        return;
      }
    }
    for (puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00666f00) {
        bVar3 = 1;
        goto LAB_005a4761;
      }
    }
    bVar3 = 0;
LAB_005a4761:
    uVar5 = -(uint)bVar3 & (uint)param_1;
    uVar6 = 0;
    if (*(int *)(uVar5 + 0xf0) != 0) {
      do {
        iVar2 = *(int *)(*(int *)(uVar5 + 0xe8) + uVar6 * 4);
        if (iVar2 != 0) {
          FUN_005a4680(iVar2);
        }
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(uVar5 + 0xf0));
    }
  }
  return;
}


