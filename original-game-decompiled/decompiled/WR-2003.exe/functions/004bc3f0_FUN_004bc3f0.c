
/* ==== FUN_004bc3f0 @ 004bc3f0 ==== 
 * signature: undefined FUN_004bc3f0(void)
 * body: 004bc3f0-004bc424
 */

undefined4 __thiscall FUN_004bc3f0(int param_1,float *param_2)

{
  if (0.0 < (*param_2 - *(float *)(param_1 + 8)) * *(float *)(param_1 + 0x4c) -
            (param_2[2] - *(float *)(param_1 + 0x10)) * *(float *)(param_1 + 0x48)) {
    return 1;
  }
  return 0;
}


