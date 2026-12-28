
/* ==== FUN_0055bed0 @ 0055bed0 ==== 
 * signature: undefined FUN_0055bed0(void)
 * body: 0055bed0-0055bee0
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

unkbyte10 __fastcall FUN_0055bed0(undefined4 param_1)

{
  int iVar1;
  byte extraout_DL;
  byte extraout_DL_00;
  byte bVar2;
  int unaff_EBP;
  float10 fVar3;
  unkbyte10 Var4;
  float10 in_ST1;
  unkbyte10 extraout_ST1;
  unkbyte10 extraout_ST1_00;
  float10 extraout_ST1_01;
  
  *(undefined1 *)(unaff_EBP + -0x90) = 0xfe;
  if ((char)((uint)param_1 >> 8) != '\0') {
    iVar1 = FUN_0055c071();
    if (iVar1 == 0) {
      Var4 = _DAT_0064ef40;
      if (*(char *)(unaff_EBP + -0x90) < '\x01') {
        *(undefined1 *)(unaff_EBP + -0x90) = 1;
      }
      return Var4;
    }
    in_ST1 = ABS(extraout_ST1_01);
  }
  log2(in_ST1);
  fVar3 = (float10)FUN_0055c02e();
  fVar3 = (float10)1 + fVar3;
  bVar2 = extraout_DL;
  Var4 = extraout_ST1;
  if ((*(byte *)(unaff_EBP + -0x9f) & 1) != 0) {
    if (DAT_0066663c == 1) {
      fVar3 = (float10)FUN_00560021();
      bVar2 = extraout_DL_00;
      Var4 = extraout_ST1_00;
    }
    else {
      fVar3 = (float10)1 / fVar3;
    }
  }
  if ((bVar2 & 0x40) == 0) {
    fscale(fVar3,Var4);
  }
  Var4 = FUN_0055c1d8();
  return Var4;
}


