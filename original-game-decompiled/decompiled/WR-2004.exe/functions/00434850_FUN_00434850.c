
/* ==== FUN_00434850 @ 00434850 ==== 
 * signature: undefined FUN_00434850(void)
 * body: 00434850-004348b6
 */

void __thiscall FUN_00434850(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *param_2 - *(float *)(param_1 + 4);
  fVar3 = param_2[1] - *(float *)(param_1 + 8);
  fVar2 = param_2[2] - *(float *)(param_1 + 0xc);
  if (fVar1 * fVar1 + fVar3 * fVar3 + fVar2 * fVar2 != 0.0) {
    *(float *)(param_1 + 4) = *param_2;
    *(float *)(param_1 + 8) = param_2[1];
    *(float *)(param_1 + 0xc) = param_2[2];
    *(float *)(param_1 + 0x10) = param_2[3];
    FUN_00429910();
    return;
  }
  return;
}


