
/* ==== FUN_004ae670 @ 004ae670 ==== 
 * signature: undefined FUN_004ae670(void)
 * body: 004ae670-004ae7ed
 */

ushort FUN_004ae670(float *param_1,float *param_2,float *param_3)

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
  ushort uVar10;
  
  fVar1 = *param_2 - *param_1;
  fVar2 = param_2[1] - param_1[1];
  fVar3 = param_2[2] - param_1[2];
  fVar4 = fVar2 * fVar2 + fVar3 * fVar3 + fVar1 * fVar1;
  uVar10 = (ushort)(fVar4 < 1e-30) << 8 | (ushort)NAN(fVar4) << 10 | (ushort)(fVar4 == 1e-30) << 0xe
  ;
  if (fVar4 < 1e-30 == 0) {
    fVar5 = *param_3 - *param_1;
    fVar6 = param_3[1] - param_1[1];
    fVar7 = param_3[2] - param_1[2];
    fVar8 = fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7;
    uVar10 = (ushort)(fVar8 < 1e-30) << 8 | (ushort)NAN(fVar8) << 10 |
             (ushort)(fVar8 == 1e-30) << 0xe;
    if (fVar8 < 1e-30 == 0) {
      fVar9 = (param_3[2] - param_2[2]) * (param_3[2] - param_2[2]) +
              (param_3[1] - param_2[1]) * (param_3[1] - param_2[1]) +
              (*param_3 - *param_2) * (*param_3 - *param_2);
      uVar10 = (ushort)(fVar9 < 1e-30) << 8 | (ushort)NAN(fVar9) << 10 |
               (ushort)(fVar9 == 1e-30) << 0xe;
      if (fVar9 < 1e-30 == 0) {
        fVar9 = fVar4 / fVar8;
        uVar10 = (ushort)(fVar9 < 1e-07) << 8 | (ushort)NAN(fVar9) << 10 |
                 (ushort)(fVar9 == 1e-07) << 0xe;
        if ((fVar9 < 1e-07 == 0) &&
           (uVar10 = (ushort)(fVar9 < 1e+07) << 8 | (ushort)NAN(fVar9) << 10 |
                     (ushort)(fVar9 == 1e+07) << 0xe, fVar9 < 1e+07 != 0 || (fVar9 == 1e+07) != 0))
        {
          fVar9 = fVar7 * fVar2 - fVar6 * fVar3;
          fVar3 = fVar5 * fVar3 - fVar7 * fVar1;
          fVar1 = fVar6 * fVar1 - fVar5 * fVar2;
          fVar1 = fVar1 * fVar1 + fVar3 * fVar3 + fVar9 * fVar9;
          fVar2 = fVar8 * fVar4 * 1e-07;
          uVar10 = (ushort)(fVar2 < fVar1) << 8 | (ushort)(NAN(fVar2) || NAN(fVar1)) << 10 |
                   (ushort)(fVar2 == fVar1) << 0xe;
          if (fVar2 < fVar1 || (fVar2 == fVar1) != 0) {
            return uVar10;
          }
        }
      }
    }
  }
  return CONCAT11((char)(uVar10 >> 8),1);
}


