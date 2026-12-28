
/* ==== FUN_005c4110 @ 005c4110 ==== 
 * signature: undefined FUN_005c4110(void)
 * body: 005c4110-005c42e3
 */

void __thiscall FUN_005c4110(int param_1,int *param_2)

{
  undefined4 uVar1;
  byte bVar2;
  undefined4 *puVar3;
  char cVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int unaff_EBX;
  int unaff_EBP;
  int *piVar11;
  
  if (param_2 == (int *)0x0) {
    return;
  }
  for (puVar5 = (undefined4 *)(**(code **)(*param_2 + 4))(); puVar5 != (undefined4 *)0x0;
      puVar5 = (undefined4 *)puVar5[1]) {
    if (puVar5 == &DAT_00666f98) {
      bVar2 = 1;
      goto LAB_005c4140;
    }
  }
  bVar2 = 0;
LAB_005c4140:
  uVar6 = -(uint)bVar2 & (uint)param_2;
  if (uVar6 == 0) {
    return;
  }
  iVar10 = *(int *)(param_1 + 0x108);
  uVar1 = *(undefined4 *)(uVar6 + 0xe8);
  piVar11 = (int *)(iVar10 + 4);
  iVar7 = (**(code **)(*(int *)(iVar10 + 4) + 4))(uVar1);
  puVar5 = *(undefined4 **)(*(int *)(iVar10 + 0x10) + iVar7 * 4);
  while ((puVar5 != (undefined4 *)0x0 &&
         (cVar4 = (**(code **)(*piVar11 + 8))(uVar1,*puVar5), cVar4 == '\0'))) {
    puVar5 = (undefined4 *)puVar5[2];
  }
  uVar1 = *(undefined4 *)(uVar6 + 0xe8);
  iVar7 = (**(code **)(*piVar11 + 4))(uVar1);
  puVar5 = *(undefined4 **)(*(int *)(iVar10 + 0x10) + iVar7 * 4);
  if (puVar5 != (undefined4 *)0x0) {
    cVar4 = (**(code **)(*piVar11 + 8))(uVar1,*puVar5);
    if (cVar4 == '\0') {
      puVar3 = puVar5;
      for (puVar5 = (undefined4 *)puVar5[2]; puVar5 != (undefined4 *)0x0;
          puVar5 = (undefined4 *)puVar5[2]) {
        cVar4 = (**(code **)(*piVar11 + 8))(uVar1,*puVar5);
        if (cVar4 != '\0') {
          if (puVar5 != (undefined4 *)0x0) {
            puVar3[2] = puVar5[2];
            (**(code **)(*piVar11 + 0x10))(puVar5);
            goto LAB_005c4216;
          }
          break;
        }
        puVar3 = puVar5;
      }
    }
    else {
      *(undefined4 *)(*(int *)(iVar10 + 0x10) + iVar7 * 4) = puVar5[2];
      (**(code **)(*piVar11 + 0x10))(puVar5);
LAB_005c4216:
      FUN_0047bb80(puVar5,0xc);
      *(int *)(iVar10 + 8) = *(int *)(iVar10 + 8) + -1;
    }
  }
  FUN_00423dd0(uVar6);
  (**(code **)(**(int **)(unaff_EBP + 0x20) + 0xb0))
            (*(int **)(unaff_EBP + 0x20),*(undefined4 *)(unaff_EBX + 0xe8),0);
  piVar11 = *(int **)(unaff_EBP + 0x18);
  piVar8 = piVar11;
  if (piVar11 == (int *)0x0) {
    return;
  }
  while( true ) {
    if (piVar8 == (int *)0x0) {
      iVar10 = 0;
      piVar9 = piVar8;
    }
    else {
      iVar10 = *piVar8;
      piVar9 = (int *)piVar8[1];
    }
    if (unaff_EBX == iVar10) break;
    piVar8 = piVar9;
    if (piVar9 == (int *)0x0) {
      return;
    }
  }
  if (piVar8 == (int *)0x0) {
    return;
  }
  if (piVar8 == piVar11) {
    iVar10 = piVar11[1];
    *(int *)(unaff_EBP + 0x18) = iVar10;
    if (iVar10 == 0) {
      *(undefined4 *)(unaff_EBP + 0x1c) = 0;
    }
    else {
      *(undefined4 *)(iVar10 + 8) = 0;
    }
    if (piVar11 == (int *)0x0) goto LAB_005c42d8;
  }
  else {
    if (piVar8 == *(int **)(unaff_EBP + 0x1c)) {
      FUN_005d14b0();
      return;
    }
    iVar10 = piVar8[2];
    iVar7 = piVar8[1];
    if (iVar10 != 0) {
      *(int *)(iVar10 + 4) = iVar7;
    }
    piVar11 = piVar8;
    if (iVar7 != 0) {
      *(int *)(iVar7 + 8) = iVar10;
    }
  }
  FUN_0047bb80(piVar11,0xc);
LAB_005c42d8:
  *(int *)(unaff_EBP + 0x14) = *(int *)(unaff_EBP + 0x14) + -1;
  return;
}


