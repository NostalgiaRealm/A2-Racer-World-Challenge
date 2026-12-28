
/* ==== FUN_00404990 @ 00404990 ==== 
 * signature: undefined FUN_00404990(void)
 * body: 00404990-00404ad2
 */

int FUN_00404990(int *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  
  piVar2 = param_1;
  iVar6 = 0;
  if (param_1 != (int *)0x0) {
    puVar3 = (undefined4 *)(**(code **)(*param_1 + 4))();
    if (puVar3 != (undefined4 *)0x0) {
LAB_004049b6:
      if (puVar3 != &DAT_00667000) goto code_r0x004049bd;
      iVar5 = FUN_0056bea0(8);
      if ((iVar5 != 0) && (uVar7 = 0, *(int *)(iVar5 + 0x2c) != 0)) {
        do {
          iVar1 = *(int *)(*(int *)(iVar5 + 0x24) + uVar7 * 4);
          if ((iVar1 != 0) && (1 < *(int *)(iVar1 + 0xc))) {
            *(undefined4 *)(iVar1 + 0xc) = 1;
            iVar6 = iVar6 + 1;
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < *(uint *)(iVar5 + 0x2c));
      }
      piVar4 = (int *)(**(code **)(*piVar2 + 0x78))(&param_1);
      iVar5 = *piVar4;
      if (((param_1 != (int *)0x0) && (iVar1 = param_1[1], param_1[1] = iVar1 + -1, iVar1 + -1 == 0)
          ) && (param_1 != (int *)0x0)) {
        (**(code **)*param_1)(1);
      }
      if ((iVar5 != 0) && (iVar5 = *(int *)(iVar5 + 0x1c), iVar5 != 0)) {
        bVar8 = *(int *)(iVar5 + 0x164) == 2;
        if (bVar8) {
          *(undefined4 *)(iVar5 + 0x164) = 1;
        }
        iVar6 = iVar6 + (uint)bVar8;
      }
    }
LAB_00404a4a:
    for (puVar3 = (undefined4 *)(**(code **)(*piVar2 + 4))(); puVar3 != (undefined4 *)0x0;
        puVar3 = (undefined4 *)puVar3[1]) {
      if (puVar3 == &DAT_00666f00) {
        uVar7 = 0;
        if (piVar2[0x3c] == 0) {
          return iVar6;
        }
        do {
          iVar5 = FUN_00404990(*(undefined4 *)(piVar2[0x3a] + uVar7 * 4));
          iVar6 = iVar6 + iVar5;
          uVar7 = uVar7 + 1;
        } while (uVar7 < (uint)piVar2[0x3c]);
        return iVar6;
      }
    }
    puVar3 = (undefined4 *)(**(code **)(*piVar2 + 4))();
    if (puVar3 != (undefined4 *)0x0) {
      while (puVar3 != &DAT_00666ff8) {
        puVar3 = (undefined4 *)puVar3[1];
        if (puVar3 == (undefined4 *)0x0) {
          return iVar6;
        }
      }
      iVar5 = piVar2[0x59];
      if (iVar5 == 2) {
        piVar2[0x59] = 1;
      }
      iVar6 = iVar6 + (uint)(iVar5 == 2);
    }
  }
  return iVar6;
code_r0x004049bd:
  puVar3 = (undefined4 *)puVar3[1];
  if (puVar3 == (undefined4 *)0x0) goto LAB_00404a4a;
  goto LAB_004049b6;
}


