
/* ==== FUN_00548690 @ 00548690 ==== 
 * signature: undefined FUN_00548690(void)
 * body: 00548690-005486b9
 */

void __thiscall FUN_00548690(int param_1,undefined4 param_2)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_00548f00(param_2);
  if (fVar1 < (float10)*(float *)(param_1 + 0x20)) {
    *(float *)(param_1 + 0x54) = (float)fVar1;
    return;
  }
  *(undefined4 *)(param_1 + 0x54) = *(undefined4 *)(param_1 + 0x20);
  return;
}


