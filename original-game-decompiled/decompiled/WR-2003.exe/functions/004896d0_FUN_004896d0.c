
/* ==== FUN_004896d0 @ 004896d0 ==== 
 * signature: undefined FUN_004896d0(void)
 * body: 004896d0-00489766
 */

float * FUN_004896d0(float *param_1,undefined4 param_2)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  int local_14;
  undefined4 local_10;
  
  FUN_0047c060(param_2);
  fVar1 = (float10)FUN_0047c080(local_14 + 6,local_10,2);
  fVar2 = (float10)FUN_0047c080(local_14 + 6,local_10,1);
  fVar3 = (float10)FUN_0047c080(local_14 + 6,local_10,0);
  *param_1 = (float)fVar3;
  param_1[1] = (float)fVar2;
  param_1[2] = (float)fVar1;
  FUN_004780a0();
  return param_1;
}


