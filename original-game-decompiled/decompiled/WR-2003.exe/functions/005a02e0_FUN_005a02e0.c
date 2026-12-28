
/* ==== FUN_005a02e0 @ 005a02e0 ==== 
 * signature: undefined FUN_005a02e0(void)
 * body: 005a02e0-005a04db
 */

void __thiscall FUN_005a02e0(int param_1,byte *param_2)

{
  int iVar1;
  byte bVar3;
  uint uVar2;
  byte bVar4;
  byte bVar5;
  byte bVar8;
  uint uVar6;
  byte *pbVar7;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  byte local_10 [7];
  undefined1 uStack_9;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  undefined1 local_3;
  undefined1 local_2;
  undefined1 local_1;
  
  pbVar7 = *(byte **)(param_1 + 8);
  bVar5 = pbVar7[1];
  bVar3 = *pbVar7;
  *(byte **)(param_1 + 8) = pbVar7 + 2;
  bVar8 = pbVar7[2];
  uVar2 = (uint)bVar5 * 0x100 + (uint)bVar3;
  bVar5 = pbVar7[3];
  *(byte **)(param_1 + 8) = pbVar7 + 4;
  bVar3 = (byte)(uVar2 >> 8);
  local_10[0] = bVar3 & 0xf8;
  bVar4 = (byte)(uVar2 >> 3);
  local_10[1] = bVar4 & 0xfe;
  local_10[2] = (char)uVar2 << 3;
  uVar6 = (uint)bVar5 * 0x100 + (uint)bVar8;
  bVar8 = (byte)(uVar6 >> 8);
  local_10[4] = bVar8 & 0xf8;
  bVar5 = (byte)(uVar6 >> 3);
  local_10[5] = bVar5 & 0xfe;
  local_10[6] = (char)uVar6 << 3;
  local_10[3] = 0xff;
  uStack_9 = 0xff;
  if ((ushort)uVar6 < (ushort)uVar2) {
    uVar6 = (CONCAT12(local_10[2],CONCAT11(bVar4,bVar3)) & 0xfffef8) & 0xff;
    uVar12 = (CONCAT12(local_10[6],CONCAT11(bVar5,bVar8)) & 0xfffef8) & 0xff;
    local_8 = (undefined1)((uVar12 + uVar6 * 2) / 3);
    uVar14 = CONCAT12(0xff,CONCAT11(local_10[2],bVar4) & 0xfffe) & 0xff;
    uVar9 = CONCAT12(0xff,CONCAT11(local_10[6],bVar5) & 0xfffe) & 0xff;
    local_7 = (char)((uVar9 + uVar14 * 2) / 3);
    uVar2 = CONCAT12(local_8,CONCAT11(0xff,local_10[6])) & 0xff;
    uVar10 = CONCAT12(bVar8,CONCAT11(0xff,local_10[2])) & 0xff;
    local_6 = (char)((uVar2 + uVar10 * 2) / 3);
    local_4 = (char)((uVar6 + uVar12 * 2) / 3);
    local_3 = (char)((uVar14 + uVar9 * 2) / 3);
    local_5 = 0xff;
    local_2 = (char)((uVar10 + uVar2 * 2) / 3);
    local_1 = 0xff;
  }
  else {
    local_8 = (undefined1)
              (((CONCAT12(local_10[6],CONCAT11(bVar5,bVar8)) & 0xfffef8) & 0xff) +
               ((CONCAT12(local_10[2],CONCAT11(bVar4,bVar3)) & 0xfffef8) & 0xff) >> 1);
    local_7 = (undefined1)
              ((CONCAT12(0xff,CONCAT11(local_10[6],bVar5) & 0xfffe) & 0xff) +
               (CONCAT12(0xff,CONCAT11(local_10[2],bVar4) & 0xfffe) & 0xff) >> 1);
    local_6 = (undefined1)
              ((CONCAT12(local_8,CONCAT11(0xff,local_10[6])) & 0xff) +
               (CONCAT12(bVar8,CONCAT11(0xff,local_10[2])) & 0xff) >> 1);
    local_5 = 0xff;
    local_4 = local_8;
    local_3 = local_7;
    local_2 = local_6;
    local_1 = 0;
  }
  iVar11 = 4;
  do {
    bVar5 = **(byte **)(param_1 + 8);
    iVar13 = 4;
    pbVar7 = param_2;
    do {
      uVar2 = (uint)bVar5;
      param_2 = pbVar7 + 4;
      bVar5 = bVar5 >> 2;
      iVar1 = (uVar2 & 3) * 4;
      *pbVar7 = local_10[(uVar2 & 3) * 4];
      iVar13 = iVar13 + -1;
      pbVar7[1] = local_10[iVar1 + 1];
      pbVar7[2] = local_10[iVar1 + 2];
      pbVar7[3] = local_10[iVar1 + 3];
      pbVar7 = param_2;
    } while (iVar13 != 0);
    iVar11 = iVar11 + -1;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  } while (iVar11 != 0);
  return;
}


