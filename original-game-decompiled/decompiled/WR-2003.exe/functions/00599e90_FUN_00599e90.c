
/* ==== FUN_00599e90 @ 00599e90 ==== 
 * signature: undefined FUN_00599e90(void)
 * body: 00599e90-0059a117
 */

void __thiscall FUN_00599e90(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  int unaff_EBX;
  undefined4 unaff_EBP;
  int unaff_ESI;
  char *pcVar8;
  char *pcVar9;
  int *piStack_30;
  char *pcStack_14;
  char cStack_4;
  
  piStack_30 = param_2;
  FUN_0058f9e0();
  param_1[1] = param_1[1] + 1;
  piStack_30 = (int *)0x1;
  (**(code **)(*(int *)param_2[0x12] + 8))();
  if (cStack_4 == '\0') {
    FUN_004c3100(param_2[0x12],&stack0xffffffde);
    if ((char)((uint)unaff_EBP >> 0x10) != '\0') {
      FUN_005ba820();
      FUN_0045b8a0(param_2[0x12],&stack0xffffffe0);
    }
  }
  else {
    (**(code **)(*(int *)param_2[0x12] + 8))(&stack0xffffffe0);
    if (unaff_ESI < 1) {
      param_1[0xc] = 0;
    }
    else {
      uVar4 = FUN_00423d90(unaff_ESI + 1);
      param_1[0xc] = uVar4;
      (**(code **)(*(int *)param_2[0x12] + 8))(uVar4,unaff_ESI);
      *(undefined1 *)(param_1[0xc] + unaff_ESI) = 0;
    }
    pcVar8 = (char *)param_1[0xc];
    if (DAT_00667378 == (char *)0x0) {
      uVar6 = 0xffffffff;
      pcVar9 = pcVar8;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar3 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar3 != '\0');
      uVar6 = ~uVar6;
      pcVar5 = (char *)FUN_00423d90(uVar6);
      pcVar9 = pcVar5;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcVar9 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcVar9 = pcVar9 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcVar9 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcVar9 = pcVar9 + 1;
      }
    }
    else {
      FUN_0056a480(pcVar8);
      uVar6 = 0xffffffff;
      pcVar8 = DAT_00667378;
      do {
        pcVar9 = pcVar8;
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        pcVar9 = pcVar8 + 1;
        cVar3 = *pcVar8;
        pcVar8 = pcVar9;
      } while (cVar3 != '\0');
      uVar6 = ~uVar6;
      pcVar8 = pcVar9 + -uVar6;
      for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined4 *)pcStack_14 = *(undefined4 *)pcVar8;
        pcVar8 = pcVar8 + 4;
        pcStack_14 = pcStack_14 + 4;
      }
      for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pcStack_14 = *pcVar8;
        pcVar8 = pcVar8 + 1;
        pcStack_14 = pcStack_14 + 1;
      }
      pcVar5 = (char *)FUN_00423d90(0x104);
      FUN_0056a550(pcVar5);
      FUN_0056a510();
    }
    puVar1 = param_1 + 0xd;
    *puVar1 = pcVar5;
    (**(code **)(*param_2 + 4))(puVar1);
    uVar4 = *puVar1;
    FUN_004fbce0();
    FUN_0059db20(uVar4);
    cVar3 = FUN_005bc450(uVar4);
    if (cVar3 == '\0') {
      FUN_004fbcc0();
    }
    else {
      FUN_004fbcc0();
      if (unaff_EBX != 0) {
        FUN_005bb8d0();
        FUN_005beaa0(param_2[0xf] + -1);
        FUN_004fbcc0();
        goto LAB_0059a087;
      }
    }
    uVar4 = *puVar1;
    FUN_004fbce0(param_1);
    FUN_0059db20(uVar4);
    FUN_005bc020(uVar4);
  }
LAB_0059a087:
  FUN_005ba820();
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
  if ((*piVar2 == 0) && (param_1 != (undefined4 *)0x0)) {
    (**(code **)*param_1)(1);
  }
  return;
}


