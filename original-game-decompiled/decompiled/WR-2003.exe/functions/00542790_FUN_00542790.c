
/* ==== FUN_00542790 @ 00542790 ==== 
 * signature: undefined FUN_00542790(void)
 * body: 00542790-0054283e
 */

void __thiscall FUN_00542790(int param_1,undefined4 param_2)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar2 = (float10)FUN_005413b0();
  fVar1 = *(float *)(param_1 + 0x154);
  fVar3 = (float10)FUN_005412f0(param_2);
  fVar2 = fVar3 * (float10)fVar1 * (float10)(float)fVar2;
  if (fVar2 < (float10)-1.0) {
    *(undefined4 *)(param_1 + 0xf4) = 0xbf800000;
    return;
  }
  if (fVar2 <= (float10)1.0) {
    if (fVar2 < (float10)0.0) {
      *(float *)(param_1 + 0xf4) = (float)((float10)-1.0 * fVar2 * fVar2);
      return;
    }
  }
  else {
    fVar2 = (float10)1.0;
  }
  *(float *)(param_1 + 0xf4) = (float)((float10)1.0 * fVar2 * fVar2);
  return;
}


