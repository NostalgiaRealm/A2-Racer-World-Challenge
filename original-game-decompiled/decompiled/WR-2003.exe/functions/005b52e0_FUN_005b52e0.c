
/* ==== FUN_005b52e0 @ 005b52e0 ==== 
 * signature: undefined FUN_005b52e0(void)
 * body: 005b52e0-005b5493
 */

ushort __fastcall FUN_005b52e0(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  ushort uVar5;
  
  fVar1 = SQRT(param_1[6] * param_1[6] + param_1[3] * param_1[3] + *param_1 * *param_1);
  if (fVar1 < 1e-05) {
    return (ushort)(fVar1 < 1e-05) << 8 | (ushort)NAN(fVar1) << 10 | (ushort)(fVar1 == 1e-05) << 0xe
    ;
  }
  fVar1 = 1.0 / fVar1;
  fVar3 = fVar1 * *param_1;
  *param_1 = fVar3;
  fVar2 = fVar1 * param_1[3];
  param_1[3] = fVar2;
  fVar1 = fVar1 * param_1[6];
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
    return (ushort)(fVar1 < 1e-05) << 8 | (ushort)NAN(fVar1) << 10 | (ushort)(fVar1 == 1e-05) << 0xe
    ;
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
  fVar3 = param_1[2] - fVar1 * param_1[1];
  param_1[2] = fVar3;
  fVar2 = param_1[5] - fVar1 * param_1[4];
  param_1[5] = fVar2;
  fVar1 = param_1[8] - fVar1 * param_1[7];
  param_1[8] = fVar1;
  fVar1 = SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1);
  uVar5 = (ushort)(fVar1 < 1e-05) << 8 | (ushort)NAN(fVar1) << 10 | (ushort)(fVar1 == 1e-05) << 0xe;
  if (fVar1 < 1e-05) {
    return uVar5;
  }
  fVar1 = 1.0 / fVar1;
  param_1[2] = fVar1 * param_1[2];
  param_1[5] = fVar1 * param_1[5];
  param_1[8] = fVar1 * param_1[8];
  return CONCAT11((char)(uVar5 >> 8),1);
}


