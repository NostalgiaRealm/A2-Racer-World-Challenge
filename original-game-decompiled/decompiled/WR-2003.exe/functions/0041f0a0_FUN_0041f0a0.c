
/* ==== FUN_0041f0a0 @ 0041f0a0 ==== 
 * signature: undefined FUN_0041f0a0(void)
 * body: 0041f0a0-0041f10f
 */

void __thiscall FUN_0041f0a0(int param_1,int param_2,float param_3)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float10 fVar5;
  float10 fVar6;
  int local_10 [4];
  
  fVar5 = (float10)fcos((float10)param_3);
  local_10[0] = 1;
  local_10[3] = 1;
  local_10[2] = 0;
  local_10[1] = 2;
  pfVar1 = (float *)(param_1 + local_10[param_2] * 4);
  pfVar2 = (float *)(param_1 + local_10[param_2 + 1] * 4);
  fVar6 = (float10)fsin((float10)param_3);
  fVar3 = *pfVar1;
  fVar4 = *pfVar2;
  *pfVar2 = (float)(fVar5 * (float10)*pfVar2 + (float10)(float)fVar6 * (float10)*pfVar1);
  *(float *)(param_1 + local_10[param_2] * 4) =
       (float)(fVar5 * (float10)fVar3 - (float10)(float)fVar6 * (float10)fVar4);
  return;
}


