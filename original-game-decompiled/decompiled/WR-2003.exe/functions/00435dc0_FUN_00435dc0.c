
/* ==== FUN_00435dc0 @ 00435dc0 ==== 
 * signature: undefined FUN_00435dc0(void)
 * body: 00435dc0-00435de2
 */

void __thiscall FUN_00435dc0(int param_1,float param_2)

{
  if (*(float *)(param_1 + 0x9c) != param_2) {
    *(float *)(param_1 + 0x9c) = param_2;
    FUN_004349a0();
  }
  return;
}


