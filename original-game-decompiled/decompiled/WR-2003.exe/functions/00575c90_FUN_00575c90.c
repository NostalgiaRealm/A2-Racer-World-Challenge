
/* ==== FUN_00575c90 @ 00575c90 ==== 
 * signature: undefined FUN_00575c90(void)
 * body: 00575c90-00575ddb
 */

undefined4 FUN_00575c90(int param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  if ((((*(float *)(param_1 + 0x10) < *(float *)(param_2 + 4)) ||
       (*(float *)(param_2 + 0x10) < *(float *)(param_1 + 4))) ||
      (*(float *)(param_1 + 0x14) < *(float *)(param_2 + 8))) ||
     (*(float *)(param_2 + 0x14) < *(float *)(param_1 + 8))) {
    return 0;
  }
  if (*(float *)(param_1 + 0x18) < *(float *)(param_2 + 0xc)) {
    return 0xffffffff;
  }
  if (*(float *)(param_1 + 0xc) <= *(float *)(param_2 + 0x18)) {
    if ((*(float *)(param_1 + 0x28) == 0.0) && (*(float *)(param_2 + 0x28) == 0.0)) {
      fVar1 = 1.0;
    }
    else {
      fVar1 = *(float *)(param_2 + 0x28) / (*(float *)(param_1 + 0x28) + *(float *)(param_2 + 0x28))
      ;
    }
    fVar2 = *(float *)(param_1 + 0x1c) - *(float *)(param_2 + 0x1c);
    fVar3 = *(float *)(param_1 + 0x20) - *(float *)(param_2 + 0x20);
    fVar4 = *(float *)(param_1 + 0x24) - *(float *)(param_2 + 0x24);
    if (0.0 < ((param_3[1] - fVar3 * fVar1) - *(float *)(param_2 + 0x20)) * fVar3 +
              ((*param_3 - fVar2 * fVar1) - *(float *)(param_2 + 0x1c)) * fVar2 +
              ((param_3[2] - fVar1 * fVar4) - *(float *)(param_2 + 0x24)) * fVar4) {
      return 0xffffffff;
    }
  }
  return 1;
}


