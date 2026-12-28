
/* ==== FUN_00541f80 @ 00541f80 ==== 
 * signature: undefined FUN_00541f80(void)
 * body: 00541f80-00541fbd
 */

void __thiscall FUN_00541f80(int param_1,int param_2,float *param_3)

{
  float fVar1;
  
  fVar1 = *(float *)(param_2 + 4) + *(float *)(param_1 + 0x10c);
  *(float *)(param_1 + 0x10c) = fVar1;
  if (0.35 < fVar1) {
    *param_3 = 1.0;
    return;
  }
  *param_3 = fVar1 * 2.857143;
  return;
}


