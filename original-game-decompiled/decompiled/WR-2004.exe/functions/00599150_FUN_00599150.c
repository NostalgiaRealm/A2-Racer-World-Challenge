
/* ==== FUN_00599150 @ 00599150 ==== 
 * signature: undefined FUN_00599150(void)
 * body: 00599150-0059929b
 */

void __thiscall FUN_00599150(int param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  byte bVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  byte local_c [6];
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  undefined1 local_3;
  undefined1 local_2;
  undefined1 local_1;
  
  pbVar5 = *(byte **)(param_1 + 8);
  bVar6 = *pbVar5;
  bVar1 = pbVar5[1];
  *(byte **)(param_1 + 8) = pbVar5 + 2;
  bVar2 = pbVar5[3];
  uVar4 = (uint)bVar1 * 0x100 + (uint)bVar6;
  bVar6 = pbVar5[2];
  local_c[2] = (char)uVar4 << 3;
  *(byte **)(param_1 + 8) = pbVar5 + 4;
  uVar7 = (uint)bVar2 * 0x100 + (uint)bVar6;
  local_c[3] = (byte)(uVar7 >> 8) & 0xf8;
  local_c[5] = (char)uVar7 << 3;
  local_c[4] = (byte)(uVar7 >> 3) & 0xfe;
  local_c[0] = (byte)(uVar4 >> 8) & 0xf8;
  local_6 = (char)(((uint)local_c[3] + (uint)local_c[0] * 2) / 3);
  local_c[1] = (byte)(uVar4 >> 3) & 0xfe;
  local_5 = (char)(((uint)local_c[4] + (uint)local_c[1] * 2) / 3);
  local_4 = (char)(((uint)local_c[5] + (uint)local_c[2] * 2) / 3);
  local_3 = (char)(((uint)local_c[0] + (uint)local_c[3] * 2) / 3);
  local_2 = (char)(((uint)local_c[1] + (uint)local_c[4] * 2) / 3);
  local_1 = (char)(((uint)local_c[2] + (uint)local_c[5] * 2) / 3);
  iVar8 = 4;
  do {
    bVar6 = **(byte **)(param_1 + 8);
    iVar9 = 4;
    pbVar5 = param_2;
    do {
      uVar4 = (uint)bVar6;
      param_2 = pbVar5 + 4;
      bVar6 = bVar6 >> 2;
      iVar3 = (uVar4 & 3) * 3;
      iVar9 = iVar9 + -1;
      *pbVar5 = local_c[iVar3];
      bVar1 = local_c[iVar3 + 2];
      pbVar5[1] = local_c[iVar3 + 1];
      pbVar5[2] = bVar1;
      pbVar5 = param_2;
    } while (iVar9 != 0);
    iVar8 = iVar8 + -1;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  } while (iVar8 != 0);
  return;
}


