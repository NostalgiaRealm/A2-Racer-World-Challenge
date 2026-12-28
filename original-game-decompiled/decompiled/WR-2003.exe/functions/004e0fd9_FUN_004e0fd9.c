
/* ==== FUN_004e0fd9 @ 004e0fd9 ==== 
 * signature: undefined FUN_004e0fd9(void)
 * body: 004e0fd9-004e113d
 */

void FUN_004e0fd9(undefined4 *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int unaff_EBX;
  int unaff_ESI;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  if (unaff_ESI != 0) {
    *(int *)(unaff_ESI + 4) = *(int *)(unaff_ESI + 4) + 1;
  }
  if (*(int *)(unaff_EBX + 0x60) != 0) {
    FUN_004019a0();
  }
  *(int *)(unaff_EBX + 0x60) = unaff_ESI;
  iVar3 = FUN_00423d90(0x118);
  if (iVar3 == 0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_00583ce0();
  }
  if (piVar4 != (int *)0x0) {
    piVar4[1] = piVar4[1] + 1;
  }
  if (*(int *)(unaff_EBX + 0x24) != 0) {
    FUN_004019a0();
  }
  *(int **)(unaff_EBX + 0x24) = piVar4;
  (**(code **)(*piVar4 + 0x9c))(*(undefined4 *)(unaff_EBX + 0x1c),0);
  if (*(short *)(*(int *)(unaff_EBX + 0xb0) + 2) != 0) {
    uVar5 = FUN_0048c240();
    if (uVar5 == 0) {
      uVar5 = 0;
    }
    else {
      cVar2 = FUN_00407a70(&DAT_00666f00);
      uVar5 = uVar5 & -(uint)(cVar2 != '\0');
    }
    if (uVar5 != 0) {
      *(int *)(uVar5 + 4) = *(int *)(uVar5 + 4) + 1;
    }
    if (*(int *)(unaff_EBX + 100) != 0) {
      FUN_004019a0();
    }
    *(uint *)(unaff_EBX + 100) = uVar5;
  }
  if (*(int *)(unaff_EBX + 100) != 0) {
    iVar3 = *(int *)(*(int *)(unaff_EBX + 100) + 0x18);
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    if (*(int *)(unaff_EBX + 0x68) != 0) {
      FUN_004019a0();
    }
    *(int *)(unaff_EBX + 0x68) = iVar3;
    iVar3 = *(int *)(unaff_EBX + 100);
    puVar7 = (undefined4 *)(iVar3 + 0x2c);
    puVar8 = (undefined4 *)(unaff_EBX + 0x70);
    for (iVar6 = 0xd; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    (**(code **)(**(int **)(unaff_EBX + 0x68) + 0xa0))(&stack0x0000000c,iVar3);
    if (((param_1 != (undefined4 *)0x0) &&
        (iVar3 = param_1[1], param_1[1] = iVar3 + -1, iVar3 + -1 == 0)) &&
       (param_1 != (undefined4 *)0x0)) {
      (**(code **)*param_1)(1);
    }
    iVar3 = FUN_00423d90(0x118);
    if (iVar3 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_00583ce0();
    }
    if (piVar4 != (int *)0x0) {
      piVar4[1] = piVar4[1] + 1;
    }
    puVar7 = *(undefined4 **)(unaff_EBX + 0x6c);
    if (puVar7 != (undefined4 *)0x0) {
      piVar1 = puVar7 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar7 != (undefined4 *)0x0)) {
        (**(code **)*puVar7)(1);
      }
    }
    *(int **)(unaff_EBX + 0x6c) = piVar4;
    (**(code **)(*piVar4 + 0x9c))(*(undefined4 *)(unaff_EBX + 100),0);
  }
  return;
}


