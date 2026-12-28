
/* ==== FUN_00598f40 @ 00598f40 ==== 
 * signature: undefined FUN_00598f40(void)
 * body: 00598f40-00599142
 */

void __thiscall FUN_00598f40(int param_1,byte *param_2)

{
  uint uVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte local_8 [8];
  
  pbVar2 = *(byte **)(param_1 + 8);
  local_8[0] = *pbVar2;
  *(byte **)(param_1 + 8) = pbVar2 + 1;
  uVar4 = (uint)local_8[0];
  local_8[1] = pbVar2[1];
  uVar5 = (uint)local_8[1];
  *(byte **)(param_1 + 8) = pbVar2 + 2;
  if (uVar5 < uVar4) {
    uVar1 = uVar5 + uVar4 * 6;
    uVar3 = uVar1 / 7;
    local_8[2] = (char)((uVar1 - uVar3 >> 1) + uVar3 >> 2);
    uVar1 = uVar4 * 5 + uVar5 * 2;
    uVar3 = uVar1 / 7;
    local_8[3] = (char)((uVar1 - uVar3 >> 1) + uVar3 >> 2);
    uVar1 = uVar5 * 3 + uVar4 * 4;
    uVar3 = uVar1 / 7;
    local_8[4] = (char)((uVar1 - uVar3 >> 1) + uVar3 >> 2);
    uVar1 = uVar4 * 3 + uVar5 * 4;
    uVar3 = uVar1 / 7;
    local_8[5] = (char)((uVar1 - uVar3 >> 1) + uVar3 >> 2);
    uVar1 = uVar5 * 5 + uVar4 * 2;
    uVar3 = uVar1 / 7;
    uVar4 = uVar4 + uVar5 * 6;
    uVar5 = uVar4 / 7;
    local_8[6] = (char)((uVar1 - uVar3 >> 1) + uVar3 >> 2);
    local_8[7] = (char)((uVar4 - uVar5 >> 1) + uVar5 >> 2);
  }
  else {
    local_8[2] = (char)((uVar5 + uVar4 * 4) / 5);
    local_8[3] = (char)((uVar4 * 3 + uVar5 * 2) / 5);
    local_8[4] = (char)((uVar5 * 3 + uVar4 * 2) / 5);
    local_8[5] = (char)((uVar4 + uVar5 * 4) / 5);
    local_8[6] = 0;
    local_8[7] = 0xff;
  }
  iVar6 = 2;
  do {
    *param_2 = local_8[**(byte **)(param_1 + 8) & 7];
    param_2[4] = local_8[**(byte **)(param_1 + 8) >> 3 & 7];
    param_2[8] = local_8[((*(byte **)(param_1 + 8))[1] & 1) * 4 +
                         (uint)(**(byte **)(param_1 + 8) >> 6)];
    param_2[0xc] = local_8[*(byte *)(*(int *)(param_1 + 8) + 1) >> 1 & 7];
    param_2[0x10] = local_8[*(byte *)(*(int *)(param_1 + 8) + 1) >> 4 & 7];
    param_2[0x14] =
         local_8[(*(byte *)(*(int *)(param_1 + 8) + 2) & 3) * 2 +
                 (uint)(*(byte *)(*(int *)(param_1 + 8) + 1) >> 7)];
    param_2[0x18] = local_8[*(byte *)(*(int *)(param_1 + 8) + 2) >> 2 & 7];
    param_2[0x1c] = local_8[*(byte *)(*(int *)(param_1 + 8) + 2) >> 5];
    param_2 = param_2 + 0x20;
    iVar6 = iVar6 + -1;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 3;
  } while (iVar6 != 0);
  return;
}


