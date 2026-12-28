
/* ==== FUN_0040ebb4 @ 0040ebb4 ==== 
 * signature: undefined __register FUN_0040ebb4(int * param_1, uint param_2, int param_3, int param_4, int param_5)
 * body: 0040ebb4-0040ebbf
 */

/* WARNING: Removing unreachable block (ram,0x0040ebbe) */
/* WARNING: Removing unreachable block (ram,0x0040ebc7) */
/* WARNING: Removing unreachable block (ram,0x0040ebcf) */
/* WARNING: Removing unreachable block (ram,0x0040ebe2) */
/* WARNING: Removing unreachable block (ram,0x0040ebf1) */

void FUN_0040ebb4(int *param_1,uint param_2,int param_3,int param_4,int param_5)

{
  uint *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  int iVar5;
  int unaff_EDI;
  undefined4 *in_FS_OFFSET;
  undefined4 uStackY_c;
  
  puVar1 = (uint *)(param_3 * 3 + 0x6e);
  *puVar1 = *puVar1 | param_2;
  if (*puVar1 == 0) {
    uStackY_c = 0x40ec11;
    iVar4 = FUN_0040ebc0((int *)FUN_0040ebb4,'\x01',(int)param_1,unaff_EDI,param_2);
    FUN_0040f47c(DAT_0044a628,iVar4);
    return;
  }
  out(*unaff_ESI,(short)param_2);
  out(*(undefined1 *)(unaff_ESI + 1),(short)param_2);
  *(int **)(unaff_EBP + -8) = param_1;
  puVar2 = (undefined4 *)FUN_0040f504(DAT_0044a628);
  uStackY_c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStackY_c;
  iVar4 = puVar2[2];
  if (-1 < iVar4 + -1) {
    iVar5 = 0;
    do {
      iVar3 = FUN_0040f19c(puVar2,iVar5);
      if (*(int *)(iVar3 + 4) == *(int *)(unaff_EBP + -4)) {
        *(undefined4 *)(unaff_EBP + -8) = *(undefined4 *)(iVar3 + 8);
        FUN_00403558();
        FUN_0040ec9b();
        return;
      }
      iVar5 = iVar5 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  *in_FS_OFFSET = uStackY_c;
  FUN_0040f568(DAT_0044a628);
  return;
}


