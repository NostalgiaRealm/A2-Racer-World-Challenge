
/* ==== FUN_00579520 @ 00579520 ==== 
 * signature: undefined FUN_00579520(void)
 * body: 00579520-0057964c
 */

void FUN_00579520(int param_1,int param_2,ushort *param_3,int param_4,ushort *param_5,byte *param_6)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  ushort uVar10;
  ushort uVar11;
  ushort uVar12;
  byte *pbVar13;
  int iVar14;
  ushort *puVar15;
  ushort local_200 [256];
  
  uVar9 = param_5[0xb];
  uVar5 = param_5[4];
  uVar10 = param_5[9];
  bVar1 = *(byte *)((int)param_5 + 0x11);
  bVar2 = *(byte *)((int)param_5 + 0x15);
  uVar6 = param_5[2];
  uVar11 = param_5[10];
  uVar7 = *param_5;
  uVar12 = param_5[8];
  bVar3 = *(byte *)((int)param_5 + 0x17);
  bVar4 = *(byte *)((int)param_5 + 0x13);
  iVar14 = 0x100;
  uVar8 = param_5[6];
  pbVar13 = (byte *)(param_4 + 0x11);
  puVar15 = local_200;
  do {
    iVar14 = iVar14 + -1;
    *puVar15 = (ushort)(pbVar13[1] >> ((byte)uVar9 & 0x1f)) << ((byte)uVar10 & 0x1f) & uVar5 |
               (ushort)(pbVar13[-1] >> ((byte)uVar11 & 0x1f)) << ((byte)uVar12 & 0x1f) & uVar7 |
               (ushort)(*pbVar13 >> (bVar2 & 0x1f)) << (bVar1 & 0x1f) & uVar6 |
               (ushort)((0xffU >> (bVar3 & 0x1f)) << (bVar4 & 0x1f)) & uVar8;
    pbVar13 = pbVar13 + 4;
    puVar15 = puVar15 + 1;
  } while (iVar14 != 0);
  for (; iVar14 = param_1, param_2 != 0; param_2 = param_2 + -1) {
    for (; iVar14 != 0; iVar14 = iVar14 + -1) {
      bVar1 = *param_6;
      param_6 = param_6 + 1;
      *param_3 = local_200[bVar1];
      param_3 = param_3 + 1;
    }
  }
  return;
}


