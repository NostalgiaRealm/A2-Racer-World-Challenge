
/* ==== FUN_004c3410 @ 004c3410 ==== 
 * signature: undefined FUN_004c3410(void)
 * body: 004c3410-004c366c
 */

uint __thiscall FUN_004c3410(int *param_1,uint param_2,uint param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint local_c;
  uint local_4;
  
  puVar6 = (undefined4 *)(*param_1 + param_2 * 0xc);
  uVar4 = (uint)*(ushort *)(param_1 + 1);
  puVar8 = (undefined4 *)(*param_1 + uVar4 * 0xc);
  if ((int)(uint)*(ushort *)((int)param_1 + 6) < (int)(uVar4 + param_3)) {
    uVar7 = param_3;
    if ((int)param_3 < (int)uVar4) {
      uVar7 = uVar4;
    }
    local_c = uVar4 + uVar7;
    if ((int)(uint)DAT_0063fdc4 < (int)(uVar4 + uVar7)) {
      local_c = (uint)DAT_0063fdc4;
    }
    puVar1 = (undefined4 *)FUN_0047baf0(local_c * 0xc,&local_4);
    if ((puVar1 != (undefined4 *)0x0) && (local_4 != local_c * 0xc)) {
      local_c = local_4 / 0xc;
    }
    puVar3 = puVar1;
    for (puVar2 = (undefined4 *)*param_1; puVar2 != puVar6; puVar2 = puVar2 + 3) {
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = *puVar2;
        puVar3[1] = puVar2[1];
        puVar3[2] = puVar2[2];
      }
      puVar3 = puVar3 + 3;
    }
    if (0 < (int)param_3) {
      param_2 = param_3;
      do {
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = *param_4;
          puVar3[1] = param_4[1];
          puVar3[2] = param_4[2];
        }
        puVar3 = puVar3 + 3;
        param_2 = param_2 - 1;
      } while (param_2 != 0);
    }
    if (puVar6 != puVar8) {
      iVar5 = (int)puVar6 - (int)puVar3;
      do {
        if (puVar3 != (undefined4 *)0x0) {
          puVar6 = (undefined4 *)(iVar5 + (int)puVar3);
          *puVar3 = *puVar6;
          puVar3[1] = puVar6[1];
          puVar3[2] = puVar6[2];
        }
        puVar3 = puVar3 + 3;
      } while ((undefined4 *)(iVar5 + (int)puVar3) != puVar8);
    }
    FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0xc);
    *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
    *param_1 = (int)puVar1;
    *(undefined2 *)((int)param_1 + 6) = (undefined2)local_c;
    return local_c & 0xffff;
  }
  uVar4 = ((int)puVar8 - (int)puVar6) * 0x2aaaaaab;
  iVar5 = ((int)puVar8 - (int)puVar6) / 0xc;
  if (iVar5 < (int)param_3) {
    puVar1 = puVar6 + param_3 * 3;
    if (puVar6 != puVar8) {
      puVar6 = puVar1 + param_3 * -3;
      do {
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = *puVar6;
          puVar1[1] = puVar6[1];
          puVar1[2] = puVar6[2];
        }
        puVar6 = puVar6 + 3;
        puVar1 = puVar1 + 3;
      } while (puVar6 != puVar8);
    }
    param_2 = param_3 - iVar5;
    uVar4 = param_2 - 1;
    if (0 < (int)param_2) {
      do {
        if (puVar8 != (undefined4 *)0x0) {
          *puVar8 = *param_4;
          puVar8[1] = param_4[1];
          puVar8[2] = param_4[2];
        }
        puVar8 = puVar8 + 3;
        param_2 = param_2 + -1;
        uVar4 = 0;
      } while (param_2 != 0);
    }
    if (0 < iVar5) {
      do {
        uVar4 = FUN_005d71e0(param_4);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
    return uVar4;
  }
  if (0 < (int)param_3) {
    FUN_004c3bb0(puVar8 + param_3 * -3,puVar8,puVar8);
    FUN_004c3c20(puVar6,puVar8 + param_3 * -3,puVar8);
    uVar4 = FUN_004c3bf0(param_4,param_3,puVar6);
    *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
  }
  return uVar4;
}


