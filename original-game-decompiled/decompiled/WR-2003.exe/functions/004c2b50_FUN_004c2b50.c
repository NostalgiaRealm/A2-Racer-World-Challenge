
/* ==== FUN_004c2b50 @ 004c2b50 ==== 
 * signature: undefined FUN_004c2b50(void)
 * body: 004c2b50-004c2b9e;004c2c58-004c2d2f
 */

void __thiscall FUN_004c2b50(int *param_1,undefined4 *param_2,uint param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puVar8;
  short sVar9;
  uint local_8;
  uint local_4;
  
  uVar1 = (uint)*(ushort *)(param_1 + 1);
  puVar8 = (undefined4 *)(*param_1 + uVar1 * 4);
  sVar9 = (short)param_3;
  if ((int)(uint)*(ushort *)((int)param_1 + 6) < (int)(uVar1 + param_3)) {
    uVar6 = uVar1;
    if ((int)uVar1 <= (int)param_3) {
      uVar6 = param_3;
    }
    local_8 = uVar1 + uVar6;
    if ((int)(uint)DAT_0063fdc4 < (int)(uVar1 + uVar6)) {
      local_8 = (uint)DAT_0063fdc4;
    }
    puVar2 = (undefined4 *)FUN_0047baf0(local_8 * 4,&local_4);
    if ((puVar2 != (undefined4 *)0x0) && (local_4 != local_8 * 4)) {
      local_8 = local_4 >> 2;
    }
    puVar3 = puVar2;
    for (puVar4 = (undefined4 *)*param_1; puVar4 != param_2; puVar4 = puVar4 + 1) {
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
    if (param_2 != puVar8) {
      iVar7 = (int)param_2 - (int)puVar3;
      do {
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *(undefined4 *)(iVar7 + (int)puVar3);
        }
        puVar3 = puVar3 + 1;
      } while ((undefined4 *)(iVar7 + (int)puVar3) != puVar8);
    }
    FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 2);
    *(short *)(param_1 + 1) = (short)param_1[1] + sVar9;
    *param_1 = (int)puVar2;
    *(undefined2 *)((int)param_1 + 6) = (undefined2)local_8;
    return;
  }
  iVar7 = (int)puVar8 - (int)param_2 >> 2;
  if (iVar7 < (int)param_3) {
    puVar2 = param_2 + param_3;
    if (param_2 != puVar8) {
      puVar4 = puVar2 + -param_3;
      do {
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = *puVar4;
        }
        puVar4 = puVar4 + 1;
        puVar2 = puVar2 + 1;
      } while (puVar4 != puVar8);
    }
    iVar5 = param_3 - iVar7;
    if (0 < iVar5) {
      do {
        if (puVar8 != (undefined4 *)0x0) {
          *puVar8 = *param_4;
        }
        puVar8 = puVar8 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    if (0 < iVar7) {
      do {
        *param_2 = *param_4;
        param_2 = param_2 + 1;
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      *(short *)(param_1 + 1) = (short)param_1[1] + sVar9;
      return;
    }
  }
  else {
    if ((int)param_3 < 1) {
      return;
    }
    puVar3 = puVar8 + -param_3;
    puVar2 = puVar8;
    for (puVar4 = puVar3; puVar4 != puVar8; puVar4 = puVar4 + 1) {
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *puVar4;
      }
      puVar2 = puVar2 + 1;
    }
    if (param_2 != puVar3) {
      iVar7 = (int)puVar8 - (int)puVar3;
      do {
        puVar8 = puVar3 + -1;
        puVar3 = puVar3 + -1;
        *(undefined4 *)(iVar7 + (int)puVar3) = *puVar8;
      } while (puVar3 != param_2);
    }
    do {
      *param_2 = *param_4;
      param_2 = param_2 + 1;
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  *(short *)(param_1 + 1) = (short)param_1[1] + sVar9;
  return;
}


