
/* ==== FUN_0042f5cc @ 0042f5cc ==== 
 * signature: undefined __register FUN_0042f5cc(int param_1, int param_2, int param_3)
 * body: 0042f5cc-0042f66a
 */

void FUN_0042f5cc(int param_1,int param_2,int param_3)

{
  ushort *puVar1;
  short sVar2;
  char cVar3;
  char cVar5;
  char *pcVar4;
  char cVar6;
  byte bVar7;
  char cVar9;
  int unaff_EBX;
  char *pcVar8;
  int unaff_EBP;
  undefined1 *unaff_ESI;
  int *piVar10;
  int unaff_EDI;
  int iStack_4;
  
  iStack_4 = param_1;
  cVar6 = (char)param_3;
  *(char *)(param_1 + -0x23ffbebd) = *(char *)(param_1 + -0x23ffbebd) + cVar6 + '\x01';
  *(char *)(param_1 + -0x1fffbebd) = *(char *)(param_1 + -0x1fffbebd) + (char)((uint)param_2 >> 8);
  pcVar4 = (char *)(unaff_EBX + 3 + param_1 * 2);
  *pcVar4 = *pcVar4 + cVar6 + '\x03';
  cVar5 = (char)((uint)param_1 >> 8);
  *(char *)(param_1 + -0x17ffbebd) = *(char *)(param_1 + -0x17ffbebd) + cVar5;
  pcVar8 = (char *)(unaff_EBX + 4);
  cVar6 = cVar6 + '\x05';
  *(char *)(param_1 + -5) = *(char *)(param_1 + -5) + (char)param_2;
  pcVar4 = (char *)(unaff_EBX + 0x46 + unaff_EDI * 8);
  *pcVar4 = *pcVar4 + cVar5;
  cVar9 = (char)((uint)pcVar8 >> 8);
  *(char *)(param_1 + -5) = *(char *)(param_1 + -5) + cVar9;
  pcVar4 = (char *)(unaff_EBX + -0x45fffba + unaff_EDI * 8);
  *pcVar4 = *pcVar4 + cVar6;
  pcVar4 = (char *)(unaff_EBX + -0x437ffba + unaff_EDI * 8);
  *pcVar4 = *pcVar4 + (char)((uint)(param_2 + 3) >> 8);
  bVar7 = (byte)pcVar8;
  cVar3 = (char)param_1 + (char)((uint)(param_2 + 5) >> 8) + cVar9;
  pcVar4 = (char *)CONCAT22((short)((uint)param_1 >> 0x10),
                            CONCAT11(cVar5 + bVar7 + (char)((uint)(param_2 + 6) >> 8) + cVar9,cVar3)
                           );
  *pcVar4 = *pcVar4 + cVar3;
  *(char *)(&iStack_4 + unaff_EDI * 2) = (char)(&iStack_4)[unaff_EDI * 2] + cVar3;
  *pcVar4 = *pcVar4 + cVar6;
  *(char *)(&iStack_4 + unaff_EDI * 2) = (char)(&iStack_4)[unaff_EDI * 2] + cVar6;
  *pcVar8 = *pcVar8 + cVar6;
  puVar1 = (ushort *)(param_3 + 0x75 + unaff_EBP * 2);
  sVar2 = ((ushort)unaff_ESI & 3) - (*puVar1 & 3);
  *puVar1 = *puVar1 + (ushort)(0 < sVar2) * sVar2;
  out(*unaff_ESI,(short)param_2 + 0xd);
  *(int *)(unaff_EBX + -0x740f7422) = *(int *)(unaff_EBX + -0x740f7422) + -1;
  piVar10 = (int *)(unaff_ESI + 2);
  if (pcVar4 != (char *)0x0) {
    FUN_0042fa2c((int)pcVar4,(int)piVar10);
  }
  FUN_00414438(piVar10,bVar7 & 0xfc);
  if ('\0' < (char)bVar7) {
    FUN_004030b0(piVar10);
  }
  return;
}


