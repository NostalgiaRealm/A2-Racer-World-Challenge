
/* ==== FUN_0040ded9 @ 0040ded9 ==== 
 * signature: undefined __register FUN_0040ded9(int param_1, byte * param_2, int param_3, byte * param_4, byte * param_5, byte * param_6, byte * param_7, byte * param_8, byte * param_9, byte * param_10, byte * param_11, byte * param_12, byte * param_13, undefined1 * param_14)
 * body: 0040ded9-0040dedb
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0040e165) overlaps instruction at (ram,0x0040e161)
    */

void FUN_0040ded9(int param_1,byte *param_2,int param_3,byte *param_4,byte *param_5,byte *param_6,
                 byte *param_7,byte *param_8,byte *param_9,byte *param_10,byte *param_11,
                 byte *param_12,byte *param_13,undefined1 *param_14)

{
  ushort *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  short sVar4;
  byte *pbVar5;
  char cVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar20;
  char *pcVar11;
  char *pcVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int *piVar19;
  char cVar21;
  byte *pbVar22;
  byte *pbVar23;
  byte *pbVar24;
  undefined2 uVar25;
  undefined4 unaff_EBX;
  byte **ppbVar26;
  byte *unaff_EBP;
  byte *pbVar28;
  byte *unaff_ESI;
  byte **ppbVar29;
  byte *unaff_EDI;
  byte *pbVar30;
  byte *pbVar31;
  ushort in_DS;
  bool bVar32;
  bool bVar34;
  byte in_AF;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 in_stack_00000044;
  char cVar27;
  bool bVar33;
  
  pbVar5 = param_12;
  pbVar13 = param_11;
  cVar21 = (char)unaff_EBX;
  cVar27 = (char)((uint)unaff_EBX >> 8) - cVar21;
  ppbVar26 = (byte **)CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(cVar27,cVar21));
  pcVar11 = (char *)(param_1 + 1);
  cVar6 = (char)pcVar11;
  *pcVar11 = *pcVar11 + cVar6;
  *pcVar11 = *pcVar11 + cVar6;
  *pcVar11 = *pcVar11 + cVar6;
  *pcVar11 = *pcVar11 + cVar6;
  *pcVar11 = *pcVar11 + cVar6;
  *pcVar11 = *pcVar11 + cVar6;
  *pcVar11 = *pcVar11 + cVar6;
  *pcVar11 = *pcVar11 + cVar6;
  *pcVar11 = *pcVar11 + cVar6;
  *pcVar11 = *pcVar11 + cVar6;
  *pcVar11 = *pcVar11 + cVar6;
  *pcVar11 = *pcVar11 + cVar6;
  *pcVar11 = *pcVar11 + cVar6;
  *pcVar11 = *pcVar11 + cVar6;
  *pcVar11 = *pcVar11 + cVar27;
  *pcVar11 = *pcVar11 + cVar6;
  if (*pcVar11 != '\0') {
    (unaff_EDI + 0x2f900040)[(int)unaff_EBP] =
         (unaff_EDI + 0x2f900040)[(int)unaff_EBP] + (char)param_1 + '\x02';
    pcVar11 = (char *)(param_1 + 3);
    (unaff_EDI + 0x2f980040)[(int)unaff_EBP] =
         (unaff_EDI + 0x2f980040)[(int)unaff_EBP] + (char)param_2;
  }
  cVar27 = (char)param_3;
  (unaff_EDI + 0x2cf40040)[(int)unaff_EBP] = (unaff_EDI + 0x2cf40040)[(int)unaff_EBP] + cVar27;
  pcVar11[2] = pcVar11[2] + cVar27;
  (&stack0x28ec0041)[param_3] = (&stack0x28ec0041)[param_3] + cVar21;
  pcVar11 = pcVar11 + -0x2d50003c;
  pcVar12 = (char *)CONCAT22((short)((uint)pcVar11 >> 0x10),
                             CONCAT11((char)((uint)pcVar11 >> 8) + (char)((uint)param_3 >> 8),
                                      (char)pcVar11));
  *pcVar12 = *pcVar12 - (char)pcVar11;
  cVar6 = in((short)param_2);
  pbVar23 = (byte *)CONCAT31((int3)((uint)pcVar12 >> 8),cVar6);
  *pbVar23 = *pbVar23 - cVar6;
  if (*pbVar23 != 0) {
    uVar2 = in((short)param_7);
    *ppbVar26 = (byte *)uVar2;
    pbVar13 = param_9 + 1;
    cVar6 = (char)pbVar13;
    *pbVar13 = *pbVar13 + cVar6;
    *pbVar13 = *pbVar13 + cVar6;
    *pbVar13 = *pbVar13 + cVar6;
    *pbVar13 = *pbVar13 + cVar6;
    *pbVar13 = *pbVar13 + cVar6;
    *pbVar13 = *pbVar13 + cVar6;
    *pbVar13 = *pbVar13 + cVar6;
    *pbVar13 = *pbVar13 + cVar6;
    *pbVar13 = *pbVar13 + cVar6;
    *pbVar13 = *pbVar13 + cVar6;
    *pbVar13 = *pbVar13 + cVar6;
    *pbVar13 = *pbVar13 + cVar6;
    *pbVar13 = *pbVar13 + cVar6;
    *pbVar13 = *pbVar13 + cVar6;
    pcVar11 = (char *)(in_DS + 0x80040 + (int)param_6 * 8);
    *pcVar11 = *pcVar11 + (char)param_6;
    *pbVar13 = *pbVar13 + cVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *pbVar23 = *pbVar23 + cVar6;
  *pbVar23 = *pbVar23 + cVar6;
  *pbVar23 = *pbVar23 + cVar6;
  *pbVar23 = *pbVar23 + cVar6;
  *pbVar23 = *pbVar23 + cVar6;
  *pbVar23 = *pbVar23 + cVar6;
  *pbVar23 = *pbVar23 + cVar6;
  *pbVar23 = *pbVar23 + cVar6;
  *pbVar23 = *pbVar23 + cVar6;
  *pbVar23 = *pbVar23 + cVar6;
  *pbVar23 = *pbVar23 + cVar6;
  *pbVar23 = *pbVar23 + cVar6;
  *pbVar23 = *pbVar23 + cVar6;
  *pbVar23 = *pbVar23 + cVar6;
  *pbVar23 = *pbVar23 + cVar27;
  pbVar22 = (byte *)(param_3 + -1);
  pbVar15 = pbVar23;
  pbVar24 = pbVar22;
  pbVar14 = param_2;
  pbVar31 = (byte *)ppbVar26;
  pbVar28 = unaff_EBP;
  ppbVar29 = (byte **)unaff_ESI;
  if ((pbVar22 == (byte *)0x0 || *pbVar23 == 0) ||
     (pbVar15 = param_9, pbVar24 = param_8, pbVar14 = param_7, pbVar31 = param_6, pbVar28 = param_4,
     ppbVar29 = &param_4, pbVar30 = unaff_EDI, unaff_EDI = (byte *)ppbVar26, *pbVar23 != 0)) {
    param_2 = pbVar31;
    pbVar22 = pbVar14;
    cVar21 = (char)pbVar24;
    *pbVar15 = *pbVar15 + cVar21;
    cVar6 = (char)pbVar15;
    *pbVar15 = *pbVar15 + cVar6;
    pbVar15[-0x21] = pbVar15[-0x21] + cVar6;
    (unaff_EDI + 0x2f900040)[(int)pbVar28] = (unaff_EDI + 0x2f900040)[(int)pbVar28] + cVar6 + '\x01'
    ;
    bVar9 = (byte)pbVar22;
    (unaff_EDI + 0x2f980040)[(int)pbVar28] = (unaff_EDI + 0x2f980040)[(int)pbVar28] + bVar9;
    (unaff_EDI + 0x2cf40040)[(int)pbVar28] = (unaff_EDI + 0x2cf40040)[(int)pbVar28] + cVar21;
    pbVar15[4] = pbVar15[4] + cVar21;
    pbVar14 = pbVar15 + -0xf28003c;
    pbVar15[-0xf28002e] = pbVar15[-0xf28002e] + bVar9;
    *(byte *)((int)ppbVar29 + (int)(pbVar24 + 2)) =
         *(byte *)((int)ppbVar29 + (int)(pbVar24 + 2)) + (char)((uint)pbVar14 >> 8);
    cVar21 = (char)((uint)pbVar22 >> 8);
    *(byte *)((int)ppbVar29 + (int)(pbVar24 + 3)) =
         *(byte *)((int)ppbVar29 + (int)(pbVar24 + 3)) + cVar21;
    pbVar23 = pbVar24 + 4;
    cVar6 = (char)pbVar14;
    ((byte *)((int)ppbVar29 + 0x41))[(int)pbVar23] =
         ((byte *)((int)ppbVar29 + 0x41))[(int)pbVar23] + cVar6;
    *param_2 = *param_2 + (char)pbVar23;
    ppbVar26 = &param_9;
    param_9 = (byte *)&param_10;
    unaff_EBP = (byte *)((int)ppbVar29 + 1);
    iVar18 = *(int *)(pbVar28 + 0x53);
    unaff_ESI = unaff_EDI + 4;
    uVar2 = in((short)pbVar22);
    *(undefined4 *)unaff_EDI = uVar2;
    param_8 = pbVar14;
    param_7 = pbVar23;
    param_6 = pbVar22;
    param_5 = param_2;
    param_4 = (byte *)&param_9;
    pbVar24 = pbVar24 + 3;
    bVar20 = (byte)param_2;
    if (pbVar24 == (byte *)0x0 || unaff_EBP == (byte *)0x0) {
      *pbVar14 = *pbVar14 + cVar6;
      *pbVar14 = *pbVar14 + cVar6;
      *pbVar14 = *pbVar14 + cVar6;
      *pbVar14 = *pbVar14 + cVar6;
      *pbVar14 = *pbVar14 + cVar6;
      *pbVar14 = *pbVar14 + cVar6;
      *pbVar14 = *pbVar14 + cVar6;
      *pbVar14 = *pbVar14 + cVar6;
      *pbVar14 = *pbVar14 + cVar6;
      *pbVar14 = *pbVar14 + cVar6;
      *pbVar14 = *pbVar14 + cVar6;
      *pbVar14 = *pbVar14 + cVar6;
      *pbVar14 = *pbVar14 + cVar6;
      *pbVar14 = *pbVar14 + cVar6;
      pbVar15[-0xf28005c] = pbVar15[-0xf28005c] + cVar21;
      pbVar15 = pbVar15 + -0xf28003b;
      *pbVar15 = *pbVar15 + bVar9;
      *pbVar15 = *pbVar15 + (char)pbVar15;
      iVar17 = CONCAT22((short)((uint)pbVar15 >> 0x10),
                        CONCAT11((char)((uint)pbVar15 >> 8) + bVar20,(char)pbVar15));
      iVar16 = iVar17 + 1;
      pbVar15 = (byte *)(iVar17 + -0x6bffbfd0);
      bVar8 = *pbVar15;
      *pbVar15 = *pbVar15 + bVar9;
      bVar7 = (byte)iVar16;
      bVar10 = 9 < (bVar7 & 0xf) | in_AF;
      iVar17 = CONCAT31((int3)((uint)iVar16 >> 8),
                        bVar7 + bVar10 * -6 + (0x99 < bVar7 || CARRY1(bVar8,bVar9)) * -0x60);
      iVar16 = iVar17 + 1;
      pbVar15 = (byte *)(iVar17 + -0x73ffbfd0);
      bVar9 = *pbVar15;
      *pbVar15 = *pbVar15 + bVar20;
      bVar8 = (byte)iVar16;
      iVar17 = CONCAT31((int3)((uint)iVar16 >> 8),
                        bVar8 + (9 < (bVar8 & 0xf) | bVar10) * -6 +
                        (0x99 < bVar8 || CARRY1(bVar9,bVar20)) * -0x60) + 1;
      pbVar14 = (byte *)CONCAT31((int3)(CONCAT22((short)((uint)iVar17 >> 0x10),
                                                 CONCAT11((char)((uint)iVar17 >> 8) + cVar21,
                                                          (char)iVar17)) >> 8),(char)iVar17 + -0x40)
      ;
    }
    *pbVar14 = *pbVar14 + (char)pbVar24;
    pbVar14 = pbVar14 + -0x2d50003f;
    (&stack0x0f580039)[(int)pbVar24] = (&stack0x0f580039)[(int)pbVar24] + bVar20;
    bVar8 = (byte)pbVar14;
    pbVar15 = (byte *)CONCAT22((short)((uint)pbVar14 >> 0x10),
                               CONCAT11((char)((uint)pbVar14 >> 8) + (char)((uint)pbVar23 >> 8),
                                        bVar8));
    bVar9 = *pbVar15;
    bVar20 = *pbVar15;
    *pbVar15 = *pbVar15 - bVar8;
    if (!SBORROW1(bVar20,bVar8)) {
      pbVar15 = *(byte **)pbVar15;
    }
    bVar32 = CARRY4((uint)pbVar22,*(uint *)(param_2 + (int)pbVar15 * 2 + 0x75));
    bVar34 = CARRY4((uint)(pbVar22 + *(uint *)(param_2 + (int)pbVar15 * 2 + 0x75)),
                    (uint)(bVar9 < bVar8));
    bVar33 = bVar32 || bVar34;
    pbVar24 = pbVar22 + *(uint *)(param_2 + (int)pbVar15 * 2 + 0x75) + (bVar9 < bVar8);
    pbVar14 = pbVar24;
    if (!bVar32 && !bVar34) goto code_r0x0040e0ea;
    uVar25 = SUB42(pbVar24,0);
    out(*(undefined4 *)unaff_EBP,uVar25);
    uVar2 = in(uVar25);
    *(undefined4 *)unaff_ESI = uVar2;
    pbVar28 = (byte *)(iVar18 * 0x61657274 + -1);
    pbVar31 = unaff_EDI + 0xc;
    uVar2 = in(uVar25);
    *(undefined4 *)(unaff_EDI + 8) = uVar2;
    pbVar14 = (byte *)((int)ppbVar29 + 9);
    out(*(undefined4 *)((int)ppbVar29 + 5),uVar25);
    if (!bVar32 && !bVar34) {
      pbVar30 = param_2;
      if (pbVar28 != (byte *)0x0) goto code_r0x0040e083;
      pbVar15[-0x1f] = pbVar15[-0x1f];
    }
  }
  else {
code_r0x0040e083:
    uVar25 = SUB42(param_2,0);
    uVar2 = in(uVar25);
    *(undefined4 *)pbVar30 = uVar2;
    pcVar11 = (char *)(CONCAT31((int3)((uint)pbVar23 >> 8),(char)pbVar23 << 1) + 1);
    bVar9 = (byte)pcVar11;
    *pcVar11 = *pcVar11 + bVar9;
    *pcVar11 = *pcVar11 + bVar9;
    *pcVar11 = *pcVar11 + bVar9;
    *pcVar11 = *pcVar11 + bVar9;
    *pcVar11 = *pcVar11 + bVar9;
    *pcVar11 = *pcVar11 + bVar9;
    *pcVar11 = *pcVar11 + bVar9;
    *pcVar11 = *pcVar11 + bVar9;
    *pcVar11 = *pcVar11 + bVar9;
    *pcVar11 = *pcVar11 + bVar9;
    *pcVar11 = *pcVar11 + bVar9;
    *pcVar11 = *pcVar11 + bVar9;
    *pcVar11 = *pcVar11 + bVar9;
    *pcVar11 = *pcVar11 + bVar9;
    bVar20 = (byte)((uint)pcVar11 >> 8);
    bVar34 = CARRY1(bVar20,bVar20);
    pbVar24 = (byte *)CONCAT22((short)((uint)pcVar11 >> 0x10),CONCAT11(bVar20 * '\x02',bVar9));
    pbVar23 = pbVar22 + -1;
    bVar8 = (byte)param_2;
    if (pbVar23 == (byte *)0x0 || (byte)(bVar20 * '\x02') == '\0') {
      *(char *)((int)pbVar24 * 2) = *(char *)((int)pbVar24 * 2) + bVar8;
      bVar20 = *pbVar24;
      *pbVar24 = *pbVar24 + bVar9;
      cVar6 = (bVar9 - 0x20) + CARRY1(bVar20,bVar9);
      iVar18 = CONCAT31((int3)((uint)pbVar24 >> 8),cVar6);
      (pbVar30 + 0x2f900044)[(int)unaff_EBP] =
           (pbVar30 + 0x2f900044)[(int)unaff_EBP] + cVar6 + '\x01';
      (pbVar30 + 0x2f980044)[(int)unaff_EBP] = (pbVar30 + 0x2f980044)[(int)unaff_EBP] + bVar8;
      (pbVar30 + 0x2cf40044)[(int)unaff_EBP] =
           (pbVar30 + 0x2cf40044)[(int)unaff_EBP] + (char)pbVar23;
      pcVar11 = (char *)(iVar18 + 4);
      *pcVar11 = *pcVar11 + (char)pbVar23;
      pbVar23 = (byte *)(iVar18 + -0xfb4003c);
      bVar9 = (byte)((uint)pbVar23 >> 8);
      bVar32 = CARRY1(*pbVar23,bVar9);
      *pbVar23 = *pbVar23 + bVar9;
      bVar10 = (byte)pbVar23;
      bVar9 = *pbVar22;
      bVar20 = *pbVar22 + bVar10;
      bVar34 = CARRY1(*pbVar22,bVar10) || CARRY1(bVar20,bVar32);
      *pbVar22 = bVar20 + bVar32;
      pbVar24 = param_8;
      pbVar23 = pbVar22;
      if (SCARRY1(bVar9,bVar10) == SCARRY1(bVar20,bVar32)) {
        pbVar24 = *(byte **)param_8;
      }
    }
    else {
      uVar2 = in(uVar25);
      *(undefined4 *)(pbVar30 + 4) = uVar2;
    }
    *pbVar24 = *pbVar24 << 1 | bVar34;
    pbVar15 = pbVar24 + 0x4c00410f;
    bVar9 = *pbVar15;
    *pbVar15 = *pbVar15 + bVar8;
    pbVar23[1] = pbVar23[1] + (char)pbVar24 + CARRY1(bVar9,bVar8);
    bVar33 = false;
    pbVar24 = (byte *)((uint)pbVar24 | 0x6d654d54);
    out(*(undefined4 *)unaff_ESI,uVar25);
    pbVar14 = param_2;
    param_2 = (byte *)ppbVar26;
code_r0x0040e0ea:
    pbVar28 = param_9;
    if (bVar33) {
      in((short)pbVar14);
code_r0x0040e161:
      param_9 = param_9 + -0x14;
                    /* WARNING: Could not recover jumptable at 0x0040e16c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)param_9 + 8))();
      return;
    }
    param_7 = param_2;
    if (pbVar24 == (byte *)0x0) goto code_r0x0040e161;
    pbVar31 = param_2 + 4;
    uVar2 = in((short)param_12);
    *(undefined4 *)param_2 = uVar2;
    pbVar15 = param_14 + 1;
    pbVar23 = param_13 + -1;
    pbVar24 = pbVar5;
    param_2 = pbVar13;
    pbVar14 = param_8;
    if (pbVar23 != (byte *)0x0 && pbVar15 == (byte *)0x0) goto code_r0x0040e137;
  }
  cVar6 = (char)pbVar15;
  *pbVar15 = *pbVar15 + cVar6;
  *pbVar15 = *pbVar15 + cVar6;
  *pbVar15 = *pbVar15 + cVar6;
  *pbVar15 = *pbVar15 + cVar6;
  *pbVar15 = *pbVar15 + cVar6;
  *pbVar15 = *pbVar15 + cVar6;
  *pbVar15 = *pbVar15 + cVar6;
  *pbVar15 = *pbVar15 + cVar6;
  *pbVar15 = *pbVar15 + cVar6;
  *pbVar15 = *pbVar15 + cVar6;
  *pbVar15 = *pbVar15 + cVar6;
  *pbVar15 = *pbVar15 + cVar6;
  *pbVar15 = *pbVar15 + cVar6;
  *pbVar15 = *pbVar15 + cVar6;
  cVar21 = (char)pbVar24;
  pbVar15[-0x1f] = pbVar15[-0x1f] + cVar21;
  pbVar13 = pbVar15 + 1;
  *pbVar13 = *pbVar13 + (char)param_2;
  *pbVar13 = *pbVar13 + (char)pbVar13;
  *pbVar13 = *pbVar13 + cVar21;
  (pbVar31 + 0x2f900040)[(int)pbVar28] = (pbVar31 + 0x2f900040)[(int)pbVar28] + cVar6 + '\x02';
  (pbVar31 + 0x2f980040)[(int)pbVar28] = (pbVar31 + 0x2f980040)[(int)pbVar28] + cVar21;
  (pbVar31 + 0x2cf40040)[(int)pbVar28] = (pbVar31 + 0x2cf40040)[(int)pbVar28] + (char)pbVar23;
  pbVar15 = pbVar15 + 5;
code_r0x0040e137:
  piVar19 = (int *)&stack0x00000030;
  *pbVar15 = *pbVar15 + (char)pbVar23;
  (pbVar23 + 0xf580072)[(int)&stack0x00000000] =
       (pbVar23 + 0xf580072)[(int)&stack0x00000000] + (char)param_2;
  pcVar11 = (char *)((int)pbVar24 * 2 + 0xf900041);
  *pcVar11 = *pcVar11 + (char)pbVar23 + '\x02';
  bVar9 = *pbVar31;
  bVar20 = (byte)(pbVar23 + 3);
  *pbVar31 = *pbVar31 + bVar20;
  param_13 = pbVar24;
  if (CARRY1(bVar9,bVar20)) {
    if (*pbVar31 == 0) {
      puVar1 = (ushort *)(pbVar28 + 0x53);
      sVar4 = -(*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar4) * sVar4;
      if (0 < sVar4) {
        in((short)pbVar24);
        param_6._1_3_ = (undefined3)((uint)pbVar14 >> 8);
        param_7._0_1_ = SUB41(pbVar28,0);
        piVar19 = (int *)CONCAT13(param_7._0_1_,param_6._1_3_);
                    /* WARNING: Could not recover jumptable at 0x0040e1dc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        param_5 = pbVar31;
        param_6 = pbVar14;
        param_7 = pbVar28;
        param_8 = (byte *)&param_13;
        param_9 = param_2;
        param_10 = pbVar24;
        param_11 = pbVar23 + 3;
        param_12 = pbVar15 + -0x12540040;
        param_14 = &stack0x00000030;
        (**(code **)(*piVar19 + 0x28))();
        return;
      }
      uVar2 = in((short)in_stack_0000003c);
      *(undefined4 *)pbVar24 = uVar2;
      pcVar3 = (code *)swi(3);
      param_14 = &stack0x00000030;
      (*pcVar3)(in_stack_00000044,in_stack_0000003c,in_stack_00000040);
      return;
    }
    piVar19 = (int *)((uint)(pbVar15 + -0x12540040) & 0xffffff04);
  }
  else {
    in((short)pbVar24);
  }
                    /* WARNING: Could not recover jumptable at 0x0040e1ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  param_14 = &stack0x00000030;
  (**(code **)(*piVar19 + 0x24))();
  return;
}


