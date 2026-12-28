
/* ==== FUN_005ad860 @ 005ad860 ==== 
 * signature: undefined FUN_005ad860(void)
 * body: 005ad860-005ada07
 */

uint __fastcall FUN_005ad860(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  uint3 uVar5;
  
  fVar1 = SQRT(param_1[6] * param_1[6] + param_1[3] * param_1[3] + *param_1 * *param_1);
  if (fVar1 < 1e-05) {
    return (uint)(ushort)((ushort)(fVar1 < 1e-05) << 8 | (ushort)NAN(fVar1) << 10 |
                         (ushort)(fVar1 == 1e-05) << 0xe);
  }
  fVar1 = 1.0 / fVar1;
  fVar3 = fVar1 * *param_1;
  *param_1 = fVar3;
  fVar2 = fVar1 * param_1[3];
  fVar1 = fVar1 * param_1[6];
  param_1[3] = fVar2;
  param_1[6] = fVar1;
  fVar4 = fVar2 * param_1[4] + fVar1 * param_1[7] + fVar3 * param_1[1];
  fVar3 = param_1[1] - fVar3 * fVar4;
  param_1[1] = fVar3;
  fVar2 = param_1[4] - fVar2 * fVar4;
  param_1[4] = fVar2;
  fVar1 = param_1[7] - fVar1 * fVar4;
  param_1[7] = fVar1;
  fVar1 = SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1);
  if (fVar1 < 1e-05) {
    return (uint)(ushort)((ushort)(fVar1 < 1e-05) << 8 | (ushort)NAN(fVar1) << 10 |
                         (ushort)(fVar1 == 1e-05) << 0xe);
  }
  fVar1 = 1.0 / fVar1;
  param_1[1] = fVar1 * param_1[1];
  param_1[4] = fVar1 * param_1[4];
  param_1[7] = fVar1 * param_1[7];
  fVar1 = param_1[2] * *param_1 + param_1[5] * param_1[3] + param_1[8] * param_1[6];
  fVar3 = param_1[2] - fVar1 * *param_1;
  param_1[2] = fVar3;
  fVar2 = param_1[5] - fVar1 * param_1[3];
  param_1[5] = fVar2;
  fVar1 = param_1[8] - fVar1 * param_1[6];
  param_1[8] = fVar1;
  fVar1 = fVar2 * param_1[4] + fVar1 * param_1[7] + fVar3 * param_1[1];
  fVar2 = param_1[2] - fVar1 * param_1[1];
  param_1[2] = fVar2;
  fVar3 = param_1[5] - fVar1 * param_1[4];
  param_1[5] = fVar3;
  fVar1 = param_1[8] - fVar1 * param_1[7];
  param_1[8] = fVar1;
  fVar1 = SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar1 * fVar1);
  uVar5 = (uint3)(byte)(fVar1 < 1e-05 | (byte)((ushort)((ushort)NAN(fVar1) << 10) >> 8) |
                       (byte)((ushort)((ushort)(fVar1 == 1e-05) << 0xe) >> 8));
  if (fVar1 < 1e-05) {
    return (uint)uVar5 << 8;
  }
  fVar1 = 1.0 / fVar1;
  param_1[2] = fVar1 * param_1[2];
  param_1[5] = fVar1 * param_1[5];
  param_1[8] = fVar1 * param_1[8];
  return CONCAT31(uVar5,1);
}


