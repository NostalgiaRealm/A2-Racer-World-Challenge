
/* ==== FUN_004458cd @ 004458cd ==== 
 * signature: undefined FUN_004458cd(void)
 * body: 004458cd-004458cf
 */

/* WARNING: Instruction at (ram,0x004459f4) overlaps instruction at (ram,0x004459f3)
    */
/* WARNING: Removing unreachable block (ram,0x00445a56) */
/* WARNING: Removing unreachable block (ram,0x00445985) */

int * FUN_004458cd(undefined4 param_1,char *param_2,char *param_3,undefined8 param_4,
                  undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                  undefined4 param_9)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  char cVar9;
  char *pcVar5;
  undefined2 uVar11;
  undefined3 uVar10;
  char *pcVar6;
  int iVar7;
  int *piVar8;
  char cVar12;
  char cVar13;
  char *extraout_ECX;
  char cVar14;
  char cVar16;
  undefined2 uVar15;
  char *extraout_EDX;
  char cVar17;
  int unaff_EBX;
  int unaff_EBP;
  undefined1 *unaff_ESI;
  int unaff_EDI;
  undefined2 in_CS;
  undefined4 *in_FS_OFFSET;
  char in_CF;
  int in_stack_00000003;
  undefined1 uStack0000001b;
  undefined2 uStack0000001c;
  undefined1 uStack0000001e;
  undefined1 uStack0000001f;
  undefined2 uStack00000020;
  undefined1 uStack00000022;
  
  uVar3 = _uStack00000020;
  uVar2 = _uStack0000001c;
  uStack00000022 = (undefined1)((uint)_uStack00000020 >> 0x10);
  uStack00000020 = (undefined2)uVar3;
  uStack0000001f = (undefined1)((uint)_uStack0000001c >> 0x18);
  uStack0000001e = (undefined1)((uint)uVar2 >> 0x10);
  uStack0000001c = (undefined2)uVar2;
  cVar4 = ((char)param_1 + -0x59) - in_CF;
  pcVar5 = (char *)CONCAT31((int3)((uint)param_1 >> 8),cVar4);
  *pcVar5 = *pcVar5 + cVar4;
  *pcVar5 = *pcVar5 + cVar4;
  *pcVar5 = *pcVar5 + cVar4;
  *pcVar5 = *pcVar5 + cVar4;
  cVar13 = (char)((uint)param_3 >> 8);
  param_3[unaff_EBX * 2 + 0x44] = param_3[unaff_EBX * 2 + 0x44] + cVar13;
  *pcVar5 = *pcVar5 + cVar4;
  *pcVar5 = *pcVar5 + cVar4;
  *pcVar5 = *pcVar5 + cVar4;
  *pcVar5 = *pcVar5 + cVar4;
  *pcVar5 = *pcVar5 + cVar4;
  *pcVar5 = *pcVar5 + cVar4;
  *pcVar5 = *pcVar5 + cVar4;
  *pcVar5 = *pcVar5 + cVar4;
  cVar17 = (char)((uint)unaff_EBX >> 8);
  unaff_ESI[0x59] = unaff_ESI[0x59] + cVar17;
  cVar12 = (char)param_3;
  *pcVar5 = *pcVar5 + cVar12;
  *pcVar5 = *pcVar5 + cVar4;
  cVar16 = (char)((uint)param_2 >> 8);
  (pcVar5 + 0x40)[(int)param_2] = (pcVar5 + 0x40)[(int)param_2] + cVar16;
  pcVar6 = (char *)(unaff_EDI + 0x2f900040 + unaff_EBP);
  *pcVar6 = *pcVar6 + cVar4;
  pcVar6 = (char *)(unaff_EDI + 0x2f980040 + unaff_EBP);
  cVar14 = (char)param_2;
  *pcVar6 = *pcVar6 + cVar14;
  pcVar6 = (char *)(unaff_EDI + 0x2cf40040 + unaff_EBP);
  *pcVar6 = *pcVar6 + cVar12;
  pcVar5[3] = pcVar5[3] + cVar12;
  pcVar5 = pcVar5 + -0x2d50003c;
  uVar11 = (undefined2)((uint)pcVar5 >> 0x10);
  cVar9 = (char)((uint)pcVar5 >> 8) + cVar13;
  pcVar6 = (char *)CONCAT22(uVar11,CONCAT11(cVar9,(char)pcVar5));
  *pcVar6 = *pcVar6 - (char)pcVar5;
  uVar10 = (undefined3)((uint)pcVar6 >> 8);
  uVar15 = SUB42(param_2,0);
  cVar4 = in(uVar15);
  pcVar6 = (char *)CONCAT31(uVar10,cVar4);
  *pcVar6 = *pcVar6 - cVar4;
  if (*pcVar6 != '\0') {
    *pcVar6 = *pcVar6 + cVar17;
    pcVar6 = (char *)(in_stack_00000003 * 3 + 0x603c0044);
    *pcVar6 = *pcVar6 + cVar14;
    pcVar6 = (char *)CONCAT31(uVar10,cVar4 * '\x02');
    pcVar6[0x5c] = pcVar6[0x5c] + (char)((ulonglong)param_4 >> 0x10);
    *pcVar6 = *pcVar6 + cVar16;
    cVar4 = cVar4 * '\x02' + cVar13;
    pcVar6 = (char *)(CONCAT31(uVar10,cVar4) + 0x445e);
    *pcVar6 = *pcVar6 + cVar9;
    pcVar6 = (char *)(CONCAT31(uVar10,cVar4) + 0x5f);
    *pcVar6 = *pcVar6 + cVar9;
    pcVar6 = (char *)CONCAT22(uVar11,CONCAT11(cVar9 + cVar4 + cVar13,cVar4));
    *pcVar6 = *pcVar6 - cVar4;
    uVar10 = (undefined3)((uint)pcVar6 >> 8);
    cVar4 = in(uVar15);
    *(char *)CONCAT31(uVar10,cVar4) = *(char *)CONCAT31(uVar10,cVar4) - cVar4;
    cVar4 = in(uVar15);
    *(char *)CONCAT31(uVar10,cVar4) = *(char *)CONCAT31(uVar10,cVar4) - cVar4;
    cVar4 = in(uVar15);
    *(char *)CONCAT31(uVar10,cVar4) = *(char *)CONCAT31(uVar10,cVar4) - cVar4;
    cVar4 = in(uVar15);
    *(char *)CONCAT31(uVar10,cVar4) = *(char *)CONCAT31(uVar10,cVar4) - cVar4;
    cVar4 = in(uVar15);
    pcVar6 = (char *)CONCAT31(uVar10,cVar4);
    *pcVar6 = *pcVar6 - cVar4;
    *pcVar6 = *pcVar6 + cVar4;
    *pcVar6 = *pcVar6 + cVar4;
    *param_3 = *param_3 + cVar4;
    *pcVar6 = *pcVar6 + cVar4;
    pcVar6[0x10] = pcVar6[0x10] + cVar13;
    pcVar6 = pcVar6 + 1;
    *(char *)((int)pcVar6 * 2) = *(char *)((int)pcVar6 * 2) + (char)pcVar6;
    *pcVar6 = *pcVar6 + (char)pcVar6;
    uStack0000001b = (undefined1)((uint)&stack0x0000001c >> 0x18);
    unaff_EBX = param_4._1_4_;
    uStack0000001c = in_CS;
    uStack00000020 = in_CS;
  }
  pcVar5 = (char *)(unaff_EBX + 1);
  if (pcVar5 == (char *)0x0) {
    *(undefined1 *)(unaff_EBX + 0x45) = *(undefined1 *)(unaff_EBX + 0x45);
  }
  else {
    pcVar6[0x5c] = pcVar6[0x5c] + (char)((uint)pcVar5 >> 8);
  }
  *pcVar6 = *pcVar6 + cVar16;
  cVar4 = (char)pcVar6 + cVar13;
  iVar7 = CONCAT31((int3)((uint)pcVar6 >> 8),cVar4);
  pcVar1 = (char *)(iVar7 + 0x445e);
  cVar9 = (char)((uint)pcVar6 >> 8);
  *pcVar1 = *pcVar1 + cVar9;
  pcVar1 = (char *)(iVar7 + 0x5f);
  *pcVar1 = *pcVar1 + cVar9;
  cVar9 = cVar9 + cVar4;
  pcVar6 = (char *)CONCAT22((short)((uint)pcVar6 >> 0x10),CONCAT11(cVar9,cVar4));
  *param_2 = *param_2 + cVar9;
  *param_3 = *param_3 + cVar9;
  *pcVar5 = *pcVar5 + cVar13;
  pcVar6[100] = pcVar6[100] + cVar14;
  *pcVar6 = *pcVar6 + cVar12;
  param_3 = param_3 + -1;
  out(*unaff_ESI,uVar15);
  piVar8 = (int *)(*(int *)(unaff_ESI + 0x6a) * 0x408d656c);
  *(char *)(unaff_EBX + 0x57) = *(char *)(unaff_EBX + 0x57) + cVar14;
  if (cVar14 != '\0') {
    piVar8 = (int *)FUN_00403060((int)piVar8,cVar14,param_3,
                                 CONCAT13(uStack0000001e,CONCAT21(uStack0000001c,uStack0000001b)),
                                 CONCAT13(uStack00000022,CONCAT21(uStack00000020,uStack0000001f)));
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  FUN_00403a3c(piVar8 + 1,(undefined4 *)param_3);
  if ((char)param_2 != '\0') {
    FUN_004030b8(piVar8);
                    /* WARNING: Could not recover jumptable at 0x00445a61. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    *in_FS_OFFSET = CONCAT13(uStack0000001e,CONCAT21(uStack0000001c,uStack0000001b));
  }
  return piVar8;
}


