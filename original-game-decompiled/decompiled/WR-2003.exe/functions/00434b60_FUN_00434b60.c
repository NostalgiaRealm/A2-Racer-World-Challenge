
/* ==== FUN_00434b60 @ 00434b60 ==== 
 * signature: undefined FUN_00434b60(void)
 * body: 00434b60-00434b89
 */

void __thiscall FUN_00434b60(int param_1,float param_2)

{
  if (param_2 != *(float *)(param_1 + 0x70)) {
    *(float *)(param_1 + 0x70) = param_2;
    FUN_0042a4d0(param_1);
  }
  return;
}


