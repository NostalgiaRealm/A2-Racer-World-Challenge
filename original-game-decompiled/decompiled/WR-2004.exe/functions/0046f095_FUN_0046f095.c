
/* ==== FUN_0046f095 @ 0046f095 ==== 
 * signature: undefined FUN_0046f095(void)
 * body: 0046f095-0046f097
 */

void __fastcall FUN_0046f095(int param_1,char param_2,undefined8 param_3)

{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  uint in_EAX;
  int *piVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int unaff_EBX;
  int iVar8;
  int unaff_EBP;
  int unaff_EDI;
  bool in_SF;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  
  if (!in_SF) {
    *(char *)(unaff_EDI + 0x5e) = *(char *)(unaff_EDI + 0x5e) + (char)unaff_EBX;
    return;
  }
  *(char *)(param_1 + -0x10) = *(char *)(param_1 + -0x10) + (char)((uint)unaff_EBX >> 8);
  pcVar1 = (char *)(unaff_EDI + -0x104dffba + unaff_EBP * 8);
  *pcVar1 = *pcVar1 + (char)unaff_EBX;
  *(char *)(unaff_EBX + -0x10) = *(char *)(unaff_EBX + -0x10) + (char)((uint)param_1 >> 8);
  *(char *)(in_EAX + 0x8b909090) = *(char *)(in_EAX + 0x8b909090) + param_2;
  FUN_0046e690(in_EAX & 0xffffff04);
  iVar8 = 0;
  if (*(short *)(param_1 + 0x2c) != 0) {
    do {
      puVar2 = *(undefined4 **)(param_1 + 0x24);
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[1] = puVar2[1] + 1;
      }
      piVar5 = (int *)FUN_0047c0c0(iVar8);
      iVar3 = *piVar5;
      uVar7 = 0;
      if (*(int *)(iVar3 + 0x18) != 0) {
        uVar7 = *(undefined4 *)(*(int *)(iVar3 + 0x18) + 0x14);
      }
      uVar13 = *(undefined4 *)(param_3._1_4_ + 8);
      iVar11 = iVar3 + 0x10;
      uVar9 = *(undefined4 *)(iVar3 + 8);
      uVar10 = uVar9;
      puVar12 = puVar2;
      FUN_004bf620(iVar3 + 4);
      uVar7 = FUN_0045e0f0(uVar9,uVar10,uVar7,iVar11,puVar12,uVar13);
      *(undefined4 *)(iVar3 + 0x14) = uVar7;
      if (puVar2 != (undefined4 *)0x0) {
        piVar5 = puVar2 + 1;
        *piVar5 = *piVar5 + -1;
        if (*piVar5 == 0) {
          puVar2[1] = 0xffffffff;
          (**(code **)*puVar2)(1);
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)(uint)*(ushort *)(param_1 + 0x2c));
  }
  piVar5 = *(int **)(**(int **)(param_1 + 0x28) + 0x14);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    for (puVar6 = (undefined *)(**(code **)(*piVar5 + 0x44))(); puVar6 != (undefined *)0x0;
        puVar6 = *(undefined **)(puVar6 + 4)) {
      if (puVar6 == &DAT_0065601c) goto LAB_0046f178;
    }
    piVar5 = (int *)0x0;
  }
LAB_0046f178:
  *(int **)(param_1 + 0x38) = piVar5;
  iVar8 = 0;
  if ((short)piVar5[0x67] != 0) {
    do {
      piVar4 = *(int **)(*(int *)(piVar5[0x66] + iVar8 * 4) + 8);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x50))();
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)(uint)*(ushort *)(piVar5 + 0x67));
  }
  (**(code **)(*piVar5 + 0x50))();
  iVar8 = 0;
  if (*(short *)(param_1 + 0x2c) != 0) {
    do {
      puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x28) + iVar8 * 4);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(1);
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)(uint)*(ushort *)(param_1 + 0x2c));
  }
  *(undefined2 *)(param_1 + 0x2c) = 0;
  return;
}


