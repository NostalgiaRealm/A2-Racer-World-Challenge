
/* ==== FUN_00573fd5 @ 00573fd5 ==== 
 * signature: undefined FUN_00573fd5(void)
 * body: 00573fd5-00573fdf
 */

void FUN_00573fd5(int param_1,int param_2,undefined2 *param_3,int param_4,undefined2 *param_5,
                 byte *param_6)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  ushort uVar7;
  byte *pbVar8;
  uint unaff_EBX;
  uint unaff_EBP;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uStack_214;
  uint uStack_210;
  uint uStack_20c;
  undefined2 auStack_200 [256];
  
  bVar1 = *(byte *)(param_5 + 9);
  uStack_214 = CONCAT22(uStack_214._2_2_,param_5[4]);
  bVar2 = *(byte *)((int)param_5 + 0x15);
  bVar3 = *(byte *)((int)param_5 + 0x11);
  bVar4 = *(byte *)(param_5 + 0xb);
  uStack_210 = CONCAT22(uStack_210._2_2_,param_5[2]);
  bVar5 = *(byte *)(param_5 + 10);
  bVar6 = *(byte *)(param_5 + 8);
  uStack_20c = CONCAT22(uStack_20c._2_2_,*param_5);
  uVar11 = 0;
  iVar10 = (0xffU >> (*(byte *)((int)param_5 + 0x17) & 0x1f)) <<
           (*(byte *)((int)param_5 + 0x13) & 0x1f);
  uVar7 = param_5[6];
  pbVar8 = (byte *)(param_4 + 0x11);
  do {
    uVar9 = CONCAT22((short)(unaff_EBP >> 0x10),(ushort)(pbVar8[-1] >> (bVar5 & 0x1f))) <<
            (bVar6 & 0x1f) & uStack_20c;
    unaff_EBP = CONCAT22((short)(uVar9 >> 0x10),(ushort)(*pbVar8 >> (bVar2 & 0x1f))) <<
                (bVar3 & 0x1f) & uStack_210;
    unaff_EBX = CONCAT22((short)(unaff_EBX >> 0x10),(ushort)(pbVar8[1] >> (bVar4 & 0x1f))) <<
                (bVar1 & 0x1f) & uStack_214 | uVar9 | unaff_EBP |
                CONCAT22((short)((uint)iVar10 >> 0x10),(ushort)iVar10 & uVar7);
    auStack_200[uVar11] = (short)unaff_EBX;
    uVar11 = uVar11 + 1;
    pbVar8 = pbVar8 + 4;
  } while (uVar11 < 0x100);
  for (; iVar10 = param_1, param_2 != 0; param_2 = param_2 + -1) {
    for (; iVar10 != 0; iVar10 = iVar10 + -1) {
      *param_3 = auStack_200[*param_6];
      param_3 = param_3 + 1;
      param_6 = param_6 + 1;
    }
  }
  return;
}


