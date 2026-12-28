
/* ==== FUN_0046ec40 @ 0046ec40 ==== 
 * signature: undefined FUN_0046ec40(void)
 * body: 0046ec40-0046ed41
 */

void __thiscall FUN_0046ec40(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  
  if (*(int *)(param_1 + 0x40) < (int)(uint)*(ushort *)(param_1 + 0x2c)) {
    puVar1 = *(undefined4 **)(param_1 + 0x24);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = puVar1[1] + 1;
    }
    piVar3 = (int *)FUN_0047c0c0(*(undefined4 *)(param_1 + 0x40));
    iVar6 = *piVar3;
    uVar5 = 0;
    if (*(int *)(iVar6 + 0x18) != 0) {
      uVar5 = *(undefined4 *)(*(int *)(iVar6 + 0x18) + 0x14);
    }
    uVar11 = *(undefined4 *)(param_2 + 8);
    iVar9 = iVar6 + 0x10;
    uVar7 = *(undefined4 *)(iVar6 + 8);
    uVar8 = uVar7;
    puVar10 = puVar1;
    FUN_004bf620(iVar6 + 4);
    uVar5 = FUN_0045e0f0(uVar7,uVar8,uVar5,iVar9,puVar10,uVar11);
    *(undefined4 *)(iVar6 + 0x14) = uVar5;
    if (puVar1 != (undefined4 *)0x0) {
      piVar3 = puVar1 + 1;
      *piVar3 = *piVar3 + -1;
      if (*piVar3 == 0) {
        puVar1[1] = 0xffffffff;
        (**(code **)*puVar1)(1);
      }
    }
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
    return;
  }
  piVar3 = *(int **)(**(int **)(param_1 + 0x28) + 0x14);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    for (puVar4 = (undefined *)(**(code **)(*piVar3 + 0x44))(); puVar4 != (undefined *)0x0;
        puVar4 = *(undefined **)(puVar4 + 4)) {
      if (puVar4 == &DAT_0065601c) goto LAB_0046ecfb;
    }
    piVar3 = (int *)0x0;
  }
LAB_0046ecfb:
  iVar6 = 0;
  *(int **)(param_1 + 0x38) = piVar3;
  if ((short)piVar3[0x67] != 0) {
    do {
      piVar2 = *(int **)(*(int *)(piVar3[0x66] + iVar6 * 4) + 8);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x50))();
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)(uint)*(ushort *)(piVar3 + 0x67));
  }
  (**(code **)(*piVar3 + 0x50))();
  *(undefined1 *)(param_1 + 0x14) = 1;
  return;
}


