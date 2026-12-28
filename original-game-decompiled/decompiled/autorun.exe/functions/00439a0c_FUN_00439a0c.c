
/* ==== FUN_00439a0c @ 00439a0c ==== 
 * signature: undefined __register FUN_00439a0c(int param_1, uint param_2, char * param_3)
 * body: 00439a0c-00439a0c
 */

/* WARNING: Instruction at (ram,0x00439b4b) overlaps instruction at (ram,0x00439b4a)
    */
/* WARNING: Unable to track spacebase fully for stack */

void FUN_00439a0c(int param_1,uint param_2,char *param_3)

{
  uint *puVar1;
  undefined1 uVar2;
  code *pcVar3;
  int *piVar4;
  byte bVar5;
  byte bVar6;
  char cVar15;
  char *pcVar7;
  char *pcVar8;
  byte *pbVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  uint uVar14;
  char cVar17;
  int extraout_ECX;
  char *pcVar16;
  int extraout_ECX_00;
  undefined2 uVar18;
  uint extraout_EDX;
  char *extraout_EDX_00;
  byte bVar19;
  char cVar20;
  int unaff_EBX;
  int iVar21;
  undefined1 *puVar22;
  undefined1 *puVar23;
  undefined1 *unaff_ESI;
  undefined1 *unaff_EDI;
  undefined1 *puVar24;
  undefined2 in_CS;
  bool bVar25;
  byte in_AF;
  byte bVar26;
  undefined1 in_stack_00000000;
  undefined4 uStack_4;
  
  bVar26 = 0;
  uStack_4 = CONCAT22(uStack_4._2_2_,in_CS);
  puVar1 = (uint *)(param_1 + 0x69 + (int)param_3 * 2);
  *puVar1 = *puVar1 | param_2;
  pcVar7 = unaff_ESI + 1;
  uVar18 = (undefined2)param_2;
  out(*unaff_ESI,uVar18);
  cVar20 = (char)((uint)unaff_EBX >> 8);
  if (*puVar1 != 0) {
    out(*pcVar7,uVar18);
    out(*(undefined2 *)(unaff_ESI + 2),uVar18);
    pcVar7 = (char *)(param_1 + 1);
    cVar15 = (char)pcVar7;
    *pcVar7 = *pcVar7 + cVar15;
    *param_3 = *param_3 + cVar15;
    *pcVar7 = *pcVar7 + cVar15;
    *(char *)(param_1 + 0x11) = *(char *)(param_1 + 0x11) + (char)((uint)param_3 >> 8);
    pcVar8 = (char *)(param_1 + 2);
    *pcVar8 = *pcVar8 + cVar20;
    cVar15 = (char)pcVar8;
    *pcVar8 = *pcVar8 + cVar15;
    pcVar7 = (char *)((int)&PTR_FUN_00439a74 + param_1 + 2);
    *pcVar7 = *pcVar7 + (char)param_2;
    *pcVar8 = *pcVar8 + cVar15;
    *pcVar8 = *pcVar8 + cVar15;
    *pcVar8 = *pcVar8 + cVar15;
    *pcVar8 = *pcVar8 + cVar15;
    pcVar7 = unaff_ESI + 5;
    *unaff_EDI = unaff_ESI[4];
    pbVar9 = (byte *)func_0x9ae80043();
    bVar5 = (byte)pbVar9;
    *pbVar9 = *pbVar9 + bVar5;
    *pbVar9 = *pbVar9 + bVar5;
    *pbVar9 = *pbVar9 + bVar5;
    *pbVar9 = *pbVar9 + bVar5;
    *pbVar9 = *pbVar9 + bVar5;
    bVar6 = *pbVar9;
    *pbVar9 = *pbVar9 + bVar5;
    in_CS = 0;
    iVar10 = func_0x01100043(-CARRY1(bVar6,bVar5));
    pcVar8 = (char *)(extraout_EDX + 0x2f900041 + (iVar10 + 1) * 2);
    *pcVar8 = *pcVar8 + (char)((uint)extraout_ECX >> 8);
    param_1 = iVar10 + 2;
    pcVar8 = (char *)((int)&uStack_4 + (int)(unaff_EDI + 1));
    *pcVar8 = *pcVar8 + (char)param_1;
    param_3 = (char *)(extraout_ECX + 1);
    param_2 = extraout_EDX;
    unaff_EDI = unaff_EDI + 1;
  }
  pbVar9 = (byte *)(param_1 + -0x73ffbfd1);
  bVar6 = *pbVar9;
  bVar19 = (byte)unaff_EBX;
  *pbVar9 = *pbVar9 + bVar19;
  bVar5 = (byte)param_1;
  iVar10 = CONCAT31((int3)((uint)param_1 >> 8),
                    bVar5 + (9 < (bVar5 & 0xf) | in_AF) * -6 +
                    (0x99 < bVar5 || CARRY1(bVar6,bVar19)) * -0x60) + 1;
  pcVar8 = (char *)CONCAT31((int3)(CONCAT22((short)((uint)iVar10 >> 0x10),
                                            CONCAT11((char)((uint)iVar10 >> 8) +
                                                     (char)(param_2 >> 8),(char)iVar10)) >> 8),
                            (char)iVar10 + -0x40);
  *pcVar8 = *pcVar8 + (char)param_3;
  pcVar11 = pcVar8 + -0x13f80040;
  *pcVar11 = *pcVar11 + (char)((uint)pcVar11 >> 8);
  pcVar11 = pcVar8 + -0x13f8003f;
  pcVar8[0x280840ff] = pcVar8[0x280840ff] + cVar20;
  puVar24 = (undefined1 *)CONCAT13(in_stack_00000000,uStack_4._1_3_);
  pcVar8 = (char *)((int)unaff_EDI * 2 + 0x40940041);
  *pcVar8 = *pcVar8 + bVar19;
  pcVar8 = param_3 + 2;
  pcVar13 = (char *)CONCAT22((short)((uint)pcVar11 >> 0x10),
                             CONCAT11((char)((uint)pcVar11 >> 8) + (char)pcVar11,(char)pcVar11));
  pcVar11 = (char *)(param_2 + 1);
  while( true ) {
    pcVar12 = (char *)((int)unaff_EDI * 2 + 0x3fa40041);
    *pcVar12 = *pcVar12 + (char)((uint)(pcVar8 + 1) >> 8);
    bVar6 = (byte)pcVar13;
    cVar15 = (char)((uint)pcVar13 >> 8) + (char)pcVar8 + '\x02';
    pcVar13 = (char *)CONCAT22((short)((uint)pcVar13 >> 0x10),CONCAT11(cVar15,bVar6));
    pcVar11 = pcVar11 + 1;
    pcVar16 = pcVar8 + 3;
    pcVar13[0x12] = pcVar13[0x12] + cVar15;
    *pcVar7 = *pcVar7 + (char)pcVar16;
    *pcVar13 = *pcVar13 + bVar6;
    *pcVar13 = *pcVar13 + bVar6;
    bVar25 = CARRY1(bRam68000000,bVar6);
    bRam68000000 = bRam68000000 + bVar6;
    *pcVar13 = *pcVar13 + bVar6 + bVar25;
    pcVar12 = (char *)CONCAT31((int3)((uint)pcVar13 >> 8),bVar6);
    *pcVar12 = *pcVar12 + bVar6;
    *(undefined4 *)(puVar24 + -3) = 0x30004010;
    *pcVar12 = *pcVar12 + bVar6;
    cVar17 = (char)((uint)pcVar16 >> 8);
    pcVar12[0x10] = pcVar12[0x10] + cVar17;
    pcVar13 = pcVar12 + 1;
    cVar15 = (char)pcVar13;
    *pcVar13 = *pcVar13 + cVar15;
    *pcVar13 = *pcVar13 + cVar15;
    puVar23 = puVar24 + -7;
    *(undefined4 *)(puVar24 + -7) = 0x44004010;
    *pcVar13 = *pcVar13 + cVar15;
    pcVar12[0x11] = pcVar12[0x11] + cVar17;
    pcVar13 = (char *)((int)(pcVar12 + 2) * 2);
    *pcVar13 = *pcVar13 + cVar20;
    puVar24[(int)pcVar11 * 2 + -7] = puVar24[(int)pcVar11 * 2 + -7] + (char)pcVar16;
    if (SCARRY4((int)pcVar16,1)) {
      pcVar3 = (code *)swi(0xfc);
      (*pcVar3)(pcVar12 + 2,pcVar11,pcVar8 + 4);
      *(undefined2 *)(puVar23 + -4) = in_CS;
      *(undefined4 *)(puVar23 + -8) = 0x439b51;
      (*(code *)(pcVar7 + 0x5b))();
      return;
    }
    puVar24 = unaff_EDI + (uint)bVar26 * -2 + 1;
    uVar2 = in((short)pcVar11);
    *unaff_EDI = uVar2;
    iVar21 = *(int *)(unaff_EBX + 0x61) * 0x6e6f6974;
    puVar22 = (undefined1 *)(iVar21 + -4);
    *(undefined **)(iVar21 + -4) = &UNK_00439ae9;
    uVar14 = func_0x0743de83();
    pcVar13 = (char *)(uVar14 | 0x54);
    if (SCARRY4(extraout_ECX_00,1)) break;
    unaff_EDI = puVar24 + (uint)bVar26 * -2 + 1;
    uVar2 = in((short)extraout_EDX_00);
    *puVar24 = uVar2;
    puVar24 = (undefined1 *)(*(int *)(unaff_EBX + 0x61) * 0x6e6f6974);
    pcVar8 = (char *)0x0;
    pcVar11 = extraout_EDX_00;
    if (extraout_ECX_00 != -1) {
      *pcVar13 = *pcVar13 + (char)((uint)extraout_EDX_00 >> 8);
      iVar10 = in(0x40);
      *extraout_EDX_00 = *extraout_EDX_00 + (char)iVar10;
      cRam6d726f46 = cRam6d726f46 + (char)iVar10;
      *(char *)(unaff_EBX + 0x57) = *(char *)(unaff_EBX + 0x57) + (char)extraout_EDX_00;
      if (iVar10 != 0) {
        *(undefined4 *)(puVar24 + -4) = 0xffffffec;
        *(int *)(puVar24 + -8) = iVar10;
        *(undefined4 *)(puVar24 + -0xc) = 0x439b1a;
        uVar14 = GetWindowLongA(*(HWND *)(puVar24 + -8),*(int *)(puVar24 + -4));
        if ((char)extraout_EDX_00 == '\0') {
          if ((uVar14 & 0x200) == 0) {
            return;
          }
          uVar14 = uVar14 & 0xfffffdff;
        }
        else {
          if ((uVar14 & 0x200) != 0) {
            return;
          }
          uVar14 = uVar14 | 0x200;
        }
        *(uint *)(puVar24 + -4) = uVar14;
        *(undefined4 *)(puVar24 + -8) = 0xffffffec;
        *(int *)(puVar24 + -0xc) = iVar10;
        *(undefined4 *)(puVar24 + -0x10) = 0x439b3d;
        SetWindowLongA(*(HWND *)(puVar24 + -0xc),*(int *)(puVar24 + -8),*(LONG *)(puVar24 + -4));
        *(undefined4 *)(puVar24 + -4) = 0x37;
        *(undefined4 *)(puVar24 + -8) = 0;
        *(undefined4 *)(puVar24 + -0xc) = 0;
        *(undefined4 *)(puVar24 + -0x10) = 0;
        *(undefined4 *)(puVar24 + -0x14) = 0;
        *(undefined4 *)(puVar24 + -0x18) = 0;
        *(int *)(puVar24 + -0x1c) = iVar10;
        *(undefined4 *)(puVar24 + -0x20) = 0x439b4f;
        SetWindowPos(*(HWND *)(puVar24 + -0x1c),*(HWND *)(puVar24 + -0x18),*(int *)(puVar24 + -0x14)
                     ,*(int *)(puVar24 + -0x10),*(int *)(puVar24 + -0xc),*(int *)(puVar24 + -8),
                     *(UINT *)(puVar24 + -4));
      }
      return;
    }
  }
  if (extraout_ECX_00 != -1) {
    *(undefined4 *)(puVar22 + -4) = 0;
    *(char **)(puVar22 + -8) = pcVar13;
    *(undefined4 *)(puVar22 + -0xc) = 0x439b68;
    ShowOwnedPopups(*(HWND *)(puVar22 + -8),*(BOOL *)(puVar22 + -4));
  }
  piVar4 = DAT_0044a7c8;
  *(undefined4 *)(puVar22 + -4) = 0x439b74;
  FUN_00442b94((int)piVar4,'\0');
  piVar4 = DAT_0044a7c8;
  *(undefined4 *)(puVar22 + -4) = 0x439b7e;
  FUN_00413de0((int)piVar4);
  piVar4 = DAT_0044a7c8;
  *(undefined4 *)(puVar22 + -4) = 0x439b88;
  FUN_00413d88(piVar4);
  return;
}


