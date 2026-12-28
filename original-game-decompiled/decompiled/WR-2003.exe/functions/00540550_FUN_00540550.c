
/* ==== FUN_00540550 @ 00540550 ==== 
 * signature: undefined FUN_00540550(void)
 * body: 00540550-00540596
 */

void __thiscall FUN_00540550(int param_1,float param_2)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 8) -
          (param_2 / *(float *)(param_1 + 0x6c)) * *(float *)(param_1 + 0x70);
  if (fVar1 < 0.0) {
    *(undefined4 *)(param_1 + 8) = 0;
    return;
  }
  if (1.0 < fVar1) {
    *(undefined4 *)(param_1 + 8) = 0x3f800000;
    return;
  }
  *(float *)(param_1 + 8) = fVar1;
  return;
}


