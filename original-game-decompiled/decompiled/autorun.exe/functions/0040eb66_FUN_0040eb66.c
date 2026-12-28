
/* ==== FUN_0040eb66 @ 0040eb66 ==== 
 * signature: undefined __register FUN_0040eb66(undefined4 param_1, int param_2, byte * param_3, int param_4)
 * body: 0040eb66-0040eb67
 */

void FUN_0040eb66(undefined4 param_1,int param_2,byte *param_3,int param_4)

{
  char *pcVar1;
  byte bVar2;
  char cVar3;
  char *pcVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  byte bVar8;
  byte *pbVar9;
  byte *extraout_ECX;
  undefined2 uVar10;
  int extraout_EDX;
  int unaff_EBX;
  int iVar11;
  int unaff_EBP;
  undefined1 *unaff_ESI;
  int iVar12;
  int unaff_EDI;
  undefined4 *in_FS_OFFSET;
  int in_stack_00000000;
  undefined4 in_stack_ffffffe8;
  undefined4 in_stack_ffffffec;
  undefined4 uStack_10;
  
  iVar11 = CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(0xeb,(char)param_1));
  pcVar4 = (char *)(iVar11 + 1);
  cVar3 = (char)pcVar4;
  *pcVar4 = *pcVar4 + cVar3;
  *pcVar4 = *pcVar4 + cVar3;
  *pcVar4 = *pcVar4 + cVar3;
  *pcVar4 = *pcVar4 + cVar3;
  *pcVar4 = *pcVar4 + cVar3;
  *pcVar4 = *pcVar4 + cVar3;
  *pcVar4 = *pcVar4 + cVar3;
  *pcVar4 = *pcVar4 + cVar3;
  *pcVar4 = *pcVar4 + cVar3;
  *pcVar4 = *pcVar4 + cVar3;
  *pcVar4 = *pcVar4 + cVar3;
  *pcVar4 = *pcVar4 + cVar3;
  *pcVar4 = *pcVar4 + cVar3;
  *pcVar4 = *pcVar4 + cVar3;
  pcVar1 = (char *)(unaff_EBX + 0x100040 + unaff_EBP * 8);
  *pcVar1 = *pcVar1 + (char)((uint)param_2 >> 8);
  *pcVar4 = *pcVar4 + cVar3;
  cVar3 = (char)param_2;
  if (*pcVar4 != '\0') {
    pcVar1 = (char *)(unaff_EDI + 0x2f900040 + unaff_EBP);
    *pcVar1 = *pcVar1 + (char)param_1 + '\x02';
    pcVar4 = (char *)(iVar11 + 3);
    pcVar1 = (char *)(unaff_EDI + 0x2f980040 + unaff_EBP);
    *pcVar1 = *pcVar1 + cVar3;
  }
  pcVar1 = (char *)(unaff_EDI + 0x2cf40040 + unaff_EBP);
  bVar8 = (byte)param_3;
  *pcVar1 = *pcVar1 + bVar8;
  pcVar4[2] = pcVar4[2] + bVar8;
  piVar5 = (int *)(pcVar4 + -0x2d50003d);
  bVar2 = *param_3;
  *param_3 = *param_3 + bVar8;
  pbVar9 = param_3 + -1;
  uVar10 = (undefined2)param_2;
  out(*unaff_ESI,uVar10);
  if (pbVar9 != (byte *)0x0) {
    out(*(undefined4 *)(unaff_ESI + 1),uVar10);
    out(unaff_ESI[5],uVar10);
    if (CARRY1(bVar2,bVar8)) {
      if (cVar3 != '\0') {
        piVar5 = (int *)FUN_00403060((int)piVar5,cVar3,pbVar9,in_stack_ffffffe8,in_stack_ffffffec);
        pbVar9 = extraout_ECX;
        param_2 = extraout_EDX;
      }
      piVar5[1] = (int)pbVar9;
      piVar5[2] = param_4;
      piVar5[3] = in_stack_00000000;
      if ((char)param_2 != '\0') {
        FUN_004030b8(piVar5);
        *in_FS_OFFSET = in_stack_ffffffe8;
      }
      return;
    }
    *(int **)(unaff_EBP + -8) = piVar5;
    puVar6 = (undefined4 *)FUN_0040f504(DAT_0044a628);
    uStack_10 = *in_FS_OFFSET;
    *in_FS_OFFSET = &uStack_10;
    iVar11 = puVar6[2];
    if (-1 < iVar11 + -1) {
      iVar12 = 0;
      do {
        iVar7 = FUN_0040f19c(puVar6,iVar12);
        if (*(int *)(iVar7 + 4) == *(int *)(unaff_EBP + -4)) {
          *(undefined4 *)(unaff_EBP + -8) = *(undefined4 *)(iVar7 + 8);
          FUN_00403558();
          FUN_0040ec9b();
          return;
        }
        iVar12 = iVar12 + 1;
        iVar11 = iVar11 + -1;
      } while (iVar11 != 0);
    }
    *in_FS_OFFSET = uStack_10;
    FUN_0040f568(DAT_0044a628);
    return;
  }
  uStack_10 = 0x40ec11;
  iVar11 = FUN_0040ebc0((int *)FUN_0040ebb4,'\x01',(int)piVar5,unaff_EDI,param_2);
  FUN_0040f47c(DAT_0044a628,iVar11);
  return;
}


