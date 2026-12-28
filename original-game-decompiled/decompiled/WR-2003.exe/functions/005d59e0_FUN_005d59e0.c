
/* ==== FUN_005d59e0 @ 005d59e0 ==== 
 * signature: undefined FUN_005d59e0(void)
 * body: 005d59e0-005d5aa5
 */

void __thiscall FUN_005d59e0(int param_1,undefined4 param_2)

{
  float local_60;
  float local_5c;
  float local_58;
  undefined1 local_50 [16];
  undefined1 local_40 [64];
  
  FUN_00434240();
  if (*(int *)(param_1 + 0xb4) == 0) {
    FUN_0041f3b0();
  }
  else {
    FUN_00433840(local_40);
  }
  FUN_0041fff0(param_2,local_50);
  FUN_0041fff0(local_50,&local_60);
  *(float *)(param_1 + 0xa4) = *(float *)(param_1 + 0xa4) - local_60;
  *(float *)(param_1 + 0xa8) = *(float *)(param_1 + 0xa8) - local_5c;
  *(float *)(param_1 + 0xac) = *(float *)(param_1 + 0xac) - local_58;
  *(float *)(param_1 + 0xec) = *(float *)(param_1 + 0xec) - local_60;
  *(float *)(param_1 + 0xf0) = *(float *)(param_1 + 0xf0) - local_5c;
  *(float *)(param_1 + 0xf4) = *(float *)(param_1 + 0xf4) - local_58;
  return;
}


