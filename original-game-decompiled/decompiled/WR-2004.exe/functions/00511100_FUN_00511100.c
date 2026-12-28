
/* ==== FUN_00511100 @ 00511100 ==== 
 * signature: undefined FUN_00511100(void)
 * body: 00511100-0051121e
 */

void __fastcall FUN_00511100(int param_1)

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
    FUN_00431fa0(0);
    FUN_004320d0();
    FUN_00433390();
    if (0.0 < *(float *)(param_1 + 0xa0)) {
      if (*(float *)(param_1 + 0xa4) <= 0.0) {
        fStack_10 = *(float *)(param_1 + 0xa0);
      }
      else {
        iVar1 = FUN_0055420a();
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
      FUN_0048ee50(&uStack_c,&fStack_18);
    }
    *(undefined1 *)(param_1 + 0xb4) = 1;
  }
  return;
}


