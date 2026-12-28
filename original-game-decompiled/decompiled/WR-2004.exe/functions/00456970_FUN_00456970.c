
/* ==== FUN_00456970 @ 00456970 ==== 
 * signature: undefined FUN_00456970(void)
 * body: 00456970-004569ea
 */

void FUN_00456970(float param_1,int param_2,undefined4 param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  param_1 = param_1 * 6.0;
  fVar1 = *(float *)(param_2 + 0x48);
  fVar2 = *(float *)(param_2 + 0x4c);
  fVar3 = *(float *)(param_2 + 0x3c);
  fVar4 = *(float *)(param_2 + 0x40);
  *param_4 = *(float *)(param_2 + 0x38) + *(float *)(param_2 + 0x38) +
             param_1 * *(float *)(param_2 + 0x44);
  param_4[1] = fVar3 + fVar3 + param_1 * fVar1;
  param_4[2] = fVar4 + fVar4 + param_1 * fVar2;
  return;
}


