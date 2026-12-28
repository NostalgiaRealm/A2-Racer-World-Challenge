
/* ==== FUN_005a99e0 @ 005a99e0 ==== 
 * signature: undefined FUN_005a99e0(void)
 * body: 005a99e0-005a9adc
 */

uint __thiscall
FUN_005a99e0(int param_1,undefined4 param_2,float *param_3,undefined4 *param_4,float *param_5,
            undefined4 *param_6,float param_7)

{
  float fVar1;
  undefined4 uVar2;
  bool bVar3;
  float fVar4;
  
  if (*param_5 <= param_3[2]) {
    bVar3 = param_5[2] < *param_3;
    if (!bVar3) goto LAB_005a9ad6;
    fVar4 = param_7 * *(float *)(param_1 + 0x22c) + param_5[2];
    fVar1 = *param_3;
    if (fVar4 < fVar1) {
      return (uint)(ushort)((ushort)(fVar4 < fVar1) << 8 | (ushort)(NAN(fVar4) || NAN(fVar1)) << 10
                           | (ushort)(fVar4 == fVar1) << 0xe);
    }
    fVar1 = *param_3 - param_5[2];
  }
  else {
    fVar4 = param_7 * *(float *)(param_1 + 0x22c) + *param_5;
    fVar1 = param_3[2];
    if (fVar4 >= fVar1 && (fVar4 == fVar1) == 0) {
      return (uint)(ushort)((ushort)(fVar4 < fVar1) << 8 | (ushort)(NAN(fVar4) || NAN(fVar1)) << 10
                           | (ushort)(fVar4 == fVar1) << 0xe);
    }
    fVar1 = param_3[2] - *param_5;
  }
  fVar1 = fVar1 / param_7;
  bVar3 = fVar1 < *(float *)(param_1 + 0x230);
  if (!bVar3 && fVar1 != *(float *)(param_1 + 0x230)) {
    *(float *)(param_1 + 0x230) = fVar1;
    *(undefined4 *)(param_1 + 0x1f8) = param_2;
    *(float *)(param_1 + 0x1fc) = *param_3;
    *(float *)(param_1 + 0x200) = param_3[1];
    *(float *)(param_1 + 0x204) = param_3[2];
    *(undefined4 *)(param_1 + 0x214) = *param_4;
    *(undefined4 *)(param_1 + 0x218) = param_4[1];
    *(undefined4 *)(param_1 + 0x21c) = param_4[2];
    *(float *)(param_1 + 0x208) = *param_5;
    *(float *)(param_1 + 0x20c) = param_5[1];
    *(float *)(param_1 + 0x210) = param_5[2];
    *(undefined4 *)(param_1 + 0x220) = *param_6;
    *(undefined4 *)(param_1 + 0x224) = param_6[1];
    uVar2 = param_6[2];
    *(undefined4 *)(param_1 + 0x228) = uVar2;
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
LAB_005a9ad6:
  return CONCAT31((uint3)bVar3,1);
}


