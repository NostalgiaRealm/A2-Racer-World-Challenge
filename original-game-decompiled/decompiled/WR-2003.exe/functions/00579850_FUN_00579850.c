
/* ==== FUN_00579850 @ 00579850 ==== 
 * signature: undefined FUN_00579850(void)
 * body: 00579850-00579993
 */

void FUN_00579850(int param_1,int param_2,undefined2 *param_3,int param_4,undefined2 *param_5,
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
  byte *pbVar9;
  uint unaff_EBP;
  undefined2 *puVar10;
  int iVar11;
  uint local_218;
  uint local_20c;
  uint local_208;
  uint local_204;
  undefined2 local_200 [256];
  
  bVar1 = *(byte *)((int)param_5 + 0x13);
  local_218 = CONCAT22(local_218._2_2_,param_5[6]);
  bVar2 = *(byte *)(param_5 + 9);
  bVar3 = *(byte *)((int)param_5 + 0x17);
  bVar4 = *(byte *)(param_5 + 0xb);
  bVar5 = *(byte *)((int)param_5 + 0x15);
  local_208 = CONCAT22(local_208._2_2_,param_5[4]);
  bVar6 = *(byte *)((int)param_5 + 0x11);
  local_204 = CONCAT22(local_204._2_2_,param_5[2]);
  bVar7 = *(byte *)(param_5 + 8);
  bVar8 = *(byte *)(param_5 + 10);
  local_20c = CONCAT22(local_20c._2_2_,*param_5);
  iVar11 = 0x100;
  pbVar9 = (byte *)(param_4 + 0x12);
  puVar10 = local_200;
  do {
    unaff_EBP = CONCAT22((short)(unaff_EBP >> 0x10),(ushort)(pbVar9[-2] >> (bVar8 & 0x1f))) <<
                (bVar7 & 0x1f) & local_20c |
                (uint)(pbVar9[-1] >> (bVar5 & 0x1f)) << (bVar6 & 0x1f) & local_204 |
                (uint)(pbVar9[1] >> (bVar3 & 0x1f)) << (bVar1 & 0x1f) & local_218 |
                (uint)(*pbVar9 >> (bVar4 & 0x1f)) << (bVar2 & 0x1f) & local_208;
    iVar11 = iVar11 + -1;
    *puVar10 = (short)unaff_EBP;
    pbVar9 = pbVar9 + 4;
    puVar10 = puVar10 + 1;
  } while (iVar11 != 0);
  for (; iVar11 = param_1, param_2 != 0; param_2 = param_2 + -1) {
    for (; iVar11 != 0; iVar11 = iVar11 + -1) {
      bVar1 = *param_6;
      param_6 = param_6 + 1;
      *param_3 = local_200[bVar1];
      param_3 = param_3 + 1;
    }
  }
  return;
}


