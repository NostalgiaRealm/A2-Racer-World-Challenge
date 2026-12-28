
/* ==== FUN_0059ff50 @ 0059ff50 ==== 
 * signature: undefined FUN_0059ff50(void)
 * body: 0059ff50-005a0169
 */

void __thiscall FUN_0059ff50(int param_1,byte *param_2)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  byte local_8 [8];
  
  pbVar3 = *(byte **)(param_1 + 8);
  local_8[0] = *pbVar3;
  uVar2 = (uint)*pbVar3;
  *(byte **)(param_1 + 8) = pbVar3 + 1;
  local_8[1] = pbVar3[1];
  uVar5 = (uint)local_8[1];
  *(byte **)(param_1 + 8) = pbVar3 + 2;
  if (uVar5 < uVar2) {
    uVar1 = uVar5 + uVar2 * 6;
    uVar4 = uVar1 / 7;
    local_8[2] = (char)((uVar1 - uVar4 >> 1) + uVar4 >> 2);
    uVar1 = uVar2 * 5 + uVar5 * 2;
    uVar4 = uVar1 / 7;
    local_8[3] = (char)((uVar1 - uVar4 >> 1) + uVar4 >> 2);
    uVar1 = uVar5 * 3 + uVar2 * 4;
    uVar4 = uVar1 / 7;
    local_8[4] = (char)((uVar1 - uVar4 >> 1) + uVar4 >> 2);
    uVar1 = uVar2 * 3 + uVar5 * 4;
    uVar4 = uVar1 / 7;
    local_8[5] = (char)((uVar1 - uVar4 >> 1) + uVar4 >> 2);
    uVar1 = uVar5 * 5 + uVar2 * 2;
    uVar4 = uVar1 / 7;
    uVar2 = uVar2 + uVar5 * 6;
    uVar5 = uVar2 / 7;
    local_8[6] = (char)((uVar1 - uVar4 >> 1) + uVar4 >> 2);
    local_8[7] = (char)((uVar2 - uVar5 >> 1) + uVar5 >> 2);
  }
  else {
    local_8[2] = (char)((uVar5 + uVar2 * 4) / 5);
    local_8[3] = (char)((uVar2 * 3 + uVar5 * 2) / 5);
    local_8[4] = (char)((uVar5 * 3 + uVar2 * 2) / 5);
    local_8[5] = (char)((uVar2 + uVar5 * 4) / 5);
    local_8[6] = 0;
    local_8[7] = 0xff;
  }
  iVar6 = 2;
  do {
    *param_2 = local_8[**(byte **)(param_1 + 8) & 7];
    param_2[4] = local_8[(**(byte **)(param_1 + 8) & 0x38) >> 3];
    param_2[8] = local_8[((*(byte **)(param_1 + 8))[1] & 1) * 4 +
                         (uint)(**(byte **)(param_1 + 8) >> 6)];
    param_2[0xc] = local_8[*(byte *)(*(int *)(param_1 + 8) + 1) >> 1 & 7];
    param_2[0x10] = local_8[(*(byte *)(*(int *)(param_1 + 8) + 1) & 0x70) >> 4];
    param_2[0x14] =
         local_8[(*(byte *)(*(int *)(param_1 + 8) + 2) & 3) * 2 +
                 (uint)(*(byte *)(*(int *)(param_1 + 8) + 1) >> 7)];
    param_2[0x18] = local_8[(*(byte *)(*(int *)(param_1 + 8) + 2) & 0x1c) >> 2];
    param_2[0x1c] = local_8[*(byte *)(*(int *)(param_1 + 8) + 2) >> 5];
    iVar6 = iVar6 + -1;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 3;
    param_2 = param_2 + 0x20;
  } while (iVar6 != 0);
  return;
}


