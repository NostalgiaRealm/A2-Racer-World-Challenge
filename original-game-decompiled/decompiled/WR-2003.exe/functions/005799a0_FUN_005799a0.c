
/* ==== FUN_005799a0 @ 005799a0 ==== 
 * signature: undefined FUN_005799a0(void)
 * body: 005799a0-00579ada
 */

void FUN_005799a0(int param_1,int param_2,uint *param_3,int param_4,uint *param_5,byte *param_6)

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
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  uint *puVar14;
  int iVar15;
  uint local_400 [256];
  
  bVar1 = *(byte *)((int)param_5 + 0x13);
  uVar7 = param_5[3];
  uVar8 = param_5[2];
  bVar2 = *(byte *)((int)param_5 + 0x17);
  bVar3 = *(byte *)((int)param_5 + 0x16);
  uVar9 = param_5[1];
  uVar10 = *param_5;
  bVar4 = *(byte *)((int)param_5 + 0x12);
  iVar15 = 0x100;
  bVar5 = *(byte *)((int)param_5 + 0x15);
  bVar6 = *(byte *)((int)param_5 + 0x11);
  uVar11 = param_5[5];
  uVar12 = param_5[4];
  pbVar13 = (byte *)(param_4 + 0x12);
  puVar14 = local_400;
  do {
    iVar15 = iVar15 + -1;
    *puVar14 = (uint)(pbVar13[1] >> (bVar2 & 0x1f)) << (bVar1 & 0x1f) & uVar7 |
               (uint)(pbVar13[-2] >> ((byte)uVar11 & 0x1f)) << ((byte)uVar12 & 0x1f) & uVar10 |
               (uint)(pbVar13[-1] >> (bVar5 & 0x1f)) << (bVar6 & 0x1f) & uVar9 |
               (uint)(*pbVar13 >> (bVar3 & 0x1f)) << (bVar4 & 0x1f) & uVar8;
    pbVar13 = pbVar13 + 4;
    puVar14 = puVar14 + 1;
  } while (iVar15 != 0);
  for (; iVar15 = param_1, param_2 != 0; param_2 = param_2 + -1) {
    for (; iVar15 != 0; iVar15 = iVar15 + -1) {
      bVar1 = *param_6;
      param_6 = param_6 + 1;
      *param_3 = local_400[bVar1];
      param_3 = param_3 + 1;
    }
  }
  return;
}


