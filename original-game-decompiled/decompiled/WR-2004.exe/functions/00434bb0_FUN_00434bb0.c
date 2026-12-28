
/* ==== FUN_00434bb0 @ 00434bb0 ==== 
 * signature: undefined FUN_00434bb0(void)
 * body: 00434bb0-00434bcc
 */

void __thiscall FUN_00434bb0(int param_1,float param_2)

{
  if (*(float *)(param_1 + 0x74) != param_2) {
    *(float *)(param_1 + 0x74) = param_2;
    FUN_00433a80();
  }
  return;
}


