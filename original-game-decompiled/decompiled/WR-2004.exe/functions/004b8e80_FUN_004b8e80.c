
/* ==== FUN_004b8e80 @ 004b8e80 ==== 
 * signature: undefined FUN_004b8e80(void)
 * body: 004b8e80-004b8eb4
 */

undefined4 __thiscall FUN_004b8e80(int param_1,float *param_2)

{
  if (0.0 < (*param_2 - *(float *)(param_1 + 8)) * *(float *)(param_1 + 0x4c) -
            (param_2[2] - *(float *)(param_1 + 0x10)) * *(float *)(param_1 + 0x48)) {
    return 1;
  }
  return 0;
}


