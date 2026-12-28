
/* ==== FUN_00489c20 @ 00489c20 ==== 
 * signature: undefined FUN_00489c20(void)
 * body: 00489c20-00489d62
 */

ushort FUN_00489c20(float *param_1,float *param_2)

{
  float10 fVar1;
  ushort uVar2;
  float10 fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar4 = *param_1;
  fVar5 = param_1[1];
  fVar7 = *param_2;
  fVar8 = param_2[1];
  fVar6 = SQRT(fVar4 * fVar4 + fVar5 * fVar5);
  if (fVar6 <= 1e-06) {
    fVar4 = 0.0;
    fVar5 = 0.0;
    fVar6 = 0.0;
  }
  else {
    fVar6 = 1.0 / fVar6;
    fVar4 = fVar4 * fVar6;
    fVar5 = fVar5 * fVar6;
    fVar6 = fVar6 * 0.0;
  }
  fVar9 = SQRT(fVar7 * fVar7 + fVar8 * fVar8);
  if (fVar9 <= 1e-06) {
    fVar7 = 0.0;
    fVar8 = 0.0;
    fVar9 = 0.0;
  }
  else {
    fVar9 = 1.0 / fVar9;
    fVar7 = fVar7 * fVar9;
    fVar8 = fVar8 * fVar9;
    fVar9 = fVar9 * 0.0;
  }
  fVar3 = (float10)FUN_00553e30(fVar4,fVar5,fVar6,fVar7,fVar8,fVar9);
  fVar4 = fVar8 * fVar4 - fVar5 * fVar7;
  uVar2 = (ushort)(fVar4 < 0.0) << 8 | (ushort)NAN(fVar4) << 10 | (ushort)(fVar4 == 0.0) << 0xe;
  if (fVar4 >= 0.0 && (fVar4 == 0.0) == 0) {
    fVar1 = (float10)1.5707964;
    uVar2 = (ushort)(fVar3 < fVar1) << 8 | (ushort)(NAN(fVar3) || NAN(fVar1)) << 10 |
            (ushort)(fVar3 == fVar1) << 0xe;
  }
  return uVar2;
}


