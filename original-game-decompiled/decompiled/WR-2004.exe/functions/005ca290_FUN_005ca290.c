
/* ==== FUN_005ca290 @ 005ca290 ==== 
 * signature: undefined FUN_005ca290(void)
 * body: 005ca290-005ca325
 */

void __thiscall FUN_005ca290(int param_1,undefined4 param_2)

{
  float local_60;
  float local_5c;
  float local_58;
  undefined1 local_50 [16];
  undefined1 local_40 [64];
  
  FUN_00433390();
  if (*(int *)(param_1 + 0xb4) == 0) {
    FUN_0041ed20();
  }
  else {
    FUN_004329e0(local_40);
  }
  FUN_0041f970(param_2,local_50);
  FUN_0041f970(local_50,&local_60);
  *(float *)(param_1 + 0xa4) = *(float *)(param_1 + 0xa4) - local_60;
  *(float *)(param_1 + 0xa8) = *(float *)(param_1 + 0xa8) - local_5c;
  *(float *)(param_1 + 0xac) = *(float *)(param_1 + 0xac) - local_58;
  return;
}


