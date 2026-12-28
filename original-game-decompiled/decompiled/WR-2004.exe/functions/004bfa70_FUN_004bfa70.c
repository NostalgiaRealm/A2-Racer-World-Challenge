
/* ==== FUN_004bfa70 @ 004bfa70 ==== 
 * signature: undefined FUN_004bfa70(void)
 * body: 004bfa70-004bfcc9
 */

int * __thiscall FUN_004bfa70(int *param_1,int param_2,uint param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  short sVar8;
  undefined4 *puVar9;
  uint local_8;
  uint local_4;
  
  puVar7 = (undefined4 *)(*param_1 + param_2 * 0xc);
  uVar1 = (uint)*(ushort *)(param_1 + 1);
  puVar9 = (undefined4 *)(*param_1 + uVar1 * 0xc);
  sVar8 = (short)param_3;
  if ((int)(uint)*(ushort *)((int)param_1 + 6) < (int)(uVar1 + param_3)) {
    uVar5 = uVar1;
    if ((int)uVar1 <= (int)param_3) {
      uVar5 = param_3;
    }
    local_8 = uVar1 + uVar5;
    if ((int)(uint)DAT_00631b00 < (int)(uVar1 + uVar5)) {
      local_8 = (uint)DAT_00631b00;
    }
    puVar2 = (undefined4 *)FUN_00479990(local_8 * 0xc,&local_4);
    if ((puVar2 != (undefined4 *)0x0) && (local_4 != local_8 * 0xc)) {
      local_8 = local_4 / 0xc;
    }
    puVar4 = puVar2;
    for (puVar3 = (undefined4 *)*param_1; puVar3 != puVar7; puVar3 = puVar3 + 3) {
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = *puVar3;
        puVar4[1] = puVar3[1];
        puVar4[2] = puVar3[2];
      }
      puVar4 = puVar4 + 3;
    }
    if (0 < (int)param_3) {
      do {
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = *param_4;
          puVar4[1] = param_4[1];
          puVar4[2] = param_4[2];
        }
        puVar4 = puVar4 + 3;
        param_3 = param_3 - 1;
      } while (param_3 != 0);
    }
    if (puVar7 != puVar9) {
      iVar6 = (int)puVar7 - (int)puVar4;
      do {
        if (puVar4 != (undefined4 *)0x0) {
          puVar7 = (undefined4 *)(iVar6 + (int)puVar4);
          *puVar4 = *puVar7;
          puVar4[1] = puVar7[1];
          puVar4[2] = puVar7[2];
        }
        puVar4 = puVar4 + 3;
      } while ((undefined4 *)(iVar6 + (int)puVar4) != puVar9);
    }
    FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0xc);
    *(short *)(param_1 + 1) = (short)param_1[1] + sVar8;
    *param_1 = (int)puVar2;
    *(undefined2 *)((int)param_1 + 6) = (undefined2)local_8;
    return (int *)(local_8 & 0xffff);
  }
  iVar6 = ((int)puVar9 - (int)puVar7) / 0xc;
  if (iVar6 < (int)param_3) {
    puVar2 = puVar7 + param_3 * 3;
    if (puVar7 != puVar9) {
      puVar7 = puVar2 + param_3 * -3;
      do {
        if (puVar2 != (undefined4 *)0x0) {
          *puVar2 = *puVar7;
          puVar2[1] = puVar7[1];
          puVar2[2] = puVar7[2];
        }
        puVar7 = puVar7 + 3;
        puVar2 = puVar2 + 3;
      } while (puVar7 != puVar9);
    }
    param_3 = param_3 - iVar6;
    if (0 < (int)param_3) {
      do {
        if (puVar9 != (undefined4 *)0x0) {
          *puVar9 = *param_4;
          puVar9[1] = param_4[1];
          puVar9[2] = param_4[2];
        }
        puVar9 = puVar9 + 3;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
    }
    if (0 < iVar6) {
      do {
        FUN_004c0180(param_4);
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      *(short *)(param_1 + 1) = (short)param_1[1] + sVar8;
      return param_1;
    }
  }
  else {
    if ((int)param_3 < 1) {
      return (int *)(((int)puVar9 - (int)puVar7) * 0x2aaaaaab);
    }
    FUN_0048bfc0(puVar9 + param_3 * -3,puVar9,puVar9);
    FUN_004c0020(puVar7,puVar9 + param_3 * -3,puVar9);
    FUN_004bfff0(param_4,param_3,puVar7);
  }
  *(short *)(param_1 + 1) = (short)param_1[1] + sVar8;
  return param_1;
}


