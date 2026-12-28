
/* ==== FUN_0043d980 @ 0043d980 ==== 
 * signature: undefined FUN_0043d980(void)
 * body: 0043d980-0043d9fd
 */

void __thiscall FUN_0043d980(int param_1,float param_2,float param_3)

{
  float fVar1;
  
  *(float *)(param_1 + 0x68) = *(float *)(param_1 + 0x68) - param_2;
  param_3 = *(float *)(param_1 + 0x6c) - param_3;
  *(float *)(param_1 + 0x6c) = param_3;
  while (1.0 < param_3) {
    *(float *)(param_1 + 0x68) = *(float *)(param_1 + 0x68) + 1.0;
    param_3 = *(float *)(param_1 + 0x6c) - 1.0;
    *(float *)(param_1 + 0x6c) = param_3;
  }
  fVar1 = *(float *)(param_1 + 0x6c);
  while (fVar1 < 0.0) {
    *(float *)(param_1 + 0x68) = *(float *)(param_1 + 0x68) - 1.0;
    fVar1 = *(float *)(param_1 + 0x6c) + 1.0;
    *(float *)(param_1 + 0x6c) = fVar1;
  }
  return;
}


