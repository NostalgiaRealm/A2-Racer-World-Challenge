
/* ==== FUN_0048bea0 @ 0048bea0 ==== 
 * signature: undefined FUN_0048bea0(void)
 * body: 0048bea0-0048bfd5
 */

ushort FUN_0048bea0(float *param_1,float *param_2)

{
  float10 fVar1;
  float fVar2;
  ushort uVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar5 = *param_1;
  fVar6 = param_1[1];
  fVar7 = *param_2;
  fVar8 = param_2[1];
  fVar2 = SQRT(fVar5 * fVar5 + fVar6 * fVar6);
  if (fVar2 <= 1e-06) {
    fVar5 = 0.0;
    fVar6 = 0.0;
  }
  else {
    fVar2 = 1.0 / fVar2;
    fVar5 = fVar5 * fVar2;
    fVar6 = fVar6 * fVar2;
  }
  fVar2 = SQRT(fVar7 * fVar7 + fVar8 * fVar8);
  if (fVar2 <= 1e-06) {
    fVar7 = 0.0;
    fVar8 = 0.0;
  }
  else {
    fVar2 = 1.0 / fVar2;
    fVar7 = fVar7 * fVar2;
    fVar8 = fVar8 * fVar2;
  }
  fVar4 = (float10)FUN_00559980(fVar5,fVar6,0,fVar7,fVar8,0);
  fVar5 = fVar8 * fVar5 - fVar6 * fVar7;
  uVar3 = (ushort)(fVar5 < 0.0) << 8 | (ushort)NAN(fVar5) << 10 | (ushort)(fVar5 == 0.0) << 0xe;
  if (fVar5 >= 0.0 && (fVar5 == 0.0) == 0) {
    fVar1 = (float10)1.5707964;
    uVar3 = (ushort)(fVar4 < fVar1) << 8 | (ushort)(NAN(fVar4) || NAN(fVar1)) << 10 |
            (ushort)(fVar4 == fVar1) << 0xe;
  }
  return uVar3;
}


