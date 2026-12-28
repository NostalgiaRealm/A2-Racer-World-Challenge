
/* ==== FUN_005b69f0 @ 005b69f0 ==== 
 * signature: undefined FUN_005b69f0(void)
 * body: 005b69f0-005b6bd5
 */

void __fastcall FUN_005b69f0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  char cVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  int unaff_EBX;
  int iVar11;
  
  (**(code **)(**(int **)(param_1 + 0x20) + 8))(*(int **)(param_1 + 0x20));
  iVar11 = param_1;
  if (*(int *)(param_1 + 8) != 0) {
    piVar1 = (int *)(param_1 + 4);
    do {
      uVar7 = 0;
      if (*(uint *)(param_1 + 0xc) != 0) {
        piVar10 = *(int **)(param_1 + 0x10);
        do {
          if (*piVar10 != 0) {
            puVar8 = (undefined4 *)(*(int **)(param_1 + 0x10))[uVar7];
            goto LAB_005b6a31;
          }
          uVar7 = uVar7 + 1;
          piVar10 = piVar10 + 1;
        } while (uVar7 < *(uint *)(param_1 + 0xc));
      }
      puVar8 = (undefined4 *)0x0;
LAB_005b6a31:
      uVar2 = *puVar8;
      uVar3 = puVar8[1];
      if (puVar8[2] == 0) {
        iVar9 = (**(code **)(*piVar1 + 4))(uVar2);
        uVar7 = iVar9 + 1;
        if (uVar7 < *(uint *)(param_1 + 0xc)) {
          piVar10 = (int *)(*(int *)(param_1 + 0x10) + uVar7 * 4);
          do {
            if (*piVar10 != 0) break;
            uVar7 = uVar7 + 1;
            piVar10 = piVar10 + 1;
          } while (uVar7 < *(uint *)(param_1 + 0xc));
        }
      }
      iVar9 = (**(code **)(*piVar1 + 4))(uVar2);
      puVar8 = *(undefined4 **)(*(int *)(param_1 + 0x10) + iVar9 * 4);
      if (puVar8 != (undefined4 *)0x0) {
        cVar6 = (**(code **)(*piVar1 + 8))(uVar2,*puVar8);
        iVar11 = unaff_EBX;
        if (cVar6 == '\0') {
          puVar5 = puVar8;
          for (puVar8 = (undefined4 *)puVar8[2]; puVar8 != (undefined4 *)0x0;
              puVar8 = (undefined4 *)puVar8[2]) {
            cVar6 = (**(code **)(*piVar1 + 8))(uVar2,*puVar8);
            if (cVar6 != '\0') {
              puVar5[2] = puVar8[2];
              goto LAB_005b6ad4;
            }
            puVar5 = puVar8;
          }
        }
        else {
          *(undefined4 *)(*(int *)(param_1 + 0x10) + iVar9 * 4) = puVar8[2];
LAB_005b6ad4:
          (**(code **)(*piVar1 + 0x10))(puVar8);
          FUN_00479a20(puVar8,0xc);
          *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
        }
      }
      thunk_FUN_00479b20(uVar3);
    } while (*(int *)(iVar11 + 8) != 0);
  }
  iVar9 = *(int *)(iVar11 + 0x14);
  while (iVar9 != 0) {
    iVar9 = *(int *)(iVar11 + 0x18);
    iVar4 = *(int *)(iVar9 + 4);
    *(int *)(iVar11 + 0x18) = iVar4;
    if (iVar4 == 0) {
      *(undefined4 *)(iVar11 + 0x1c) = 0;
    }
    else {
      *(undefined4 *)(iVar4 + 8) = 0;
    }
    if (iVar9 != 0) {
      FUN_00479a20(iVar9,0xc);
    }
    iVar9 = *(int *)(iVar11 + 0x14) + -1;
    *(int *)(iVar11 + 0x14) = iVar9;
  }
  iVar9 = *(int *)(iVar11 + 0x18);
  while (iVar9 != 0) {
    *(undefined4 *)(iVar11 + 0x18) = *(undefined4 *)(iVar9 + 4);
    if (iVar9 != 0) {
      FUN_00479a20(iVar9,0xc);
    }
    iVar9 = *(int *)(iVar11 + 0x18);
  }
  uVar7 = 0;
  *(undefined4 *)(iVar11 + 0x14) = 0;
  *(undefined4 *)(iVar11 + 0x1c) = 0;
  *(int *)(iVar11 + 4) = (int)&PTR_FUN_00613f60;
  if (*(int *)(iVar11 + 0xc) != 0) {
    iVar9 = *(int *)(iVar11 + 0x10);
    do {
      iVar4 = *(int *)(iVar9 + uVar7 * 4);
      while (iVar4 != 0) {
        *(undefined4 *)(iVar9 + uVar7 * 4) = *(undefined4 *)(iVar4 + 8);
        (**(code **)(*(int *)(iVar11 + 4) + 0x10))(iVar4);
        FUN_00479a20(iVar4,0xc);
        iVar9 = *(int *)(iVar11 + 0x10);
        iVar4 = *(int *)(iVar9 + uVar7 * 4);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)(iVar11 + 0xc));
  }
  *(undefined4 *)(iVar11 + 8) = 0;
  thunk_FUN_00479b20(*(undefined4 *)(iVar11 + 0x10));
  return;
}


