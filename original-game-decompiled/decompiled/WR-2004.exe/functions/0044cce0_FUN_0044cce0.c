
/* ==== FUN_0044cce0 @ 0044cce0 ==== 
 * signature: undefined FUN_0044cce0(void)
 * body: 0044cce0-0044ce38
 */

void __fastcall FUN_0044cce0(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int unaff_EBX;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 auStack_8 [2];
  
  piVar8 = DAT_00658ccc;
  iVar2 = (**(code **)(*DAT_00658ccc + 4))(param_1);
  for (puVar3 = *(undefined4 **)(piVar8[3] + iVar2 * 4); puVar3 != (undefined4 *)0x0;
      puVar3 = (undefined4 *)puVar3[2]) {
    cVar1 = (**(code **)(*piVar8 + 8))(param_1,*puVar3);
    if (cVar1 != '\0') {
      unaff_EBX = puVar3[1];
      break;
    }
  }
  piVar8 = *(int **)(unaff_EBX + 0x30);
  if (piVar8 == (int *)0x0) {
    piVar8 = (int *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(**(code **)(*piVar8 + 4))();
    if (puVar3 == (undefined4 *)0x0) {
      piVar8 = (int *)0x0;
    }
    else {
      do {
        if (puVar3 == &DAT_0065897c) goto LAB_0044cd75;
        puVar3 = (undefined4 *)puVar3[1];
      } while (puVar3 != (undefined4 *)0x0);
      piVar8 = (int *)0x0;
    }
  }
LAB_0044cd75:
  puVar3 = (undefined4 *)0x0;
  uVar4 = 0;
  if (*(uint *)(unaff_EBX + 0x40) != 0) {
    piVar6 = *(int **)(unaff_EBX + 0x44);
    do {
      if (*piVar6 != 0) {
        puVar5 = (undefined4 *)(*(int **)(unaff_EBX + 0x44))[uVar4];
        goto LAB_0044cd9e;
      }
      uVar4 = uVar4 + 1;
      piVar6 = piVar6 + 1;
    } while (uVar4 < *(uint *)(unaff_EBX + 0x40));
  }
  puVar5 = (undefined4 *)0x0;
LAB_0044cd9e:
  if (puVar5 != (undefined4 *)0x0) {
    do {
      if (puVar5[1] != 0) {
        piVar6 = (int *)(puVar5[1] + 4);
        *piVar6 = *piVar6 + 1;
      }
      if (puVar3 != (undefined4 *)0x0) {
        piVar6 = puVar3 + 1;
        *piVar6 = *piVar6 + -1;
        if (*piVar6 == 0) {
          (**(code **)*puVar3)(1);
        }
      }
      puVar7 = (undefined4 *)puVar5[2];
      puVar3 = (undefined4 *)puVar5[1];
      if (puVar7 == (undefined4 *)0x0) {
        iVar2 = (**(code **)(*(int *)(unaff_EBX + 0x38) + 4))(*puVar5);
        uVar4 = iVar2 + 1;
        if (uVar4 < *(uint *)(unaff_EBX + 0x40)) {
          puVar5 = (undefined4 *)(*(int *)(unaff_EBX + 0x44) + uVar4 * 4);
          do {
            puVar7 = (undefined4 *)*puVar5;
            if (puVar7 != (undefined4 *)0x0) goto LAB_0044ce00;
            uVar4 = uVar4 + 1;
            puVar5 = puVar5 + 1;
          } while (uVar4 < *(uint *)(unaff_EBX + 0x40));
        }
        puVar7 = (undefined4 *)0x0;
      }
LAB_0044ce00:
      FUN_004551f0();
      auStack_8[0] = 0;
      FUN_00453560(piVar8,auStack_8);
      puVar5 = puVar7;
    } while (puVar7 != (undefined4 *)0x0);
    if (puVar3 != (undefined4 *)0x0) {
      piVar8 = puVar3 + 1;
      *piVar8 = *piVar8 + -1;
      if (*piVar8 == 0) {
        (**(code **)*puVar3)(1);
      }
    }
  }
  return;
}


