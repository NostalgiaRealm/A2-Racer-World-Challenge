
/* ==== FUN_0058f539 @ 0058f539 ==== 
 * signature: undefined FUN_0058f539(void)
 * body: 0058f539-0058f53f
 */

void FUN_0058f539(void)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int unaff_EBX;
  int unaff_EBP;
  char *pcVar11;
  char *pcVar12;
  bool in_ZF;
  char in_SF;
  char in_OF;
  int in_stack_00000018;
  
  if (!in_ZF && in_OF == in_SF) {
    FUN_0058f4ab();
    return;
  }
  FUN_005ba970(unaff_EBP,unaff_EBX);
  if (DAT_00667380 == 1) {
    pcVar6 = *(char **)(unaff_EBP + 8);
    FUN_00423dd0(*(undefined4 *)(unaff_EBX + 8));
    if (pcVar6 == (char *)0x0) {
      *(undefined4 *)(unaff_EBX + 8) = 0;
    }
    else {
      uVar8 = 0xffffffff;
      pcVar5 = pcVar6;
      do {
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      pcVar5 = (char *)FUN_00423d90(~uVar8);
      uVar8 = 0xffffffff;
      *(char **)(unaff_EBX + 8) = pcVar5;
      do {
        pcVar11 = pcVar6;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar11 = pcVar6 + 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar11;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8;
      pcVar6 = pcVar11 + -uVar8;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pcVar5 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar5 = pcVar5 + 4;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar5 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar5 = pcVar5 + 1;
      }
    }
  }
  else if ((DAT_00667380 == 2) && (*(char **)(unaff_EBP + 8) != (char *)0x0)) {
    uVar8 = 0xffffffff;
    pcVar6 = *(char **)(unaff_EBP + 8);
    do {
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    pcVar5 = (char *)FUN_00423d90(uVar8 + 1);
    uVar9 = 0xffffffff;
    pcVar6 = *(char **)(unaff_EBP + 8);
    do {
      pcVar11 = pcVar6;
      if (uVar9 == 0) break;
      uVar9 = uVar9 - 1;
      pcVar11 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar11;
    } while (cVar1 != '\0');
    uVar9 = ~uVar9;
    pcVar6 = pcVar11 + -uVar9;
    pcVar11 = pcVar5;
    for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
      *(undefined4 *)pcVar11 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar11 = pcVar11 + 4;
    }
    for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *pcVar11 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar11 = pcVar11 + 1;
    }
    pcVar5[uVar8 - 1] = DAT_00651d72;
    pcVar5[uVar8] = '\0';
    FUN_00423dd0(*(undefined4 *)(in_stack_00000018 + 8));
    if (pcVar5 == (char *)0x0) {
      *(undefined4 *)(in_stack_00000018 + 8) = 0;
    }
    else {
      uVar8 = 0xffffffff;
      pcVar6 = pcVar5;
      do {
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      pcVar6 = (char *)FUN_00423d90(~uVar8);
      uVar8 = 0xffffffff;
      *(char **)(in_stack_00000018 + 8) = pcVar6;
      pcVar11 = pcVar5;
      do {
        pcVar12 = pcVar11;
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        pcVar12 = pcVar11 + 1;
        cVar1 = *pcVar11;
        pcVar11 = pcVar12;
      } while (cVar1 != '\0');
      uVar8 = ~uVar8;
      pcVar11 = pcVar12 + -uVar8;
      for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pcVar6 = *(undefined4 *)pcVar11;
        pcVar11 = pcVar11 + 4;
        pcVar6 = pcVar6 + 4;
      }
      for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
        *pcVar6 = *pcVar11;
        pcVar11 = pcVar11 + 1;
        pcVar6 = pcVar6 + 1;
      }
    }
    FUN_00423dd0(pcVar5);
    unaff_EBX = in_stack_00000018;
  }
  piVar2 = *(int **)(unaff_EBP + 0xc);
  if (piVar2 != (int *)0x0) {
    for (; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[4]) {
      iVar7 = (**(code **)(*piVar2 + 8))();
      if (iVar7 != 0) {
        iVar3 = *(int *)(unaff_EBX + 0xc);
        if (iVar3 != 0) {
          *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
        }
        if (*(int *)(iVar7 + 0x10) != 0) {
          FUN_004019a0();
        }
        *(int *)(iVar7 + 0x10) = iVar3;
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
        if (*(int *)(unaff_EBX + 0xc) != 0) {
          FUN_004019a0();
        }
        *(int *)(unaff_EBX + 0xc) = iVar7;
      }
    }
  }
  if (*(int **)(unaff_EBP + 0x10) != (int *)0x0) {
    iVar7 = (**(code **)(**(int **)(unaff_EBP + 0x10) + 8))();
    if (iVar7 != 0) {
      *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
    }
    puVar4 = *(undefined4 **)(unaff_EBX + 0x10);
    if (puVar4 != (undefined4 *)0x0) {
      piVar2 = puVar4 + 1;
      *piVar2 = *piVar2 + -1;
      if ((*piVar2 == 0) && (puVar4 != (undefined4 *)0x0)) {
        (**(code **)*puVar4)(1);
      }
    }
    *(int *)(unaff_EBX + 0x10) = iVar7;
  }
  return;
}


