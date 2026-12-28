
/* ==== FUN_004293b0 @ 004293b0 ==== 
 * signature: undefined FUN_004293b0(void)
 * body: 004293b0-004293f9
 */

float10 __thiscall
FUN_004293b0(float *param_1,int param_2,float param_3,float param_4,float param_5)

{
  float fVar1;
  undefined4 uVar2;
  
  fVar1 = ((param_3 - *param_1) + param_4) - param_1[1];
  uVar2 = FUN_00426890(param_2,fVar1 * param_1[2] + param_1[4] + param_5);
  *(undefined4 *)(param_2 + 4) = uVar2;
  return ((float10)param_1[4] - (float10)param_1[5]) +
         ((float10)param_1[2] - (float10)param_1[3]) * (float10)fVar1;
}


