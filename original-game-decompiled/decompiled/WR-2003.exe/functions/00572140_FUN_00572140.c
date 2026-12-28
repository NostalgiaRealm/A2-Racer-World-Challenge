
/* ==== FUN_00572140 @ 00572140 ==== 
 * signature: undefined FUN_00572140(void)
 * body: 00572140-005721dd
 */

void __thiscall FUN_00572140(int param_1,byte param_2)

{
  if ((param_2 & 1) != 0) {
    *(float *)(param_1 + 0x14c) = -*(float *)(param_1 + 0x14c);
    *(float *)(param_1 + 0x150) = -*(float *)(param_1 + 0x150);
    *(float *)(param_1 + 0x154) = -*(float *)(param_1 + 0x154);
  }
  if ((param_2 & 2) != 0) {
    *(float *)(param_1 + 0x140) = -*(float *)(param_1 + 0x140);
    *(float *)(param_1 + 0x144) = -*(float *)(param_1 + 0x144);
    *(float *)(param_1 + 0x148) = -*(float *)(param_1 + 0x148);
  }
  FUN_005721e0();
  return;
}


