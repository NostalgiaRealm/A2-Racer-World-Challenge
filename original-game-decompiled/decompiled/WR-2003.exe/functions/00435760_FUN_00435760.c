
/* ==== FUN_00435760 @ 00435760 ==== 
 * signature: undefined FUN_00435760(void)
 * body: 00435760-004357c3
 */

void __thiscall FUN_00435760(int param_1,float *param_2)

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
    FUN_0042a2f0(*(undefined4 *)(param_1 + 0x5c));
  }
  return;
}


