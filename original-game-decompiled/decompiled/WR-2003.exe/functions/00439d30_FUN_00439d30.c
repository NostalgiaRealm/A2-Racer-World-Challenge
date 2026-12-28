
/* ==== FUN_00439d30 @ 00439d30 ==== 
 * signature: undefined FUN_00439d30(void)
 * body: 00439d30-00439de6
 */

void __fastcall FUN_00439d30(int param_1)

{
  if ((**(byte **)(param_1 + 0xec) & 0xc) == 0) {
    *(float *)(param_1 + 0x2c) = *(float *)(param_1 + 0x2c) - *(float *)(param_1 + 0x6c);
    *(float *)(param_1 + 0x24) = *(float *)(param_1 + 0x24) - *(float *)(param_1 + 100);
    *(float *)(param_1 + 0x28) = *(float *)(param_1 + 0x28) - *(float *)(param_1 + 0x68);
    *(float *)(param_1 + 0x4c) = *(float *)(param_1 + 0x4c) - *(float *)(param_1 + 0x8c);
    *(float *)(param_1 + 0x44) = *(float *)(param_1 + 0x44) - *(float *)(param_1 + 0x84);
    *(float *)(param_1 + 0x48) = *(float *)(param_1 + 0x48) - *(float *)(param_1 + 0x88);
  }
  if ((**(byte **)(param_1 + 0xf0) & 0xc) == 0) {
    *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x3c) - *(float *)(param_1 + 0x7c);
    *(float *)(param_1 + 0x34) = *(float *)(param_1 + 0x34) - *(float *)(param_1 + 0x74);
    *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x78);
    *(float *)(param_1 + 0x5c) = *(float *)(param_1 + 0x5c) - *(float *)(param_1 + 0x9c);
    *(float *)(param_1 + 0x54) = *(float *)(param_1 + 0x54) - *(float *)(param_1 + 0x94);
    *(float *)(param_1 + 0x58) = *(float *)(param_1 + 0x58) - *(float *)(param_1 + 0x98);
  }
  return;
}


