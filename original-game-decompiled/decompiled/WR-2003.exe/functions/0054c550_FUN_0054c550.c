
/* ==== FUN_0054c550 @ 0054c550 ==== 
 * signature: undefined FUN_0054c550(void)
 * body: 0054c550-0054c657
 */

void __thiscall FUN_0054c550(int param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float local_c;
  float local_8;
  float local_4;
  
  fVar1 = *(float *)(param_1 + 0x1f0);
  fVar2 = *(float *)(param_1 + 500);
  fVar3 = *(float *)(param_1 + 0x1f8);
  if (*(int *)(param_1 + 0x26c) != 0) {
    local_4 = 1.0 / *(float *)(*(int *)(*(int *)(param_2 + 0xc) + 0x5c) + 0x24);
    local_c = *(float *)(param_1 + 0x1c0) * local_4;
    local_8 = *(float *)(param_1 + 0x1c8) * local_4;
    local_4 = *(float *)(param_1 + 0x1c4) * local_4;
    FUN_004b1d20(&local_c);
    local_c = 0.0;
    local_8 = 0.0;
    local_4 = 0.0;
    FUN_004b1d50(&local_c);
    if (*(float *)(param_1 + 0x28c) != 0.0) {
      FUN_004b1ca0(SQRT(fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2) / *(float *)(param_1 + 0x28c)
                   + 1.0);
    }
  }
  return;
}


