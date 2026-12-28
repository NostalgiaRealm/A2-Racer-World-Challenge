
/* ==== FUN_00434b90 @ 00434b90 ==== 
 * signature: undefined FUN_00434b90(void)
 * body: 00434b90-00434bc5
 */

void __thiscall FUN_00434b90(int param_1,int param_2)

{
  if (param_2 == *(int *)(param_1 + 4)) {
    if (*(float *)(param_2 + 0x1c) != *(float *)(param_1 + -8)) {
      *(float *)(param_1 + -8) = *(float *)(param_2 + 0x1c);
      FUN_0042a4d0(param_1 + -0x78);
      return;
    }
  }
  return;
}


