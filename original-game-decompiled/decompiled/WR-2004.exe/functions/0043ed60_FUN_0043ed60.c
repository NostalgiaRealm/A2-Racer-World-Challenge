
/* ==== FUN_0043ed60 @ 0043ed60 ==== 
 * signature: undefined FUN_0043ed60(void)
 * body: 0043ed60-0043ef85
 */

void __thiscall FUN_0043ed60(float *param_1,byte *param_2,byte *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  byte *pbVar7;
  float10 fVar8;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  if ((*param_3 & 0xc) == 0) {
    param_1[0x18] = (float)param_2;
    param_2 = param_3;
  }
  else {
    param_1[0x18] = (float)param_3;
  }
  param_1[0x19] = (float)param_2;
  fVar5 = param_1[0x19];
  fVar1 = *(float *)((int)fVar5 + 0xc4);
  fVar6 = param_1[0x18];
  fVar2 = *(float *)((int)fVar6 + 0xc4);
  fVar3 = *(float *)((int)fVar5 + 200);
  fVar4 = *(float *)((int)fVar6 + 200);
  *param_1 = *(float *)((int)fVar5 + 0xc0) - *(float *)((int)fVar6 + 0xc0);
  param_1[1] = fVar1 - fVar2;
  param_1[2] = fVar3 - fVar4;
  fVar8 = (float10)FUN_0041e7b0();
  param_1[0xc] = (float)fVar8;
  FUN_0041fa10((int)param_1[0x18] + 0xb0,&local_20);
  FUN_0041fa10((int)param_1[0x19] + 0xb0,&local_30);
  local_40 = local_30 - local_20;
  local_3c = local_2c - local_1c;
  local_38 = local_28 - local_18;
  fVar8 = (float10)FUN_0041e7b0();
  param_1[0x11] = (float)fVar8;
  FUN_0041fa70(&local_40,param_1 + 4);
  local_3c = local_3c * -1.0;
  local_38 = local_38 * -1.0;
  local_40 = local_40 * -1.0;
  FUN_0041fa70(&local_40,param_1 + 8);
  fVar1 = param_1[0x18];
  local_10 = *(float *)((int)fVar1 + 0x14) * param_1[4];
  local_c = *(float *)((int)fVar1 + 0x18) * param_1[5];
  local_8 = *(float *)((int)fVar1 + 0x1c) * param_1[6];
  fVar8 = (float10)FUN_0041e990();
  param_1[0x12] = (float)fVar8;
  if ((float10)1e-10 <= fVar8) {
    param_1[0x14] = (float)((float10)1.0 / fVar8);
  }
  else {
    param_1[0x12] = 1.0;
    param_1[0x14] = 1.0;
  }
  fVar1 = param_1[0x19];
  local_10 = param_1[8] * *(float *)((int)fVar1 + 0x14);
  local_c = *(float *)((int)fVar1 + 0x18) * param_1[9];
  local_8 = *(float *)((int)fVar1 + 0x1c) * param_1[10];
  fVar8 = (float10)FUN_0041e990();
  param_1[0x13] = (float)fVar8;
  if ((float10)1e-10 <= fVar8) {
    param_1[0x15] = (float)((float10)1.0 / fVar8);
  }
  else {
    param_1[0x13] = 1.0;
    param_1[0x15] = 1.0;
  }
  param_1[0xe] = *(float *)((int)param_1[0x19] + 0x20);
  pbVar7 = (byte *)param_1[0x18];
  param_1[0x10] = *(float *)((int)param_1[0x19] + 0x40);
  if ((*pbVar7 & 0xc) != 0) {
    param_1[0xd] = param_1[0xe] * 10000.0;
    param_1[0xf] = param_1[0x10] * 0.0001;
    param_1[0x12] = param_1[0x13] * 10000.0;
    param_1[0x14] = param_1[0x15] * 0.0001;
    return;
  }
  param_1[0xd] = *(float *)(pbVar7 + 0x20);
  param_1[0xf] = *(float *)(pbVar7 + 0x40);
  return;
}


