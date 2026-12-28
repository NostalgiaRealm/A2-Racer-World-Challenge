
/* ==== FUN_005b8810 @ 005b8810 ==== 
 * signature: undefined FUN_005b8810(void)
 * body: 005b8810-005b898c
 */

int __thiscall FUN_005b8810(int param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int *unaff_EBP;
  int iVar9;
  int unaff_ESI;
  int iVar10;
  undefined4 *puVar11;
  int unaff_EDI;
  undefined4 *puVar12;
  int iVar13;
  undefined4 local_7c [4];
  int iStack_6c;
  
  if (param_2 == (uint *)0x0) {
    iVar10 = *(int *)(*(int *)(param_1 + 0x40) + 0x40);
    iVar9 = *(int *)(*(int *)(param_1 + 0x40) + 0x3c);
  }
  else {
    uVar8 = *(uint *)(*(int *)(param_1 + 0x40) + 0x40);
    uVar6 = *(uint *)(*(int *)(param_1 + 0x40) + 0x3c);
    uVar1 = *param_2;
    if (uVar8 <= uVar1) {
      return 0;
    }
    uVar2 = param_2[2];
    if (uVar6 <= uVar2) {
      return 0;
    }
    iVar10 = (param_2[1] - uVar1) + 1;
    if (uVar8 < iVar10 + uVar1) {
      iVar10 = uVar8 - uVar1;
    }
    iVar9 = (param_2[3] - uVar2) + 1;
    if (uVar6 < uVar2 + iVar9) {
      iVar9 = uVar6 - uVar2;
    }
  }
  iVar4 = thunk_FUN_00479a60(0x48);
  if (iVar4 == 0) {
    iVar10 = 0;
  }
  else {
    iVar10 = FUN_00589d80(iVar10,iVar9,*(int *)(param_1 + 0x40) + 0x18,1);
  }
  piVar3 = *(int **)(*(int *)(param_1 + 0x40) + 0x10);
  iVar13 = 0;
  puVar7 = local_7c;
  for (iVar4 = 0x1f; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  local_7c[0] = 0x7c;
  iVar4 = (**(code **)(*piVar3 + 100))(piVar3,0,local_7c,0x11);
  if (iVar4 != 0) {
    return 0;
  }
  uVar8 = **(int **)(iVar10 + 0x30) * *(int *)(iVar10 + 0x40);
  puVar7 = (undefined4 *)(**(int **)(iVar10 + 0x38) + *(int *)(iVar10 + 0x2c));
  puVar5 = (undefined4 *)((int)piVar3 * iVar13 + iStack_6c + *(int *)(iVar10 + 0x40) * unaff_ESI);
  for (; iVar9 != 0; iVar9 = iVar9 + -1) {
    puVar11 = puVar5;
    puVar12 = puVar7;
    for (uVar6 = uVar8 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar12 = *puVar11;
      puVar11 = puVar11 + 1;
      puVar12 = puVar12 + 1;
    }
    for (uVar6 = uVar8 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined1 *)puVar12 = *(undefined1 *)puVar11;
      puVar11 = (undefined4 *)((int)puVar11 + 1);
      puVar12 = (undefined4 *)((int)puVar12 + 1);
    }
    puVar7 = (undefined4 *)((int)puVar7 + uVar8);
    puVar5 = (undefined4 *)((int)puVar5 + (int)piVar3);
    iVar10 = unaff_EDI;
  }
  (**(code **)(*unaff_EBP + 0x80))(unaff_EBP,0);
  return iVar10;
}


