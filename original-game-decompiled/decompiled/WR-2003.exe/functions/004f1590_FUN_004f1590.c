
/* ==== FUN_004f1590 @ 004f1590 ==== 
 * signature: undefined FUN_004f1590(void)
 * body: 004f1590-004f1776
 */

undefined1 FUN_004f1590(int *param_1,undefined4 param_2)

{
  byte bVar1;
  char cVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar8;
  undefined1 local_1;
  
  local_1 = 0;
  uVar3 = FUN_0056bea0(8);
  if (uVar3 != 0) {
    cVar2 = FUN_00407a70(&DAT_00666aa0);
    uVar4 = -(uint)(cVar2 != '\0') & uVar3;
    if ((uVar4 != 0) && (*(int *)(uVar4 + 0x18) != 2)) {
      if (1 < *(uint *)(uVar4 + 4)) {
        uVar4 = FUN_0058ef20();
        uVar8 = extraout_ECX;
        FUN_0041b670(uVar3);
        FUN_0048d820(uVar8);
        uVar8 = extraout_ECX_00;
        FUN_0041b670(uVar4);
        FUN_0041b6b0(uVar8);
      }
      *(undefined4 *)(uVar4 + 0x18) = 2;
    }
  }
  uVar3 = FUN_0056bea0(9);
  if (uVar3 != 0) {
    cVar2 = FUN_00407a70(&DAT_00666e28);
    uVar4 = -(uint)(cVar2 != '\0') & uVar3;
    if ((uVar4 != 0) && ((*(int *)(uVar4 + 0x18) != 1 || (*(int *)(uVar4 + 0x1c) != 1)))) {
      if (1 < *(uint *)(uVar4 + 4)) {
        uVar4 = FUN_0058ef20();
        *(int *)(uVar3 + 4) = *(int *)(uVar3 + 4) + 1;
        FUN_0048d820(uVar3);
        if (uVar4 != 0) {
          *(int *)(uVar4 + 4) = *(int *)(uVar4 + 4) + 1;
        }
        FUN_0041b6b0(uVar4);
      }
      *(undefined4 *)(uVar4 + 0x18) = 1;
      *(undefined4 *)(uVar4 + 0x1c) = 1;
    }
  }
  piVar5 = (int *)FUN_0056bea0(3);
  if (piVar5 != (int *)0x0) {
    for (puVar6 = (undefined4 *)(**(code **)(*piVar5 + 4))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00666da8) {
        bVar1 = 1;
        goto LAB_004f16b0;
      }
    }
    bVar1 = 0;
LAB_004f16b0:
    if ((-(uint)bVar1 & (uint)piVar5) != 0) {
      if (((char)param_2 != '\0') && (1 < *(uint *)((-(uint)bVar1 & (uint)piVar5) + 4))) {
        iVar7 = FUN_0058ef20();
        piVar5[1] = piVar5[1] + 1;
        FUN_0048d820(piVar5);
        if (iVar7 != 0) {
          *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        }
        FUN_0041b6b0(iVar7);
      }
      local_1 = 1;
    }
  }
  if (param_1 != (int *)0x0) {
    for (puVar6 = (undefined4 *)(**(code **)(*param_1 + 4))(); puVar6 != (undefined4 *)0x0;
        puVar6 = (undefined4 *)puVar6[1]) {
      if (puVar6 == &DAT_00666f00) {
        bVar1 = 1;
        goto LAB_004f1726;
      }
    }
    bVar1 = 0;
LAB_004f1726:
    uVar3 = -(uint)bVar1 & (uint)param_1;
    if ((uVar3 != 0) && (uVar4 = 0, *(int *)(uVar3 + 0xf0) != 0)) {
      do {
        iVar7 = *(int *)(*(int *)(uVar3 + 0xe8) + uVar4 * 4);
        if ((iVar7 != 0) && (cVar2 = FUN_004f1590(iVar7,param_2), cVar2 != '\0')) {
          local_1 = 1;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)(uVar3 + 0xf0));
    }
  }
  return local_1;
}


