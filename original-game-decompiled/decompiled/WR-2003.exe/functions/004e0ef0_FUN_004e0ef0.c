
/* ==== FUN_004e0ef0 @ 004e0ef0 ==== 
 * signature: undefined FUN_004e0ef0(void)
 * body: 004e0ef0-004e0fd8
 */

/* WARNING: Removing unreachable block (ram,0x004e0fdd) */

void __thiscall FUN_004e0ef0(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 *unaff_EBX;
  undefined4 *puVar8;
  undefined4 *puVar9;
  
  *(undefined1 *)(param_1 + 0x10) = 1;
  uVar2 = *(undefined4 *)(*(int *)(param_2 + 0x94) + 0x11c);
  if (*(short *)(*(int *)(param_1 + 0xac) + 2) != 0) {
    uVar4 = FUN_0048c240(uVar2,*(int *)(param_1 + 0xac) + 6,0);
    if (uVar4 == 0) {
      uVar4 = 0;
    }
    else {
      cVar3 = FUN_00407a70(&DAT_00666f00);
      uVar4 = uVar4 & -(uint)(cVar3 != '\0');
    }
    if (uVar4 != 0) {
      *(int *)(uVar4 + 4) = *(int *)(uVar4 + 4) + 1;
    }
    if (*(int *)(param_1 + 0x1c) != 0) {
      FUN_004019a0();
    }
    *(uint *)(param_1 + 0x1c) = uVar4;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    iVar5 = *(int *)(*(int *)(param_1 + 0x1c) + 0x18);
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      FUN_004019a0();
    }
    *(int *)(param_1 + 0x20) = iVar5;
    iVar5 = *(int *)(param_1 + 0x1c);
    puVar8 = (undefined4 *)(iVar5 + 0x2c);
    puVar9 = (undefined4 *)(param_1 + 0x28);
    for (iVar7 = 0xd; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    (**(code **)(**(int **)(param_1 + 0x20) + 0xa0))(&param_2,iVar5);
    if (unaff_EBX != (undefined4 *)0x0) {
      FUN_004019a0();
    }
    iVar7 = FUN_0048c240(*(undefined4 *)(param_1 + 0x1c),s_driver_00645110,0);
    if (iVar7 != 0) {
      FUN_00407a70(&DAT_00667000);
      FUN_004e0fd9(iVar5);
      return;
    }
    if (*(int *)(param_1 + 0x60) != 0) {
      FUN_004019a0();
    }
    *(undefined4 *)(param_1 + 0x60) = 0;
    iVar5 = FUN_00423d90(0x118);
    if (iVar5 == 0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)FUN_00583ce0();
    }
    if (piVar6 != (int *)0x0) {
      piVar6[1] = piVar6[1] + 1;
    }
    if (*(int *)(param_1 + 0x24) != 0) {
      FUN_004019a0();
    }
    *(int **)(param_1 + 0x24) = piVar6;
    (**(code **)(*piVar6 + 0x9c))(*(undefined4 *)(param_1 + 0x1c),0);
  }
  if (*(short *)(*(int *)(param_1 + 0xb0) + 2) != 0) {
    uVar4 = FUN_0048c240(uVar2,*(int *)(param_1 + 0xb0) + 6,0);
    if (uVar4 == 0) {
      uVar4 = 0;
    }
    else {
      cVar3 = FUN_00407a70(&DAT_00666f00);
      uVar4 = uVar4 & -(uint)(cVar3 != '\0');
    }
    if (uVar4 != 0) {
      *(int *)(uVar4 + 4) = *(int *)(uVar4 + 4) + 1;
    }
    if (*(int *)(param_1 + 100) != 0) {
      FUN_004019a0();
    }
    *(uint *)(param_1 + 100) = uVar4;
  }
  if (*(int *)(param_1 + 100) != 0) {
    iVar5 = *(int *)(*(int *)(param_1 + 100) + 0x18);
    if (iVar5 != 0) {
      *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
    }
    if (*(int *)(param_1 + 0x68) != 0) {
      FUN_004019a0();
    }
    *(int *)(param_1 + 0x68) = iVar5;
    iVar5 = *(int *)(param_1 + 100);
    puVar8 = (undefined4 *)(iVar5 + 0x2c);
    puVar9 = (undefined4 *)(param_1 + 0x70);
    for (iVar7 = 0xd; iVar7 != 0; iVar7 = iVar7 + -1) {
      *puVar9 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar9 = puVar9 + 1;
    }
    (**(code **)(**(int **)(param_1 + 0x68) + 0xa0))(&param_2,iVar5);
    if (((unaff_EBX != (undefined4 *)0x0) &&
        (iVar5 = unaff_EBX[1], unaff_EBX[1] = iVar5 + -1, iVar5 + -1 == 0)) &&
       (unaff_EBX != (undefined4 *)0x0)) {
      (**(code **)*unaff_EBX)(1);
    }
    iVar5 = FUN_00423d90(0x118);
    if (iVar5 == 0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)FUN_00583ce0();
    }
    if (piVar6 != (int *)0x0) {
      piVar6[1] = piVar6[1] + 1;
    }
    puVar8 = *(undefined4 **)(param_1 + 0x6c);
    if (puVar8 != (undefined4 *)0x0) {
      piVar1 = puVar8 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar8 != (undefined4 *)0x0)) {
        (**(code **)*puVar8)(1);
      }
    }
    *(int **)(param_1 + 0x6c) = piVar6;
    (**(code **)(*piVar6 + 0x9c))(*(undefined4 *)(param_1 + 100),0);
  }
  return;
}


