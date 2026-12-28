
/* ==== FUN_005c8630 @ 005c8630 ==== 
 * signature: undefined FUN_005c8630(void)
 * body: 005c8630-005c87aa
 */

void __fastcall FUN_005c8630(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char cVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  
  piVar9 = *(int **)(param_1 + 4);
  if (piVar9 != (int *)0x0) {
    (**(code **)(*piVar9 + 8))(piVar9);
    *(undefined4 *)(param_1 + 4) = 0;
  }
  iVar7 = *(int *)(param_1 + 0x200);
  piVar9 = (int *)(param_1 + 0x1fc);
  do {
    if (iVar7 == 0) {
      uVar5 = 0;
      *piVar9 = (int)&PTR_FUN_0061fe58;
      if (*(int *)(param_1 + 0x204) != 0) {
        do {
          puVar6 = (undefined4 *)(*(int *)(param_1 + 0x208) + uVar5 * 4);
          iVar7 = *(int *)(*(int *)(param_1 + 0x208) + uVar5 * 4);
          while (iVar7 != 0) {
            *puVar6 = *(undefined4 *)(iVar7 + 8);
            (**(code **)(*piVar9 + 0x10))(iVar7);
            FUN_0047bb80(iVar7,0xc);
            puVar6 = (undefined4 *)(*(int *)(param_1 + 0x208) + uVar5 * 4);
            iVar7 = *(int *)(*(int *)(param_1 + 0x208) + uVar5 * 4);
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < *(uint *)(param_1 + 0x204));
      }
      *(undefined4 *)(param_1 + 0x200) = 0;
      FUN_00423dd0(*(undefined4 *)(param_1 + 0x208));
      return;
    }
    uVar5 = 0;
    if (*(uint *)(param_1 + 0x204) != 0) {
      piVar8 = *(int **)(param_1 + 0x208);
      do {
        if (*piVar8 != 0) {
          puVar6 = (undefined4 *)(*(int **)(param_1 + 0x208))[uVar5];
          goto LAB_005c867c;
        }
        uVar5 = uVar5 + 1;
        piVar8 = piVar8 + 1;
      } while (uVar5 < *(uint *)(param_1 + 0x204));
    }
    puVar6 = (undefined4 *)0x0;
LAB_005c867c:
    uVar1 = puVar6[1];
    uVar2 = *puVar6;
    if (puVar6[2] == 0) {
      iVar7 = (**(code **)(*piVar9 + 4))(uVar2);
      uVar5 = iVar7 + 1;
      if (uVar5 < *(uint *)(param_1 + 0x204)) {
        piVar8 = (int *)(*(int *)(param_1 + 0x208) + uVar5 * 4);
        do {
          if (*piVar8 != 0) break;
          uVar5 = uVar5 + 1;
          piVar8 = piVar8 + 1;
        } while (uVar5 < *(uint *)(param_1 + 0x204));
      }
    }
    iVar7 = (**(code **)(*piVar9 + 4))(uVar2);
    puVar6 = *(undefined4 **)(*(int *)(param_1 + 0x208) + iVar7 * 4);
    if (puVar6 != (undefined4 *)0x0) {
      cVar4 = (**(code **)(*piVar9 + 8))(uVar2,*puVar6);
      if (cVar4 == '\0') {
        puVar3 = puVar6;
        for (puVar6 = (undefined4 *)puVar6[2]; puVar6 != (undefined4 *)0x0;
            puVar6 = (undefined4 *)puVar6[2]) {
          cVar4 = (**(code **)(*piVar9 + 8))(uVar2,*puVar6);
          if (cVar4 != '\0') {
            if (puVar6 != (undefined4 *)0x0) {
              puVar3[2] = puVar6[2];
              (**(code **)(*piVar9 + 0x10))(puVar6);
              goto LAB_005c871f;
            }
            break;
          }
          puVar3 = puVar6;
        }
      }
      else {
        *(undefined4 *)(*(int *)(param_1 + 0x208) + iVar7 * 4) = puVar6[2];
        (**(code **)(*piVar9 + 0x10))(puVar6);
LAB_005c871f:
        FUN_0047bb80(puVar6,0xc);
        *(int *)(param_1 + 0x200) = *(int *)(param_1 + 0x200) + -1;
      }
    }
    FUN_00423dd0(uVar1);
    iVar7 = *(int *)(param_1 + 0x200);
  } while( true );
}


