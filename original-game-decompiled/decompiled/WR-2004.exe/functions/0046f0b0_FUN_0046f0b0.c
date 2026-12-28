
/* ==== FUN_0046f0b0 @ 0046f0b0 ==== 
 * signature: undefined FUN_0046f0b0(void)
 * body: 0046f0b0-0046f1db
 */

void __thiscall FUN_0046f0b0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  
  FUN_0046e690(param_2);
  iVar7 = 0;
  if (*(short *)(param_1 + 0x2c) != 0) {
    do {
      puVar1 = *(undefined4 **)(param_1 + 0x24);
      if (puVar1 != (undefined4 *)0x0) {
        puVar1[1] = puVar1[1] + 1;
      }
      piVar4 = (int *)FUN_0047c0c0(iVar7);
      iVar2 = *piVar4;
      uVar6 = 0;
      if (*(int *)(iVar2 + 0x18) != 0) {
        uVar6 = *(undefined4 *)(*(int *)(iVar2 + 0x18) + 0x14);
      }
      uVar12 = *(undefined4 *)(param_2 + 8);
      iVar10 = iVar2 + 0x10;
      uVar8 = *(undefined4 *)(iVar2 + 8);
      uVar9 = uVar8;
      puVar11 = puVar1;
      FUN_004bf620(iVar2 + 4);
      uVar6 = FUN_0045e0f0(uVar8,uVar9,uVar6,iVar10,puVar11,uVar12);
      *(undefined4 *)(iVar2 + 0x14) = uVar6;
      if (puVar1 != (undefined4 *)0x0) {
        piVar4 = puVar1 + 1;
        *piVar4 = *piVar4 + -1;
        if (*piVar4 == 0) {
          puVar1[1] = 0xffffffff;
          (**(code **)*puVar1)(1);
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)(uint)*(ushort *)(param_1 + 0x2c));
  }
  piVar4 = *(int **)(**(int **)(param_1 + 0x28) + 0x14);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    for (puVar5 = (undefined *)(**(code **)(*piVar4 + 0x44))(); puVar5 != (undefined *)0x0;
        puVar5 = *(undefined **)(puVar5 + 4)) {
      if (puVar5 == &DAT_0065601c) goto LAB_0046f178;
    }
    piVar4 = (int *)0x0;
  }
LAB_0046f178:
  *(int **)(param_1 + 0x38) = piVar4;
  iVar7 = 0;
  if ((short)piVar4[0x67] != 0) {
    do {
      piVar3 = *(int **)(*(int *)(piVar4[0x66] + iVar7 * 4) + 8);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x50))();
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)(uint)*(ushort *)(piVar4 + 0x67));
  }
  (**(code **)(*piVar4 + 0x50))();
  iVar7 = 0;
  if (*(short *)(param_1 + 0x2c) != 0) {
    do {
      puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x28) + iVar7 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)(uint)*(ushort *)(param_1 + 0x2c));
  }
  *(undefined2 *)(param_1 + 0x2c) = 0;
  return;
}


