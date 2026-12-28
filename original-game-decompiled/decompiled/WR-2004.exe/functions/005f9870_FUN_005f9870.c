
/* ==== FUN_005f9870 @ 005f9870 ==== 
 * signature: undefined FUN_005f9870(void)
 * body: 005f9870-005f9ad3
 */

int * __thiscall FUN_005f9870(int *param_1,undefined4 *param_2,uint param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint local_c;
  uint local_8;
  undefined4 *local_4;
  
  uVar1 = (uint)*(ushort *)(param_1 + 1);
  puVar8 = (undefined4 *)(*param_1 + uVar1 * 0x18);
  if ((int)(uint)*(ushort *)((int)param_1 + 6) < (int)(uVar1 + param_3)) {
    uVar4 = uVar1;
    if ((int)uVar1 <= (int)param_3) {
      uVar4 = param_3;
    }
    local_c = uVar1 + uVar4;
    if ((int)(uint)DAT_00631b00 < (int)(uVar1 + uVar4)) {
      local_c = (uint)DAT_00631b00;
    }
    local_4 = (undefined4 *)FUN_00479990(local_c * 0x18,&local_8);
    if ((local_4 != (undefined4 *)0x0) && (local_8 != local_c * 0x18)) {
      local_c = local_8 / 0x18;
    }
    puVar2 = local_4;
    for (puVar9 = (undefined4 *)*param_1; puVar9 != param_2; puVar9 = puVar9 + 6) {
      if (puVar2 != (undefined4 *)0x0) {
        puVar10 = puVar9;
        puVar11 = puVar2;
        for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar11 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar11 = puVar11 + 1;
        }
      }
      puVar2 = puVar2 + 6;
    }
    uVar1 = param_3;
    if (0 < (int)param_3) {
      do {
        if (puVar2 != (undefined4 *)0x0) {
          puVar9 = param_4;
          puVar10 = puVar2;
          for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar10 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar10 = puVar10 + 1;
          }
        }
        puVar2 = puVar2 + 6;
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
    }
    if (param_2 != puVar8) {
      iVar5 = (int)param_2 - (int)puVar2;
      do {
        if (puVar2 != (undefined4 *)0x0) {
          puVar9 = (undefined4 *)(iVar5 + (int)puVar2);
          puVar10 = puVar2;
          for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar10 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar10 = puVar10 + 1;
          }
        }
        puVar2 = puVar2 + 6;
      } while ((undefined4 *)(iVar5 + (int)puVar2) != puVar8);
    }
    FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0x18);
    *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
    *param_1 = (int)local_4;
    *(undefined2 *)((int)param_1 + 6) = (undefined2)local_c;
    return (int *)(local_c & 0xffff);
  }
  iVar5 = ((int)puVar8 - (int)param_2) / 0x18;
  if ((int)param_3 <= iVar5) {
    piVar3 = (int *)(((int)puVar8 - (int)param_2) * 0x2aaaaaab);
    if (0 < (int)param_3) {
      puVar10 = puVar8 + param_3 * -6;
      puVar9 = puVar8;
      for (puVar2 = puVar10; puVar2 != puVar8; puVar2 = puVar2 + 6) {
        if (puVar9 != (undefined4 *)0x0) {
          puVar11 = puVar2;
          puVar12 = puVar9;
          for (iVar5 = 6; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar12 = *puVar11;
            puVar11 = puVar11 + 1;
            puVar12 = puVar12 + 1;
          }
        }
        puVar9 = puVar9 + 6;
      }
      while (uVar1 = param_3, param_2 != puVar10) {
        puVar10 = puVar10 + -6;
        FUN_005f9600(puVar10);
      }
      do {
        FUN_005f9600(param_4);
        uVar1 = uVar1 - 1;
      } while (uVar1 != 0);
      *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
      piVar3 = param_1;
    }
    return piVar3;
  }
  puVar9 = param_2 + param_3 * 6;
  if (param_2 != puVar8) {
    puVar2 = puVar9 + param_3 * -6;
    do {
      if (puVar9 != (undefined4 *)0x0) {
        puVar10 = puVar2;
        puVar11 = puVar9;
        for (iVar6 = 6; iVar6 != 0; iVar6 = iVar6 + -1) {
          *puVar11 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar11 = puVar11 + 1;
        }
      }
      puVar2 = puVar2 + 6;
      puVar9 = puVar9 + 6;
    } while (puVar2 != puVar8);
  }
  iVar6 = param_3 - iVar5;
  if (0 < iVar6) {
    do {
      if (puVar8 != (undefined4 *)0x0) {
        puVar9 = param_4;
        puVar2 = puVar8;
        for (iVar7 = 6; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar2 = *puVar9;
          puVar9 = puVar9 + 1;
          puVar2 = puVar2 + 1;
        }
      }
      puVar8 = puVar8 + 6;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
  }
  if (0 < iVar5) {
    do {
      FUN_005f9600(param_4);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
  }
  *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
  return param_1;
}


