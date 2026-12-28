
/* ==== FUN_00445160 @ 00445160 ==== 
 * signature: undefined FUN_00445160(void)
 * body: 00445160-00445295
 */

void __thiscall FUN_00445160(int param_1,int param_2,int param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  if (param_2 != 0) {
    fVar1 = *param_4;
    fVar2 = *(float *)(param_1 + 0x78);
    fVar3 = *(float *)(param_1 + 0x74);
    *(float *)(param_2 + 0xb8) = fVar1 * *(float *)(param_1 + 0x7c) + *(float *)(param_2 + 0xb8);
    *(float *)(param_2 + 0xb0) = fVar1 * fVar3 + *(float *)(param_2 + 0xb0);
    *(float *)(param_2 + 0xb4) = fVar1 * fVar2 + *(float *)(param_2 + 0xb4);
    fVar1 = param_4[1];
    fVar2 = *(float *)(param_1 + 0x88);
    fVar3 = *(float *)(param_1 + 0x84);
    *(float *)(param_2 + 0xb8) = fVar1 * *(float *)(param_1 + 0x8c) + *(float *)(param_2 + 0xb8);
    *(float *)(param_2 + 0xb0) = fVar1 * fVar3 + *(float *)(param_2 + 0xb0);
    *(float *)(param_2 + 0xb4) = fVar1 * fVar2 + *(float *)(param_2 + 0xb4);
  }
  if (param_3 != 0) {
    fVar3 = -*param_4;
    fVar1 = *(float *)(param_1 + 0xa8);
    fVar2 = *(float *)(param_1 + 0xa4);
    *(float *)(param_3 + 0xb8) = fVar3 * *(float *)(param_1 + 0xac) + *(float *)(param_3 + 0xb8);
    *(float *)(param_3 + 0xb0) = fVar3 * fVar2 + *(float *)(param_3 + 0xb0);
    *(float *)(param_3 + 0xb4) = fVar3 * fVar1 + *(float *)(param_3 + 0xb4);
    fVar3 = -param_4[1];
    fVar1 = *(float *)(param_1 + 0xb8);
    fVar2 = *(float *)(param_1 + 0xb4);
    *(float *)(param_3 + 0xb8) = fVar3 * *(float *)(param_1 + 0xbc) + *(float *)(param_3 + 0xb8);
    *(float *)(param_3 + 0xb0) = fVar3 * fVar2 + *(float *)(param_3 + 0xb0);
    *(float *)(param_3 + 0xb4) = fVar3 * fVar1 + *(float *)(param_3 + 0xb4);
  }
  return;
}


