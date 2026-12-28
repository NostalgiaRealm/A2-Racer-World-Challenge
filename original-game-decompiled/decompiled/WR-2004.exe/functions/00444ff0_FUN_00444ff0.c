
/* ==== FUN_00444ff0 @ 00444ff0 ==== 
 * signature: undefined FUN_00444ff0(void)
 * body: 00444ff0-00445044
 */

float10 FUN_00444ff0(uint param_1,uint param_2,int param_3,int param_4)

{
  float *pfVar1;
  float10 fVar2;
  
  if (param_4 == 0) {
    param_2 = param_2 & 0xfffffff0;
    param_3 = param_3 + ((int)(param_1 - (param_1 & 0xfffffff0)) >> 2);
    param_1 = param_1 & 0xfffffff0;
  }
  fVar2 = (float10)0.0;
  if (-1 < param_3 + -1) {
    pfVar1 = (float *)(param_2 + (param_3 + -1) * 4);
    do {
      param_3 = param_3 + -1;
      fVar2 = (float10)*(float *)((param_1 - param_2) + (int)pfVar1) * (float10)*pfVar1 + fVar2;
      pfVar1 = pfVar1 + -1;
    } while (param_3 != 0);
  }
  return fVar2;
}


