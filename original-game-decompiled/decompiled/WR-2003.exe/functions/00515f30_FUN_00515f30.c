
/* ==== FUN_00515f30 @ 00515f30 ==== 
 * signature: undefined FUN_00515f30(void)
 * body: 00515f30-0051604a
 */

void __fastcall FUN_00515f30(int param_1)

{
  int iVar1;
  int iVar2;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*(char *)(param_1 + 0xb4) == '\0') {
    FUN_00432d90(0);
    FUN_00432ed0();
    FUN_00434240();
    if (0.0 < *(float *)(param_1 + 0xa0)) {
      if (*(float *)(param_1 + 0xa4) <= 0.0) {
        fStack_10 = *(float *)(param_1 + 0xa0);
      }
      else {
        iVar1 = FUN_00559d5a();
        iVar2 = __ftol();
        fStack_10 = (*(float *)(param_1 + 0xa0) - *(float *)(param_1 + 0xa4) * 0.5) +
                    (float)(iVar1 % iVar2);
      }
      if (fStack_10 < 0.0) {
        fStack_10 = 0.0;
      }
      fStack_18 = fStack_10 * *(float *)(param_1 + 0xa8);
      uStack_c = 0;
      fStack_14 = fStack_10 * *(float *)(param_1 + 0xac);
      uStack_8 = 0;
      uStack_4 = 0;
      fStack_10 = fStack_10 * *(float *)(param_1 + 0xb0);
      FUN_00491160(&uStack_c,&fStack_18);
    }
    *(undefined1 *)(param_1 + 0xb4) = 1;
  }
  return;
}


