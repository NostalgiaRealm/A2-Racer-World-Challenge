
/* ==== FUN_005c3b00 @ 005c3b00 ==== 
 * signature: undefined FUN_005c3b00(void)
 * body: 005c3b00-005c3cb7
 */

void __thiscall FUN_005c3b00(int param_1,float *param_2,float *param_3,int param_4)

{
  *(undefined4 *)(param_4 + 0x14) = 0x20000;
  *(undefined1 *)(param_4 + 0x58) = 0;
  *(float *)(param_4 + 0x18) =
       *param_2 * *(float *)(param_1 + 0x1f4c) +
       *(float *)(param_1 + 0x1f58) * param_2[1] + *(float *)(param_1 + 0x1f64) * param_2[2];
  *(float *)(param_4 + 0x28) =
       *param_2 * *(float *)(param_1 + 0x1f50) +
       *(float *)(param_1 + 0x1f68) * param_2[2] + *(float *)(param_1 + 0x1f5c) * param_2[1];
  *(float *)(param_4 + 0x38) =
       *param_2 * *(float *)(param_1 + 0x1f54) +
       *(float *)(param_1 + 0x1f60) * param_2[1] + *(float *)(param_1 + 0x1f6c) * param_2[2];
  *(float *)(param_4 + 0x1c) =
       *(float *)(param_1 + 0x1f58) * param_2[4] +
       *(float *)(param_1 + 0x1f64) * param_2[5] + param_2[3] * *(float *)(param_1 + 0x1f4c);
  *(float *)(param_4 + 0x2c) =
       param_2[3] * *(float *)(param_1 + 0x1f50) +
       *(float *)(param_1 + 0x1f5c) * param_2[4] + *(float *)(param_1 + 0x1f68) * param_2[5];
  *(float *)(param_4 + 0x3c) =
       *(float *)(param_1 + 0x1f60) * param_2[4] +
       *(float *)(param_1 + 0x1f6c) * param_2[5] + param_2[3] * *(float *)(param_1 + 0x1f54);
  *(float *)(param_4 + 0x20) =
       *(float *)(param_1 + 0x1f4c) * param_2[6] +
       *(float *)(param_1 + 0x1f58) * param_2[7] + *(float *)(param_1 + 0x1f64) * param_2[8];
  *(float *)(param_4 + 0x30) =
       *(float *)(param_1 + 0x1f68) * param_2[8] +
       *(float *)(param_1 + 0x1f50) * param_2[6] + *(float *)(param_1 + 0x1f5c) * param_2[7];
  *(float *)(param_4 + 0x40) =
       *(float *)(param_1 + 0x1f54) * param_2[6] +
       *(float *)(param_1 + 0x1f60) * param_2[7] + *(float *)(param_1 + 0x1f6c) * param_2[8];
  *(float *)(param_4 + 0x48) =
       *param_2 * *(float *)(param_1 + 0x1f70) +
       param_2[2] * *(float *)(param_1 + 0x1f78) + param_2[1] * *(float *)(param_1 + 0x1f74) +
       *param_3;
  *(float *)(param_4 + 0x4c) =
       param_2[5] * *(float *)(param_1 + 0x1f78) +
       param_2[3] * *(float *)(param_1 + 0x1f70) + param_2[4] * *(float *)(param_1 + 0x1f74) +
       param_3[1];
  *(float *)(param_4 + 0x50) =
       param_2[8] * *(float *)(param_1 + 0x1f78) +
       param_2[6] * *(float *)(param_1 + 0x1f70) + param_2[7] * *(float *)(param_1 + 0x1f74) +
       param_3[2];
  return;
}


