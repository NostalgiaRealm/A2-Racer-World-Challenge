
/* ==== FUN_005992a0 @ 005992a0 ==== 
 * signature: undefined FUN_005992a0(void)
 * body: 005992a0-00599450
 */

void __thiscall FUN_005992a0(int param_1,byte *param_2)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  byte local_10 [7];
  undefined1 local_9;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  undefined1 local_3;
  undefined1 local_2;
  undefined1 local_1;
  
  pbVar6 = *(byte **)(param_1 + 8);
  bVar4 = pbVar6[1];
  bVar2 = *pbVar6;
  *(byte **)(param_1 + 8) = pbVar6 + 2;
  uVar3 = (uint)bVar4 * 0x100 + (uint)bVar2;
  local_10[1] = (byte)(uVar3 >> 3) & 0xfe;
  local_10[2] = (char)uVar3 << 3;
  uVar5 = (uint)pbVar6[3] * 0x100 + (uint)pbVar6[2];
  local_10[4] = (byte)(uVar5 >> 8) & 0xf8;
  local_10[5] = (byte)(uVar5 >> 3) & 0xfe;
  *(byte **)(param_1 + 8) = pbVar6 + 4;
  local_10[0] = (byte)(uVar3 >> 8) & 0xf8;
  local_10[6] = (char)uVar5 << 3;
  local_10[3] = 0xff;
  local_9 = 0xff;
  local_5 = 0xff;
  if ((ushort)uVar5 < (ushort)uVar3) {
    local_8 = (char)(((uint)local_10[4] + (uint)local_10[0] * 2) / 3);
    local_7 = (char)(((uint)local_10[5] + (uint)local_10[1] * 2) / 3);
    local_6 = (char)(((uint)local_10[6] + (uint)local_10[2] * 2) / 3);
    local_4 = (char)(((uint)local_10[0] + (uint)local_10[4] * 2) / 3);
    local_3 = (char)(((uint)local_10[1] + (uint)local_10[5] * 2) / 3);
    local_6 = (undefined1)(((uint)local_10[2] + (uint)local_10[6] * 2) / 3);
    local_1 = 0xff;
  }
  else {
    local_1 = 0;
    local_8 = (undefined1)((uint)local_10[4] + (uint)local_10[0] >> 1);
    local_7 = (undefined1)((uint)local_10[5] + (uint)local_10[1] >> 1);
    local_4 = local_8;
    local_3 = local_7;
    local_6 = (undefined1)((uint)local_10[6] + (uint)local_10[2] >> 1);
  }
  local_2 = local_6;
  iVar7 = 4;
  do {
    bVar4 = **(byte **)(param_1 + 8);
    iVar8 = 4;
    pbVar6 = param_2;
    do {
      uVar3 = (uint)bVar4;
      param_2 = pbVar6 + 4;
      bVar4 = bVar4 >> 2;
      iVar1 = (uVar3 & 3) * 4;
      *pbVar6 = local_10[(uVar3 & 3) * 4];
      iVar8 = iVar8 + -1;
      pbVar6[1] = local_10[iVar1 + 1];
      bVar2 = local_10[iVar1 + 3];
      pbVar6[2] = local_10[iVar1 + 2];
      pbVar6[3] = bVar2;
      pbVar6 = param_2;
    } while (iVar8 != 0);
    iVar7 = iVar7 + -1;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  } while (iVar7 != 0);
  return;
}


