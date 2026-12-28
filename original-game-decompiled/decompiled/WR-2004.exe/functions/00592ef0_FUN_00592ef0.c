
/* ==== FUN_00592ef0 @ 00592ef0 ==== 
 * signature: undefined FUN_00592ef0(void)
 * body: 00592ef0-0059315b
 */

void __thiscall FUN_00592ef0(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  char *pcVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  int unaff_EBX;
  undefined4 unaff_EBP;
  int unaff_ESI;
  char *pcVar9;
  int *piStack_30;
  char *pcStack_14;
  char cStack_4;
  
  piStack_30 = param_2;
  FUN_00588d50();
  param_1[1] = param_1[1] + 1;
  piStack_30 = (int *)0x1;
  (**(code **)(*(int *)param_2[0x12] + 8))();
  if (cStack_4 == '\0') {
    FUN_004bf780(param_2[0x12],&stack0xffffffde);
    if ((char)((uint)unaff_EBP >> 0x10) != '\0') {
      FUN_005afe60();
      FUN_004bf640(param_2[0x12],&stack0xffffffe0);
    }
  }
  else {
    (**(code **)(*(int *)param_2[0x12] + 8))(&stack0xffffffe0);
    if (unaff_ESI < 1) {
      param_1[0xc] = 0;
    }
    else {
      uVar4 = thunk_FUN_00479a60(unaff_ESI + 1);
      param_1[0xc] = uVar4;
      (**(code **)(*(int *)param_2[0x12] + 8))(uVar4,unaff_ESI);
      *(undefined1 *)(unaff_ESI + param_1[0xc]) = 0;
    }
    pcVar6 = (char *)param_1[0xc];
    if (DAT_00658cc8 == (char *)0x0) {
      uVar7 = 0xffffffff;
      pcVar9 = pcVar6;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar3 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar3 != '\0');
      uVar7 = ~uVar7;
      pcVar5 = (char *)thunk_FUN_00479a60(uVar7);
      pcVar9 = pcVar5;
      for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar6;
        pcVar6 = pcVar6 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *pcVar9 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        pcVar9 = pcVar9 + 1;
      }
    }
    else {
      FUN_00564b40(pcVar6);
      pcVar6 = DAT_00658cc8;
      do {
        cVar3 = *pcVar6;
        pcVar6 = pcVar6 + 1;
        *pcStack_14 = cVar3;
        pcStack_14 = pcStack_14 + 1;
      } while (cVar3 != '\0');
      pcVar5 = (char *)thunk_FUN_00479a60(0x104);
      thunk_FUN_00564c30(pcVar5);
      FUN_00564bd0();
    }
    puVar1 = param_1 + 0xd;
    *puVar1 = pcVar5;
    (**(code **)(*param_2 + 4))(puVar1);
    uVar4 = *puVar1;
    FUN_004bf0d0();
    FUN_00596980(uVar4);
    cVar3 = FUN_005b1820(uVar4);
    if (cVar3 == '\0') {
      FUN_0048ba30();
    }
    else {
      FUN_0048ba30();
      if (unaff_EBX != 0) {
        FUN_00538a60();
        FUN_005b0c60(param_2[0xf] + -1);
        FUN_0048ba30();
        goto LAB_005930cf;
      }
    }
    uVar4 = *puVar1;
    FUN_004bf0d0(param_1);
    FUN_00596980(uVar4);
    FUN_005b1510(uVar4);
  }
LAB_005930cf:
  FUN_005afe60();
  (**(code **)(*(int *)param_2[0x12] + 8))(&stack0xffffffe0);
  param_1[5] = unaff_ESI;
  (**(code **)(*(int *)param_2[0x12] + 8))(&stack0xffffffd8,4);
  param_1[6] = piStack_30;
  (**(code **)(*(int *)param_2[0x12] + 8))(&piStack_30,4);
  param_1[7] = 4;
  if (((uint)param_2[1] < 0x303000c) && (param_1[5] == 4)) {
    param_1[5] = 5;
  }
  (**(code **)(*(int *)param_2[0x12] + 8))(&stack0xffffffc7,1);
  piVar2 = param_1 + 1;
  *piVar2 = *piVar2 + -1;
  if (*piVar2 == 0) {
    (**(code **)*param_1)(1);
  }
  return;
}


