
/* ==== FUN_00434f10 @ 00434f10 ==== 
 * signature: undefined FUN_00434f10(void)
 * body: 00434f10-00434f83
 */

void __thiscall FUN_00434f10(int param_1,int param_2)

{
  if (param_2 == *(int *)(param_1 + 4)) {
    if (*(float *)(param_2 + 0x1c) != *(float *)(param_1 + -0x24)) {
      *(float *)(param_1 + -0x24) = *(float *)(param_2 + 0x1c);
      FUN_0042a4d0(param_1 + -0x94);
    }
  }
  if (param_2 == *(int *)(param_1 + 8)) {
    if (*(float *)(param_2 + 0x1c) != *(float *)(param_1 + -0x20)) {
      *(float *)(param_1 + -0x20) = *(float *)(param_2 + 0x1c);
      FUN_0042a4d0(param_1 + -0x94);
      return;
    }
  }
  return;
}


