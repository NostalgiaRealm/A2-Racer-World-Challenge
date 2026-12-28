
/* ==== FUN_0048ead0 @ 0048ead0 ==== 
 * signature: undefined FUN_0048ead0(void)
 * body: 0048ead0-0048ec40
 */

uint * __thiscall FUN_0048ead0(uint *param_1,uint param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int local_4;
  
  *param_1 = param_2;
  param_1[1] = 0;
  param_1[3] = 0;
  *(undefined2 *)(param_1 + 4) = 0;
  *(undefined2 *)((int)param_1 + 0x12) = 0;
  param_1[5] = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  param_1[7] = 0;
  *(undefined2 *)(param_1 + 8) = 0;
  *(undefined2 *)((int)param_1 + 0x22) = 0;
  local_4 = 0;
  if (0 < (int)*param_1) {
    do {
      uVar2 = (uint)(ushort)param_1[4];
      if ((uint)*(ushort *)((int)param_1 + 0x12) < uVar2 + 1) {
        uVar4 = uVar2;
        if ((ushort)param_1[4] < 2) {
          uVar4 = 1;
        }
        param_2 = uVar4 + uVar2;
        if ((uint)DAT_0063fdc4 < uVar4 + uVar2) {
          param_2 = (uint)DAT_0063fdc4;
        }
        uVar2 = FUN_004e3200(&param_2);
        FUN_0054f320(param_1[3],param_1[3] + (uint)(ushort)param_1[4] * 4,uVar2);
        FUN_0047bb80(param_1[3],(uint)*(ushort *)((int)param_1 + 0x12) << 2);
        param_1[3] = uVar2;
        *(undefined2 *)((int)param_1 + 0x12) = (undefined2)param_2;
      }
      puVar1 = (undefined4 *)(param_1[3] + (uint)(ushort)param_1[4] * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
      }
      *(short *)(param_1 + 4) = (short)param_1[4] + 1;
      uVar2 = (uint)(ushort)param_1[6];
      if ((uint)*(ushort *)((int)param_1 + 0x1a) < uVar2 + 1) {
        uVar4 = uVar2;
        if ((ushort)param_1[6] < 2) {
          uVar4 = 1;
        }
        uVar5 = uVar4 + uVar2;
        if ((uint)DAT_0063fdc4 < uVar4 + uVar2) {
          uVar5 = (uint)DAT_0063fdc4;
        }
        FUN_0048de20(uVar5);
      }
      puVar1 = (undefined4 *)(param_1[5] + (uint)(ushort)param_1[6] * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
      }
      *(short *)(param_1 + 6) = (short)param_1[6] + 1;
      uVar2 = (ushort)param_1[8] + 1;
      if (*(ushort *)((int)param_1 + 0x22) < uVar2) {
        uVar3 = FUN_00558420(uVar2);
        FUN_0048de20(uVar3);
      }
      puVar1 = (undefined4 *)(param_1[7] + (uint)(ushort)param_1[8] * 4);
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = 0;
      }
      *(short *)(param_1 + 8) = (short)param_1[8] + 1;
      local_4 = local_4 + 1;
    } while (local_4 < (int)*param_1);
  }
  return param_1;
}


