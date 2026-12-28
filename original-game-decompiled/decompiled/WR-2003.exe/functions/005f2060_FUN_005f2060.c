
/* ==== FUN_005f2060 @ 005f2060 ==== 
 * signature: undefined FUN_005f2060(void)
 * body: 005f2060-005f219e
 */

float10 FUN_005f2060(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  int iVar4;
  int *piVar5;
  bool bVar6;
  float10 fVar7;
  float10 fVar8;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  local_10 = 0;
  local_c = 0;
  local_14 = 0;
  *param_3 = 0;
  if (param_2 < 2) {
    FUN_00424060(s_qhull_internal_error__qh_determi_0065dc24);
    FUN_005e77f0(5,0,0);
    return (float10)(double)CONCAT44(local_c,local_10);
  }
  if (param_2 == 2) {
    fVar8 = (float10)((double *)param_1[1])[1] * (float10)*(double *)*param_1 -
            (float10)((double *)*param_1)[1] * (float10)*(double *)param_1[1];
    fVar7 = fVar8;
    if (fVar8 < (float10)0.0) {
      fVar7 = -fVar8;
    }
    bVar6 = fVar7 < (float10)*(double *)(DAT_00667c4c + 8);
  }
  else {
    if (param_2 != 3) {
      FUN_005f0aa0(param_1,param_2,param_2,&local_14,param_3);
      fVar7 = (float10)1.0;
      if (param_2 != 0) {
        piVar5 = param_1 + param_2 + -1;
        iVar4 = param_2 + -1;
        do {
          fVar7 = fVar7 * (float10)*(double *)(*piVar5 + iVar4 * 8);
          piVar5 = piVar5 + -1;
          bVar6 = iVar4 != 0;
          iVar4 = iVar4 + -1;
        } while (bVar6);
      }
      if (local_14 == 0) {
        return fVar7;
      }
      return -fVar7;
    }
    pdVar1 = (double *)param_1[1];
    pdVar2 = (double *)param_1[2];
    pdVar3 = (double *)*param_1;
    fVar8 = ((float10)pdVar3[1] * (float10)pdVar1[2] - (float10)pdVar1[1] * (float10)pdVar3[2]) *
            (float10)*pdVar2 +
            (((float10)pdVar1[1] * (float10)pdVar2[2] - (float10)pdVar1[2] * (float10)pdVar2[1]) *
             (float10)*pdVar3 -
            ((float10)pdVar3[1] * (float10)pdVar2[2] - (float10)pdVar3[2] * (float10)pdVar2[1]) *
            (float10)*pdVar1);
    fVar7 = fVar8;
    if (fVar8 < (float10)0.0) {
      fVar7 = -fVar8;
    }
    bVar6 = fVar7 < (float10)*(double *)(DAT_00667c4c + 0x10);
  }
  if (!bVar6) {
    return fVar8;
  }
  *param_3 = 1;
  return fVar8;
}


