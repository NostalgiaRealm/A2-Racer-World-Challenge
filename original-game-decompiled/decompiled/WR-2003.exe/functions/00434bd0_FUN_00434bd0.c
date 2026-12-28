
/* ==== FUN_00434bd0 @ 00434bd0 ==== 
 * signature: undefined FUN_00434bd0(void)
 * body: 00434bd0-00434bea;00434bec-00434bf9
 */

void __thiscall FUN_00434bd0(int param_1,float param_2)

{
  if (param_2 != *(float *)(param_1 + 0x74)) {
    *(float *)(param_1 + 0x74) = param_2;
    FUN_0042a4d0(param_1);
  }
  return;
}


