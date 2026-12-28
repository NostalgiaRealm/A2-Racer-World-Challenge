
/* ==== FUN_0041e2c0 @ 0041e2c0 ==== 
 * signature: undefined FUN_0041e2c0(void)
 * body: 0041e2c0-0041e48f
 */

void __thiscall FUN_0041e2c0(undefined4 *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_c;
  float local_8;
  
  iVar5 = (int)param_2;
  if (*(int *)((int)param_2 + 0x40) == 0) {
    uVar6 = FUN_004222a0(param_2);
    *(undefined4 *)((int)param_2 + 0x40) = uVar6;
  }
  if ((*(int *)((int)param_2 + 0x78) * 0x1000000 < 0x8000000) &&
     (**(int **)((int)param_2 + 0x40) < *(int *)(*(int *)((int)param_2 + 0x18) + 0x110))) {
    FUN_004223c0();
  }
  iVar7 = *(int *)((int)param_2 + 0x40);
  fVar1 = *(float *)(iVar7 + 0x4c);
  fVar2 = *(float *)(iVar7 + 0x50);
  fVar3 = *(float *)(iVar7 + 0x54);
  fVar4 = *(float *)((int)param_2 + 0x94) * *(float *)((int)param_2 + 0x94);
  local_18 = ((float)param_1[1] - fVar1) * ((float)param_1[1] - fVar1) +
             ((float)param_1[2] - fVar2) * ((float)param_1[2] - fVar2) +
             ((float)param_1[3] - fVar3) * ((float)param_1[3] - fVar3);
  if (fVar4 <= local_18) {
    local_20 = 0x3f800000;
    local_1c = ((float)param_1[1] - fVar1) * (float)param_1[0xd] +
               ((float)param_1[3] - fVar3) * (float)param_1[0xf] +
               ((float)param_1[2] - fVar2) * (float)param_1[0xe];
    local_1c = local_1c + local_1c;
    local_18 = local_18 - fVar4;
    FUN_0041ef70(&local_20);
    if ((0.0 <= local_30) &&
       ((param_2 = local_2c, 0.0 <= local_2c || (param_2 = local_28, 0.0 <= local_28)))) {
      local_c = param_2 * (float)param_1[0xe] + (float)param_1[2];
      local_8 = param_2 * (float)param_1[0xf] + (float)param_1[3];
      local_40 = (param_2 * (float)param_1[0xd] + (float)param_1[1]) - fVar1;
      local_3c = local_c - fVar2;
      local_38 = local_8 - fVar3;
      iVar7 = FUN_0041ee80();
      if (iVar7 != 1) {
        local_40 = 1.0;
        local_3c = 0.0;
        local_38 = 0.0;
      }
      (**(code **)*param_1)(iVar5,0,0,param_2,&local_40);
      return;
    }
  }
  return;
}


