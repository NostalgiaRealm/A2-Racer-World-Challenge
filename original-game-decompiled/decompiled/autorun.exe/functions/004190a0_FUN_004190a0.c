
/* ==== FUN_004190a0 @ 004190a0 ==== 
 * signature: undefined __register FUN_004190a0(int * param_1, char param_2)
 * body: 004190a0-004190ef
 */

void FUN_004190a0(int *param_1,char param_2)

{
  int *piVar1;
  VARIANTARG *pVVar2;
  byte extraout_DL;
  int unaff_EBX;
  int iVar3;
  int iVar4;
  
  *(char *)(unaff_EBX + 0x56) = *(char *)(unaff_EBX + 0x56) + param_2;
  piVar1 = FUN_004030c0(param_1,param_2);
  iVar3 = piVar1[2];
  if (-1 < iVar3 + -1) {
    iVar4 = 0;
    do {
      pVVar2 = (VARIANTARG *)FUN_0040f19c(piVar1,iVar4);
      FUN_004045a8(pVVar2,"\x0e\vTFileFormat\x10");
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  FUN_0040f020(piVar1,extraout_DL & 0xfc);
  if ('\0' < (char)extraout_DL) {
    FUN_004030b0(piVar1);
  }
  return;
}


