
/* ==== FUN_00421976 @ 00421976 ==== 
 * signature: undefined __register FUN_00421976(char * param_1, int param_2, char * param_3)
 * body: 00421976-00421977
 */

void FUN_00421976(char *param_1,int param_2,char *param_3)

{
  ushort *puVar1;
  char *pcVar2;
  short sVar3;
  code *pcVar4;
  undefined6 uVar5;
  byte bVar6;
  uint uVar7;
  char *pcVar8;
  char cVar10;
  undefined2 uVar11;
  int *piVar12;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  byte bVar9;
  
  uVar5 = *(undefined6 *)param_3;
  piVar12 = (int *)(param_2 + 1);
  bVar6 = (byte)param_1;
  *param_1 = *param_1 + bVar6;
  *param_1 = *param_1 + bVar6;
  *param_1 = *param_1 + bVar6;
  *param_1 = *param_1 + bVar6;
  *param_1 = *param_1 + bVar6;
  *param_1 = *param_1 + bVar6;
  *param_1 = *param_1 + bVar6;
  *param_1 = *param_1 + bVar6;
  *param_1 = *param_1 + bVar6;
  *param_1 = *param_1 + bVar6;
  *param_1 = *param_1 + bVar6;
  *param_1 = *param_1 + bVar6;
  *param_1 = *param_1 + bVar6;
  *param_1 = *param_1 + bVar6;
  bVar9 = (byte)((uint)param_1 >> 8);
  uVar7 = CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(bVar9 + bVar6,bVar6));
  *piVar12 = (*piVar12 - uVar7) - (uint)CARRY1(bVar9,bVar6);
  pcVar8 = (char *)(uVar7 & 0xffffff00);
  *pcVar8 = *pcVar8;
  if (*pcVar8 != '\0') {
    pcVar2 = (char *)(unaff_EDI + 0x2f900040 + unaff_EBP);
    *pcVar2 = *pcVar2 + '\x01';
    pcVar8 = pcVar8 + 2;
    pcVar2 = (char *)(unaff_EDI + 0x2f980040 + unaff_EBP);
    *pcVar2 = *pcVar2 + (char)piVar12;
  }
  pcVar2 = (char *)(unaff_EDI + 0x2cf40040 + unaff_EBP);
  cVar10 = (char)param_3;
  *pcVar2 = *pcVar2 + cVar10;
  pcVar8[2] = pcVar8[2] + cVar10;
  *param_3 = *param_3 + cVar10;
  uVar11 = SUB42(piVar12,0);
  out(*unaff_ESI,uVar11);
  puVar1 = (ushort *)((int)uVar5 + 0x5a);
  sVar3 = ((ushort)unaff_EBP & 3) - (*puVar1 & 3);
  *puVar1 = *puVar1 + (ushort)(0 < sVar3) * sVar3;
  out(unaff_ESI[1],uVar11);
  out(*(undefined1 *)(unaff_ESI + 2),uVar11);
  pcVar4 = (code *)swi(3);
  (*pcVar4)(pcVar8 + -0x2d50003d);
  return;
}


