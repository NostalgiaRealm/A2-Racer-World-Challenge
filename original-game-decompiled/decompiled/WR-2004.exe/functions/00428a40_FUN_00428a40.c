
/* ==== FUN_00428a40 @ 00428a40 ==== 
 * signature: undefined FUN_00428a40(void)
 * body: 00428a40-00428a89
 */

float10 __thiscall
FUN_00428a40(float *param_1,int param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  undefined4 uVar2;
  
  fVar1 = ((param_3 - *param_1) + param_4) - param_1[1];
  uVar2 = FUN_00425fc0(param_2,fVar1 * param_1[2] + param_1[4] + param_5);
  *(undefined4 *)(param_2 + 4) = uVar2;
  return ((float10)param_1[4] - (float10)param_1[5]) +
         ((float10)param_1[2] - (float10)param_1[3]) * (float10)fVar1;
}


