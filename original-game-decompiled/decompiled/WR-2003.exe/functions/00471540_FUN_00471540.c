
/* ==== FUN_00471540 @ 00471540 ==== 
 * signature: undefined FUN_00471540(void)
 * body: 00471540-004715ad
 */

void __thiscall FUN_00471540(int param_1,float *param_2)

{
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar2 = (float10)FUN_004845f0();
  if ((float10)0.0 < fVar2) {
    fVar2 = (float10)FUN_00484600();
    fVar3 = (float10)FUN_004845f0();
    fVar1 = *(float *)(param_1 + 0x78);
    *param_2 = (float)(((float10)*(float *)(*(int *)(param_1 + 0x3c) + 0x1418) /
                       (float10)*(float *)(*(int *)(param_1 + 0x3c) + 0x141c)) *
                       ((float10)(float)fVar2 / fVar3) * (float10)*(float *)(param_1 + 0x78));
    param_2[1] = fVar1;
    return;
  }
  param_2[1] = *(float *)(param_1 + 0x78);
  *param_2 = 0.0;
  return;
}


