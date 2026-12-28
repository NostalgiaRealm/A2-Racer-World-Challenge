
/* ==== FUN_005d00f0 @ 005d00f0 ==== 
 * signature: undefined FUN_005d00f0(void)
 * body: 005d00f0-005d02ca
 */

void __fastcall FUN_005d00f0(int *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  
  piVar9 = (int *)*param_1;
  if (piVar9 != (int *)0x0) {
    (**(code **)(*piVar9 + 8))(piVar9);
    *param_1 = 0;
  }
  piVar9 = (int *)param_1[1];
  if (piVar9 != (int *)0x0) {
    (**(code **)(*piVar9 + 8))(piVar9);
    param_1[1] = 0;
  }
  if (param_1[4] != 0) {
    piVar9 = param_1 + 3;
    do {
      uVar4 = 0;
      if (param_1[5] != 0) {
        piVar7 = (int *)param_1[6];
        do {
          if (*piVar7 != 0) {
            puVar5 = (undefined4 *)((int *)param_1[6])[uVar4];
            goto LAB_005d014e;
          }
          uVar4 = uVar4 + 1;
          piVar7 = piVar7 + 1;
        } while (uVar4 < (uint)param_1[5]);
      }
      puVar5 = (undefined4 *)0x0;
LAB_005d014e:
      piVar7 = (int *)puVar5[1];
      uVar1 = *puVar5;
      if (puVar5[2] == 0) {
        iVar6 = (**(code **)(*piVar9 + 4))(uVar1);
        uVar4 = iVar6 + 1;
        if (uVar4 < (uint)param_1[5]) {
          piVar8 = (int *)(param_1[6] + uVar4 * 4);
          do {
            if (*piVar8 != 0) break;
            uVar4 = uVar4 + 1;
            piVar8 = piVar8 + 1;
          } while (uVar4 < (uint)param_1[5]);
        }
      }
      if (piVar7 != (int *)0x0) {
        iVar6 = (**(code **)(*piVar9 + 4))(uVar1);
        puVar5 = *(undefined4 **)(param_1[6] + iVar6 * 4);
        if (puVar5 != (undefined4 *)0x0) {
          cVar3 = (**(code **)(*piVar9 + 8))(uVar1,*puVar5);
          if (cVar3 == '\0') {
            puVar2 = puVar5;
            for (puVar5 = (undefined4 *)puVar5[2]; puVar5 != (undefined4 *)0x0;
                puVar5 = (undefined4 *)puVar5[2]) {
              cVar3 = (**(code **)(*piVar9 + 8))(uVar1,*puVar5);
              if (cVar3 != '\0') {
                if (puVar5 != (undefined4 *)0x0) {
                  puVar2[2] = puVar5[2];
                  (**(code **)(*piVar9 + 0x10))(puVar5);
                  goto LAB_005d01f9;
                }
                break;
              }
              puVar2 = puVar5;
            }
          }
          else {
            *(undefined4 *)(param_1[6] + iVar6 * 4) = puVar5[2];
            (**(code **)(*piVar9 + 0x10))(puVar5);
LAB_005d01f9:
            FUN_0047bb80(puVar5,0xc);
            param_1[4] = param_1[4] + -1;
          }
        }
        piVar8 = (int *)*piVar7;
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 8))(piVar8);
          *piVar7 = 0;
        }
        piVar8 = (int *)piVar7[1];
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 8))(piVar8);
          piVar7[1] = 0;
        }
        FUN_00423dd0(piVar7);
      }
    } while (param_1[4] != 0);
  }
  FUN_00423dd0(param_1[8]);
  FUN_00423dd0(param_1[10]);
  uVar4 = 0;
  param_1[3] = (int)&PTR_FUN_00620038;
  if (param_1[5] != 0) {
    do {
      puVar5 = (undefined4 *)(param_1[6] + uVar4 * 4);
      iVar6 = *(int *)(param_1[6] + uVar4 * 4);
      while (iVar6 != 0) {
        *puVar5 = *(undefined4 *)(iVar6 + 8);
        (**(code **)(param_1[3] + 0x10))(iVar6);
        FUN_0047bb80(iVar6,0xc);
        puVar5 = (undefined4 *)(param_1[6] + uVar4 * 4);
        iVar6 = *(int *)(param_1[6] + uVar4 * 4);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)param_1[5]);
  }
  param_1[4] = 0;
  FUN_00423dd0(param_1[6]);
  return;
}


