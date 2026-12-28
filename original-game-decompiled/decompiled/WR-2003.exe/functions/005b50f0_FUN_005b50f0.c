
/* ==== FUN_005b50f0 @ 005b50f0 ==== 
 * signature: undefined FUN_005b50f0(void)
 * body: 005b50f0-005b51dd
 */

uint __thiscall FUN_005b50f0(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  
  *param_2 = param_1[4] * param_1[8] - param_1[7] * param_1[5];
  param_2[1] = param_1[7] * param_1[2] - param_1[8] * param_1[1];
  param_2[2] = param_1[5] * param_1[1] - param_1[4] * param_1[2];
  param_2[3] = param_1[6] * param_1[5] - param_1[8] * param_1[3];
  param_2[4] = *param_1 * param_1[8] - param_1[6] * param_1[2];
  param_2[5] = param_1[3] * param_1[2] - *param_1 * param_1[5];
  param_2[6] = param_1[7] * param_1[3] - param_1[4] * param_1[6];
  param_2[7] = param_1[6] * param_1[1] - param_1[7] * *param_1;
  param_2[8] = param_1[4] * *param_1 - param_1[3] * param_1[1];
  fVar1 = param_2[3] * param_1[1] + *param_2 * *param_1 + param_2[6] * param_1[2];
  fVar2 = ABS(fVar1);
  if (fVar2 < 1e-06 || (fVar2 == 1e-06) != 0) {
    return (uint)(ushort)((ushort)(fVar2 < 1e-06) << 8 | (ushort)NAN(fVar2) << 10 |
                         (ushort)(fVar2 == 1e-06) << 0xe);
  }
  iVar5 = 3;
  do {
    iVar4 = 3;
    pfVar3 = param_2;
    do {
      param_2 = pfVar3 + 1;
      iVar4 = iVar4 + -1;
      *pfVar3 = (1.0 / fVar1) * *pfVar3;
      pfVar3 = param_2;
    } while (iVar4 != 0);
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return CONCAT31((int3)((uint)param_2 >> 8),1);
}


