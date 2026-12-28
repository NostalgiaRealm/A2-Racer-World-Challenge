
/* ==== FUN_00570760 @ 00570760 ==== 
 * signature: undefined FUN_00570760(void)
 * body: 00570760-0057089d
 */

undefined4 FUN_00570760(int param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  
  if ((((*(float *)(param_1 + 0x10) < *(float *)(param_2 + 4)) ||
       (*(float *)(param_2 + 0x10) < *(float *)(param_1 + 4))) ||
      (*(float *)(param_1 + 0x14) < *(float *)(param_2 + 8))) ||
     (*(float *)(param_2 + 0x14) < *(float *)(param_1 + 8))) {
    uVar5 = 0;
  }
  else {
    if (*(float *)(param_1 + 0x18) < *(float *)(param_2 + 0xc)) {
      return 0xffffffff;
    }
    if (*(float *)(param_2 + 0x18) < *(float *)(param_1 + 0xc)) {
      return 1;
    }
    if ((*(float *)(param_1 + 0x28) == 0.0) && (*(float *)(param_2 + 0x28) == 0.0)) {
      fVar1 = 1.0;
    }
    else {
      fVar1 = *(float *)(param_2 + 0x28) / (*(float *)(param_2 + 0x28) + *(float *)(param_1 + 0x28))
      ;
    }
    fVar3 = *(float *)(param_1 + 0x1c) - *(float *)(param_2 + 0x1c);
    fVar2 = *(float *)(param_1 + 0x20) - *(float *)(param_2 + 0x20);
    fVar4 = *(float *)(param_1 + 0x24) - *(float *)(param_2 + 0x24);
    uVar5 = 0xffffffff;
    if (((param_3[1] - fVar2 * fVar1) - *(float *)(param_2 + 0x20)) * fVar2 +
        ((*param_3 - fVar3 * fVar1) - *(float *)(param_2 + 0x1c)) * fVar3 +
        ((param_3[2] - fVar4 * fVar1) - *(float *)(param_2 + 0x24)) * fVar4 <= 0.0) {
      return 1;
    }
  }
  return uVar5;
}


