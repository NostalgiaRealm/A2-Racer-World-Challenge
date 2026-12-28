
/* ==== FUN_00579720 @ 00579720 ==== 
 * signature: undefined FUN_00579720(void)
 * body: 00579720-00579849
 */

void FUN_00579720(int param_1,int param_2,uint *param_3,int param_4,uint *param_5,byte *param_6)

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
  uint *puVar15;
  int local_424;
  uint local_400 [256];
  
  bVar1 = *(byte *)((int)param_5 + 0x12);
  uVar7 = param_5[2];
  uVar8 = param_5[1];
  uVar9 = *param_5;
  bVar2 = *(byte *)((int)param_5 + 0x15);
  bVar3 = *(byte *)((int)param_5 + 0x16);
  bVar4 = *(byte *)((int)param_5 + 0x11);
  local_424 = 0x100;
  uVar12 = param_5[5];
  uVar13 = param_5[4];
  bVar5 = *(byte *)((int)param_5 + 0x17);
  bVar6 = *(byte *)((int)param_5 + 0x13);
  uVar10 = param_5[3];
  pbVar14 = (byte *)(param_4 + 0x11);
  puVar15 = local_400;
  do {
    *puVar15 = (uint)(pbVar14[1] >> (bVar3 & 0x1f)) << (bVar1 & 0x1f) & uVar7 |
               (uint)(pbVar14[-1] >> ((byte)uVar12 & 0x1f)) << ((byte)uVar13 & 0x1f) & uVar9 |
               (uint)(*pbVar14 >> (bVar2 & 0x1f)) << (bVar4 & 0x1f) & uVar8 |
               (0xffU >> (bVar5 & 0x1f)) << (bVar6 & 0x1f) & uVar10;
    local_424 = local_424 + -1;
    pbVar14 = pbVar14 + 4;
    puVar15 = puVar15 + 1;
  } while (local_424 != 0);
  for (; iVar11 = param_1, param_2 != 0; param_2 = param_2 + -1) {
    for (; iVar11 != 0; iVar11 = iVar11 + -1) {
      bVar1 = *param_6;
      param_6 = param_6 + 1;
      *param_3 = local_400[bVar1];
      param_3 = param_3 + 1;
    }
  }
  return;
}


