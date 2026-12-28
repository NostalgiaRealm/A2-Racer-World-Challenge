
/* ==== FUN_00553e60 @ 00553e60 ==== 
 * signature: undefined FUN_00553e60(void)
 * body: 00553e60-005540d0
 */

void __thiscall FUN_00553e60(int *param_1,undefined4 *param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint local_c;
  uint local_8;
  int local_4;
  
  uVar4 = (uint)*(ushort *)(param_1 + 1);
  puVar8 = (undefined4 *)(*param_1 + uVar4 * 8);
  if ((int)(uint)*(ushort *)((int)param_1 + 6) < (int)(uVar4 + param_3)) {
    uVar3 = param_3;
    if ((int)param_3 < (int)uVar4) {
      uVar3 = uVar4;
    }
    local_c = uVar4 + uVar3;
    if ((int)(uint)DAT_0063fdc4 < (int)(uVar4 + uVar3)) {
      local_c = (uint)DAT_0063fdc4;
    }
    iVar1 = FUN_0047baf0(local_c * 8,&local_8);
    if ((iVar1 != 0) && (local_8 != local_c * 8)) {
      local_c = local_8 >> 3;
    }
    local_4 = iVar1;
    for (puVar5 = (undefined4 *)*param_1; puVar5 != param_2; puVar5 = puVar5 + 2) {
      if (iVar1 != 0) {
        FUN_004b7470(puVar5);
      }
      iVar1 = iVar1 + 8;
    }
    uVar4 = param_3;
    puVar5 = param_2;
    iVar2 = iVar1;
    if (0 < (int)param_3) {
      do {
        if (iVar1 != 0) {
          FUN_004b7470(param_4);
        }
        iVar1 = iVar1 + 8;
        uVar4 = uVar4 - 1;
        iVar2 = iVar1;
      } while (uVar4 != 0);
    }
    while (puVar5 != puVar8) {
      if (iVar1 != 0) {
        FUN_004b7470((int)param_2 + (iVar1 - iVar2));
      }
      iVar1 = iVar1 + 8;
      puVar5 = (undefined4 *)((int)param_2 + (iVar1 - iVar2));
    }
    for (puVar5 = (undefined4 *)*param_1; puVar5 != puVar8; puVar5 = puVar5 + 2) {
      FUN_004b7c50(0);
    }
    FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 3);
    *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
    *param_1 = local_4;
    *(undefined2 *)((int)param_1 + 6) = (undefined2)local_c;
    return;
  }
  iVar1 = (int)puVar8 - (int)param_2 >> 3;
  if (iVar1 < (int)param_3) {
    puVar5 = param_2 + param_3 * 2;
    if (param_2 != puVar8) {
      puVar6 = puVar5 + param_3 * -2;
      do {
        if (puVar5 != (undefined4 *)0x0) {
          FUN_004b7470(puVar6);
        }
        puVar6 = puVar6 + 2;
        puVar5 = puVar5 + 2;
      } while (puVar6 != puVar8);
    }
    iVar2 = param_3 - iVar1;
    if (0 < iVar2) {
      do {
        if (puVar8 != (undefined4 *)0x0) {
          FUN_004b7470(param_4);
        }
        puVar8 = puVar8 + 2;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    if (0 < iVar1) {
      do {
        FUN_00554380(param_4);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
      return;
    }
  }
  else {
    if ((int)param_3 < 1) {
      return;
    }
    puVar7 = puVar8 + param_3 * -2;
    puVar5 = puVar8;
    for (puVar6 = puVar7; puVar6 != puVar8; puVar6 = puVar6 + 2) {
      if (puVar5 != (undefined4 *)0x0) {
        FUN_004b7470(puVar6);
      }
      puVar5 = puVar5 + 2;
    }
    if (param_2 != puVar7) {
      puVar5 = puVar7 + 1;
      iVar1 = (int)puVar8 - (int)puVar7;
      do {
        puVar8 = puVar7 + -2;
        puVar7 = puVar7 + -2;
        puVar5 = puVar5 + -2;
        *(undefined4 *)(iVar1 + (int)puVar7) = *puVar8;
        FUN_004780e0(puVar5);
      } while (puVar7 != param_2);
    }
    uVar4 = param_3;
    do {
      *param_2 = *param_4;
      FUN_004780e0(param_4 + 1);
      param_2 = param_2 + 2;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
  return;
}


