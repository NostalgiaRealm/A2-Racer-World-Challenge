
/* ==== FUN_005a016b @ 005a016b ==== 
 * signature: undefined FUN_005a016b(void)
 * body: 005a016b-005a016f
 */

void __thiscall FUN_005a016b(int param_1,byte *param_2)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar9;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  byte abStack_c [6];
  undefined1 uStack_6;
  undefined1 uStack_5;
  undefined1 uStack_4;
  undefined1 uStack_3;
  undefined1 uStack_2;
  undefined1 uStack_1;
  
  pbVar8 = *(byte **)(param_1 + 8);
  bVar5 = pbVar8[1];
  bVar3 = *pbVar8;
  *(byte **)(param_1 + 8) = pbVar8 + 2;
  bVar4 = pbVar8[2];
  uVar2 = CONCAT22(0xc300,(ushort)bVar5) * 0x100 + (uint)bVar3;
  bVar5 = pbVar8[3];
  *(byte **)(param_1 + 8) = pbVar8 + 4;
  uVar6 = (uint)bVar5 * 0x100 + (uint)bVar4;
  bVar5 = (byte)(uVar2 >> 8);
  abStack_c[0] = bVar5 & 0xf8;
  abStack_c[2] = (char)uVar2 << 3;
  bVar9 = (byte)(uVar6 >> 8);
  bVar3 = (byte)(uVar2 >> 3);
  abStack_c[3] = bVar9 & 0xf8;
  abStack_c[1] = bVar3 & 0xfe;
  abStack_c[5] = (char)uVar6 << 3;
  bVar4 = (byte)(uVar6 >> 3);
  abStack_c[4] = bVar4 & 0xfe;
  uVar6 = CONCAT12(abStack_c[2],CONCAT11(bVar3,bVar5)) & 0xf8;
  uVar13 = CONCAT12(abStack_c[5],CONCAT11(bVar4,bVar9)) & 0xf8;
  uStack_6 = (undefined1)((uVar13 + uVar6 * 2) / 3);
  uVar10 = CONCAT12(bVar9,CONCAT11(abStack_c[2],bVar3)) & 0xfe;
  uVar11 = CONCAT12(uStack_6,CONCAT11(abStack_c[5],bVar4)) & 0xfe;
  uStack_5 = (undefined1)((uVar11 + uVar10 * 2) / 3);
  uVar2 = CONCAT12(bVar4,CONCAT11(bVar9,abStack_c[2])) & 0xff;
  uVar7 = CONCAT12(uStack_5,CONCAT11(uStack_6,abStack_c[5])) & 0xff;
  uStack_4 = (char)((uVar7 + uVar2 * 2) / 3);
  uStack_3 = (char)((uVar6 + uVar13 * 2) / 3);
  uStack_2 = (char)((uVar10 + uVar11 * 2) / 3);
  uStack_1 = (char)((uVar2 + uVar7 * 2) / 3);
  iVar12 = 4;
  do {
    bVar5 = **(byte **)(param_1 + 8);
    iVar14 = 4;
    pbVar8 = param_2;
    do {
      uVar2 = (uint)bVar5;
      param_2 = pbVar8 + 4;
      bVar5 = bVar5 >> 2;
      iVar1 = (uVar2 & 3) * 3;
      iVar14 = iVar14 + -1;
      *pbVar8 = abStack_c[iVar1];
      pbVar8[1] = abStack_c[iVar1 + 1];
      pbVar8[2] = abStack_c[iVar1 + 2];
      pbVar8 = param_2;
    } while (iVar14 != 0);
    iVar12 = iVar12 + -1;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  } while (iVar12 != 0);
  return;
}


