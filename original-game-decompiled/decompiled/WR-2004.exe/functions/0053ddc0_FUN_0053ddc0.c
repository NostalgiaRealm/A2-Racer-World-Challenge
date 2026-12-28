
/* ==== FUN_0053ddc0 @ 0053ddc0 ==== 
 * signature: undefined FUN_0053ddc0(void)
 * body: 0053ddc0-0053dfdb
 */

void FUN_0053ddc0(float param_1,undefined4 param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float *pfVar4;
  int iVar5;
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
  
  FUN_005ad760(local_48);
  FUN_0058c7e0(&DAT_006589b4);
  uVar3 = FUN_005ad420(local_24,local_48);
  FUN_0058c7e0(uVar3);
  if (local_68 * local_78 + local_64 * local_74 + local_60 * local_70 + local_5c * local_6c < 0.0) {
    pfVar4 = (float *)FUN_0058c390(&local_a0);
    local_78 = *pfVar4;
    local_74 = pfVar4[1];
    local_70 = pfVar4[2];
    local_6c = pfVar4[3];
  }
  if (0.0 <= param_1) {
    if (1.0 < param_1) {
      param_1 = 1.0;
    }
  }
  else {
    param_1 = 0.0;
  }
  pfVar4 = (float *)FUN_005acee0(local_58,param_1,&local_78,&local_68);
  local_9c = pfVar4[1];
  local_a0 = *pfVar4;
  local_94 = pfVar4[3];
  local_98 = pfVar4[2];
  fVar1 = local_98 + local_98;
  fVar2 = local_94 + local_94;
  local_88 = local_a0 * (local_9c + local_9c);
  local_80 = local_a0 * fVar1;
  local_8c = local_a0 * fVar2;
  local_90 = local_9c * (local_9c + local_9c);
  local_84 = local_9c * fVar1;
  local_7c = local_9c * fVar2;
  *param_3 = 1.0 - (local_94 * fVar2 + local_98 * fVar1);
  param_3[3] = local_84 + local_8c;
  param_3[6] = local_7c - local_80;
  param_3[1] = local_84 - local_8c;
  param_3[4] = 1.0 - (local_94 * fVar2 + local_90);
  param_3[7] = local_88 + local_98 * fVar2;
  param_3[2] = local_7c + local_80;
  param_3[5] = local_98 * fVar2 - local_88;
  param_3[8] = 1.0 - (local_98 * fVar1 + local_90);
  pfVar4 = (float *)FUN_005ad420(local_24,param_2);
  for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
    *param_3 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    param_3 = param_3 + 1;
  }
  return;
}


