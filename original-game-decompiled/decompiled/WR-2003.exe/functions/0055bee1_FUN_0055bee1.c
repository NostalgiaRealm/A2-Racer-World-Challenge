
/* ==== FUN_0055bee1 @ 0055bee1 ==== 
 * signature: undefined FUN_0055bee1(void)
 * body: 0055bee1-0055bf25
 */

void FUN_0055bee1(void)

{
  byte extraout_DL;
  byte extraout_DL_00;
  byte bVar1;
  int unaff_EBP;
  float10 fVar2;
  unkbyte10 extraout_ST1;
  unkbyte10 extraout_ST1_00;
  unkbyte10 Var3;
  
  *(undefined1 *)(unaff_EBP + -0x90) = 0xfe;
  fVar2 = (float10)FUN_0055c02e();
  fVar2 = (float10)1 + fVar2;
  bVar1 = extraout_DL;
  Var3 = extraout_ST1;
  if ((*(byte *)(unaff_EBP + -0x9f) & 1) != 0) {
    if (DAT_0066663c == 1) {
      fVar2 = (float10)FUN_00560021();
      bVar1 = extraout_DL_00;
      Var3 = extraout_ST1_00;
    }
    else {
      fVar2 = (float10)1 / fVar2;
    }
  }
  if ((bVar1 & 0x40) == 0) {
    fscale(fVar2,Var3);
  }
  FUN_0055c1d8();
  return;
}


