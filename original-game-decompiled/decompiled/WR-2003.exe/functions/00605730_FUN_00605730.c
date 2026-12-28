
/* ==== FUN_00605730 @ 00605730 ==== 
 * signature: undefined FUN_00605730(void)
 * body: 00605730-00605971
 */

void __thiscall FUN_00605730(int *param_1,int param_2,uint param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint local_c;
  uint local_8;
  undefined4 *local_4;
  
  puVar7 = (undefined4 *)(*param_1 + param_2 * 0x18);
  uVar6 = (uint)*(ushort *)(param_1 + 1);
  puVar8 = (undefined4 *)(*param_1 + uVar6 * 0x18);
  if ((int)(uint)*(ushort *)((int)param_1 + 6) < (int)(uVar6 + param_3)) {
    uVar9 = param_3;
    if ((int)param_3 < (int)uVar6) {
      uVar9 = uVar6;
    }
    local_c = uVar6 + uVar9;
    if ((int)(uint)DAT_0063fdc4 < (int)(uVar6 + uVar9)) {
      local_c = (uint)DAT_0063fdc4;
    }
    puVar1 = (undefined4 *)FUN_0047baf0(local_c * 0x18,&local_8);
    if ((puVar1 != (undefined4 *)0x0) && (local_8 != local_c * 0x18)) {
      local_c = local_8 / 0x18;
    }
    puVar2 = puVar1;
    for (puVar11 = (undefined4 *)*param_1; puVar11 != puVar7; puVar11 = puVar11 + 6) {
      if (puVar2 != (undefined4 *)0x0) {
        puVar10 = puVar11;
        puVar12 = puVar2;
        for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
          *puVar12 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar12 = puVar12 + 1;
        }
      }
      puVar2 = puVar2 + 6;
    }
    uVar6 = param_3;
    if (0 < (int)param_3) {
      do {
        if (puVar2 != (undefined4 *)0x0) {
          puVar11 = param_4;
          puVar10 = puVar2;
          for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar10 = *puVar11;
            puVar11 = puVar11 + 1;
            puVar10 = puVar10 + 1;
          }
        }
        puVar2 = puVar2 + 6;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    if (puVar7 != puVar8) {
      iVar3 = (int)puVar7 - (int)puVar2;
      do {
        if (puVar2 != (undefined4 *)0x0) {
          puVar7 = (undefined4 *)(iVar3 + (int)puVar2);
          puVar11 = puVar2;
          for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar11 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar11 = puVar11 + 1;
          }
        }
        puVar2 = puVar2 + 6;
      } while ((undefined4 *)(iVar3 + (int)puVar2) != puVar8);
    }
    local_4 = puVar1;
    FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0x18);
    *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
    *param_1 = (int)puVar1;
    *(undefined2 *)((int)param_1 + 6) = (undefined2)local_c;
    return;
  }
  iVar3 = ((int)puVar8 - (int)puVar7) / 0x18;
  if (iVar3 < (int)param_3) {
    puVar1 = puVar7 + param_3 * 6;
    if (puVar7 != puVar8) {
      puVar7 = puVar1 + param_3 * -6;
      do {
        if (puVar1 != (undefined4 *)0x0) {
          puVar11 = puVar7;
          puVar2 = puVar1;
          for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar2 = *puVar11;
            puVar11 = puVar11 + 1;
            puVar2 = puVar2 + 1;
          }
        }
        puVar7 = puVar7 + 6;
        puVar1 = puVar1 + 6;
      } while (puVar7 != puVar8);
    }
    iVar4 = param_3 - iVar3;
    if (0 < iVar4) {
      do {
        if (puVar8 != (undefined4 *)0x0) {
          puVar7 = param_4;
          puVar1 = puVar8;
          for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar1 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar1 = puVar1 + 1;
          }
        }
        puVar8 = puVar8 + 6;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
    }
    if (0 < iVar3) {
      do {
        FUN_00605700(param_4);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
    return;
  }
  if (0 < (int)param_3) {
    FUN_00605c40(puVar8 + param_3 * -6,puVar8,puVar8);
    FUN_00605d10(puVar7,puVar8 + param_3 * -6,puVar8);
    FUN_00605cc0(param_4,param_3,puVar7);
    *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
  }
  return;
}


