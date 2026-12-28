
/* ==== FUN_00435d90 @ 00435d90 ==== 
 * signature: undefined FUN_00435d90(void)
 * body: 00435d90-00435db5
 */

void __thiscall FUN_00435d90(int param_1,float param_2)

{
  if (*(float *)(param_1 + 0x98) != param_2) {
    *(float *)(param_1 + 0x98) = param_2 * *(float *)(param_1 + 0x78);
    FUN_004349a0();
  }
  return;
}


