
/* ==== FUN_0041a66d @ 0041a66d ==== 
 * signature: undefined __register FUN_0041a66d(char * param_1, int param_2, int param_3)
 * body: 0041a66d-0041a66f
 */

/* WARNING: Instruction at (ram,0x0041a6b4) overlaps instruction at (ram,0x0041a6b3)
    */
/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */
/* WARNING: Removing unreachable block (ram,0x0041a6f8) */
/* WARNING: Removing unreachable block (ram,0x0041a707) */
/* WARNING: Removing unreachable block (ram,0x0041a735) */

void FUN_0041a66d(char *param_1,int param_2,int param_3)

{
  char cVar1;
  char cVar4;
  char *pcVar2;
  undefined4 *puVar3;
  byte bVar5;
  int extraout_ECX;
  int iVar6;
  undefined4 uVar7;
  int extraout_EDX;
  undefined4 unaff_EBX;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int unaff_EBP;
  int unaff_ESI;
  undefined1 *puVar14;
  int unaff_EDI;
  char *pcVar15;
  int iVar16;
  undefined4 *in_FS_OFFSET;
  bool bVar17;
  bool bVar18;
  byte bVar19;
  bool bVar20;
  
  bVar19 = 0;
  piVar8 = (int *)0x41a6;
  cVar1 = (char)param_1;
  *param_1 = *param_1 + cVar1;
  *param_1 = *param_1 + cVar1;
  *param_1 = *param_1 + cVar1;
  *param_1 = *param_1 + cVar1;
  *param_1 = *param_1 + cVar1;
  cVar1 = cVar1 + (char)((uint)param_3 >> 8);
  pcVar2 = (char *)CONCAT31((int3)((uint)param_1 >> 8),cVar1);
  pcVar15 = (char *)(unaff_EDI + 1);
  puVar14 = (undefined1 *)(unaff_ESI + 1);
  iVar6 = param_3 + 1;
  *pcVar2 = *pcVar2 + cVar1;
  do {
    cVar1 = (char)pcVar2;
    *pcVar2 = *pcVar2 + cVar1;
    *pcVar2 = *pcVar2 + cVar1;
    *pcVar2 = *pcVar2 + cVar1;
    *pcVar2 = *pcVar2 + cVar1;
    *pcVar2 = *pcVar2 + cVar1;
    cVar4 = (char)((uint)pcVar2 >> 8) + (char)param_2;
    pcVar2 = (char *)CONCAT22((short)((uint)pcVar2 >> 0x10),CONCAT11(cVar4,cVar1));
    pcVar15 = pcVar15 + (uint)bVar19 * -2 + 1;
    puVar14 = puVar14 + (uint)bVar19 * -2 + 1;
    *(char *)((int)pcVar2 * 2) = *(char *)((int)pcVar2 * 2) + cVar4;
    *pcVar2 = *pcVar2 + (char)((uint)unaff_EBX >> 8);
    piVar9 = (int *)((int)piVar8 + -4);
    *(undefined4 *)((int)piVar8 + -4) = unaff_EBX;
    iVar6 = iVar6 + 2;
    pcVar15[unaff_EBP + 0x2f900040] = pcVar15[unaff_EBP + 0x2f900040] + cVar1;
    pcVar15[unaff_EBP + 0x2f980040] = pcVar15[unaff_EBP + 0x2f980040] + (char)param_2;
    pcVar15[unaff_EBP + 0x2cf40040] = pcVar15[unaff_EBP + 0x2cf40040] + (char)iVar6;
    pcVar2[3] = pcVar2[3] + (char)iVar6;
    pcVar2 = pcVar2 + 0x578fffc3;
    while( true ) {
      *pcVar2 = *pcVar2 + (char)((uint)pcVar2 >> 8);
      pcVar2[1] = pcVar2[1] + (char)((uint)(iVar6 + 1) >> 8);
      cVar1 = (char)((uint)unaff_EBX >> 8);
      pcVar15[(int)puVar14 * 8] = pcVar15[(int)puVar14 * 8] + cVar1;
      pcVar2[0x7a] = pcVar2[0x7a] + cVar1;
      pcVar15[(int)puVar14 * 2 + 0x41] =
           pcVar15[(int)puVar14 * 2 + 0x41] + (char)((uint)(pcVar2 + 3) >> 8);
      pcVar2 = (char *)(iVar6 + 2 + unaff_EBP * 4);
      *pcVar2 = *pcVar2 + cVar1;
      bVar5 = (char)iVar6 + 3;
      bVar17 = CARRY1(bRam74694254,bVar5);
      bVar20 = SCARRY1(bRam74694254,bVar5);
      bRam74694254 = bRam74694254 + bVar5;
      bVar18 = bRam74694254 == 0;
      uVar7 = in((short)param_2);
      *(undefined4 *)pcVar15 = uVar7;
      iVar16 = *piVar9;
      unaff_EBP = piVar9[2];
      iVar6 = piVar9[7];
      piVar11 = piVar9 + 8;
      if (bVar20) {
        *(byte *)(unaff_EBP + 0x68) = *(byte *)(unaff_EBP + 0x68) << 1 | bVar17;
        pcVar15 = (char *)((iVar16 + 4 + (uint)bVar19 * -8) * 9 + 0x30);
        *pcVar15 = *pcVar15 + (char)((uint)iVar6 >> 8);
        *(int **)((int)in_FS_OFFSET + iVar6) = piVar9 + 8;
        iVar6 = *(int *)(*(int *)(unaff_EBP + -8) + 8) + -1;
        piVar13 = piVar9 + 8;
        if (-1 < iVar6) {
          *(int *)(unaff_EBP + -4) = iVar6;
          goto LAB_0041a73c;
        }
        goto LAB_0041a792;
      }
      pcVar15 = (char *)piVar9[8];
      unaff_EBP = piVar9[10];
      unaff_EBX = piVar9[0xc];
      iVar6 = piVar9[0xd];
      uVar7 = piVar9[0xe];
      puVar3 = (undefined4 *)piVar9[0xf];
      piVar11 = piVar9 + 0x10;
      puVar14 = (undefined1 *)piVar9[9] + (uint)bVar19 * -2 + 1;
      out(*(undefined1 *)piVar9[9],(short)iVar6);
      if (bVar17 || bVar18) goto code_r0x0041a742;
      if (!bVar17) break;
      bVar5 = (byte)puVar3 >> 6;
      *pcVar15 = *pcVar15 + bVar5;
      uVar7 = in((short)iVar6);
      *(undefined4 *)pcVar15 = uVar7;
      pcVar15 = (char *)piVar9[0x18];
      piVar10 = piVar9 + 0x19;
      unaff_EBP = piVar9[0x1a];
      unaff_EBX = piVar9[0x1c];
      param_2 = piVar9[0x1d];
      iVar6 = piVar9[0x1e];
      pcVar2 = (char *)piVar9[0x1f];
      piVar12 = piVar9 + 0x20;
      piVar9 = piVar9 + 0x20;
      puVar14 = (undefined1 *)*piVar10 + (uint)bVar19 * -2 + 1;
      out(*(undefined1 *)*piVar10,(short)param_2);
      if ((CONCAT31((int3)((uint)puVar3 >> 8),bVar5) | 0x74694254) == 0) {
        bVar5 = *(byte *)(unaff_EBP + 0x68);
        *(byte *)(unaff_EBP + 0x68) = bVar5 << 2 | bVar5 >> 7;
        pcVar15 = (char *)((int)(pcVar15 + (uint)bVar19 * -8 + 4) * 9 + 0x30);
        *pcVar15 = *pcVar15 + (char)((uint)pcVar2 >> 8);
        goto code_r0x0041a761;
      }
      bRama8700040 = bRama8700040 | (byte)((uint)iVar6 >> 8);
    }
    pcVar2 = (char *)((int)puVar3 + 1);
    puVar14[0x41] = puVar14[0x41] + (char)((uint)unaff_EBX >> 8);
    cVar1 = (char)pcVar2;
    *pcVar2 = *pcVar2 + cVar1;
    *pcVar2 = *pcVar2 + cVar1;
    *pcVar2 = *pcVar2 + cVar1;
    *pcVar2 = *pcVar2 + cVar1;
    *pcVar2 = *pcVar2 + cVar1;
    piVar8 = piVar9 + 0xf;
    piVar9[0xf] = (int)&UNK_0041a685;
    pcVar2 = (char *)func_0x0041e82b(pcVar2,iVar6,uVar7);
    iVar6 = extraout_ECX;
    param_2 = extraout_EDX;
  } while( true );
code_r0x0041a742:
  *(undefined4 *)((int)piVar11 + -4) = 0x41a747;
  uVar7 = FUN_0040f19c(puVar3,iVar6);
  *(undefined4 *)(unaff_EBP + -0xc) = uVar7;
  iVar6 = *(int *)(unaff_EBP + -0xc);
  *(undefined4 *)((int)piVar11 + -4) = 0x41a752;
  cVar1 = FUN_004174b8(iVar6);
  if (cVar1 != '\0') {
    pcVar2 = (char *)0x0;
    *(int *)((int)piVar11 + -4) = unaff_EBP;
    *(code **)((int)piVar11 + -8) = thunk_FUN_00403480;
    piVar12 = (int *)((int)piVar11 + -0xc);
    *(undefined4 *)((int)piVar11 + -0xc) = *in_FS_OFFSET;
code_r0x0041a761:
    *(int **)((int)in_FS_OFFSET + (int)pcVar2) = piVar12;
    piVar13 = *(int **)(unaff_EBP + -0xc);
    piVar12[-1] = 0x41a76c;
    FUN_0041a89c(piVar13);
    *in_FS_OFFSET = *piVar12;
    piVar12[2] = 0x41a789;
    iVar6 = *(int *)(unaff_EBP + -0xc);
    piVar12[1] = 0x41a781;
    FUN_00417514(iVar6);
    return;
  }
  *(int *)(unaff_EBP + -4) = *(int *)(unaff_EBP + -4) + -1;
  piVar13 = piVar11;
  if (*(int *)(unaff_EBP + -4) == -1) {
LAB_0041a792:
    *in_FS_OFFSET = *piVar13;
    piVar13[2] = (int)FUN_0041a7b1;
    iVar6 = DAT_004495c0;
    piVar13[1] = 0x41a7a9;
    FUN_0040f568(iVar6);
    return;
  }
LAB_0041a73c:
  iVar6 = *(int *)(unaff_EBP + -4);
  puVar3 = *(undefined4 **)(unaff_EBP + -8);
  goto code_r0x0041a742;
}


