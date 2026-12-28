
/* ==== FUN_0041590c @ 0041590c ==== 
 * signature: undefined __register FUN_0041590c(byte * param_1, int param_2, int param_3)
 * body: 0041590c-0041591f
 */

/* WARNING: Instruction at (ram,0x00415987) overlaps instruction at (ram,0x00415985)
    */

void FUN_0041590c(byte *param_1,int param_2,int param_3)

{
  ushort *puVar1;
  undefined4 uVar2;
  short sVar3;
  byte bVar4;
  code *pcVar5;
  char cVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  int iVar11;
  int iVar12;
  char *pcVar13;
  char cVar14;
  int iVar15;
  char *pcVar16;
  char *pcVar17;
  int unaff_EBX;
  int iVar18;
  int unaff_EBP;
  int unaff_EDI;
  byte in_AF;
  undefined1 *puStack00000004;
  int in_stack_00000014;
  char *in_stack_00000018;
  int in_stack_0000001c;
  byte *in_stack_00000020;
  byte *pbVar10;
  
  puStack00000004 = &stack0x00000008;
  pcVar16 = (char *)(param_2 + 1);
  iVar12 = *(int *)(unaff_EBP * 3 + 0x61);
  cVar6 = (char)param_1;
  param_1[0x4155] = param_1[0x4155] + cVar6;
  bVar7 = *param_1;
  bVar9 = (byte)param_3;
  *param_1 = *param_1 + bVar9;
  pbVar10 = in_stack_00000020;
  iVar11 = in_stack_0000001c;
  pcVar17 = in_stack_00000018;
  iVar18 = in_stack_00000014;
  if (!CARRY1(bVar7,bVar9)) {
    pcVar17 = pcVar16;
    iVar18 = unaff_EBX;
    if (SCARRY4(unaff_EDI,1)) goto code_r0x0041598d;
    pbVar10 = param_1;
    iVar11 = param_3;
    if (-1 < unaff_EDI + 1) {
      cVar14 = bVar9 + 1;
      *param_1 = *param_1 + cVar6;
      *param_1 = *param_1 + cVar6;
      *param_1 = *param_1 + cVar6;
      *param_1 = *param_1 + cVar6;
      *param_1 = *param_1 + cVar6;
      *param_1 = *param_1 + cVar6;
      *param_1 = *param_1 + cVar6;
      *param_1 = *param_1 + cVar6;
      *param_1 = *param_1 + cVar6;
      *param_1 = *param_1 + cVar6;
      *param_1 = *param_1 + cVar6;
      *param_1 = *param_1 + cVar6;
      *param_1 = *param_1 + cVar6;
      *param_1 = *param_1 + cVar6;
      pcVar17 = (char *)(param_3 + 0x42 + unaff_EBX * 2);
      *pcVar17 = *pcVar17 + (char)((uint)unaff_EBX >> 8);
      *param_1 = *param_1 + (char)unaff_EBX;
      *param_1 = *param_1 + cVar6;
      pcVar17 = (char *)(iVar12 * 0x41589470 + 0x41 + (int)pcVar16 * 2);
      *pcVar17 = *pcVar17 + cVar14;
      pcVar17 = (char *)(unaff_EDI + 0x2f900041 + unaff_EBP);
      *pcVar17 = *pcVar17 + cVar6;
      pcVar17 = (char *)(unaff_EDI + 0x2f980041 + unaff_EBP);
      *pcVar17 = *pcVar17 + (char)pcVar16;
      pcVar17 = (char *)(unaff_EDI + 0x2cf40041 + unaff_EBP);
      *pcVar17 = *pcVar17 + cVar14;
      param_1[3] = param_1[3] + cVar14;
      *(char *)((int)&stack0x00000004 + (param_3 + 2) * 8) =
           *(char *)((int)&stack0x00000004 + (param_3 + 2) * 8) + (char)pcVar16;
      *pcVar16 = *pcVar16 + bVar9 + 3;
      puVar1 = (ushort *)(unaff_EDI + 0x6f);
      sVar3 = ((ushort)unaff_EBP & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar3) * sVar3;
      uVar2 = in((short)pcVar16);
      *(undefined4 *)(unaff_EDI + 1) = uVar2;
      pbVar10 = in_stack_00000020;
      iVar11 = in_stack_0000001c;
      pcVar17 = in_stack_00000018;
      iVar18 = in_stack_00000014;
    }
  }
  bVar7 = (byte)pbVar10;
  param_1 = (byte *)CONCAT31((int3)(CONCAT22((short)((uint)pbVar10 >> 0x10),
                                             CONCAT11(bVar7 / 0x59,bVar7)) >> 8),bVar7 % 0x59);
  param_3 = iVar11 + 1;
  *param_1 = *param_1 + bVar7 % 0x59;
code_r0x0041598d:
  bVar8 = (byte)param_1;
  *param_1 = *param_1 + bVar8;
  *param_1 = *param_1 + bVar8;
  *param_1 = *param_1 + bVar8;
  *param_1 = *param_1 + bVar8;
  *param_1 = *param_1 + bVar8;
  param_1[0x5a] = param_1[0x5a] + bVar8;
  *param_1 = *param_1 + bVar8;
  *param_1 = *param_1 + bVar8;
  *param_1 = *param_1 + bVar8;
  *param_1 = *param_1 + bVar8;
  *param_1 = *param_1 + bVar8;
  *param_1 = *param_1 + bVar8;
  cVar6 = (char)((uint)pcVar17 >> 8);
  pcVar17[iVar18 * 2] = pcVar17[iVar18 * 2] + cVar6;
  iVar15 = param_3 + 2;
  *(char *)((int)param_1 * 2) = *(char *)((int)param_1 * 2) + (char)((uint)iVar15 >> 8);
  bVar7 = *param_1;
  *param_1 = *param_1 + bVar8;
  pbVar10 = (byte *)(iVar15 + (int)param_1 * 2);
  bVar9 = *pbVar10;
  *pbVar10 = bVar9 << 4 | (byte)(CONCAT11(CARRY1(bVar7,bVar8),bVar9) >> 5);
  bVar4 = 9 < (bVar8 & 0xf) | in_AF;
  iVar12 = CONCAT31((int3)((uint)param_1 >> 8),
                    bVar8 + bVar4 * -6 + (0x99 < bVar8 || (bVar9 & 0x10) != 0) * -0x60);
  iVar11 = iVar12 + 1;
  pbVar10 = (byte *)(iVar12 + -0x6bffbfd0);
  bVar7 = *pbVar10;
  *pbVar10 = *pbVar10 + (byte)pcVar17;
  bVar9 = (byte)iVar11;
  bVar4 = 9 < (bVar9 & 0xf) | bVar4;
  iVar12 = CONCAT31((int3)((uint)iVar11 >> 8),
                    bVar9 + bVar4 * -6 + (0x99 < bVar9 || CARRY1(bVar7,(byte)pcVar17)) * -0x60);
  iVar11 = iVar12 + 1;
  pbVar10 = (byte *)(iVar12 + -0x73ffbfd0);
  bVar7 = *pbVar10;
  *pbVar10 = *pbVar10 + (byte)iVar18;
  bVar9 = (byte)iVar11;
  iVar12 = CONCAT31((int3)((uint)iVar11 >> 8),
                    bVar9 + (9 < (bVar9 & 0xf) | bVar4) * -6 +
                    (0x99 < bVar9 || CARRY1(bVar7,(byte)iVar18)) * -0x60) + 1;
  pcVar16 = (char *)CONCAT31((int3)(CONCAT22((short)((uint)iVar12 >> 0x10),
                                             CONCAT11((char)((uint)iVar12 >> 8) + cVar6,(char)iVar12
                                                     )) >> 8),(char)iVar12 + -0x40);
  *pcVar16 = *pcVar16 + (char)iVar15;
  pcVar13 = pcVar16 + 0x337fffc0;
  *pcVar13 = *pcVar13 + (char)((uint)pcVar13 >> 8);
  *(char *)((int)&stack0x00000004 + (param_3 + 3) * 4) =
       *(char *)((int)&stack0x00000004 + (param_3 + 3) * 4) + (char)((uint)iVar18 >> 8);
  pcVar16[0x5f80418d] = pcVar16[0x5f80418d] + cVar6;
  pcVar5 = (code *)swi(3);
  (*pcVar5)(pcVar16 + 0x337fffc1,pcVar17,param_3 + 4);
  return;
}


