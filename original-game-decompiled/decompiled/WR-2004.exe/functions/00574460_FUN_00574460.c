
/* ==== FUN_00574460 @ 00574460 ==== 
 * signature: undefined FUN_00574460(void)
 * body: 00574460-0057457f
 */

void FUN_00574460(int param_1,int param_2,uint *param_3,int param_4,uint *param_5,byte *param_6)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  byte *pbVar14;
  uint uVar15;
  uint auStack_400 [256];
  
  bVar1 = *(byte *)((int)param_5 + 0x16);
  uVar7 = param_5[3];
  bVar2 = *(byte *)((int)param_5 + 0x12);
  uVar8 = param_5[2];
  bVar3 = *(byte *)((int)param_5 + 0x11);
  bVar4 = *(byte *)((int)param_5 + 0x15);
  bVar5 = *(byte *)((int)param_5 + 0x17);
  uVar12 = param_5[5];
  uVar9 = param_5[1];
  uVar13 = param_5[4];
  uVar10 = *param_5;
  bVar6 = *(byte *)((int)param_5 + 0x13);
  uVar15 = 0;
  pbVar14 = (byte *)(param_4 + 0x12);
  do {
    auStack_400[uVar15] =
         (uint)(pbVar14[1] >> (bVar5 & 0x1f)) << (bVar6 & 0x1f) & uVar7 |
         (uint)(pbVar14[-2] >> ((byte)uVar12 & 0x1f)) << ((byte)uVar13 & 0x1f) & uVar10 |
         (uint)(pbVar14[-1] >> (bVar4 & 0x1f)) << (bVar3 & 0x1f) & uVar9 |
         (uint)(*pbVar14 >> (bVar1 & 0x1f)) << (bVar2 & 0x1f) & uVar8;
    uVar15 = uVar15 + 1;
    pbVar14 = pbVar14 + 4;
  } while (uVar15 < 0x100);
  for (; iVar11 = param_1, param_2 != 0; param_2 = param_2 + -1) {
    for (; iVar11 != 0; iVar11 = iVar11 + -1) {
      *param_3 = auStack_400[*param_6];
      param_3 = param_3 + 1;
      param_6 = param_6 + 1;
    }
  }
  return;
}


