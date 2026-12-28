
/* ==== FUN_00401136 @ 00401136 ==== 
 * signature: undefined __register FUN_00401136(uint param_1, int param_2, byte * param_3, int param_4, undefined4 param_5, int param_6, undefined4 param_7, int param_8, undefined4 param_9, undefined4 param_10, HANDLE param_11)
 * body: 00401136-00401163
 */

/* WARNING: Control flow encountered bad instruction data */

void FUN_00401136(uint param_1,int param_2,byte *param_3,int param_4,undefined4 param_5,int param_6,
                 undefined4 param_7,int param_8,undefined4 param_9,undefined4 param_10,
                 HANDLE param_11)

{
  ushort *puVar1;
  byte bVar2;
  short sVar3;
  char cVar4;
  byte bVar5;
  int *piVar6;
  char *pcVar7;
  byte *pbVar8;
  int iVar9;
  char *pcVar10;
  char cVar12;
  byte bVar13;
  int unaff_EBX;
  int iVar14;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  byte in_CF;
  byte in_AF;
  ushort in_stack_00000000;
  undefined3 uVar11;
  
  piVar6 = (int *)(param_1 + 0x1f004011 + (uint)in_CF);
  *piVar6 = (int)piVar6 +
            (uint)(0xe0ffbfee < param_1 || CARRY4(param_1 + 0x1f004011,(uint)in_CF)) + *piVar6;
  *(int *)param_3 = *(int *)param_3 - param_2;
  pcVar7 = (char *)((int)piVar6 + 1);
  cVar4 = (char)pcVar7;
  *param_3 = *param_3 + cVar4;
  *pcVar7 = *pcVar7 + cVar4;
  *pcVar7 = *pcVar7 + cVar4;
  *pcVar7 = *pcVar7 + cVar4;
  *pcVar7 = *pcVar7 + cVar4;
  *pcVar7 = *pcVar7 + cVar4;
  uVar11 = (undefined3)((uint)pcVar7 >> 8);
  bVar5 = cVar4 * '\x02';
  pbVar8 = (byte *)CONCAT31(uVar11,bVar5);
  *pbVar8 = *pbVar8 + bVar5;
  *pbVar8 = *pbVar8 + bVar5;
  bVar2 = *pbVar8;
  *pbVar8 = *pbVar8 + bVar5;
  *(byte **)pbVar8 = pbVar8 + (uint)CARRY1(bVar2,bVar5) + *(int *)pbVar8;
  *pbVar8 = *pbVar8 | bVar5;
  *pbVar8 = *pbVar8 + bVar5;
  *pbVar8 = *pbVar8 + bVar5;
  *pbVar8 = *pbVar8 + bVar5;
  iVar9 = CONCAT31(uVar11,0x11);
  *(char *)(param_2 + 0x11) = *(char *)(param_2 + 0x11) + '\x12';
  pcVar7 = (char *)(iVar9 + 2);
  cVar4 = (char)pcVar7;
  *pcVar7 = *pcVar7 + cVar4;
  *pcVar7 = *pcVar7 + cVar4;
  *pcVar7 = *pcVar7 + cVar4;
  *pcVar7 = *pcVar7 + cVar4;
  *pcVar7 = *pcVar7 + cVar4;
  *pcVar7 = *pcVar7 + cVar4;
  *pcVar7 = *pcVar7 + cVar4;
  *pcVar7 = *pcVar7 + cVar4;
  *pcVar7 = *pcVar7 + cVar4;
  *pcVar7 = *pcVar7 + cVar4;
  *pcVar7 = *pcVar7 + cVar4;
  *pcVar7 = *pcVar7 + cVar4;
  cVar12 = (char)((uint)param_2 >> 8);
  *(char *)(iVar9 + 0xc004013) = *(char *)(iVar9 + 0xc004013) + cVar12;
  *pcVar7 = *pcVar7 + cVar4;
  pcVar7 = (char *)(iVar9 + 0x42 + param_2);
  *pcVar7 = *pcVar7 + cVar12;
  pcVar7 = (char *)(unaff_EDI + 0x53600040 + unaff_EBP);
  *pcVar7 = *pcVar7 + cVar4;
  pcVar7 = (char *)(unaff_EBX + 0x40 + param_2 * 2);
  *pcVar7 = *pcVar7 + (char)((uint)param_3 >> 8);
  pbVar8 = (byte *)(iVar9 + -0x73ffbfce);
  bVar2 = *pbVar8;
  bVar13 = (byte)unaff_EBX;
  *pbVar8 = *pbVar8 + bVar13;
  bVar5 = (byte)(iVar9 + 3);
  iVar9 = CONCAT31((int3)((uint)(iVar9 + 3) >> 8),
                   bVar5 + (9 < (bVar5 & 0xf) | in_AF) * -6 +
                   (0x99 < bVar5 || CARRY1(bVar2,bVar13)) * -0x60);
  pcVar10 = (char *)(iVar9 + 1);
  pcVar7 = (char *)(unaff_EBX + 0x40 + param_2 * 2);
  cVar4 = (char)((uint)unaff_EBX >> 8);
  *pcVar7 = *pcVar7 + cVar4;
  *pcVar10 = *pcVar10 + (char)param_3;
  bVar2 = *param_3;
  bVar5 = (byte)param_2;
  *param_3 = *param_3 + bVar5;
  out(*(undefined1 *)(unaff_ESI + 1),(short)param_2);
  if (param_3 + -1 == (byte *)0x0) {
    unaff_EBX = CONCAT22((short)((uint)unaff_EBX >> 0x10),CONCAT11(cVar4 >> 5,bVar13));
  }
  else if (!CARRY1(bVar2,bVar5)) {
    puVar1 = (ushort *)(param_4 + 100);
    *puVar1 = *puVar1 + (ushort)(0 < (short)-(*puVar1 & 3)) * -(*puVar1 & 3);
    puVar1 = (ushort *)(param_6 + -0x40 + param_8 * 4);
    sVar3 = (in_stack_00000000 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar3) * sVar3;
                    /* WARNING: Could not recover jumptable at 0x004011c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    CloseHandle(param_11);
    return;
  }
  iVar14 = CONCAT22((short)((uint)unaff_EBX >> 0x10),
                    CONCAT11((char)((uint)unaff_EBX >> 8) >> 5,(char)unaff_EBX));
  *(char *)(iVar14 + 0x6425ffc0) = *(char *)(iVar14 + 0x6425ffc0) + (char)(param_3 + -1);
  *(char *)(iVar14 + -0x5bda0040) = *(char *)(iVar14 + -0x5bda0040) + 'D';
  *(char *)(iVar14 + 0x6025ffc0) = *(char *)(iVar14 + 0x6025ffc0) + 'D';
  *(char *)(iVar14 + 0x5c25ffc0) = *(char *)(iVar14 + 0x5c25ffc0) + 'D';
  *(char *)(iVar14 + 0x5825ffc0) = *(char *)(iVar14 + 0x5825ffc0) + 'D';
  *(char *)(iVar14 + 0x5425ffc0) = *(char *)(iVar14 + 0x5425ffc0) + 'D';
  *(char *)(iVar14 + 0x5025ffc0) = *(char *)(iVar14 + 0x5025ffc0) + 'D';
  *(char *)(iVar14 + 0x4c25ffc0) = *(char *)(iVar14 + 0x4c25ffc0) + 'D';
  *(char *)(iVar14 + 0x4825ffc0) = *(char *)(iVar14 + 0x4825ffc0) + 'D';
  *(char *)(iVar14 + 0x4425ffc0) = *(char *)(iVar14 + 0x4425ffc0) + 'D';
  *(char *)(iVar14 + 0x4025ffc0) = *(char *)(iVar14 + 0x4025ffc0) + 'D';
  *(char *)(iVar14 + 0x3c25ffc0) = *(char *)(iVar14 + 0x3c25ffc0) + 'D';
  *(char *)(iVar14 + 0x3825ffc0) = *(char *)(iVar14 + 0x3825ffc0) + 'D';
  *(char *)(iVar14 + 0x3425ffc0) = *(char *)(iVar14 + 0x3425ffc0) + 'D';
  *(char *)(iVar14 + -0x5fda0040) = *(char *)(iVar14 + -0x5fda0040) + 'D';
  *(char *)(iVar14 + 0x3025ffc0) = *(char *)(iVar14 + 0x3025ffc0) + 'D';
  *(char *)(iVar14 + 0x2c25ffc0) = *(char *)(iVar14 + 0x2c25ffc0) + 'D';
  *(char *)(iVar14 + 0x2825ffc0) = *(char *)(iVar14 + 0x2825ffc0) + 'D';
  *(char *)(iVar14 + 0x2425ffc0) = *(char *)(iVar14 + 0x2425ffc0) + 'D';
  *(char *)(iVar14 + -0x47da0040) = *(char *)(iVar14 + -0x47da0040) + 'D';
  *(char *)(iVar14 + -0x4bda0040) = *(char *)(iVar14 + -0x4bda0040) + 'D';
  *(char *)(iVar14 + -0x4fda0040) = *(char *)(iVar14 + -0x4fda0040) + 'D';
  *(char *)(iVar14 + 0x2025ffc0) = *(char *)(iVar14 + 0x2025ffc0) + 'D';
  *(char *)(iVar14 + 0x1c25ffc0) = *(char *)(iVar14 + 0x1c25ffc0) + 'D';
  *(char *)(iVar14 + -0x27da0040) = *(char *)(iVar14 + -0x27da0040) + 'D';
  *(char *)(iVar14 + -0x2bda0040) = *(char *)(iVar14 + -0x2bda0040) + 'D';
  *(char *)(iVar14 + -0x2fda0040) = *(char *)(iVar14 + -0x2fda0040) + 'D';
  *(char *)(iVar14 + -0x33da0040) = *(char *)(iVar14 + -0x33da0040) + 'D';
  *(char *)(iVar14 + -0x37da0040) = *(char *)(iVar14 + -0x37da0040) + 'D';
  *(char *)(iVar14 + -0x3bda0040) = *(char *)(iVar14 + -0x3bda0040) + 'D';
  *(char *)(iVar14 + -0x3fda0040) = *(char *)(iVar14 + -0x3fda0040) + 'D';
  *(char *)(iVar14 + 0x1825ffc0) = *(char *)(iVar14 + 0x1825ffc0) + 'D';
  *(char *)(iVar14 + 0x1425ffc0) = *(char *)(iVar14 + 0x1425ffc0) + 'D';
  *(char *)(iVar14 + -0x3b7cac40) = *(char *)(iVar14 + -0x3b7cac40) + 'D';
  pcVar7 = (char *)(iVar9 + -0x2d4ffffd + unaff_EBP * 8);
  *pcVar7 = *pcVar7 + bVar5;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


