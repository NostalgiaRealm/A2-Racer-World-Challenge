
/* ==== FUN_0043d300 @ 0043d300 ==== 
 * signature: undefined FUN_0043d300(void)
 * body: 0043d300-0043d525
 */

void __thiscall
FUN_0043d300(int param_1,float *param_2,uint param_3,undefined4 param_4,float *param_5)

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
  float fVar10;
  float10 fVar11;
  float local_50;
  float local_4c;
  float local_48;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  FUN_00421ba0(param_3,param_4,&local_20);
  FUN_00421ba0(*(int *)(&DAT_0063b9ec + (param_3 & 0xc)) + param_3,param_4,&local_10);
  fVar2 = local_10 - local_20;
  fVar3 = local_c - local_1c;
  fVar4 = local_8 - local_18;
  local_30 = *param_2 - local_20;
  local_2c = param_2[1] - local_1c;
  local_28 = param_2[2] - local_18;
  fVar11 = (float10)FUN_0041edb0(fVar2 * fVar2 + fVar3 * fVar3 + fVar4 * fVar4);
  fVar1 = (float)fVar11;
  fVar5 = local_28 * fVar3;
  fVar6 = fVar4 * local_2c;
  fVar7 = fVar4 * local_30;
  fVar8 = local_28 * fVar2;
  fVar9 = local_2c * fVar2;
  fVar10 = fVar3 * local_30;
  fVar11 = (float10)FUN_0041f010();
  fVar11 = fVar11 * (float10)fVar1;
  *(float *)(param_1 + 0x58) = (float)fVar11;
  if (fVar11 * fVar11 <= (float10)1e-10) {
    local_50 = 1.0;
    local_4c = 0.0;
    local_48 = 0.0;
  }
  else {
    fVar11 = (float10)fVar1 / fVar11;
    local_50 = (float)((float10)(fVar5 - fVar6) * fVar11);
    local_4c = (float)((float10)(fVar7 - fVar8) * fVar11);
    local_48 = (float)((float10)(fVar9 - fVar10) * fVar11);
  }
  *param_5 = local_48 * fVar3 - local_4c * fVar4;
  param_5[1] = fVar4 * local_50 - local_48 * fVar2;
  param_5[2] = local_4c * fVar2 - fVar3 * local_50;
  FUN_0041ee80();
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  param_5[8] = *param_2;
  param_5[9] = fVar2;
  param_5[10] = fVar3;
  param_5[0x1e] = local_50;
  param_5[0x1f] = local_4c;
  param_5[0x20] = local_48;
  if ((char)*(uint *)(param_1 + 0x60) == '\x01') {
    *(uint *)(param_1 + 0x60) = *(uint *)(param_1 + 0x60) & 0xffffff00;
    fVar11 = (float10)FUN_004536d0(&local_30);
    fVar11 = (float10)fVar1 * (float10)fVar1 * fVar11;
    if ((fVar11 < (float10)0.0) || ((float10)1.0 < fVar11)) {
      param_5[0x15] = (float)((uint)param_5[0x15] & 0xfffffdff | 0x100);
    }
  }
  return;
}


