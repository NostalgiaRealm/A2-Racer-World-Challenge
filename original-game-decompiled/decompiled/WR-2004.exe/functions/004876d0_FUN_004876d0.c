
/* ==== FUN_004876d0 @ 004876d0 ==== 
 * signature: undefined FUN_004876d0(void)
 * body: 004876d0-0048775e
 */

float * FUN_004876d0(float *param_1,undefined4 param_2)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  int local_14;
  undefined4 local_10;
  
  FUN_00479ef0(param_2);
  fVar1 = (float10)FUN_00479f10(local_14 + 6,local_10,1);
  fVar2 = (float10)FUN_00479f10(local_14 + 6,local_10,0);
  fVar3 = (float10)FUN_00479f10(local_14 + 6,local_10,2);
  *param_1 = (float)fVar2;
  param_1[1] = (float)fVar1;
  param_1[2] = (float)fVar3;
  FUN_00475e70();
  return param_1;
}


