
/* ==== FUN_0040ddb2 @ 0040ddb2 ==== 
 * signature: undefined __register FUN_0040ddb2(undefined4 param_1, uint param_2, int param_3)
 * body: 0040ddb2-0040ddb3
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0040de29) overlaps instruction at (ram,0x0040de27)
    */
/* WARNING: Removing unreachable block (ram,0x0040de28) */

void FUN_0040ddb2(undefined4 param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  int iVar12;
  char cVar14;
  uint uVar13;
  byte bVar15;
  int unaff_EBX;
  int unaff_EBP;
  undefined1 *unaff_ESI;
  undefined4 *unaff_EDI;
  byte in_AF;
  
  pbVar5 = (byte *)0xe0040dd;
  uVar13 = param_2 | *(uint *)(unaff_EBX + 0x74 + param_2 * 2);
  out(*unaff_ESI,(short)uVar13);
  iVar12 = param_3 + -1;
  if (iVar12 == 0) {
    pbVar5 = (byte *)0xe0040de;
  }
  uVar1 = in((short)uVar13);
  *unaff_EDI = uVar1;
  bVar3 = (byte)pbVar5;
  *pbVar5 = *pbVar5 | bVar3;
  *pbVar5 = *pbVar5 + bVar3;
  *(byte **)pbVar5 = pbVar5 + *(int *)pbVar5;
  *pbVar5 = *pbVar5 + bVar3;
  *pbVar5 = *pbVar5 + bVar3;
  *(char *)(unaff_EBP + -0x21dbffc0) = *(char *)(unaff_EBP + -0x21dbffc0) + (char)iVar12;
  pbVar6 = pbVar5 + 1;
  bVar4 = (byte)pbVar6;
  *pbVar6 = *pbVar6 + bVar4;
  *pbVar6 = *pbVar6 + bVar4;
  *pbVar6 = *pbVar6 + bVar4;
  *pbVar6 = *pbVar6 + bVar4;
  *pbVar6 = *pbVar6 + bVar4;
  *pbVar6 = *pbVar6 + bVar4;
  bVar15 = (byte)((uint)unaff_EBX >> 8);
  pbVar5[0x40df] = pbVar5[0x40df] + bVar15;
  *pbVar6 = *pbVar6 + bVar4;
  *pbVar6 = *pbVar6 + bVar4;
  *pbVar6 = *pbVar6 + bVar4;
  *pbVar6 = *pbVar6 + bVar4;
  *pbVar6 = *pbVar6 + bVar4;
  pbVar5[0x300040df] = pbVar5[0x300040df] + (char)((uint)iVar12 >> 8);
  *pbVar6 = *pbVar6 + bVar4;
  pbVar5 = pbVar5 + -0x7bffbf23;
  bVar3 = *pbVar5;
  *pbVar5 = *pbVar5 + bVar15;
  bVar2 = 9 < (bVar4 & 0xf) | in_AF;
  iVar8 = CONCAT31((int3)((uint)pbVar6 >> 8),
                   bVar4 + bVar2 * -6 + (0x99 < bVar4 || CARRY1(bVar3,bVar15)) * -0x60);
  iVar7 = iVar8 + 1;
  pbVar5 = (byte *)(iVar8 + -0x6bffbfd0);
  bVar3 = *pbVar5;
  *pbVar5 = *pbVar5 + (byte)uVar13;
  bVar4 = (byte)iVar7;
  bVar2 = 9 < (bVar4 & 0xf) | bVar2;
  iVar8 = CONCAT31((int3)((uint)iVar7 >> 8),
                   bVar4 + bVar2 * -6 + (0x99 < bVar4 || CARRY1(bVar3,(byte)uVar13)) * -0x60);
  iVar7 = iVar8 + 1;
  pbVar5 = (byte *)(iVar8 + -0x73ffbfd0);
  bVar3 = *pbVar5;
  *pbVar5 = *pbVar5 + (byte)unaff_EBX;
  bVar4 = (byte)iVar7;
  iVar8 = CONCAT31((int3)((uint)iVar7 >> 8),
                   bVar4 + (9 < (bVar4 & 0xf) | bVar2) * -6 +
                   (0x99 < bVar4 || CARRY1(bVar3,(byte)unaff_EBX)) * -0x60) + 1;
  cVar14 = (char)(uVar13 >> 8);
  pcVar9 = (char *)CONCAT31((int3)(CONCAT22((short)((uint)iVar8 >> 0x10),
                                            CONCAT11((char)((uint)iVar8 >> 8) + cVar14,(char)iVar8))
                                  >> 8),(char)iVar8 + -0x40);
  *pcVar9 = *pcVar9 + (char)iVar12;
  pcVar10 = pcVar9 + -0x6940040;
  *pcVar10 = *pcVar10 + (char)((uint)pcVar10 >> 8);
  pcVar11 = pcVar9 + -0x694003f;
  pcVar10 = (char *)(unaff_EBX + 0x40 + (int)(unaff_EDI + 1) * 8);
  *pcVar10 = *pcVar10 + (char)((uint)pcVar11 >> 8);
  pcVar10 = (char *)(uVar13 + 0x9000040 + (int)(unaff_EDI + 1) * 8);
  *pcVar10 = *pcVar10 + (char)pcVar11;
  pcVar10 = (char *)((param_3 + 1) * 2);
  *pcVar10 = *pcVar10 + cVar14;
  *pcVar11 = *pcVar11 + bVar15;
  *(uint *)(param_3 + 2) = *(uint *)(param_3 + 2) | (uint)pcVar11;
  pcVar9[-0x6940041] = pcVar9[-0x6940041] + (char)(byte *)(param_3 + 3);
  bVar3 = (byte)(pcVar9 + -0x694003e);
  pcVar9[-0x2e93bf34] = pcVar9[-0x2e93bf34] + bVar3;
  pcVar10 = (char *)(CONCAT31((int3)((uint)(pcVar9 + -0x694003e) >> 8),
                              bVar3 | *(byte *)(param_3 + 3)) + -0x1fffbefc);
  *pcVar10 = *pcVar10 + (char)((uint)(param_3 + 4) >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


