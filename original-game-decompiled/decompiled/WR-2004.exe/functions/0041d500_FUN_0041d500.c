
/* ==== FUN_0041d500 @ 0041d500 ==== 
 * signature: undefined FUN_0041d500(void)
 * body: 0041d500-0041d5c6
 */

undefined4 __thiscall FUN_0041d500(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = ABS(param_2[2] - param_1[2]);
  fVar1 = ABS(*param_2 - *param_1);
  fVar2 = ABS(param_2[1] - param_1[1]);
  fVar4 = param_3 * 0.5 + param_1[4];
  if (fVar4 < fVar1) {
    return 0;
  }
  if (fVar4 < fVar2) {
    return 0;
  }
  if (fVar4 < fVar3) {
    return 0;
  }
  fVar1 = fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3;
  fVar2 = fVar4 * fVar4 * 3.0;
  if (fVar2 < fVar1 != (fVar2 == fVar1)) {
    return 0;
  }
  return 1;
}


