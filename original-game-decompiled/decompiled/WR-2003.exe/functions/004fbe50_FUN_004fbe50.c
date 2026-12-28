
/* ==== FUN_004fbe50 @ 004fbe50 ==== 
 * signature: undefined FUN_004fbe50(void)
 * body: 004fbe50-004fbe87
 */

void __thiscall FUN_004fbe50(int *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  uint local_c;
  uint local_8;
  undefined4 *local_4;
  
  uVar2 = (uint)*(ushort *)(param_1 + 1);
  if ((uint)*(ushort *)((int)param_1 + 6) < uVar2 + 1) {
    uVar5 = uVar2;
    if (*(ushort *)(param_1 + 1) < 2) {
      uVar5 = 1;
    }
    local_c = uVar2 + uVar5;
    if ((uint)DAT_0063fdc4 < uVar2 + uVar5) {
      local_c = (uint)DAT_0063fdc4;
    }
    puVar3 = (undefined4 *)FUN_0047baf0(local_c * 0xc,&local_8);
    if ((puVar3 != (undefined4 *)0x0) && (local_8 != local_c * 0xc)) {
      local_c = local_8 / 0xc;
    }
    puVar4 = (undefined4 *)*param_1;
    puVar1 = puVar4 + (uint)*(ushort *)(param_1 + 1) * 3;
    puVar6 = puVar3;
    for (; puVar4 != puVar1; puVar4 = puVar4 + 3) {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = *puVar4;
        puVar6[1] = puVar4[1];
        puVar6[2] = puVar4[2];
      }
      puVar6 = puVar6 + 3;
    }
    local_4 = puVar3;
    FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0xc);
    *(short *)((int)param_1 + 6) = (short)local_c;
    *param_1 = (int)puVar3;
  }
  puVar3 = (undefined4 *)(*param_1 + (uint)*(ushort *)(param_1 + 1) * 0xc);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
  }
  *(short *)(param_1 + 1) = (short)param_1[1] + 1;
  return;
}


