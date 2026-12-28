
/* ==== FUN_0047ae70 @ 0047ae70 ==== 
 * signature: undefined FUN_0047ae70(void)
 * body: 0047ae70-0047b0c0
 */

void __thiscall FUN_0047ae70(int *param_1,uint param_2,uint param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  uint local_10;
  uint local_8;
  undefined4 *local_4;
  
  uVar1 = (uint)*(ushort *)(param_1 + 1);
  puVar7 = (undefined4 *)(param_2 * 0x10 + *param_1);
  puVar6 = (undefined4 *)(uVar1 * 0x10 + *param_1);
  if ((int)(uint)*(ushort *)((int)param_1 + 6) < (int)(uVar1 + param_3)) {
    uVar4 = param_3;
    if ((int)param_3 < (int)uVar1) {
      uVar4 = uVar1;
    }
    local_10 = uVar1 + uVar4;
    if ((int)(uint)DAT_00631b00 < (int)(uVar1 + uVar4)) {
      local_10 = (uint)DAT_00631b00;
    }
    local_4 = (undefined4 *)FUN_00479990(local_10 * 0x10,&local_8);
    if ((local_4 != (undefined4 *)0x0) && (local_8 != local_10 * 0x10)) {
      local_10 = local_8 >> 4;
    }
    puVar2 = local_4;
    for (puVar5 = (undefined4 *)*param_1; puVar5 != puVar7; puVar5 = puVar5 + 4) {
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *puVar5;
        puVar2[1] = puVar5[1];
        puVar2[2] = puVar5[2];
        puVar2[3] = puVar5[3];
      }
      puVar2 = puVar2 + 4;
    }
    if (0 < (int)param_3) {
      param_2 = param_3;
      do {
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = *param_4;
          puVar2[1] = param_4[1];
          puVar2[2] = param_4[2];
          puVar2[3] = param_4[3];
        }
        puVar2 = puVar2 + 4;
        param_2 = param_2 - 1;
      } while (param_2 != 0);
    }
    if (puVar7 != puVar6) {
      iVar8 = (int)puVar7 - (int)puVar2;
      do {
        if (puVar2 != (undefined4 *)0x0) {
          puVar7 = (undefined4 *)(iVar8 + (int)puVar2);
          *puVar2 = *puVar7;
          puVar2[1] = puVar7[1];
          puVar2[2] = puVar7[2];
          puVar2[3] = puVar7[3];
        }
        puVar2 = puVar2 + 4;
      } while ((undefined4 *)(iVar8 + (int)puVar2) != puVar6);
    }
    FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 4);
    *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
    *param_1 = (int)local_4;
    *(undefined2 *)((int)param_1 + 6) = (undefined2)local_10;
    return;
  }
  iVar8 = (int)puVar6 - (int)puVar7 >> 4;
  if (iVar8 < (int)param_3) {
    puVar5 = puVar7 + param_3 * 4;
    if (puVar7 != puVar6) {
      puVar7 = puVar5 + param_3 * -4;
      do {
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = *puVar7;
          puVar5[1] = puVar7[1];
          puVar5[2] = puVar7[2];
          puVar5[3] = puVar7[3];
        }
        puVar7 = puVar7 + 4;
        puVar5 = puVar5 + 4;
      } while (puVar7 != puVar6);
    }
    iVar3 = param_3 - iVar8;
    if (0 < iVar3) {
      do {
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = *param_4;
          puVar6[1] = param_4[1];
          puVar6[2] = param_4[2];
          puVar6[3] = param_4[3];
        }
        puVar6 = puVar6 + 4;
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
    }
    if (0 < iVar8) {
      do {
        FUN_0047b140(param_4);
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
    return;
  }
  if (0 < (int)param_3) {
    FUN_0048bf80(puVar6 + param_3 * -4,puVar6,puVar6);
    FUN_0047b100(puVar7,puVar6 + param_3 * -4,puVar6);
    FUN_0047b0d0(param_4,param_3,puVar7);
    *(short *)(param_1 + 1) = (short)param_1[1] + (short)param_3;
  }
  return;
}


