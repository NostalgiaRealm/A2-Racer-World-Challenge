
/* ==== FUN_00436fd0 @ 00436fd0 ==== 
 * signature: undefined FUN_00436fd0(void)
 * body: 00436fd0-004370a4
 */

void __thiscall FUN_00436fd0(int param_1,float *param_2,float *param_3,undefined4 param_4)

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
  float local_10;
  
  fVar1 = param_3[2];
  fVar2 = param_2[1];
  fVar3 = param_3[1];
  fVar4 = param_2[2];
  fVar8 = *param_3 * param_2[2] - param_3[2] * *param_2;
  fVar9 = param_3[1] * *param_2 - *param_3 * param_2[1];
  fVar5 = *(float *)(param_1 + 0x34);
  fVar6 = *(float *)(param_1 + 0x38);
  fVar7 = *(float *)(param_1 + 0x3c);
  FUN_00438620(param_4,*(undefined4 *)(param_1 + 0x40));
  *(float *)(param_1 + 0x90) = (fVar1 * fVar2 - fVar3 * fVar4) * fVar5 + *(float *)(param_1 + 0x90);
  *(float *)(param_1 + 0x94) = fVar8 * fVar6 + *(float *)(param_1 + 0x94);
  *(float *)(param_1 + 0x98) = fVar9 * fVar7 + *(float *)(param_1 + 0x98);
  *(float *)(param_1 + 0xa0) = local_10 + *(float *)(param_1 + 0xa0);
  *(float *)(param_1 + 0xa4) = fVar8 + *(float *)(param_1 + 0xa4);
  *(float *)(param_1 + 0xa8) = fVar9 + *(float *)(param_1 + 0xa8);
  return;
}


