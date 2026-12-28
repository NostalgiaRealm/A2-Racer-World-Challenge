
/* ==== FUN_00567980 @ 00567980 ==== 
 * signature: undefined FUN_00567980(void)
 * body: 00567980-00567aff
 */

void __thiscall FUN_00567980(int param_1,int param_2)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  
  FUN_005888f0(param_2);
  *(undefined2 *)(param_2 + 0x14) = *(undefined2 *)(param_1 + 0x14);
  puVar7 = (undefined4 *)(param_1 + 0x2c);
  puVar8 = (undefined4 *)(param_2 + 0x2c);
  for (iVar5 = 0xd; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  *(undefined4 *)(param_2 + 0x94) = *(undefined4 *)(param_1 + 0x94);
  *(undefined4 *)(param_2 + 0x98) = *(undefined4 *)(param_1 + 0x98);
  *(undefined4 *)(param_2 + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
  uVar9 = (uint)(*(int *)(param_1 + 0xbc) != 0);
  if (*(int *)(param_1 + 0xc0) != 0) {
    iVar5 = FUN_005b0100();
    uVar9 = uVar9 + iVar5;
  }
  if ((uVar9 != 0) && ((int *)(param_1 + 0xbc) != (int *)0x0)) {
    FUN_00567850(param_2,*(undefined4 *)(param_1 + 0xc0));
    piVar4 = *(int **)(param_1 + 0xbc);
    if (piVar4 != (int *)0x0) {
      iVar5 = piVar4[1];
      piVar4[1] = iVar5 + 1;
      piVar4[1] = iVar5;
      if (iVar5 == 0) {
        (**(code **)*piVar4)(1);
      }
    }
    piVar1 = DAT_00658ccc;
    iVar5 = (**(code **)(*DAT_00658ccc + 4))(piVar4);
    for (puVar7 = *(undefined4 **)(piVar1[3] + iVar5 * 4); puVar7 != (undefined4 *)0x0;
        puVar7 = (undefined4 *)puVar7[2]) {
      cVar2 = (**(code **)(*piVar1 + 8))(piVar4,*puVar7);
      if (cVar2 != '\0') {
        uVar3 = puVar7[1];
        uVar6 = extraout_ECX;
        goto LAB_00567a67;
      }
    }
    uVar3 = (**(code **)(*piVar4 + 8))();
    uVar6 = extraout_ECX_00;
LAB_00567a67:
    FUN_0041b5b0(uVar3);
    FUN_0041b0c0(uVar6);
  }
  if (*(int **)(param_1 + 0xa0) != (int *)0x0) {
    piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0xa0) + 0x1c))();
    if (*(int **)(param_2 + 0xa0) != (int *)0x0) {
      (**(code **)(**(int **)(param_2 + 0xa0) + 8))(1);
    }
    if (*(int **)(param_2 + 0xb0) != (int *)0x0) {
      (**(code **)(**(int **)(param_2 + 0xb0) + 8))(1);
    }
    *(int **)(param_2 + 0xa0) = piVar4;
    if (piVar4 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar4 + 0x18))();
      *(int **)(param_2 + 0xb0) = piVar4;
      (**(code **)(*piVar4 + 0x14))(*(undefined4 *)(param_2 + 0xa0),param_2 + 0x60);
      return;
    }
    *(undefined4 *)(param_2 + 0xb0) = 0;
  }
  return;
}


