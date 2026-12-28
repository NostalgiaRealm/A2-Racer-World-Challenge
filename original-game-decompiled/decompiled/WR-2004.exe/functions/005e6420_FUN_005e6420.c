
/* ==== FUN_005e6420 @ 005e6420 ==== 
 * signature: undefined FUN_005e6420(void)
 * body: 005e6420-005e655a
 */

float10 FUN_005e6420(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  byte bVar4;
  float10 fVar5;
  float10 fVar6;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_10 = 0;
  local_c = 0;
  local_14 = 0;
  *param_3 = 0;
  if (param_2 < 2) {
    FUN_004238b0(s_qhull_internal_error__qh_determi_0064f688);
    FUN_005dbda0(5,0,0);
    return (float10)(double)CONCAT44(local_c,local_10);
  }
  if (param_2 == 2) {
    fVar6 = (float10)((double *)param_1[1])[1] * (float10)*(double *)*param_1 -
            (float10)((double *)*param_1)[1] * (float10)*(double *)param_1[1];
    fVar5 = fVar6;
    if (fVar6 < (float10)0.0) {
      fVar5 = -fVar6;
    }
    bVar4 = fVar5 < (float10)*(double *)(DAT_00659594 + 8) |
            (byte)((ushort)((ushort)(NAN(fVar5) || NAN((float10)*(double *)(DAT_00659594 + 8))) <<
                           10) >> 8);
  }
  else {
    if (param_2 != 3) {
      FUN_005e4f10(param_1,param_2,param_2,&local_14,param_3);
      fVar5 = (float10)1.0;
      for (; param_2 != 0; param_2 = param_2 + -1) {
        fVar5 = fVar5 * (float10)*(double *)(param_1[param_2 + -1] + -8 + param_2 * 8);
      }
      if (local_14 == 0) {
        return fVar5;
      }
      return -fVar5;
    }
    pdVar1 = (double *)param_1[1];
    pdVar2 = (double *)param_1[2];
    pdVar3 = (double *)*param_1;
    fVar6 = ((float10)pdVar3[1] * (float10)pdVar1[2] - (float10)pdVar1[1] * (float10)pdVar3[2]) *
            (float10)*pdVar2 +
            (((float10)pdVar1[1] * (float10)pdVar2[2] - (float10)pdVar1[2] * (float10)pdVar2[1]) *
             (float10)*pdVar3 -
            ((float10)pdVar3[1] * (float10)pdVar2[2] - (float10)pdVar3[2] * (float10)pdVar2[1]) *
            (float10)*pdVar1);
    fVar5 = fVar6;
    if (fVar6 < (float10)0.0) {
      fVar5 = -fVar6;
    }
    bVar4 = fVar5 < (float10)*(double *)(DAT_00659594 + 0x10) |
            (byte)((ushort)((ushort)(NAN(fVar5) || NAN((float10)*(double *)(DAT_00659594 + 0x10)))
                           << 10) >> 8);
  }
  if ((POPCOUNT(bVar4) & 1U) == 0) {
    return fVar6;
  }
  *param_3 = 1;
  return fVar6;
}


