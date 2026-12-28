
/* ==== FUN_005c6080 @ 005c6080 ==== 
 * signature: undefined FUN_005c6080(void)
 * body: 005c6080-005c6101
 */

void __thiscall FUN_005c6080(int param_1,float *param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  float fVar2;
  
  pfVar1 = *(float **)(param_1 + 4);
  fVar2 = SQRT((*pfVar1 - *param_2) * (*pfVar1 - *param_2) +
               (pfVar1[1] - param_2[1]) * (pfVar1[1] - param_2[1]) +
               (pfVar1[2] - param_2[2]) * (pfVar1[2] - param_2[2]));
  *param_3 = fVar2 + pfVar1[6];
  *param_4 = (float)(*(uint *)(*(int *)(param_1 + 4) + 0x1c) & 0xff) *
             *(float *)(*(int *)(param_1 + 4) + 0x18) * 0.004 + fVar2;
  return;
}


