
/* ==== FUN_00437e90 @ 00437e90 ==== 
 * signature: undefined FUN_00437e90(void)
 * body: 00437e90-00437fc5
 */

void __thiscall FUN_00437e90(int *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float fVar8;
  
  fVar1 = param_2[2] * param_2[2] + param_2[1] * param_2[1] + *param_2 * *param_2;
  iVar7 = *param_1;
  if (fVar1 <= 1e-10) {
    *(undefined4 *)(iVar7 + 0x164) = 0;
    iVar7 = *param_1;
    *(undefined4 *)(iVar7 + 0x150) = 0x3f800000;
    *(undefined4 *)(iVar7 + 0x154) = 0;
    *(undefined4 *)(iVar7 + 0x158) = 0;
  }
  else {
    fVar8 = 1.0 / SQRT(fVar1);
    fVar1 = fVar1 * fVar8;
    fVar2 = fVar1 * fVar1 * fVar1;
    fVar1 = (fVar2 * 0.16666667 + fVar2 * fVar1 * fVar1 * 0.40414 + fVar1) *
            *(float *)(iVar7 + 0x8c);
    *(float *)(iVar7 + 0x164) = fVar1 + fVar1;
    iVar7 = *param_1;
    fVar1 = *param_2;
    fVar2 = param_2[2];
    fVar3 = param_2[1];
    fVar4 = *param_2;
    fVar5 = param_2[2];
    fVar6 = param_2[1];
    *(float *)(iVar7 + 0x150) =
         (*(float *)(iVar7 + 0x110) * *param_2 +
         *(float *)(iVar7 + 0x114) * param_2[1] + *(float *)(iVar7 + 0x118) * param_2[2]) * fVar8;
    *(float *)(iVar7 + 0x154) =
         (*(float *)(iVar7 + 0x124) * fVar3 +
         *(float *)(iVar7 + 0x128) * fVar2 + *(float *)(iVar7 + 0x120) * fVar1) * fVar8;
    *(float *)(iVar7 + 0x158) =
         (*(float *)(iVar7 + 0x134) * fVar6 +
         *(float *)(iVar7 + 0x138) * fVar5 + *(float *)(iVar7 + 0x130) * fVar4) * fVar8;
  }
  iVar7 = *param_1;
  *(float *)(iVar7 + 0x168) = *(float *)(iVar7 + 0x164) * *(float *)(iVar7 + 8);
  return;
}


