
/* ==== FUN_005946e0 @ 005946e0 ==== 
 * signature: undefined FUN_005946e0(void)
 * body: 005946e0-0059485b
 */

undefined4 * __thiscall
FUN_005946e0(undefined4 *param_1,ushort param_2,undefined4 *param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  *param_1 = &PTR_FUN_00618cb0;
  param_1[1] = 0;
  DAT_00667390 = DAT_00667390 + 1;
  param_1[2] = 0;
  *(ushort *)(param_1 + 3) = param_2;
  uVar6 = (uint)param_2;
  *param_1 = &PTR_FUN_0061f310;
  puVar2 = (undefined4 *)FUN_00423d90(uVar6 * 0xc);
  puVar3 = (undefined4 *)0x0;
  if (puVar2 != (undefined4 *)0x0) {
    puVar3 = puVar2;
  }
  param_1[4] = puVar3;
  for (iVar4 = uVar6 * 3; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar3 = *param_3;
    param_3 = param_3 + 1;
    puVar3 = puVar3 + 1;
  }
  for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined1 *)puVar3 = *(undefined1 *)param_3;
    param_3 = (undefined4 *)((int)param_3 + 1);
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
  if (param_4 == (undefined4 *)0x0) {
    param_1[5] = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_00423d90(uVar6 * 8);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    param_1[5] = puVar3;
    for (iVar4 = uVar6 << 1; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar3 = *param_4;
      param_4 = param_4 + 1;
      puVar3 = puVar3 + 1;
    }
    for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined1 *)puVar3 = *(undefined1 *)param_4;
      param_4 = (undefined4 *)((int)param_4 + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
  }
  if (param_5 == (undefined4 *)0x0) {
    param_1[6] = 0;
  }
  else {
    puVar3 = (undefined4 *)FUN_00423d90(uVar6 << 4);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else if (-1 < (int)(uVar6 - 1)) {
      puVar2 = puVar3 + 2;
      uVar5 = uVar6;
      do {
        puVar2[-2] = 0;
        puVar2[-1] = 0;
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2 = puVar2 + 4;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    param_1[6] = puVar3;
    for (iVar4 = uVar6 << 2; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar3 = *param_5;
      param_5 = param_5 + 1;
      puVar3 = puVar3 + 1;
    }
    for (iVar4 = 0; iVar4 != 0; iVar4 = iVar4 + -1) {
      *(undefined1 *)puVar3 = *(undefined1 *)param_5;
      param_5 = (undefined4 *)((int)param_5 + 1);
      puVar3 = (undefined4 *)((int)puVar3 + 1);
    }
  }
  puVar3 = (undefined4 *)FUN_0047bb40(0x3c);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    *puVar3 = &PTR_FUN_00618cb0;
    puVar3[1] = 0;
    DAT_00667390 = DAT_00667390 + 1;
    puVar2 = puVar3 + 2;
    for (iVar4 = 0xd; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    *puVar3 = &PTR_FUN_0061e764;
    FUN_00592e60();
  }
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  puVar2 = (undefined4 *)param_1[2];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  param_1[2] = puVar3;
  *(undefined2 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  return param_1;
}


