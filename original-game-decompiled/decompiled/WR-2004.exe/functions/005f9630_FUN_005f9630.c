
/* ==== FUN_005f9630 @ 005f9630 ==== 
 * signature: undefined FUN_005f9630(void)
 * body: 005f9630-005f9869
 */

void __thiscall FUN_005f9630(int *param_1,int param_2,uint param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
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
  uVar1 = (uint)*(ushort *)(param_1 + 1);
  puVar8 = (undefined4 *)(*param_1 + uVar1 * 0x18);
  if ((int)(uint)*(ushort *)((int)param_1 + 6) < (int)(uVar1 + param_3)) {
    uVar9 = param_3;
    if ((int)param_3 < (int)uVar1) {
      uVar9 = uVar1;
    }
    local_c = uVar1 + uVar9;
    if ((int)(uint)DAT_00631b00 < (int)(uVar1 + uVar9)) {
      local_c = (uint)DAT_00631b00;
    }
    puVar2 = (undefined4 *)FUN_00479990(local_c * 0x18,&local_8);
    if ((puVar2 != (undefined4 *)0x0) && (local_8 != local_c * 0x18)) {
      local_c = local_8 / 0x18;
    }
    puVar3 = puVar2;
    for (puVar11 = (undefined4 *)*param_1; puVar11 != puVar7; puVar11 = puVar11 + 6) {
      if (puVar3 != (undefined4 *)0x0) {
        puVar10 = puVar11;
        puVar12 = puVar3;
        for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar12 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar12 = puVar12 + 1;
        }
      }
      puVar3 = puVar3 + 6;
    }
    uVar1 = param_3;
    if (0 < (int)param_3) {
      do {
        if (puVar3 != (undefined4 *)0x0) {
          puVar11 = param_4;
          puVar10 = puVar3;
          for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar10 = *puVar11;
            puVar11 = puVar11 + 1;
            puVar10 = puVar10 + 1;
          }
        }
        puVar3 = puVar3 + 6;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (puVar7 != puVar8) {
      iVar4 = (int)puVar7 - (int)puVar3;
      do {
        if (puVar3 != (undefined4 *)0x0) {
          puVar7 = (undefined4 *)(iVar4 + (int)puVar3);
          puVar11 = puVar3;
          for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar11 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar11 = puVar11 + 1;
          }
        }
        puVar3 = puVar3 + 6;
      } while ((undefined4 *)(iVar4 + (int)puVar3) != puVar8);
    }
    local_4 = puVar2;
    FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0x18);
    *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
    *param_1 = (int)puVar2;
    *(undefined2 *)((int)param_1 + 6) = (undefined2)local_c;
    return;
  }
  iVar4 = ((int)puVar8 - (int)puVar7) / 0x18;
  if (iVar4 < (int)param_3) {
    puVar2 = puVar7 + param_3 * 6;
    if (puVar7 != puVar8) {
      puVar7 = puVar2 + param_3 * -6;
      do {
        if (puVar2 != (undefined4 *)0x0) {
          puVar11 = puVar7;
          puVar3 = puVar2;
          for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar3 = *puVar11;
            puVar11 = puVar11 + 1;
            puVar3 = puVar3 + 1;
          }
        }
        puVar7 = puVar7 + 6;
        puVar2 = puVar2 + 6;
      } while (puVar7 != puVar8);
    }
    iVar5 = param_3 - iVar4;
    if (0 < iVar5) {
      do {
        if (puVar8 != (undefined4 *)0x0) {
          puVar7 = param_4;
          puVar2 = puVar8;
          for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar2 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar2 = puVar2 + 1;
          }
        }
        puVar8 = puVar8 + 6;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    if (0 < iVar4) {
      do {
        FUN_005f9600(param_4);
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
      return;
    }
  }
  else {
    if ((int)param_3 < 1) {
      return;
    }
    FUN_005f9b20(puVar8 + param_3 * -6,puVar8,puVar8);
    FUN_005f9bd0(puVar7,puVar8 + param_3 * -6,puVar8);
    FUN_005f9b90(param_4,param_3,puVar7);
  }
  *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
  return;
}


