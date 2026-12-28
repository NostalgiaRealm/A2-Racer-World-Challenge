
/* ==== FUN_005c4980 @ 005c4980 ==== 
 * signature: undefined FUN_005c4980(void)
 * body: 005c4980-005c4b5b
 */

void __fastcall FUN_005c4980(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  
  piVar10 = (int *)*param_1;
  if (piVar10 != (int *)0x0) {
    (**(code **)(*piVar10 + 8))(piVar10);
    *param_1 = 0;
  }
  piVar10 = (int *)param_1[1];
  if (piVar10 != (int *)0x0) {
    (**(code **)(*piVar10 + 8))(piVar10);
    param_1[1] = 0;
  }
  if (param_1[4] != 0) {
    piVar10 = param_1 + 3;
    do {
      uVar5 = 0;
      if (param_1[5] != 0) {
        piVar8 = (int *)param_1[6];
        do {
          if (*piVar8 != 0) {
            puVar6 = (undefined4 *)((int *)param_1[6])[uVar5];
            goto LAB_005c49df;
          }
          uVar5 = uVar5 + 1;
          piVar8 = piVar8 + 1;
        } while (uVar5 < (uint)param_1[5]);
      }
      puVar6 = (undefined4 *)0x0;
LAB_005c49df:
      uVar1 = *puVar6;
      piVar8 = (int *)puVar6[1];
      if (puVar6[2] == 0) {
        iVar7 = (**(code **)(*piVar10 + 4))(uVar1);
        uVar5 = iVar7 + 1;
        if (uVar5 < (uint)param_1[5]) {
          piVar9 = (int *)(param_1[6] + uVar5 * 4);
          do {
            if (*piVar9 != 0) break;
            uVar5 = uVar5 + 1;
            piVar9 = piVar9 + 1;
          } while (uVar5 < (uint)param_1[5]);
        }
      }
      if (piVar8 != (int *)0x0) {
        iVar7 = (**(code **)(*piVar10 + 4))(uVar1);
        puVar6 = *(undefined4 **)(param_1[6] + iVar7 * 4);
        if (puVar6 != (undefined4 *)0x0) {
          cVar4 = (**(code **)(*piVar10 + 8))(uVar1,*puVar6);
          if (cVar4 == '\0') {
            puVar3 = puVar6;
            for (puVar6 = (undefined4 *)puVar6[2]; puVar6 != (undefined4 *)0x0;
                puVar6 = (undefined4 *)puVar6[2]) {
              cVar4 = (**(code **)(*piVar10 + 8))(uVar1,*puVar6);
              if (cVar4 != '\0') {
                puVar3[2] = puVar6[2];
                goto LAB_005c4a85;
              }
              puVar3 = puVar6;
            }
          }
          else {
            *(undefined4 *)(param_1[6] + iVar7 * 4) = puVar6[2];
LAB_005c4a85:
            (**(code **)(*piVar10 + 0x10))(puVar6);
            FUN_00479a20(puVar6,0xc);
            param_1[4] = param_1[4] + -1;
          }
        }
        piVar9 = (int *)*piVar8;
        if (piVar9 != (int *)0x0) {
          (**(code **)(*piVar9 + 8))(piVar9);
          *piVar8 = 0;
        }
        piVar9 = (int *)piVar8[1];
        if (piVar9 != (int *)0x0) {
          (**(code **)(*piVar9 + 8))(piVar9);
          piVar8[1] = 0;
        }
        thunk_FUN_00479b20(piVar8);
      }
    } while (param_1[4] != 0);
  }
  thunk_FUN_00479b20(param_1[8]);
  thunk_FUN_00479b20(param_1[10]);
  uVar5 = 0;
  param_1[3] = (int)&PTR_FUN_0061415c;
  if (param_1[5] != 0) {
    iVar7 = param_1[6];
    do {
      iVar2 = *(int *)(iVar7 + uVar5 * 4);
      while (iVar2 != 0) {
        *(undefined4 *)(iVar7 + uVar5 * 4) = *(undefined4 *)(iVar2 + 8);
        (**(code **)(param_1[3] + 0x10))(iVar2);
        FUN_00479a20(iVar2,0xc);
        iVar7 = param_1[6];
        iVar2 = *(int *)(iVar7 + uVar5 * 4);
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)param_1[5]);
  }
  param_1[4] = 0;
  thunk_FUN_00479b20(param_1[6]);
  return;
}


