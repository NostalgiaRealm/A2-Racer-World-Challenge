
/* ==== FUN_0048db70 @ 0048db70 ==== 
 * signature: undefined FUN_0048db70(void)
 * body: 0048db70-0048dc72
 */

void __thiscall FUN_0048db70(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint local_c;
  uint local_8;
  undefined4 *local_4;
  
  uVar1 = (uint)*(ushort *)(param_1 + 1);
  if ((uint)*(ushort *)((int)param_1 + 6) < uVar1 + 1) {
    uVar4 = uVar1;
    if (*(ushort *)(param_1 + 1) < 2) {
      uVar4 = 1;
    }
    local_c = uVar1 + uVar4;
    if ((uint)DAT_0063fdc4 < uVar1 + uVar4) {
      local_c = (uint)DAT_0063fdc4;
    }
    puVar2 = (undefined4 *)FUN_0047baf0(local_c * 0x10,&local_8);
    if ((puVar2 != (undefined4 *)0x0) && (local_8 != local_c * 0x10)) {
      local_c = local_8 >> 4;
    }
    puVar5 = (undefined4 *)*param_1;
    puVar3 = puVar5 + (uint)*(ushort *)(param_1 + 1) * 4;
    puVar6 = puVar2;
    for (; puVar5 != puVar3; puVar5 = puVar5 + 4) {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = *puVar5;
        puVar6[1] = puVar5[1];
        puVar6[2] = puVar5[2];
        puVar6[3] = puVar5[3];
      }
      puVar6 = puVar6 + 4;
    }
    local_4 = puVar2;
    FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 4);
    *param_1 = (int)puVar2;
    *(undefined2 *)((int)param_1 + 6) = (undefined2)local_c;
  }
  puVar2 = (undefined4 *)((uint)*(ushort *)(param_1 + 1) * 0x10 + *param_1);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_2;
    puVar2[1] = param_2[1];
    puVar2[2] = param_2[2];
    puVar2[3] = param_2[3];
  }
  *(short *)(param_1 + 1) = (short)param_1[1] + 1;
  return;
}


