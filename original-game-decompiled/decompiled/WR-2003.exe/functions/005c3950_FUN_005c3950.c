
/* ==== FUN_005c3950 @ 005c3950 ==== 
 * signature: undefined FUN_005c3950(void)
 * body: 005c3950-005c3aeb
 */

int __thiscall FUN_005c3950(int param_1,byte param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  char cVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int *piVar9;
  
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
    *(undefined4 *)(param_1 + 4) = 0;
  }
  iVar8 = *(int *)(param_1 + 0x200);
  piVar1 = (int *)(param_1 + 0x1fc);
  do {
    if (iVar8 == 0) {
      uVar6 = 0;
      *piVar1 = (int)&PTR_FUN_0061fe58;
      if (*(int *)(param_1 + 0x204) != 0) {
        do {
          puVar7 = (undefined4 *)(*(int *)(param_1 + 0x208) + uVar6 * 4);
          iVar8 = *(int *)(*(int *)(param_1 + 0x208) + uVar6 * 4);
          while (iVar8 != 0) {
            *puVar7 = *(undefined4 *)(iVar8 + 8);
            (**(code **)(*piVar1 + 0x10))(iVar8);
            FUN_0047bb80(iVar8,0xc);
            puVar7 = (undefined4 *)(*(int *)(param_1 + 0x208) + uVar6 * 4);
            iVar8 = *(int *)(*(int *)(param_1 + 0x208) + uVar6 * 4);
          }
          uVar6 = uVar6 + 1;
        } while (uVar6 < *(uint *)(param_1 + 0x204));
      }
      *(undefined4 *)(param_1 + 0x200) = 0;
      FUN_00423dd0(*(undefined4 *)(param_1 + 0x208));
      if ((param_2 & 1) != 0) {
        FUN_00423dd0(param_1);
      }
      return param_1;
    }
    uVar6 = 0;
    if (*(uint *)(param_1 + 0x204) != 0) {
      piVar9 = *(int **)(param_1 + 0x208);
      do {
        if (*piVar9 != 0) {
          puVar7 = (undefined4 *)(*(int **)(param_1 + 0x208))[uVar6];
          goto LAB_005c39a2;
        }
        uVar6 = uVar6 + 1;
        piVar9 = piVar9 + 1;
      } while (uVar6 < *(uint *)(param_1 + 0x204));
    }
    puVar7 = (undefined4 *)0x0;
LAB_005c39a2:
    uVar2 = puVar7[1];
    uVar3 = *puVar7;
    if (puVar7[2] == 0) {
      iVar8 = (**(code **)(*piVar1 + 4))(uVar3);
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
    iVar8 = (**(code **)(*piVar1 + 4))(uVar3);
    puVar7 = *(undefined4 **)(*(int *)(param_1 + 0x208) + iVar8 * 4);
    if (puVar7 != (undefined4 *)0x0) {
      cVar5 = (**(code **)(*piVar1 + 8))(uVar3,*puVar7);
      if (cVar5 == '\0') {
        puVar4 = puVar7;
        for (puVar7 = (undefined4 *)puVar7[2]; puVar7 != (undefined4 *)0x0;
            puVar7 = (undefined4 *)puVar7[2]) {
          cVar5 = (**(code **)(*piVar1 + 8))(uVar3,*puVar7);
          if (cVar5 != '\0') {
            if (puVar7 != (undefined4 *)0x0) {
              puVar4[2] = puVar7[2];
              (**(code **)(*piVar1 + 0x10))(puVar7);
              goto LAB_005c3a45;
            }
            break;
          }
          puVar4 = puVar7;
        }
      }
      else {
        *(undefined4 *)(*(int *)(param_1 + 0x208) + iVar8 * 4) = puVar7[2];
        (**(code **)(*piVar1 + 0x10))(puVar7);
LAB_005c3a45:
        FUN_0047bb80(puVar7,0xc);
        *(int *)(param_1 + 0x200) = *(int *)(param_1 + 0x200) + -1;
      }
    }
    FUN_00423dd0(uVar2);
    iVar8 = *(int *)(param_1 + 0x200);
  } while( true );
}


