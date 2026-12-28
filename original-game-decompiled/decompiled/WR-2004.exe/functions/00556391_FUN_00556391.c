
/* ==== FUN_00556391 @ 00556391 ==== 
 * signature: undefined FUN_00556391(void)
 * body: 00556391-005563d5
 */

void FUN_00556391(void)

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
  fVar2 = (float10)FUN_005564de();
  fVar2 = (float10)1 + fVar2;
  bVar1 = extraout_DL;
  Var3 = extraout_ST1;
  if ((*(byte *)(unaff_EBP + -0x9f) & 1) != 0) {
    if (DAT_00657ff0 == 1) {
      fVar2 = (float10)FUN_0055a4f1();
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
  FUN_00556688();
  return;
}


