
/* ==== FUN_00435920 @ 00435920 ==== 
 * signature: undefined FUN_00435920(void)
 * body: 00435920-00435981
 */

void __thiscall FUN_00435920(int param_1,float *param_2)

{
  if (1e-10 <= ABS((*(float *)(param_1 + 0x14) * *param_2 +
                   *(float *)(param_1 + 0x18) * param_2[1] +
                   *(float *)(param_1 + 0x1c) * param_2[2] + *(float *)(param_1 + 0x20) * param_2[3]
                   ) - 1.0)) {
    *(float *)(param_1 + 0x14) = *param_2;
    *(float *)(param_1 + 0x18) = param_2[1];
    *(float *)(param_1 + 0x1c) = param_2[2];
    *(float *)(param_1 + 0x20) = param_2[3];
    FUN_0042a2f0(*(undefined4 *)(param_1 + 0x5c));
  }
  return;
}


