
/* ==== FUN_00434e90 @ 00434e90 ==== 
 * signature: undefined FUN_00434e90(void)
 * body: 00434e90-00434eb5
 */

void __thiscall FUN_00434e90(int param_1,float param_2)

{
  if (*(float *)(param_1 + 0x98) != param_2) {
    *(float *)(param_1 + 0x98) = param_2 * *(float *)(param_1 + 0x78);
    FUN_00433a80();
  }
  return;
}


