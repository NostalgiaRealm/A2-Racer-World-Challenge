
/* ==== FUN_00580c20 @ 00580c20 ==== 
 * signature: undefined FUN_00580c20(void)
 * body: 00580c20-00580e4b
 */

void __thiscall FUN_00580c20(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  uint unaff_EBP;
  int iVar8;
  int unaff_ESI;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *local_18;
  undefined4 *puStack_14;
  undefined4 local_10;
  int iStack_c;
  
  FUN_00567ea0(param_2);
  if (*(int *)(param_1 + 0xf4) != *(int *)(param_1 + 0xf0)) {
    if ((*(int *)(param_1 + 0xf4) != 0) && (uVar10 = 0, *(int *)(param_1 + 0xf0) != 0)) {
      iVar8 = 0;
      do {
        local_10 = 0;
        iVar1 = *(int *)(*(int *)(param_1 + 0xe8) + uVar10 * 4);
        FUN_0048ba30();
        if (iVar1 != 0) {
          iVar1 = *(int *)(param_1 + 0xe8);
          if (*(int *)(iVar1 + iVar8) != *(int *)(iVar1 + uVar10 * 4)) {
            FUN_004595c0(iVar1 + uVar10 * 4);
          }
          iVar8 = iVar8 + 4;
        }
        uVar10 = uVar10 + 1;
      } while (uVar10 < *(uint *)(param_1 + 0xf0));
    }
    uVar4 = *(undefined4 *)(param_1 + 0xec);
    uVar2 = *(undefined4 *)(param_1 + 0xf4);
    *(undefined4 *)(param_1 + 0xf0) = uVar2;
    *(undefined4 *)(param_1 + 0xec) = uVar2;
    uVar4 = FUN_00459ff0(uVar2,uVar2,*(undefined4 *)(param_1 + 0xe8),uVar4);
    *(undefined4 *)(param_1 + 0xe8) = uVar4;
  }
  local_18 = *(undefined4 **)(param_1 + 0xf0);
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&local_18,4);
  uVar10 = 0;
  if (unaff_EBP != 0) {
    do {
      iVar8 = *(int *)(*(int *)(param_1 + 0xe8) + uVar10 * 4);
      if (iVar8 == 0) {
        puStack_14 = (undefined4 *)0xffffffff;
      }
      else {
        FUN_005b12d0(iVar8,&local_18);
        puStack_14 = local_18;
      }
      (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&puStack_14,4);
      uVar10 = uVar10 + 1;
    } while (uVar10 < unaff_EBP);
  }
  puVar9 = (undefined4 *)(param_1 + 0xfc);
  puVar11 = (undefined4 *)(uint)(*(int *)(param_1 + 0xfc) != 0);
  if (*(int *)(param_1 + 0x100) != 0) {
    iVar8 = FUN_005b08f0();
    puVar11 = (undefined4 *)((int)puVar11 + iVar8);
  }
  (**(code **)(**(int **)(param_2 + 0x4c) + 0xc))(&stack0xffffffe4,4);
  if (0 < unaff_ESI) {
    puVar5 = (undefined4 *)thunk_FUN_00479a60(unaff_ESI * 4);
    puVar7 = puVar5;
    for (; local_18 = puVar5, iVar8 = iStack_c, puVar9 != (undefined4 *)0x0;
        puVar9 = (undefined4 *)puVar9[1]) {
      *puVar7 = *puVar9;
      puVar7 = puVar7 + 1;
    }
    while (unaff_ESI = unaff_ESI + -1, -1 < unaff_ESI) {
      iVar1 = puVar5[unaff_ESI];
      iStack_c = iVar8;
      if (iVar1 == 0) {
        puVar7 = (undefined4 *)0xffffffff;
      }
      else {
        iVar6 = (**(code **)(*(int *)(iVar8 + 0x88) + 4))(iVar1);
        for (puVar9 = *(undefined4 **)(*(int *)(iVar8 + 0x94) + iVar6 * 4); puVar7 = puVar11,
            puVar5 = local_18, puVar9 != (undefined4 *)0x0; puVar9 = (undefined4 *)puVar9[2]) {
          cVar3 = (**(code **)(*(int *)(iVar8 + 0x88) + 8))(iVar1,*puVar9);
          if (cVar3 != '\0') {
            puVar7 = (undefined4 *)puVar9[1];
            puVar5 = local_18;
            puVar11 = puVar7;
            break;
          }
        }
      }
      puStack_14 = puVar7;
      (**(code **)(**(int **)(iStack_c + 0x4c) + 0xc))(&puStack_14,4);
      iVar8 = iStack_c;
    }
    thunk_FUN_00479b20(puVar5);
  }
  return;
}


