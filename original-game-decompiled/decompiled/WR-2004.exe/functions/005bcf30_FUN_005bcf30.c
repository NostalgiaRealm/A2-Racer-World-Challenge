
/* ==== FUN_005bcf30 @ 005bcf30 ==== 
 * signature: undefined FUN_005bcf30(void)
 * body: 005bcf30-005bd0bb
 */

void __fastcall FUN_005bcf30(int param_1)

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
  int *piVar10;
  
  piVar10 = *(int **)(param_1 + 4);
  if (piVar10 != (int *)0x0) {
    (**(code **)(*piVar10 + 8))(piVar10);
    *(undefined4 *)(param_1 + 4) = 0;
  }
  iVar8 = *(int *)(param_1 + 0x200);
  piVar10 = (int *)(param_1 + 0x1fc);
  do {
    if (iVar8 == 0) {
      uVar6 = 0;
      *piVar10 = (int)&PTR_FUN_00613f78;
      if (*(int *)(param_1 + 0x204) != 0) {
        iVar8 = *(int *)(param_1 + 0x208);
        do {
          iVar3 = *(int *)(iVar8 + uVar6 * 4);
          while (iVar3 != 0) {
            *(undefined4 *)(iVar8 + uVar6 * 4) = *(undefined4 *)(iVar3 + 8);
            (**(code **)(*piVar10 + 0x10))(iVar3);
            FUN_00479a20(iVar3,0xc);
            iVar8 = *(int *)(param_1 + 0x208);
            iVar3 = *(int *)(iVar8 + uVar6 * 4);
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(uint *)(param_1 + 0x204));
      }
      *(undefined4 *)(param_1 + 0x200) = 0;
      thunk_FUN_00479b20(*(undefined4 *)(param_1 + 0x208));
      return;
    }
    uVar6 = 0;
    if (*(uint *)(param_1 + 0x204) != 0) {
      piVar9 = *(int **)(param_1 + 0x208);
      do {
        if (*piVar9 != 0) {
          puVar7 = (undefined4 *)(*(int **)(param_1 + 0x208))[uVar6];
          goto LAB_005bcf7f;
        }
        uVar6 = uVar6 + 1;
        piVar9 = piVar9 + 1;
      } while (uVar6 < *(uint *)(param_1 + 0x204));
    }
    puVar7 = (undefined4 *)0x0;
LAB_005bcf7f:
    uVar1 = *puVar7;
    uVar2 = puVar7[1];
    if (puVar7[2] == 0) {
      iVar8 = (**(code **)(*piVar10 + 4))(uVar1);
      uVar6 = iVar8 + 1;
      if (uVar6 < *(uint *)(param_1 + 0x204)) {
        piVar9 = (int *)(*(int *)(param_1 + 0x208) + uVar6 * 4);
        do {
          if (*piVar9 != 0) break;
          uVar6 = uVar6 + 1;
          piVar9 = piVar9 + 1;
        } while (uVar6 < *(uint *)(param_1 + 0x204));
      }
    }
    iVar8 = (**(code **)(*piVar10 + 4))(uVar1);
    puVar7 = *(undefined4 **)(*(int *)(param_1 + 0x208) + iVar8 * 4);
    if (puVar7 != (undefined4 *)0x0) {
      cVar5 = (**(code **)(*piVar10 + 8))(uVar1,*puVar7);
      if (cVar5 == '\0') {
        puVar4 = puVar7;
        for (puVar7 = (undefined4 *)puVar7[2]; puVar7 != (undefined4 *)0x0;
            puVar7 = (undefined4 *)puVar7[2]) {
          cVar5 = (**(code **)(*piVar10 + 8))(uVar1,*puVar7);
          if (cVar5 != '\0') {
            puVar4[2] = puVar7[2];
            goto LAB_005bd024;
          }
          puVar4 = puVar7;
        }
      }
      else {
        *(undefined4 *)(*(int *)(param_1 + 0x208) + iVar8 * 4) = puVar7[2];
LAB_005bd024:
        (**(code **)(*piVar10 + 0x10))(puVar7);
        FUN_00479a20(puVar7,0xc);
        *(int *)(param_1 + 0x200) = *(int *)(param_1 + 0x200) + -1;
      }
    }
    thunk_FUN_00479b20(uVar2);
    iVar8 = *(int *)(param_1 + 0x200);
  } while( true );
}


