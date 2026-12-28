
/* ==== FUN_00495830 @ 00495830 ==== 
 * signature: undefined FUN_00495830(void)
 * body: 00495830-004959f0
 */

void __thiscall FUN_00495830(int *param_1,uint param_2,uint param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  uint local_4;
  
  puVar6 = (undefined4 *)(*param_1 + param_2 * 4);
  uVar1 = (uint)*(ushort *)(param_1 + 1);
  puVar8 = (undefined4 *)(*param_1 + uVar1 * 4);
  if ((int)(uint)*(ushort *)((int)param_1 + 6) < (int)(uVar1 + param_3)) {
    uVar7 = uVar1;
    if ((int)uVar1 <= (int)param_3) {
      uVar7 = param_3;
    }
    param_2 = uVar1 + uVar7;
    if ((int)(uint)DAT_00631b00 < (int)(uVar1 + uVar7)) {
      param_2 = (uint)DAT_00631b00;
    }
    puVar2 = (undefined4 *)FUN_00479990(param_2 * 4,&local_4);
    if ((puVar2 != (undefined4 *)0x0) && (local_4 != param_2 * 4)) {
      param_2 = local_4 >> 2;
    }
    puVar3 = puVar2;
    for (puVar4 = (undefined4 *)*param_1; puVar4 != puVar6; puVar4 = puVar4 + 1) {
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = *puVar4;
      }
      puVar3 = puVar3 + 1;
    }
    uVar1 = param_3;
    if (0 < (int)param_3) {
      do {
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *param_4;
        }
        puVar3 = puVar3 + 1;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (puVar6 != puVar8) {
      iVar9 = (int)puVar6 - (int)puVar3;
      do {
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *(undefined4 *)(iVar9 + (int)puVar3);
        }
        puVar3 = puVar3 + 1;
      } while ((undefined4 *)(iVar9 + (int)puVar3) != puVar8);
    }
    FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
    *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
    *param_1 = (int)puVar2;
    *(undefined2 *)((int)param_1 + 6) = (undefined2)param_2;
    return;
  }
  iVar9 = (int)puVar8 - (int)puVar6 >> 2;
  if (iVar9 < (int)param_3) {
    puVar2 = puVar6 + param_3;
    if (puVar6 != puVar8) {
      puVar4 = puVar2 + -param_3;
      do {
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = *puVar4;
        }
        puVar4 = puVar4 + 1;
        puVar2 = puVar2 + 1;
      } while (puVar4 != puVar8);
    }
    iVar5 = param_3 - iVar9;
    if (0 < iVar5) {
      do {
        if (puVar8 != (undefined4 *)0x0) {
          *puVar8 = *param_4;
        }
        puVar8 = puVar8 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    if (0 < iVar9) {
      do {
        *puVar6 = *param_4;
        puVar6 = puVar6 + 1;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
      *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
      return;
    }
  }
  else {
    if ((int)param_3 < 1) {
      return;
    }
    puVar2 = puVar8 + -param_3;
    FUN_004796b0(puVar2,puVar8,puVar8);
    if (puVar6 != puVar2) {
      iVar9 = (int)puVar8 - (int)puVar2;
      do {
        puVar8 = puVar2 + -1;
        puVar2 = puVar2 + -1;
        *(undefined4 *)(iVar9 + (int)puVar2) = *puVar8;
      } while (puVar2 != puVar6);
    }
    FUN_004b48f0(param_4,param_3,puVar6);
  }
  *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
  return;
}


