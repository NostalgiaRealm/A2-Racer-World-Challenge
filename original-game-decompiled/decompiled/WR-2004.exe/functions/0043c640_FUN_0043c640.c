
/* ==== FUN_0043c640 @ 0043c640 ==== 
 * signature: undefined FUN_0043c640(void)
 * body: 0043c640-0043c6db
 */

void __thiscall FUN_0043c640(int param_1,float param_2,float param_3)

{
  float fVar1;
  float fVar2;
  
  param_2 = *(float *)(param_1 + 0x68) - param_2;
  *(float *)(param_1 + 0x68) = param_2;
  param_3 = *(float *)(param_1 + 0x6c) - param_3;
  *(float *)(param_1 + 0x6c) = param_3;
  if (1.0 < param_3) {
    do {
      param_2 = param_2 + 1.0;
      param_3 = param_3 - 1.0;
    } while (1.0 < param_3);
    *(float *)(param_1 + 0x68) = param_2;
    *(float *)(param_1 + 0x6c) = param_3;
  }
  fVar1 = *(float *)(param_1 + 0x6c);
  if (fVar1 < 0.0) {
    fVar2 = *(float *)(param_1 + 0x68);
    do {
      fVar2 = fVar2 - 1.0;
      fVar1 = fVar1 + 1.0;
    } while (fVar1 < 0.0);
    *(float *)(param_1 + 0x68) = fVar2;
    *(float *)(param_1 + 0x6c) = fVar1;
  }
  return;
}


