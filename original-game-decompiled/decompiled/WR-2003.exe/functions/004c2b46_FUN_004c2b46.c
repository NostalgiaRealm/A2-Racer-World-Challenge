
/* ==== FUN_004c2b46 @ 004c2b46 ==== 
 * signature: undefined FUN_004c2b46(void)
 * body: 004c2b46-004c2b4f
 */

void __thiscall FUN_004c2b46(int param_1,undefined4 *param_2,uint param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  undefined4 *puVar9;
  short sVar10;
  int unaff_EDI;
  uint uStack_8;
  uint uStack_4;
  
  piVar6 = (int *)(param_1 + 1);
  uVar1 = (uint)*(ushort *)(param_1 + 5);
  puVar9 = (undefined4 *)(*piVar6 + uVar1 * 4);
  sVar10 = (short)param_3;
  if ((int)(uint)*(ushort *)(param_1 + 7) < (int)(uVar1 + param_3)) {
    uVar7 = uVar1;
    if ((int)uVar1 <= (int)param_3) {
      uVar7 = param_3;
    }
    uStack_8 = uVar1 + uVar7;
    if ((int)(uint)DAT_0063fdc4 < (int)(uVar1 + uVar7)) {
      uStack_8 = (uint)DAT_0063fdc4;
    }
    puVar2 = (undefined4 *)FUN_0047baf0(uStack_8 * 4,&uStack_4,unaff_EDI * 2);
    if ((puVar2 != (undefined4 *)0x0) && (uStack_4 != uStack_8 * 4)) {
      uStack_8 = uStack_4 >> 2;
    }
    puVar3 = puVar2;
    for (puVar4 = (undefined4 *)*piVar6; puVar4 != param_2; puVar4 = puVar4 + 1) {
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = *puVar4;
      }
      puVar3 = puVar3 + 1;
    }
    if (0 < (int)param_3) {
      do {
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *param_4;
        }
        puVar3 = puVar3 + 1;
        param_3 = param_3 - 1;
      } while (param_3 != 0);
    }
    if (param_2 != puVar9) {
      iVar8 = (int)param_2 - (int)puVar3;
      do {
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *(undefined4 *)(iVar8 + (int)puVar3);
        }
        puVar3 = puVar3 + 1;
      } while ((undefined4 *)(iVar8 + (int)puVar3) != puVar9);
    }
    FUN_0047bb80(*piVar6,(uint)*(ushort *)(param_1 + 7) << 2);
    *(short *)(param_1 + 5) = *(short *)(param_1 + 5) + sVar10;
    *piVar6 = (int)puVar2;
    *(undefined2 *)(param_1 + 7) = (undefined2)uStack_8;
    return;
  }
  iVar8 = (int)puVar9 - (int)param_2 >> 2;
  if (iVar8 < (int)param_3) {
    puVar2 = param_2 + param_3;
    if (param_2 != puVar9) {
      puVar4 = puVar2 + -param_3;
      do {
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = *puVar4;
        }
        puVar4 = puVar4 + 1;
        puVar2 = puVar2 + 1;
      } while (puVar4 != puVar9);
    }
    iVar5 = param_3 - iVar8;
    if (0 < iVar5) {
      do {
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = *param_4;
        }
        puVar9 = puVar9 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    if (0 < iVar8) {
      do {
        *param_2 = *param_4;
        param_2 = param_2 + 1;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
      *(short *)(param_1 + 5) = *(short *)(param_1 + 5) + sVar10;
      return;
    }
  }
  else {
    if ((int)param_3 < 1) {
      return;
    }
    puVar3 = puVar9 + -param_3;
    puVar2 = puVar9;
    for (puVar4 = puVar3; puVar4 != puVar9; puVar4 = puVar4 + 1) {
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *puVar4;
      }
      puVar2 = puVar2 + 1;
    }
    if (param_2 != puVar3) {
      iVar8 = (int)puVar9 - (int)puVar3;
      do {
        puVar9 = puVar3 + -1;
        puVar3 = puVar3 + -1;
        *(undefined4 *)(iVar8 + (int)puVar3) = *puVar9;
      } while (puVar3 != param_2);
    }
    do {
      *param_2 = *param_4;
      param_2 = param_2 + 1;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  *(short *)(param_1 + 5) = *(short *)(param_1 + 5) + sVar10;
  return;
}


