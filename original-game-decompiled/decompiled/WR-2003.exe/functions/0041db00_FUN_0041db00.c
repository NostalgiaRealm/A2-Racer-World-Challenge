
/* ==== FUN_0041db00 @ 0041db00 ==== 
 * signature: undefined FUN_0041db00(void)
 * body: 0041db00-0041dbcc
 */

undefined4 __thiscall FUN_0041db00(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = ABS(param_2[2] - param_1[2]);
  fVar1 = ABS(*param_2 - *param_1);
  fVar3 = ABS(param_2[1] - param_1[1]);
  fVar4 = param_3 * 0.5 + param_1[4];
  if (fVar4 < fVar1) {
    return 0;
  }
  if (fVar4 < fVar3) {
    return 0;
  }
  if (fVar4 < fVar2) {
    return 0;
  }
  if (fVar4 * fVar4 * 3.0 <= fVar3 * fVar3 + fVar1 * fVar1 + fVar2 * fVar2) {
    return 0;
  }
  return 1;
}


