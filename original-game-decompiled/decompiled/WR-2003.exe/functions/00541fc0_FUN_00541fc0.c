
/* ==== FUN_00541fc0 @ 00541fc0 ==== 
 * signature: undefined FUN_00541fc0(void)
 * body: 00541fc0-00541ffd
 */

void __thiscall FUN_00541fc0(int param_1,int param_2,float *param_3)

{
  float fVar1;
  
  fVar1 = *(float *)(param_2 + 4) + *(float *)(param_1 + 0x108);
  *(float *)(param_1 + 0x108) = fVar1;
  if (0.35 < fVar1) {
    *param_3 = 1.0;
    return;
  }
  *param_3 = fVar1 * 2.857143;
  return;
}


