
/* ==== FUN_00605980 @ 00605980 ==== 
 * signature: undefined FUN_00605980(void)
 * body: 00605980-00605bf9
 */

void __thiscall FUN_00605980(int *param_1,undefined4 *param_2,uint param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  short sVar11;
  undefined4 *puVar12;
  uint local_c;
  uint local_8;
  undefined4 *local_4;
  
  uVar1 = (uint)*(ushort *)(param_1 + 1);
  puVar7 = (undefined4 *)(*param_1 + uVar1 * 0x18);
  sVar11 = (short)param_3;
  if ((int)(uint)*(ushort *)((int)param_1 + 6) < (int)(uVar1 + param_3)) {
    uVar3 = uVar1;
    if ((int)uVar1 <= (int)param_3) {
      uVar3 = param_3;
    }
    local_c = uVar1 + uVar3;
    if ((int)(uint)DAT_0063fdc4 < (int)(uVar1 + uVar3)) {
      local_c = (uint)DAT_0063fdc4;
    }
    local_4 = (undefined4 *)FUN_0047baf0(local_c * 0x18,&local_8);
    if ((local_4 != (undefined4 *)0x0) && (local_8 != local_c * 0x18)) {
      local_c = local_8 / 0x18;
    }
    puVar2 = local_4;
    for (puVar8 = (undefined4 *)*param_1; puVar8 != param_2; puVar8 = puVar8 + 6) {
      if (puVar2 != (undefined4 *)0x0) {
        puVar9 = puVar8;
        puVar10 = puVar2;
        for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar10 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar10 = puVar10 + 1;
        }
      }
      puVar2 = puVar2 + 6;
    }
    if (0 < (int)param_3) {
      do {
        if (puVar2 != (undefined4 *)0x0) {
          puVar8 = param_4;
          puVar9 = puVar2;
          for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar9 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar9 = puVar9 + 1;
          }
        }
        puVar2 = puVar2 + 6;
        param_3 = param_3 - 1;
      } while (param_3 != 0);
    }
    if (param_2 != puVar7) {
      iVar4 = (int)param_2 - (int)puVar2;
      do {
        if (puVar2 != (undefined4 *)0x0) {
          puVar8 = (undefined4 *)(iVar4 + (int)puVar2);
          puVar9 = puVar2;
          for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar9 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar9 = puVar9 + 1;
          }
        }
        puVar2 = puVar2 + 6;
      } while ((undefined4 *)(iVar4 + (int)puVar2) != puVar7);
    }
    FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0x18);
    *(short *)(param_1 + 1) = (short)param_1[1] + sVar11;
    *param_1 = (int)local_4;
    *(undefined2 *)((int)param_1 + 6) = (undefined2)local_c;
    return;
  }
  iVar4 = ((int)puVar7 - (int)param_2) / 0x18;
  if (iVar4 < (int)param_3) {
    puVar8 = param_2 + param_3 * 6;
    if (param_2 != puVar7) {
      puVar2 = puVar8 + param_3 * -6;
      do {
        if (puVar8 != (undefined4 *)0x0) {
          puVar9 = puVar2;
          puVar10 = puVar8;
          for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar10 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar10 = puVar10 + 1;
          }
        }
        puVar2 = puVar2 + 6;
        puVar8 = puVar8 + 6;
      } while (puVar2 != puVar7);
    }
    iVar5 = param_3 - iVar4;
    if (0 < iVar5) {
      do {
        if (puVar7 != (undefined4 *)0x0) {
          puVar8 = param_4;
          puVar2 = puVar7;
          for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar2 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar2 = puVar2 + 1;
          }
        }
        puVar7 = puVar7 + 6;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    if (0 < iVar4) {
      do {
        FUN_00605700(param_4);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      *(short *)(param_1 + 1) = (short)param_1[1] + sVar11;
      return;
    }
  }
  else {
    if ((int)param_3 < 1) {
      return;
    }
    puVar9 = puVar7 + param_3 * -6;
    puVar8 = puVar7;
    for (puVar2 = puVar9; local_4 = puVar9, puVar2 != puVar7; puVar2 = puVar2 + 6) {
      if (puVar8 != (undefined4 *)0x0) {
        puVar10 = puVar2;
        puVar12 = puVar8;
        for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar12 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar12 = puVar12 + 1;
        }
      }
      puVar8 = puVar8 + 6;
    }
    while (param_2 != puVar9) {
      puVar9 = puVar9 + -6;
      FUN_00605700(puVar9);
    }
    do {
      FUN_00605700(param_4);
      param_3 = param_3 - 1;
    } while (param_3 != 0);
  }
  *(short *)(param_1 + 1) = (short)param_1[1] + sVar11;
  return;
}


