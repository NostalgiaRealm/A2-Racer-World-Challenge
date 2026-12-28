
/* ==== FUN_00435af0 @ 00435af0 ==== 
 * signature: undefined FUN_00435af0(void)
 * body: 00435af0-00435b0c
 */

void __thiscall FUN_00435af0(int param_1,float param_2)

{
  if (*(float *)(param_1 + 0x74) != param_2) {
    *(float *)(param_1 + 0x74) = param_2;
    FUN_004349a0();
  }
  return;
}


