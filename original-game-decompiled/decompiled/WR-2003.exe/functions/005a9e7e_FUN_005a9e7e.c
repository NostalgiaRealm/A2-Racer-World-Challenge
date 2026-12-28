
/* ==== FUN_005a9e7e @ 005a9e7e ==== 
 * signature: undefined FUN_005a9e7e(void)
 * body: 005a9e7e-005a9e9b;005a9e9d-005a9f16
 */

uint __thiscall FUN_005a9e7e(int param_1,undefined4 param_2,float param_3,float param_4)

{
  float in_EAX;
  uint uVar1;
  float10 in_ST0;
  float10 fVar2;
  float10 in_ST1;
  float fVar3;
  
  fVar2 = in_ST0 - (float10)*(float *)(param_1 + 0x1ac);
  if (fVar2 < (float10)in_EAX) {
    param_2 = (float)fVar2;
    fVar3 = in_EAX;
  }
  else {
    fVar3 = (float)fVar2;
    param_2 = in_EAX;
  }
  if ((float10)param_2 <= in_ST1) {
    uVar1 = (uint)(ushort)((ushort)(fVar3 < param_3) << 8 |
                           (ushort)(NAN(fVar3) || NAN(param_3)) << 10 |
                          (ushort)(fVar3 == param_3) << 0xe);
    if (fVar3 < param_3 != 0) {
      fVar3 = param_4 * *(float *)(param_1 + 0x22c) + fVar3;
      uVar1 = (uint)(ushort)((ushort)(fVar3 < param_3) << 8 |
                             (ushort)(NAN(fVar3) || NAN(param_3)) << 10 |
                            (ushort)(fVar3 == param_3) << 0xe);
      if (fVar3 < param_3) {
        return uVar1;
      }
    }
  }
  else {
    fVar2 = (float10)param_4 * (float10)*(float *)(param_1 + 0x22c) + (float10)param_2;
    uVar1 = (uint)(ushort)((ushort)(fVar2 < in_ST1) << 8 | (ushort)(NAN(fVar2) || NAN(in_ST1)) << 10
                          | (ushort)(fVar2 == in_ST1) << 0xe);
    if (fVar2 >= in_ST1 && (fVar2 == in_ST1) == 0) {
      return uVar1;
    }
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}


