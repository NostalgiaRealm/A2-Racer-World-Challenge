
/* ==== FUN_00593180 @ 00593180 ==== 
 * signature: undefined FUN_00593180(void)
 * body: 00593180-00593222
 */

void FUN_00593180(undefined4 *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
  float10 fVar5;
  
  if (*param_2 <= -1.0) {
    fVar4 = (float10)DAT_00666df4;
  }
  else if (1.0 <= *param_2) {
    fVar4 = (float10)0.0;
  }
  else {
    fVar4 = (float10)FUN_00559980();
  }
  fVar5 = (float10)fsin(fVar4);
  if ((float10)0.001 <= ABS(fVar5)) {
    fVar4 = fVar4 / fVar5;
  }
  else {
    fVar4 = (float10)1.0;
  }
  fVar1 = param_2[3];
  fVar2 = param_2[2];
  fVar3 = param_2[1];
  *param_1 = 0;
  param_1[2] = (float)(fVar4 * (float10)fVar2);
  param_1[3] = (float)(fVar4 * (float10)fVar1);
  param_1[1] = (float)(fVar4 * (float10)fVar3);
  return;
}


