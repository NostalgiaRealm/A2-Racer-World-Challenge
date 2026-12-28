
/* ==== FUN_0056ccc0 @ 0056ccc0 ==== 
 * signature: undefined FUN_0056ccc0(void)
 * body: 0056ccc0-0056cd5d
 */

void __thiscall FUN_0056ccc0(int param_1,byte param_2)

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
  FUN_0056cd60();
  return;
}


