
/* ==== FUN_0041592a @ 0041592a ==== 
 * signature: undefined __register FUN_0041592a(char * param_1, char * param_2, int param_3, undefined4 param_4, undefined4 param_5, int param_6, char * param_7, int param_8, char * param_9)
 * body: 0041592a-0041592b
 */

/* WARNING: Instruction at (ram,0x00415987) overlaps instruction at (ram,0x00415985)
    */

void FUN_0041592a(char *param_1,char *param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 int param_6,char *param_7,int param_8,char *param_9)

{
  ushort *puVar1;
  byte bVar2;
  undefined4 uVar3;
  short sVar4;
  byte bVar5;
  code *pcVar6;
  char cVar7;
  byte bVar8;
  byte bVar9;
  undefined3 uVar15;
  int iVar11;
  int iVar12;
  char *pcVar13;
  char *pcVar14;
  char cVar16;
  int iVar17;
  int unaff_EBX;
  int unaff_EBP;
  int unaff_ESI;
  undefined4 *unaff_EDI;
  byte in_AF;
  bool in_SF;
  byte *pbVar10;
  
  if (!in_SF) {
    cVar16 = (char)param_3 + '\x01';
    cVar7 = (char)param_1;
    *param_1 = *param_1 + cVar7;
    *param_1 = *param_1 + cVar7;
    *param_1 = *param_1 + cVar7;
    *param_1 = *param_1 + cVar7;
    *param_1 = *param_1 + cVar7;
    *param_1 = *param_1 + cVar7;
    *param_1 = *param_1 + cVar7;
    *param_1 = *param_1 + cVar7;
    *param_1 = *param_1 + cVar7;
    *param_1 = *param_1 + cVar7;
    *param_1 = *param_1 + cVar7;
    *param_1 = *param_1 + cVar7;
    *param_1 = *param_1 + cVar7;
    *param_1 = *param_1 + cVar7;
    pcVar13 = (char *)(param_3 + 0x42 + unaff_EBX * 2);
    *pcVar13 = *pcVar13 + (char)((uint)unaff_EBX >> 8);
    *param_1 = *param_1 + (char)unaff_EBX;
    *param_1 = *param_1 + cVar7;
    pcVar13 = (char *)(unaff_ESI + 0x41 + (int)param_2 * 2);
    *pcVar13 = *pcVar13 + cVar16;
    pcVar13 = (char *)((int)unaff_EDI + unaff_EBP + 0x2f900040);
    *pcVar13 = *pcVar13 + cVar7;
    pcVar13 = (char *)((int)unaff_EDI + unaff_EBP + 0x2f980040);
    *pcVar13 = *pcVar13 + (char)param_2;
    pcVar13 = (char *)((int)unaff_EDI + unaff_EBP + 0x2cf40040);
    *pcVar13 = *pcVar13 + cVar16;
    param_1[3] = param_1[3] + cVar16;
    (&stack0x00000000)[(param_3 + 2) * 8] = (&stack0x00000000)[(param_3 + 2) * 8] + (char)param_2;
    *param_2 = *param_2 + (char)param_3 + '\x03';
    puVar1 = (ushort *)((int)unaff_EDI + 0x6e);
    sVar4 = ((ushort)unaff_EBP & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar4) * sVar4;
    uVar3 = in((short)param_2);
    *unaff_EDI = uVar3;
    param_1 = param_9;
    param_3 = param_8;
    param_2 = param_7;
    unaff_EBX = param_6;
  }
  bVar8 = (byte)param_1;
  uVar15 = (undefined3)(CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(bVar8 / 0x59,bVar8)) >> 8);
  bVar8 = bVar8 % 0x59;
  pbVar10 = (byte *)CONCAT31(uVar15,bVar8);
  *pbVar10 = *pbVar10 + bVar8;
  *pbVar10 = *pbVar10 + bVar8;
  *pbVar10 = *pbVar10 + bVar8;
  *pbVar10 = *pbVar10 + bVar8;
  *pbVar10 = *pbVar10 + bVar8;
  *pbVar10 = *pbVar10 + bVar8;
  pbVar10[0x5a] = pbVar10[0x5a] + bVar8;
  *pbVar10 = *pbVar10 + bVar8;
  *pbVar10 = *pbVar10 + bVar8;
  *pbVar10 = *pbVar10 + bVar8;
  *pbVar10 = *pbVar10 + bVar8;
  *pbVar10 = *pbVar10 + bVar8;
  *pbVar10 = *pbVar10 + bVar8;
  cVar7 = (char)((uint)param_2 >> 8);
  param_2[unaff_EBX * 2] = param_2[unaff_EBX * 2] + cVar7;
  iVar17 = param_3 + 3;
  *(char *)((int)pbVar10 * 2) = *(char *)((int)pbVar10 * 2) + (char)((uint)iVar17 >> 8);
  bVar2 = *pbVar10;
  *pbVar10 = *pbVar10 + bVar8;
  pbVar10 = (byte *)(iVar17 + (int)pbVar10 * 2);
  bVar9 = *pbVar10;
  *pbVar10 = bVar9 << 4 | (byte)(CONCAT11(CARRY1(bVar2,bVar8),bVar9) >> 5);
  bVar5 = 9 < (bVar8 & 0xf) | in_AF;
  iVar12 = CONCAT31(uVar15,bVar8 + bVar5 * -6 + (0x99 < bVar8 || (bVar9 & 0x10) != 0) * -0x60);
  iVar11 = iVar12 + 1;
  pbVar10 = (byte *)(iVar12 + -0x6bffbfd0);
  bVar2 = *pbVar10;
  *pbVar10 = *pbVar10 + (byte)param_2;
  bVar9 = (byte)iVar11;
  bVar5 = 9 < (bVar9 & 0xf) | bVar5;
  iVar12 = CONCAT31((int3)((uint)iVar11 >> 8),
                    bVar9 + bVar5 * -6 + (0x99 < bVar9 || CARRY1(bVar2,(byte)param_2)) * -0x60);
  iVar11 = iVar12 + 1;
  pbVar10 = (byte *)(iVar12 + -0x73ffbfd0);
  bVar2 = *pbVar10;
  *pbVar10 = *pbVar10 + (byte)unaff_EBX;
  bVar9 = (byte)iVar11;
  iVar12 = CONCAT31((int3)((uint)iVar11 >> 8),
                    bVar9 + (9 < (bVar9 & 0xf) | bVar5) * -6 +
                    (0x99 < bVar9 || CARRY1(bVar2,(byte)unaff_EBX)) * -0x60) + 1;
  pcVar13 = (char *)CONCAT31((int3)(CONCAT22((short)((uint)iVar12 >> 0x10),
                                             CONCAT11((char)((uint)iVar12 >> 8) + cVar7,(char)iVar12
                                                     )) >> 8),(char)iVar12 + -0x40);
  *pcVar13 = *pcVar13 + (char)iVar17;
  pcVar14 = pcVar13 + 0x337fffc0;
  *pcVar14 = *pcVar14 + (char)((uint)pcVar14 >> 8);
  (&stack0x00000000)[(param_3 + 4) * 4] =
       (&stack0x00000000)[(param_3 + 4) * 4] + (char)((uint)unaff_EBX >> 8);
  pcVar13[0x5f80418d] = pcVar13[0x5f80418d] + cVar7;
  pcVar6 = (code *)swi(3);
  (*pcVar6)(pcVar13 + 0x337fffc1,param_2,param_3 + 5);
  return;
}


