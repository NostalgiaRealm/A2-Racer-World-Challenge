
/* ==== FUN_00514da0 @ 00514da0 ==== 
 * signature: undefined FUN_00514da0(void)
 * body: 00514da0-00514df0
 */

void __thiscall FUN_00514da0(int param_1,int param_2)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 0x124) + *(float *)(param_2 + 0x2f4);
  if (fVar1 < 0.0) {
    *(undefined4 *)(param_2 + 0x2f4) = 0;
    return;
  }
  if (1.0 < fVar1) {
    *(undefined4 *)(param_2 + 0x2f4) = 0x3f800000;
    return;
  }
  *(float *)(param_2 + 0x2f4) = fVar1;
  return;
}


