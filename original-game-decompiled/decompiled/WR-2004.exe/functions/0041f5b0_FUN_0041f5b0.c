
/* ==== FUN_0041f5b0 @ 0041f5b0 ==== 
 * signature: undefined FUN_0041f5b0(void)
 * body: 0041f5b0-0041f688
 */

void __thiscall FUN_0041f5b0(int param_1,int param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  int iVar9;
  int local_44;
  float local_30;
  float local_2c;
  float local_28;
  undefined1 local_20 [16];
  undefined1 local_10 [16];
  
  local_44 = 3;
  iVar9 = param_1;
  do {
    FUN_0041fc50(iVar9,(int)&local_30 + (iVar9 - param_1));
    iVar9 = iVar9 + 0x10;
    local_44 = local_44 + -1;
  } while (local_44 != 0);
  *param_3 = local_30;
  param_3[1] = local_2c;
  param_3[2] = local_28;
  FUN_0041fbf0(local_20);
  FUN_0041fbf0(local_10);
  fVar1 = *(float *)(param_2 + 0x38);
  fVar2 = *(float *)(param_2 + 0x34);
  fVar3 = *(float *)(param_2 + 0x30);
  fVar4 = *(float *)(param_2 + 0x38);
  fVar5 = *(float *)(param_2 + 0x34);
  fVar6 = *(float *)(param_2 + 0x30);
  fVar7 = *(float *)(param_1 + 0x34);
  fVar8 = *(float *)(param_1 + 0x38);
  param_3[0xc] = *(float *)(param_1 + 0x30) -
                 (param_3[1] * *(float *)(param_2 + 0x34) +
                 param_3[2] * *(float *)(param_2 + 0x38) + *param_3 * *(float *)(param_2 + 0x30));
  param_3[0xd] = fVar7 - (param_3[4] * fVar3 + param_3[5] * fVar2 + param_3[6] * fVar1);
  param_3[0xe] = fVar8 - (param_3[8] * fVar6 + param_3[9] * fVar5 + param_3[10] * fVar4);
  return;
}


