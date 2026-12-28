
/* ==== FUN_0056aeb0 @ 0056aeb0 ==== 
 * signature: undefined FUN_0056aeb0(void)
 * body: 0056aeb0-0056afd8
 */

undefined4 FUN_0056aeb0(float param_1,float *param_2,float *param_3,float *param_4,float *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  byte bVar10;
  
  fVar1 = *param_5 - *param_3;
  fVar2 = param_5[1] - param_3[1];
  fVar3 = param_5[2] - param_3[2];
  fVar4 = fVar2 * fVar2 + fVar1 * fVar1 + fVar3 * fVar3;
  fVar5 = *param_4 - *param_2;
  fVar6 = param_4[1] - param_2[1];
  fVar7 = param_4[2] - param_2[2];
  fVar8 = fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7;
  fVar9 = (param_2[3] + param_4[3]) * (param_2[3] + param_4[3]);
  if ((fVar4 <= 0.0) ||
     (fVar1 = fVar6 * fVar2 + fVar5 * fVar1 + fVar7 * fVar3, fVar1 < 0.0 == (fVar1 == 0.0))) {
    bVar10 = fVar8 < fVar9 | (byte)((ushort)((ushort)(fVar8 == fVar9) << 0xe) >> 8);
  }
  else {
    fVar2 = -(fVar4 * param_1);
    if (fVar2 < fVar1 != (fVar2 == fVar1)) {
      if (fVar9 * fVar4 < fVar8 * fVar4 - fVar1 * fVar1) {
        return 0;
      }
      return 1;
    }
    fVar8 = (fVar1 + fVar1 + fVar4 * param_1) * param_1 + fVar8;
    bVar10 = fVar8 < fVar9 | (byte)((ushort)((ushort)(fVar8 == fVar9) << 0xe) >> 8);
  }
  if ((POPCOUNT(bVar10) & 1U) == 0) {
    return 0;
  }
  return 1;
}


