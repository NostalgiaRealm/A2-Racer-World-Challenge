
/* ==== FUN_004af5c0 @ 004af5c0 ==== 
 * signature: undefined FUN_004af5c0(void)
 * body: 004af5c0-004af787
 */

void __thiscall FUN_004af5c0(int *param_1,uint param_2,uint param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint local_8;
  undefined4 *local_4;
  
  puVar3 = (undefined4 *)(*param_1 + param_2 * 4);
  uVar6 = (uint)*(ushort *)(param_1 + 1);
  puVar7 = (undefined4 *)(*param_1 + uVar6 * 4);
  if ((int)(uint)*(ushort *)((int)param_1 + 6) < (int)(uVar6 + param_3)) {
    uVar5 = param_3;
    if ((int)param_3 < (int)uVar6) {
      uVar5 = uVar6;
    }
    param_2 = uVar6 + uVar5;
    if ((int)(uint)DAT_0063fdc4 < (int)(uVar6 + uVar5)) {
      param_2 = (uint)DAT_0063fdc4;
    }
    local_4 = (undefined4 *)FUN_0047baf0(param_2 * 4,&local_8);
    if ((local_4 != (undefined4 *)0x0) && (local_8 != param_2 * 4)) {
      param_2 = local_8 >> 2;
    }
    puVar1 = local_4;
    for (puVar4 = (undefined4 *)*param_1; puVar4 != puVar3; puVar4 = puVar4 + 1) {
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *puVar4;
      }
      puVar1 = puVar1 + 1;
    }
    uVar6 = param_3;
    if (0 < (int)param_3) {
      do {
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = *param_4;
        }
        puVar1 = puVar1 + 1;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    if (puVar3 != puVar7) {
      iVar8 = (int)puVar3 - (int)puVar1;
      do {
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = *(undefined4 *)(iVar8 + (int)puVar1);
        }
        puVar1 = puVar1 + 1;
      } while ((undefined4 *)(iVar8 + (int)puVar1) != puVar7);
    }
    FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
    *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
    *param_1 = (int)local_4;
    *(undefined2 *)((int)param_1 + 6) = (undefined2)param_2;
    return;
  }
  iVar8 = (int)puVar7 - (int)puVar3 >> 2;
  if (iVar8 < (int)param_3) {
    puVar4 = puVar3 + param_3;
    if (puVar3 != puVar7) {
      puVar1 = puVar4 + -param_3;
      do {
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = *puVar1;
        }
        puVar1 = puVar1 + 1;
        puVar4 = puVar4 + 1;
      } while (puVar1 != puVar7);
    }
    iVar2 = param_3 - iVar8;
    if (0 < iVar2) {
      do {
        if (puVar7 != (undefined4 *)0x0) {
          *puVar7 = *param_4;
        }
        puVar7 = puVar7 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    if (0 < iVar8) {
      do {
        *puVar3 = *param_4;
        puVar3 = puVar3 + 1;
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
    return;
  }
  if (0 < (int)param_3) {
    puVar4 = puVar7 + -param_3;
    FUN_0054f320(puVar4,puVar7,puVar7);
    if (puVar3 != puVar4) {
      iVar8 = (int)puVar7 - (int)puVar4;
      do {
        puVar7 = puVar4 + -1;
        puVar4 = puVar4 + -1;
        *(undefined4 *)(iVar8 + (int)puVar4) = *puVar7;
      } while (puVar4 != puVar3);
    }
    FUN_004b7cb0(param_4,param_3,puVar3);
    *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
  }
  return;
}


