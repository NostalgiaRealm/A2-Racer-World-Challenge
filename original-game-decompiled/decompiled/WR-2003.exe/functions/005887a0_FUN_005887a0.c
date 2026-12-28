
/* ==== FUN_005887a0 @ 005887a0 ==== 
 * signature: undefined FUN_005887a0(void)
 * body: 005887a0-00588a61
 */

undefined4 FUN_005887a0(float param_1,float param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  undefined1 local_c [12];
  
  iVar6 = (int)param_1;
  iVar3 = *(int *)((int)param_1 + 0x7c);
  uVar4 = *(undefined4 *)(iVar3 + 4);
  iVar5 = *(int *)((int)param_2 + 0x7c);
  param_1 = 3.4028235e+38;
  local_3c = *(float *)(iVar3 + 0x10) - *(float *)(iVar5 + 0x10);
  pfVar9 = (float *)(iVar5 + 0x10);
  iVar8 = (int)param_2 + 0x8c;
  local_38 = *(float *)(iVar3 + 0x14) - *(float *)(iVar5 + 0x14);
  local_34 = *(float *)(iVar3 + 0x18) - *(float *)(iVar5 + 0x18);
  local_30 = local_3c;
  local_2c = local_38;
  local_28 = local_34;
  iVar7 = FUN_00588670(iVar6 + 0x8c,iVar8,&local_3c,uVar4,&param_1,&local_30);
  param_2 = 3.4028235e+38;
  local_3c = *pfVar9 - *(float *)(iVar3 + 0x10);
  local_38 = *(float *)(iVar5 + 0x14) - *(float *)(iVar3 + 0x14);
  local_34 = *(float *)(iVar5 + 0x18) - *(float *)(iVar3 + 0x18);
  local_24 = local_3c;
  local_20 = local_38;
  local_1c = local_34;
  iVar8 = FUN_00588670(iVar8,iVar6 + 0x8c,&local_3c,uVar4,&param_2,&local_18);
  if (iVar7 == 0) {
    if (iVar8 != 0) {
      *param_3 = param_2;
      FUN_0040e7d0(param_2 * *(float *)(iVar3 + 0x10),param_2 * *(float *)(iVar3 + 0x14),
                   param_2 * *(float *)(iVar3 + 0x18));
      pfVar9 = (float *)FUN_00411f00(&local_24,local_c);
      *param_4 = *pfVar9;
      param_4[1] = pfVar9[1];
      param_4[2] = pfVar9[2];
      return 1;
    }
    return 0;
  }
  if (iVar8 != 0) {
    if (param_1 <= param_2) {
      *param_3 = param_1;
      fVar1 = *(float *)(iVar5 + 0x14);
      fVar2 = *(float *)(iVar5 + 0x18);
      *param_4 = local_30 + param_1 * *pfVar9;
      param_4[1] = local_2c + param_1 * fVar1;
      param_4[2] = local_28 + param_1 * fVar2;
      return 1;
    }
    *param_3 = param_2;
    fVar1 = *(float *)(iVar3 + 0x14);
    fVar2 = *(float *)(iVar3 + 0x18);
    *param_4 = local_18 + param_2 * *(float *)(iVar3 + 0x10);
    param_4[1] = local_14 + param_2 * fVar1;
    param_4[2] = local_10 + param_2 * fVar2;
    return 1;
  }
  *param_3 = param_1;
  fVar1 = *(float *)(iVar5 + 0x14);
  fVar2 = *(float *)(iVar5 + 0x18);
  *param_4 = param_1 * *pfVar9 + local_30;
  param_4[1] = local_2c + param_1 * fVar1;
  param_4[2] = local_28 + param_1 * fVar2;
  return 1;
}


