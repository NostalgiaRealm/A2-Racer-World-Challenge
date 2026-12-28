
/* ==== FUN_00586940 @ 00586940 ==== 
 * signature: undefined FUN_00586940(void)
 * body: 00586940-00586b61
 */

void __thiscall FUN_00586940(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  uint unaff_EBP;
  int iVar10;
  int unaff_ESI;
  undefined4 *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  undefined4 *local_18;
  undefined4 *puStack_14;
  undefined4 local_10;
  int iStack_c;
  
  FUN_0056d4a0(param_2);
  if (*(int *)(param_1 + 0xf4) != *(int *)(param_1 + 0xf0)) {
    if ((*(int *)(param_1 + 0xf4) != 0) && (uVar12 = 0, *(int *)(param_1 + 0xf0) != 0)) {
      iVar10 = 0;
      do {
        local_10 = 0;
        iVar2 = *(int *)(*(int *)(param_1 + 0xe8) + uVar12 * 4);
        FUN_004fbcc0();
        if (iVar2 != 0) {
          iVar2 = *(int *)(param_1 + 0xe8);
          if (*(int *)(iVar2 + iVar10) != *(int *)(iVar2 + uVar12 * 4)) {
            FUN_004fc050(iVar2 + uVar12 * 4);
          }
          iVar10 = iVar10 + 4;
        }
        uVar12 = uVar12 + 1;
      } while (uVar12 < *(uint *)(param_1 + 0xf0));
    }
    uVar5 = *(undefined4 *)(param_1 + 0xec);
    uVar3 = *(undefined4 *)(param_1 + 0xf4);
    *(undefined4 *)(param_1 + 0xf0) = uVar3;
    *(undefined4 *)(param_1 + 0xec) = uVar3;
    uVar5 = FUN_0045b940(uVar3,uVar3,*(undefined4 *)(param_1 + 0xe8),uVar5);
    *(undefined4 *)(param_1 + 0xe8) = uVar5;
  }
  local_18 = *(undefined4 **)(param_1 + 0xf0);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&local_18,4);
  uVar12 = 0;
  if (unaff_EBP != 0) {
    do {
      iVar10 = *(int *)(*(int *)(param_1 + 0xe8) + uVar12 * 4);
      if (iVar10 == 0) {
        puStack_14 = (undefined4 *)0xffffffff;
      }
      else {
        FUN_005baa60(iVar10,&local_18);
        puStack_14 = local_18;
      }
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&puStack_14,4);
      uVar12 = uVar12 + 1;
    } while (uVar12 < unaff_EBP);
  }
  puVar11 = (undefined4 *)(param_1 + 0xfc);
  puVar13 = (undefined4 *)(uint)(*(int *)(param_1 + 0xfc) != 0);
  if (*(int *)(param_1 + 0x100) != 0) {
    iVar10 = FUN_005bb630();
    puVar13 = (undefined4 *)((int)puVar13 + iVar10);
  }
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&stack0xffffffe4,4);
  if (0 < unaff_ESI) {
    puVar6 = (undefined4 *)FUN_00423d90(unaff_ESI * 4);
    puVar8 = puVar6;
    for (; puVar11 != (undefined4 *)0x0; puVar11 = (undefined4 *)puVar11[1]) {
      *puVar8 = *puVar11;
      puVar8 = puVar8 + 1;
    }
    local_18 = puVar6;
    if (-1 < unaff_ESI + -1) {
      piVar9 = puVar6 + unaff_ESI + -1;
      do {
        iVar2 = iStack_c;
        iVar10 = *piVar9;
        if (iVar10 == 0) {
          puVar8 = (undefined4 *)0xffffffff;
        }
        else {
          piVar1 = (int *)(iStack_c + 0x88);
          iVar7 = (**(code **)(*(int *)(iStack_c + 0x88) + 4))(iVar10);
          for (puVar11 = *(undefined4 **)(*(int *)(iVar2 + 0x94) + iVar7 * 4); puVar8 = puVar13,
              puVar6 = local_18, puVar11 != (undefined4 *)0x0; puVar11 = (undefined4 *)puVar11[2]) {
            cVar4 = (**(code **)(*piVar1 + 8))(iVar10,*puVar11);
            if (cVar4 != '\0') {
              puVar8 = (undefined4 *)puVar11[1];
              puVar6 = local_18;
              puVar13 = puVar8;
              break;
            }
          }
        }
        puStack_14 = puVar8;
        (**(code **)(**(int **)(iStack_c + 0x4c) + 0xc))(&puStack_14,4);
        piVar9 = piVar9 + -1;
        unaff_ESI = unaff_ESI + -1;
      } while (unaff_ESI != 0);
    }
    FUN_00423dd0(puVar6);
  }
  return;
}


