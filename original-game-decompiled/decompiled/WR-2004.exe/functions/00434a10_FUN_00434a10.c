
/* ==== FUN_00434a10 @ 00434a10 ==== 
 * signature: undefined FUN_00434a10(void)
 * body: 00434a10-00434a74
 */

void __thiscall FUN_00434a10(int param_1,float *param_2)

{
  if (1e-10 <= ABS((*(float *)(param_1 + 0x14) * *param_2 +
                   *(float *)(param_1 + 0x18) * param_2[1] +
                   *(float *)(param_1 + 0x1c) * param_2[2] + *(float *)(param_1 + 0x20) * param_2[3]
                   ) - 1.0)) {
    *(float *)(param_1 + 0x14) = *param_2;
    *(float *)(param_1 + 0x18) = param_2[1];
    *(float *)(param_1 + 0x1c) = param_2[2];
    *(float *)(param_1 + 0x20) = param_2[3];
    FUN_00429910();
    return;
  }
  return;
}


