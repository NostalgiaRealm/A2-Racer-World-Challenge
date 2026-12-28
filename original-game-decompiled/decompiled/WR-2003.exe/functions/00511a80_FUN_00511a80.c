
/* ==== FUN_00511a80 @ 00511a80 ==== 
 * signature: undefined FUN_00511a80(void)
 * body: 00511a80-00511c1e
 */

undefined1 FUN_00511a80(int *param_1,undefined4 param_2)

{
  byte bVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined1 local_1;
  
  local_1 = 0;
  piVar3 = (int *)FUN_0056bea0(8);
  if (piVar3 != (int *)0x0) {
    for (puVar4 = (undefined4 *)(**(code **)(*piVar3 + 4))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00666aa0) {
        bVar1 = 1;
        goto LAB_00511ab8;
      }
    }
    bVar1 = 0;
LAB_00511ab8:
    uVar5 = -(uint)bVar1 & (uint)piVar3;
    if ((uVar5 != 0) && (*(int *)(uVar5 + 0x18) != 2)) {
      *(undefined4 *)(uVar5 + 0x18) = 2;
    }
  }
  piVar3 = (int *)FUN_0056bea0(9);
  if (piVar3 != (int *)0x0) {
    for (puVar4 = (undefined4 *)(**(code **)(*piVar3 + 4))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00666e28) {
        bVar1 = 1;
        goto LAB_00511b05;
      }
    }
    bVar1 = 0;
LAB_00511b05:
    uVar5 = -(uint)bVar1 & (uint)piVar3;
    if ((uVar5 != 0) && ((*(int *)(uVar5 + 0x18) != 1 || (*(int *)(uVar5 + 0x1c) != 1)))) {
      *(undefined4 *)(uVar5 + 0x18) = 1;
      *(undefined4 *)(uVar5 + 0x1c) = 1;
    }
  }
  piVar3 = (int *)FUN_0056bea0(3);
  if (piVar3 != (int *)0x0) {
    for (puVar4 = (undefined4 *)(**(code **)(*piVar3 + 4))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00666da8) {
        bVar1 = 1;
        goto LAB_00511b5b;
      }
    }
    bVar1 = 0;
LAB_00511b5b:
    if ((-(uint)bVar1 & (uint)piVar3) != 0) {
      if (((char)param_2 != '\0') && (1 < *(uint *)((-(uint)bVar1 & (uint)piVar3) + 4))) {
        iVar6 = FUN_0058ef20();
        piVar3[1] = piVar3[1] + 1;
        FUN_0048d820(piVar3);
        if (iVar6 != 0) {
          *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
        }
        FUN_0041b6b0(iVar6);
      }
      local_1 = 1;
    }
  }
  if (param_1 != (int *)0x0) {
    for (puVar4 = (undefined4 *)(**(code **)(*param_1 + 4))(); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[1]) {
      if (puVar4 == &DAT_00666f00) {
        bVar1 = 1;
        goto LAB_00511bd2;
      }
    }
    bVar1 = 0;
LAB_00511bd2:
    uVar5 = -(uint)bVar1 & (uint)param_1;
    if ((uVar5 != 0) && (uVar7 = 0, *(int *)(uVar5 + 0xf0) != 0)) {
      do {
        iVar6 = *(int *)(*(int *)(uVar5 + 0xe8) + uVar7 * 4);
        if ((iVar6 != 0) && (cVar2 = FUN_00511a80(iVar6,param_2), cVar2 != '\0')) {
          local_1 = 1;
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)(uVar5 + 0xf0));
    }
  }
  return local_1;
}


