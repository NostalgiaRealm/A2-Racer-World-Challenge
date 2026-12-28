
/* ==== FUN_004157b8 @ 004157b8 ==== 
 * signature: undefined __register FUN_004157b8(byte * param_1, uint param_2, int param_3, int param_4, undefined4 param_5, int param_6, uint param_7, int param_8, byte * param_9)
 * body: 004157b8-004157c8
 */

/* WARNING: Instruction at (ram,0x00415987) overlaps instruction at (ram,0x00415985)
    */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_004157b8(byte *param_1,uint param_2,int param_3,int param_4,undefined4 param_5,int param_6,
                 uint param_7,int param_8,byte *param_9)

{
  ushort *puVar1;
  uint *puVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  byte bVar5;
  code *pcVar6;
  byte bVar7;
  byte bVar8;
  char cVar9;
  byte bVar10;
  short sVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  char *pcVar15;
  char cVar16;
  char cVar17;
  int iVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  int unaff_EBX;
  byte *pbVar22;
  int unaff_EBP;
  undefined2 uVar23;
  int unaff_ESI;
  int iVar24;
  byte *unaff_EDI;
  byte *pbVar25;
  byte in_AF;
  
  puVar2 = (uint *)(unaff_EBP + 0x65 + param_3 * 2);
  *puVar2 = *puVar2 | param_2;
  bVar10 = (byte)param_1;
  cVar16 = (char)(param_2 >> 8);
  if (*puVar2 == 0) {
    pbVar25 = param_1 + -0x73ffbfd1;
    bVar8 = *pbVar25;
    *pbVar25 = *pbVar25 + (byte)unaff_EBX;
    in_AF = 9 < (bVar10 & 0xf) | in_AF;
    iVar18 = CONCAT31((int3)((uint)param_1 >> 8),
                      bVar10 + in_AF * -6 + (0x99 < bVar10 || CARRY1(bVar8,(byte)unaff_EBX)) * -0x60
                     ) + 1;
    param_9 = (byte *)CONCAT31((int3)(CONCAT22((short)((uint)iVar18 >> 0x10),
                                               CONCAT11((char)((uint)iVar18 >> 8) + cVar16,
                                                        (char)iVar18)) >> 8),(char)iVar18 + -0x40);
    param_8 = param_3;
    param_7 = param_2;
    param_6 = unaff_EBX;
code_r0x0041582b:
    *param_9 = *param_9 + (char)param_8;
    param_9[0x61b4416a] = param_9[0x61b4416a] + (char)((uint)(param_8 + 1) >> 8);
    param_2 = param_7 + 1;
    unaff_ESI = *(int *)(unaff_EBP * 3 + 0x61) * 0x616d4970;
    param_1 = *(byte **)(uint)(ushort)((short)param_6 + (short)unaff_ESI);
    iVar18 = param_8 + 2;
    pbVar25 = unaff_EDI;
    unaff_EDI = (byte *)register0x00000010;
  }
  else {
    uVar23 = (undefined2)((uint)unaff_EBP >> 0x10);
    unaff_EBP = CONCAT22(uVar23,*(short *)(unaff_EBP + -0x75) * -0x3740);
    iVar18 = param_3 + 1;
    *unaff_EDI = *unaff_EDI + bVar10;
    puVar2 = (uint *)(unaff_EBP + 0x65 + iVar18 * 2);
    *puVar2 = *puVar2 | param_2;
    if (*puVar2 == 0) {
      *unaff_EDI = bVar10;
      param_9 = param_1;
      param_8 = iVar18;
      param_7 = param_2;
      param_6 = unaff_EBX;
      unaff_EDI = unaff_EDI + 1;
      goto code_r0x0041582b;
    }
    iVar12 = CONCAT22(uVar23,*(short *)(unaff_EBP + 0x58) * 0x4157);
    param_1[0x4155] = param_1[0x4155] + bVar10;
    bVar8 = *param_1;
    *param_1 = *param_1 + (byte)iVar18;
    unaff_EBP = param_4;
    if (CARRY1(bVar8,(byte)iVar18)) goto code_r0x0041582b;
    param_6 = unaff_EBX;
    unaff_EBP = iVar12;
    pbVar25 = unaff_EDI + 1;
    if (!SCARRY4((int)unaff_EDI,1)) {
      *param_1 = *param_1 + bVar10;
      *param_1 = *param_1 + bVar10;
      *param_1 = *param_1 + bVar10;
      *param_1 = *param_1 + bVar10;
      *param_1 = *param_1 + bVar10;
      *param_1 = *param_1 + bVar10;
      *param_1 = *param_1 + bVar10;
      *param_1 = *param_1 + bVar10;
      *param_1 = *param_1 + bVar10;
      *param_1 = *param_1 + bVar10;
      *param_1 = *param_1 + bVar10;
      *param_1 = *param_1 + bVar10;
      *param_1 = *param_1 + bVar10;
      *param_1 = *param_1 + bVar10;
      *param_1 = *param_1 + (char)((uint)unaff_EBX >> 8);
      *(char *)((int)unaff_EDI * 2) = *(char *)((int)unaff_EDI * 2) + cVar16;
      pcVar13 = (char *)(unaff_ESI + 0x41 + param_2 * 2);
      cVar16 = (char)(param_3 + 3);
      *pcVar13 = *pcVar13 + cVar16;
      unaff_EDI[iVar12 + 0x2f900041] = unaff_EDI[iVar12 + 0x2f900041] + (char)unaff_EDI;
      unaff_EDI[iVar12 + 0x2f980041] = unaff_EDI[iVar12 + 0x2f980041] + (char)param_2;
      unaff_EDI[iVar12 + 0x2cf40041] = unaff_EDI[iVar12 + 0x2cf40041] + cVar16;
      param_9 = unaff_EDI + 3;
      param_8 = param_3 + 3;
      param_7 = param_2;
      unaff_EDI = unaff_EDI + 1;
      goto code_r0x0041582b;
    }
  }
  bVar7 = (byte)param_1;
  *param_1 = *param_1 + bVar7;
  *param_1 = *param_1 + bVar7;
  *param_1 = *param_1 + bVar7;
  *param_1 = *param_1 + bVar7;
  *param_1 = *param_1 + bVar7;
  *param_1 = *param_1 + bVar7;
  pcVar13 = (char *)(iVar18 + param_6 * 2);
  *pcVar13 = *pcVar13 + (char)iVar18;
  *param_1 = *param_1 + bVar7;
  *param_1 = *param_1 + bVar7;
  *param_1 = *param_1 + bVar7;
  *param_1 = *param_1 + bVar7;
  *param_1 = *param_1 + bVar7;
  *param_1 = *param_1 + bVar7;
  *param_1 = *param_1 + bVar7;
  pbVar19 = unaff_EDI + 1;
  cVar16 = (char)(param_2 >> 8);
  *(char *)((int)param_1 * 2) = *(char *)((int)param_1 * 2) + cVar16;
  bVar10 = *param_1;
  *param_1 = *param_1 + bVar7;
  bVar8 = pbVar19[(int)param_1 * 2];
  pbVar19[(int)param_1 * 2] = bVar8 << 4 | (byte)(CONCAT11(CARRY1(bVar10,bVar7),bVar8) >> 5);
  bVar5 = 9 < (bVar7 & 0xf) | in_AF;
  iVar18 = CONCAT31((int3)((uint)param_1 >> 8),
                    bVar7 + bVar5 * -6 + (0x99 < bVar7 || (bVar8 & 0x10) != 0) * -0x60);
  iVar12 = iVar18 + 1;
  pbVar20 = (byte *)(iVar18 + -0x6bffbfd0);
  bVar10 = *pbVar20;
  *pbVar20 = *pbVar20 + (byte)param_2;
  bVar8 = (byte)iVar12;
  bVar5 = 9 < (bVar8 & 0xf) | bVar5;
  iVar18 = CONCAT31((int3)((uint)iVar12 >> 8),
                    bVar8 + bVar5 * -6 + (0x99 < bVar8 || CARRY1(bVar10,(byte)param_2)) * -0x60);
  iVar12 = iVar18 + 1;
  pbVar20 = (byte *)(iVar18 + -0x73ffbfd0);
  bVar10 = *pbVar20;
  *pbVar20 = *pbVar20 + (byte)param_6;
  bVar8 = (byte)iVar12;
  bVar5 = 9 < (bVar8 & 0xf) | bVar5;
  iVar18 = CONCAT31((int3)((uint)iVar12 >> 8),
                    bVar8 + bVar5 * -6 + (0x99 < bVar8 || CARRY1(bVar10,(byte)param_6)) * -0x60) + 1
  ;
  pcVar15 = (char *)CONCAT31((int3)(CONCAT22((short)((uint)iVar18 >> 0x10),
                                             CONCAT11((char)((uint)iVar18 >> 8) + cVar16,
                                                      (char)iVar18)) >> 8),(char)iVar18 + -0x40);
  *pcVar15 = *pcVar15 + (char)pbVar19;
  pcVar13 = pcVar15 + 0x4acfffc0;
  *pcVar13 = *pcVar13 + (char)((uint)pcVar13 >> 8);
  (&stack0x00000000)[(int)(unaff_EDI + 2) * 4] =
       (&stack0x00000000)[(int)(unaff_EDI + 2) * 4] + (char)((uint)param_6 >> 8);
  pcVar13 = (char *)(unaff_EBP + 0x41 + unaff_ESI * 4);
  *pcVar13 = *pcVar13 + (char)((uint)(unaff_EDI + 3) >> 8);
  cVar9 = (char)(pcVar15 + 0x4acfffc1) + (char)(unaff_EDI + 3);
  iVar18 = CONCAT22((short)((uint)(pcVar15 + 0x4acfffc1) >> 0x10),CONCAT11(0x41,cVar9));
  *(char *)(iVar18 + -0x49) = *(char *)(iVar18 + -0x49) + cVar9;
  *(char *)(iVar18 + -0x49) = *(char *)(iVar18 + -0x49) + (char)((uint)(unaff_EDI + 4) >> 8);
  cVar16 = (char)unaff_EDI;
  *(char *)(iVar18 + 0x1c00418c) = *(char *)(iVar18 + 0x1c00418c) + cVar16 + '\x05';
  pcVar13 = (char *)(param_6 + (int)pbVar25 * 4);
  *pcVar13 = *pcVar13 + cVar9;
  pbVar20 = unaff_EDI + 7;
  iVar12 = -0x4143ffbf;
  pcVar13 = (char *)(unaff_ESI + 0x41 + (int)pbVar20 * 8);
  cVar9 = (char)((uint)pbVar20 >> 8);
  *pcVar13 = *pcVar13 + cVar9;
  *pbVar20 = *pbVar20;
  *(code **)(unaff_EDI + 8) = FUN_00418eb8;
  pcVar13 = (char *)(((uint)pbVar20 | 200) - 0x38);
  *pcVar13 = *pcVar13 + cVar9;
  sVar11 = (short)unaff_EDI + 10;
  pcVar13 = (char *)((int)pbVar25 * 4 + -0x34bbffbf);
  *pcVar13 = *pcVar13 + 'A';
  puVar3 = (undefined1 *)((int)pbVar25 * 4 + -0x453bff7e);
  *puVar3 = *puVar3;
  cVar9 = (char)sVar11;
  pbVar20 = (byte *)CONCAT22(sVar11 >> 0xf,CONCAT11((char)((ushort)sVar11 >> 8) + 'A',cVar9));
  pbVar19 = unaff_EDI + 0xd;
  *pbVar25 = *pbVar25 + cVar9;
  *(byte **)(pbVar25 + -4) = pbVar25;
  *pbVar25 = *pbVar25 + cVar9;
  pbVar22 = pbVar25 + -4;
  *(byte **)(pbVar25 + -4) = pbVar25;
  iVar18 = -0x3ad3ffbd;
  iVar24 = iRam61b40124 * 0x41589470;
  pbVar20[0x4155] = pbVar20[0x4155] + cVar9;
  bVar10 = *pbVar20;
  *pbVar20 = *pbVar20 + (byte)pbVar19;
  if (CARRY1(bVar10,(byte)pbVar19)) {
code_r0x00415984:
    iVar12 = *(int *)(pbVar25 + 0xc);
    iVar18 = *(int *)(pbVar25 + 0x10);
    pbVar19 = *(byte **)(pbVar25 + 0x14);
    pbVar20 = *(byte **)(pbVar25 + 0x18);
    pbVar22 = pbVar25 + 0x1c;
  }
  else {
    if (SCARRY4((int)pbVar25,1)) goto code_r0x0041598d;
    pbVar22 = (byte *)(iRambebc00b4 * -0x3f750000);
    if (-1 < (int)(pbVar25 + 1)) {
      cVar17 = cVar16 + '\x0e';
      *pbVar20 = *pbVar20 + cVar9;
      *pbVar20 = *pbVar20 + cVar9;
      *pbVar20 = *pbVar20 + cVar9;
      *pbVar20 = *pbVar20 + cVar9;
      *pbVar20 = *pbVar20 + cVar9;
      *pbVar20 = *pbVar20 + cVar9;
      *pbVar20 = *pbVar20 + cVar9;
      *pbVar20 = *pbVar20 + cVar9;
      *pbVar20 = *pbVar20 + cVar9;
      *pbVar20 = *pbVar20 + cVar9;
      *pbVar20 = *pbVar20 + cVar9;
      *pbVar20 = *pbVar20 + cVar9;
      *pbVar20 = *pbVar20 + cVar9;
      *pbVar20 = *pbVar20 + cVar9;
      unaff_EDI[0x7d7800d1] = unaff_EDI[0x7d7800d1];
      *pbVar20 = *pbVar20 + 0x41;
      *pbVar20 = *pbVar20 + cVar9;
      pcVar13 = (char *)(iVar24 + -0x75a7ff39);
      *pcVar13 = *pcVar13 + cVar17;
      pbVar25[-0x533ff7e] = pbVar25[-0x533ff7e] + cVar9;
      pbVar25[-0x52bff7e] = pbVar25[-0x52bff7e] + 0x43;
      pbVar25[-0x7cfff7e] = pbVar25[-0x7cfff7e] + cVar17;
      pbVar20[3] = pbVar20[3] + cVar17;
      pbVar22[(int)(unaff_EDI + 0xf) * 8] = pbVar22[(int)(unaff_EDI + 0xf) * 8] + 0x43;
      cRamc52c0043 = cRamc52c0043 + cVar16 + '\x10';
      *(byte **)(pbVar22 + -4) = pbVar22;
      puVar1 = (ushort *)(pbVar25 + 0x6f);
      sVar11 = 1 - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar11) * sVar11;
      uVar4 = in(0x43);
      *(undefined4 *)(pbVar25 + 1) = uVar4;
      pbVar25 = pbVar22;
      goto code_r0x00415984;
    }
  }
  bVar10 = (byte)pbVar20;
  pbVar20 = (byte *)CONCAT31((int3)(CONCAT22((short)((uint)pbVar20 >> 0x10),
                                             CONCAT11(bVar10 / 0x59,bVar10)) >> 8),bVar10 % 0x59);
  pbVar19 = pbVar19 + 1;
  *pbVar20 = *pbVar20 + bVar10 % 0x59;
code_r0x0041598d:
  bVar7 = (byte)pbVar20;
  *pbVar20 = *pbVar20 + bVar7;
  *pbVar20 = *pbVar20 + bVar7;
  *pbVar20 = *pbVar20 + bVar7;
  *pbVar20 = *pbVar20 + bVar7;
  *pbVar20 = *pbVar20 + bVar7;
  pbVar20[0x5a] = pbVar20[0x5a] + bVar7;
  *pbVar20 = *pbVar20 + bVar7;
  *pbVar20 = *pbVar20 + bVar7;
  *pbVar20 = *pbVar20 + bVar7;
  *pbVar20 = *pbVar20 + bVar7;
  *pbVar20 = *pbVar20 + bVar7;
  *pbVar20 = *pbVar20 + bVar7;
  pcVar13 = (char *)(iVar18 + iVar12 * 2);
  cVar16 = (char)((uint)iVar18 >> 8);
  *pcVar13 = *pcVar13 + cVar16;
  pbVar21 = pbVar19 + 2;
  *(char *)((int)pbVar20 * 2) = *(char *)((int)pbVar20 * 2) + (char)((uint)pbVar21 >> 8);
  bVar10 = *pbVar20;
  *pbVar20 = *pbVar20 + bVar7;
  bVar8 = pbVar21[(int)pbVar20 * 2];
  pbVar21[(int)pbVar20 * 2] = bVar8 << 4 | (byte)(CONCAT11(CARRY1(bVar10,bVar7),bVar8) >> 5);
  bVar5 = 9 < (bVar7 & 0xf) | bVar5;
  iVar24 = CONCAT31((int3)((uint)pbVar20 >> 8),
                    bVar7 + bVar5 * -6 + (0x99 < bVar7 || (bVar8 & 0x10) != 0) * -0x60);
  iVar14 = iVar24 + 1;
  pbVar25 = (byte *)(iVar24 + -0x6bffbfd0);
  bVar10 = *pbVar25;
  *pbVar25 = *pbVar25 + (byte)iVar18;
  bVar8 = (byte)iVar14;
  bVar5 = 9 < (bVar8 & 0xf) | bVar5;
  iVar24 = CONCAT31((int3)((uint)iVar14 >> 8),
                    bVar8 + bVar5 * -6 + (0x99 < bVar8 || CARRY1(bVar10,(byte)iVar18)) * -0x60);
  iVar14 = iVar24 + 1;
  pbVar25 = (byte *)(iVar24 + -0x73ffbfd0);
  bVar10 = *pbVar25;
  *pbVar25 = *pbVar25 + (byte)iVar12;
  bVar8 = (byte)iVar14;
  iVar24 = CONCAT31((int3)((uint)iVar14 >> 8),
                    bVar8 + (9 < (bVar8 & 0xf) | bVar5) * -6 +
                    (0x99 < bVar8 || CARRY1(bVar10,(byte)iVar12)) * -0x60) + 1;
  pcVar13 = (char *)CONCAT31((int3)(CONCAT22((short)((uint)iVar24 >> 0x10),
                                             CONCAT11((char)((uint)iVar24 >> 8) + cVar16,
                                                      (char)iVar24)) >> 8),(char)iVar24 + -0x40);
  *pcVar13 = *pcVar13 + (char)pbVar21;
  pcVar15 = pcVar13 + 0x337fffc0;
  *pcVar15 = *pcVar15 + (char)((uint)pcVar15 >> 8);
  pbVar22[(int)(pbVar19 + 3) * 4] = pbVar22[(int)(pbVar19 + 3) * 4] + (char)((uint)iVar12 >> 8);
  pcVar13[0x5f80418d] = pcVar13[0x5f80418d] + cVar16;
  pcVar6 = (code *)swi(3);
  (*pcVar6)(pcVar13 + 0x337fffc1,iVar18,pbVar19 + 4);
  return;
}


