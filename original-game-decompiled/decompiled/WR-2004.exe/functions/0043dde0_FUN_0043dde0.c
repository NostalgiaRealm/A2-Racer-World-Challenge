
/* ==== FUN_0043dde0 @ 0043dde0 ==== 
 * signature: undefined FUN_0043dde0(void)
 * body: 0043dde0-0043e016
 */

void FUN_0043dde0(int param_1,int param_2,undefined4 param_3,float *param_4,float param_5)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float local_7c;
  float local_50;
  float local_4c;
  float local_48;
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
  
  local_7c = -1.0;
  if (*(int *)(*(int *)(param_1 + 0x10) + 0x98) == *(int *)(*(int *)(param_2 + 0x10) + 0x98)) {
    local_7c = 1.0;
  }
  iVar1 = *(int *)(param_1 + 0x40);
  local_50 = *(float *)(param_1 + 0x38);
  iVar2 = *(int *)(param_2 + 0x40);
  local_4c = local_50 * *(float *)(iVar1 + 0x7c);
  local_48 = local_50 * *(float *)(iVar1 + 0x80);
  local_50 = local_50 * *(float *)(iVar1 + 0x78);
  FUN_00428df0(&local_50,iVar1 + 0x88,*(undefined4 *)(param_1 + 0x3c));
  local_40 = *(float *)(param_2 + 0x38);
  local_3c = local_40 * *(float *)(iVar2 + 0x7c);
  local_38 = local_40 * *(float *)(iVar2 + 0x80);
  local_40 = local_40 * *(float *)(iVar2 + 0x78);
  FUN_00428df0(&local_40,iVar2 + 0x88,*(undefined4 *)(param_2 + 0x3c));
  fVar3 = *(float *)(iVar1 + 0x24) - *(float *)(iVar2 + 0x24);
  fVar4 = *(float *)(iVar1 + 0x28) - *(float *)(iVar2 + 0x28);
  fVar5 = *(float *)(iVar1 + 0x20) - *(float *)(iVar2 + 0x20);
  FUN_0041e810();
  fVar6 = fVar5 * local_50 + fVar3 * local_4c + fVar4 * local_48;
  fVar7 = (fVar5 * local_40 + fVar3 * local_3c + fVar4 * local_38) * local_7c;
  fVar8 = (fVar3 * fVar7 + fVar3 * fVar6) * 0.5;
  fVar9 = (fVar4 * fVar7 + fVar4 * fVar6) * 0.5;
  local_10 = (fVar5 * fVar7 + fVar5 * fVar6) * 0.5;
  local_20 = (local_10 - fVar5 * fVar6) * param_5;
  local_1c = (fVar8 - fVar3 * fVar6) * param_5;
  local_18 = (fVar9 - fVar4 * fVar6) * param_5;
  local_7c = local_7c * param_5;
  local_30 = (local_10 - fVar5 * fVar7) * local_7c;
  local_2c = (fVar8 - fVar3 * fVar7) * local_7c;
  local_28 = (fVar9 - fVar4 * fVar7) * local_7c;
  FUN_00435140(param_3,&local_20);
  *param_4 = local_30 + *param_4;
  param_4[1] = local_2c + param_4[1];
  param_4[2] = local_28 + param_4[2];
  return;
}


