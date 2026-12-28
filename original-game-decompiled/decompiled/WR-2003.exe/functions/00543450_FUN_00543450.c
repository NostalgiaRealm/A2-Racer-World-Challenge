
/* ==== FUN_00543450 @ 00543450 ==== 
 * signature: undefined FUN_00543450(void)
 * body: 00543450-00543677
 */

void FUN_00543450(float param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 uVar4;
  float *pfVar5;
  int iVar6;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  undefined1 local_58 [16];
  undefined1 local_48 [36];
  undefined1 local_24 [36];
  
  FUN_005b51e0(local_48);
  FUN_00593530(&DAT_00667038);
  uVar4 = FUN_005b4ea0(local_24,local_48);
  FUN_00593530(uVar4);
  if (local_68 * local_78 + local_64 * local_74 + local_60 * local_70 + local_5c * local_6c < 0.0) {
    pfVar5 = (float *)FUN_00593090(&local_a0);
    local_78 = *pfVar5;
    local_74 = pfVar5[1];
    local_70 = pfVar5[2];
    local_6c = pfVar5[3];
  }
  if (0.0 <= param_1) {
    if (1.0 < param_1) {
      param_1 = 1.0;
    }
  }
  else {
    param_1 = 0.0;
  }
  pfVar5 = (float *)FUN_005b4950(local_58,param_1,&local_78,&local_68);
  local_a0 = *pfVar5;
  local_9c = pfVar5[1];
  local_98 = pfVar5[2];
  local_94 = pfVar5[3];
  fVar2 = local_98 + local_98;
  fVar3 = local_94 + local_94;
  local_90 = local_a0 * (local_9c + local_9c);
  local_7c = local_a0 * fVar2;
  local_88 = local_a0 * fVar3;
  fVar1 = (local_9c + local_9c) * local_9c;
  local_8c = local_9c * fVar3;
  local_84 = local_98 * fVar2;
  local_80 = local_98 * fVar3;
  *param_3 = 1.0 - (local_94 * fVar3 + local_84);
  param_3[3] = local_9c * fVar2 + local_88;
  param_3[6] = local_8c - local_7c;
  param_3[1] = local_9c * fVar2 - local_88;
  param_3[4] = 1.0 - (local_94 * fVar3 + fVar1);
  param_3[7] = local_80 + local_90;
  param_3[2] = local_8c + local_7c;
  param_3[5] = local_80 - local_90;
  param_3[8] = 1.0 - (local_84 + fVar1);
  pfVar5 = (float *)FUN_005b4ea0(local_24,param_2);
  for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
    *param_3 = *pfVar5;
    pfVar5 = pfVar5 + 1;
    param_3 = param_3 + 1;
  }
  return;
}


