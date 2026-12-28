
/* ==== FUN_005c2190 @ 005c2190 ==== 
 * signature: undefined FUN_005c2190(void)
 * body: 005c2190-005c236c
 */

void __fastcall FUN_005c2190(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  char cVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  int unaff_EBX;
  int *piVar11;
  
  (**(code **)(**(int **)(param_1 + 0x20) + 8))(*(int **)(param_1 + 0x20));
  iVar8 = param_1;
  if (*(int *)(param_1 + 8) != 0) {
    piVar11 = (int *)(param_1 + 4);
    do {
      uVar6 = 0;
      if (*(uint *)(param_1 + 0xc) != 0) {
        piVar9 = *(int **)(param_1 + 0x10);
        do {
          if (*piVar9 != 0) {
            puVar7 = (undefined4 *)(*(int **)(param_1 + 0x10))[uVar6];
            goto LAB_005c21d6;
          }
          uVar6 = uVar6 + 1;
          piVar9 = piVar9 + 1;
        } while (uVar6 < *(uint *)(param_1 + 0xc));
      }
      puVar7 = (undefined4 *)0x0;
LAB_005c21d6:
      uVar1 = puVar7[1];
      uVar2 = *puVar7;
      if (puVar7[2] == 0) {
        iVar8 = (**(code **)(*piVar11 + 4))(uVar2);
        uVar6 = iVar8 + 1;
        if (uVar6 < *(uint *)(param_1 + 0xc)) {
          piVar9 = (int *)(*(int *)(param_1 + 0x10) + uVar6 * 4);
          do {
            if (*piVar9 != 0) break;
            uVar6 = uVar6 + 1;
            piVar9 = piVar9 + 1;
          } while (uVar6 < *(uint *)(param_1 + 0xc));
        }
      }
      iVar8 = (**(code **)(*piVar11 + 4))(uVar2);
      puVar7 = *(undefined4 **)(*(int *)(param_1 + 0x10) + iVar8 * 4);
      if (puVar7 != (undefined4 *)0x0) {
        cVar5 = (**(code **)(*piVar11 + 8))(uVar2,*puVar7);
        if (cVar5 == '\0') {
          puVar4 = puVar7;
          for (puVar7 = (undefined4 *)puVar7[2]; puVar7 != (undefined4 *)0x0;
              puVar7 = (undefined4 *)puVar7[2]) {
            cVar5 = (**(code **)(*piVar11 + 8))(uVar2,*puVar7);
            if (cVar5 != '\0') {
              if (puVar7 != (undefined4 *)0x0) {
                puVar4[2] = puVar7[2];
                (**(code **)(*piVar11 + 0x10))(puVar7);
                goto LAB_005c2279;
              }
              break;
            }
            puVar4 = puVar7;
          }
        }
        else {
          *(undefined4 *)(*(int *)(param_1 + 0x10) + iVar8 * 4) = puVar7[2];
          (**(code **)(*piVar11 + 0x10))(puVar7);
LAB_005c2279:
          FUN_0047bb80(puVar7,0xc);
          *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
        }
      }
      FUN_00423dd0(uVar1);
      iVar8 = unaff_EBX;
    } while (*(int *)(unaff_EBX + 8) != 0);
  }
  iVar10 = *(int *)(iVar8 + 0x14);
  while (iVar10 != 0) {
    iVar10 = *(int *)(iVar8 + 0x18);
    iVar3 = *(int *)(iVar10 + 4);
    *(int *)(iVar8 + 0x18) = iVar3;
    if (iVar3 == 0) {
      *(undefined4 *)(iVar8 + 0x1c) = 0;
    }
    else {
      *(undefined4 *)(iVar3 + 8) = 0;
    }
    if (iVar10 != 0) {
      FUN_0047bb80(iVar10,0xc);
    }
    iVar10 = *(int *)(iVar8 + 0x14) + -1;
    *(int *)(iVar8 + 0x14) = iVar10;
  }
  iVar10 = *(int *)(iVar8 + 0x18);
  while (iVar10 != 0) {
    *(undefined4 *)(iVar8 + 0x18) = *(undefined4 *)(iVar10 + 4);
    if (iVar10 != 0) {
      FUN_0047bb80(iVar10,0xc);
    }
    iVar10 = *(int *)(iVar8 + 0x18);
  }
  *(undefined4 *)(iVar8 + 0x14) = 0;
  *(undefined4 *)(iVar8 + 0x1c) = 0;
  uVar6 = 0;
  *(int *)(iVar8 + 4) = (int)&PTR_FUN_0061fe40;
  if (*(int *)(iVar8 + 0xc) != 0) {
    do {
      puVar7 = (undefined4 *)(*(int *)(iVar8 + 0x10) + uVar6 * 4);
      iVar10 = *(int *)(*(int *)(iVar8 + 0x10) + uVar6 * 4);
      while (iVar10 != 0) {
        *puVar7 = *(undefined4 *)(iVar10 + 8);
        (**(code **)(*(int *)(iVar8 + 4) + 0x10))(iVar10);
        FUN_0047bb80(iVar10,0xc);
        puVar7 = (undefined4 *)(*(int *)(iVar8 + 0x10) + uVar6 * 4);
        iVar10 = *(int *)(*(int *)(iVar8 + 0x10) + uVar6 * 4);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(iVar8 + 0xc));
  }
  *(undefined4 *)(iVar8 + 8) = 0;
  FUN_00423dd0(*(undefined4 *)(iVar8 + 0x10));
  return;
}


