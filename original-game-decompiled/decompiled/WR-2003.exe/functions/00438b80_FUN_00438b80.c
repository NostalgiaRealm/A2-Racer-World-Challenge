
/* ==== FUN_00438b80 @ 00438b80 ==== 
 * signature: undefined FUN_00438b80(void)
 * body: 00438b80-00438bce
 */

void __thiscall
FUN_00438b80(float *param_1,float param_2,float param_3,float param_4,float param_5,float param_6)

{
  float fVar1;
  float fVar2;
  
  fVar2 = ((param_2 - *param_1) + param_3) - param_1[1];
  *param_1 = param_2;
  param_1[1] = param_3;
  param_1[4] = fVar2 * param_1[2] + param_1[4];
  fVar1 = param_1[3];
  param_1[3] = param_6;
  param_1[5] = fVar2 * fVar1 + param_1[5];
  param_1[2] = param_5 * 1.00001;
  param_1[6] = param_5 * 1.00001 * param_4 + param_1[4];
  return;
}


