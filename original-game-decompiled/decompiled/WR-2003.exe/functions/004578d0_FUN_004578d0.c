
/* ==== FUN_004578d0 @ 004578d0 ==== 
 * signature: undefined FUN_004578d0(void)
 * body: 004578d0-00457934
 */

void FUN_004578d0(float param_1,int param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)(param_2 + 0x1c);
  fVar2 = *(float *)(param_3 + 8) - *(float *)(param_2 + 8);
  *param_4 = (((fVar2 * 3.0 - (fVar1 + fVar1 + *(float *)(param_3 + 0x18))) +
              ((fVar1 + *(float *)(param_3 + 0x18)) - (fVar2 + fVar2)) * param_1) * param_1 + fVar1)
             * param_1 + *(float *)(param_2 + 8);
  return;
}


