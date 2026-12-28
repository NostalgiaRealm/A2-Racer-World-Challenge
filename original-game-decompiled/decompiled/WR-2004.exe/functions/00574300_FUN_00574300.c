
/* ==== FUN_00574300 @ 00574300 ==== 
 * signature: undefined FUN_00574300(void)
 * body: 00574300-00574458
 */

void FUN_00574300(int param_1,int param_2,undefined2 *param_3,uint param_4,undefined2 *param_5,
                 byte *param_6)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  byte *pbVar10;
  uint unaff_EBP;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint local_218;
  uint local_20c;
  uint local_208;
  uint local_204;
  undefined2 auStack_200 [256];
  
  bVar1 = *(byte *)(param_5 + 0xb);
  local_218 = CONCAT22(local_218._2_2_,param_5[6]);
  bVar2 = *(byte *)(param_5 + 9);
  local_208 = CONCAT22(local_208._2_2_,param_5[4]);
  bVar3 = *(byte *)((int)param_5 + 0x11);
  bVar4 = *(byte *)((int)param_5 + 0x17);
  bVar5 = *(byte *)((int)param_5 + 0x15);
  bVar6 = *(byte *)(param_5 + 10);
  local_204 = CONCAT22(local_204._2_2_,param_5[2]);
  bVar7 = *(byte *)(param_5 + 8);
  bVar8 = *(byte *)((int)param_5 + 0x13);
  local_20c = CONCAT22(local_20c._2_2_,*param_5);
  uVar13 = 0;
  pbVar10 = (byte *)(param_4 + 0x12);
  do {
    uVar11 = CONCAT22((short)(unaff_EBP >> 0x10),(ushort)(pbVar10[-1] >> (bVar5 & 0x1f))) <<
             (bVar3 & 0x1f) & local_204;
    uVar12 = CONCAT22((short)(uVar11 >> 0x10),(ushort)(pbVar10[1] >> (bVar4 & 0x1f))) <<
             (bVar8 & 0x1f) & local_218;
    unaff_EBP = CONCAT22((short)(uVar12 >> 0x10),(ushort)(*pbVar10 >> (bVar1 & 0x1f))) <<
                (bVar2 & 0x1f) & local_208;
    param_4 = CONCAT22((short)(param_4 >> 0x10),(ushort)(pbVar10[-2] >> (bVar6 & 0x1f))) <<
              (bVar7 & 0x1f) & local_20c | uVar11 | uVar12 | unaff_EBP;
    auStack_200[uVar13] = (short)param_4;
    uVar13 = uVar13 + 1;
    pbVar10 = pbVar10 + 4;
  } while (uVar13 < 0x100);
  for (; iVar9 = param_1, param_2 != 0; param_2 = param_2 + -1) {
    for (; iVar9 != 0; iVar9 = iVar9 + -1) {
      *param_3 = auStack_200[*param_6];
      param_3 = param_3 + 1;
      param_6 = param_6 + 1;
    }
  }
  return;
}


