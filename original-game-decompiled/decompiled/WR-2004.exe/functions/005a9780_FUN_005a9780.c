
/* ==== FUN_005a9780 @ 005a9780 ==== 
 * signature: undefined FUN_005a9780(void)
 * body: 005a9780-005a992d
 */

int * __fastcall FUN_005a9780(int param_1)

{
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int unaff_EBX;
  int *piVar7;
  uint uVar8;
  int *local_8;
  
  piVar3 = (int *)thunk_FUN_00479a60(0x104);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    FUN_00579170();
    piVar3[0x40] = 0;
    *piVar3 = (int)&PTR_FUN_00613c54;
  }
  (**(code **)(*piVar3 + 0xac))(*(undefined4 *)(param_1 + 0xec));
  FUN_005888f0(piVar3);
  *(undefined2 *)(piVar3 + 5) = *(undefined2 *)(param_1 + 0x14);
  piVar5 = (int *)(param_1 + 0x2c);
  piVar7 = piVar3 + 0xb;
  for (iVar6 = 0xd; iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar7 = *piVar5;
    piVar5 = piVar5 + 1;
    piVar7 = piVar7 + 1;
  }
  piVar3[0x25] = *(int *)(param_1 + 0x94);
  piVar3[0x26] = *(int *)(param_1 + 0x98);
  piVar3[0x27] = *(int *)(param_1 + 0x9c);
  uVar8 = (uint)(*(int *)(param_1 + 0xbc) != 0);
  if (*(int *)(param_1 + 0xc0) != 0) {
    iVar6 = FUN_005b0100();
    uVar8 = uVar8 + iVar6;
  }
  if ((uVar8 != 0) && (param_1 + 0xbc != 0)) {
    FUN_00567850(piVar3,*(undefined4 *)(param_1 + 0xc0));
    FUN_004bf620(param_1 + 0xbc);
    if (local_8 != (int *)0x0) {
      FUN_00401960();
    }
    piVar5 = DAT_00658ccc;
    iVar6 = (**(code **)(*DAT_00658ccc + 4))(local_8);
    for (puVar1 = *(undefined4 **)(piVar5[3] + iVar6 * 4); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)puVar1[2]) {
      cVar2 = (**(code **)(*piVar5 + 8))(local_8,*puVar1);
      if (cVar2 != '\0') {
        uVar4 = puVar1[1];
        goto LAB_005a9898;
      }
      param_1 = unaff_EBX;
    }
    uVar4 = (**(code **)(*local_8 + 8))();
    unaff_EBX = param_1;
LAB_005a9898:
    FUN_00486270(uVar4);
    param_1 = unaff_EBX;
  }
  if (*(int **)(param_1 + 0xa0) != (int *)0x0) {
    piVar5 = (int *)(**(code **)(**(int **)(param_1 + 0xa0) + 0x1c))();
    if ((int *)piVar3[0x28] != (int *)0x0) {
      (**(code **)(*(int *)piVar3[0x28] + 8))(1);
    }
    if ((int *)piVar3[0x2c] != (int *)0x0) {
      (**(code **)(*(int *)piVar3[0x2c] + 8))(1);
    }
    piVar3[0x28] = (int)piVar5;
    if (piVar5 == (int *)0x0) {
      piVar3[0x2c] = 0;
    }
    else {
      piVar5 = (int *)(**(code **)(*piVar5 + 0x18))();
      piVar3[0x2c] = (int)piVar5;
      (**(code **)(*piVar5 + 0x14))(piVar3[0x28],piVar3 + 0x18);
    }
  }
  if (*(int *)(param_1 + 0x100) != 0) {
    (**(code **)(*piVar3 + 0x58))(1);
  }
  return piVar3;
}


