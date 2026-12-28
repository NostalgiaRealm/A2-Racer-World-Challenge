
/* ==== FUN_00582aa0 @ 00582aa0 ==== 
 * signature: undefined FUN_00582aa0(void)
 * body: 00582aa0-00582d0e
 */

undefined4 FUN_00582aa0(float param_1,float param_2,float *param_3,float *param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  iVar2 = *(int *)((int)param_1 + 0x7c);
  uVar3 = *(undefined4 *)(iVar2 + 4);
  iVar4 = *(int *)((int)param_2 + 0x7c);
  local_30 = *(float *)(iVar2 + 0x10) - *(float *)(iVar4 + 0x10);
  pfVar7 = (float *)(iVar4 + 0x10);
  iVar6 = (int)param_1 + 0x8c;
  iVar1 = (int)param_2 + 0x8c;
  local_2c = *(float *)(iVar2 + 0x14) - *(float *)(iVar4 + 0x14);
  local_28 = *(float *)(iVar2 + 0x18) - *(float *)(iVar4 + 0x18);
  param_1 = 3.4028235e+38;
  local_24 = local_30;
  local_20 = local_2c;
  local_1c = local_28;
  iVar5 = FUN_00582970(iVar6,iVar1,&local_30,uVar3,&param_1,&local_24);
  local_30 = *pfVar7 - *(float *)(iVar2 + 0x10);
  param_2 = 3.4028235e+38;
  local_2c = *(float *)(iVar4 + 0x14) - *(float *)(iVar2 + 0x14);
  local_28 = *(float *)(iVar4 + 0x18) - *(float *)(iVar2 + 0x18);
  local_18 = local_30;
  local_14 = local_2c;
  local_10 = local_28;
  iVar6 = FUN_00582970(iVar1,iVar6,&local_30,uVar3,&param_2,&local_c);
  if (iVar5 != 0) {
    if (iVar6 == 0) {
      *param_3 = param_1;
      local_18 = param_1 * *pfVar7 + local_24;
      local_14 = local_20 + param_1 * *(float *)(iVar4 + 0x14);
      local_10 = local_1c + param_1 * *(float *)(iVar4 + 0x18);
    }
    else if (param_1 < param_2 == (param_1 == param_2)) {
      *param_3 = param_2;
      local_18 = local_c + param_2 * *(float *)(iVar2 + 0x10);
      local_14 = local_8 + param_2 * *(float *)(iVar2 + 0x14);
      local_10 = local_4 + param_2 * *(float *)(iVar2 + 0x18);
    }
    else {
      *param_3 = param_1;
      local_18 = local_24 + param_1 * *pfVar7;
      local_14 = local_20 + param_1 * *(float *)(iVar4 + 0x14);
      local_10 = local_1c + param_1 * *(float *)(iVar4 + 0x18);
    }
    *param_4 = local_18;
    param_4[1] = local_14;
    param_4[2] = local_10;
    return 1;
  }
  if (iVar6 == 0) {
    return 0;
  }
  *param_3 = param_2;
  FUN_004fa7b0(param_2 * *(float *)(iVar2 + 0x10),param_2 * *(float *)(iVar2 + 0x14),
               param_2 * *(float *)(iVar2 + 0x18));
  pfVar7 = (float *)FUN_00411d90(&local_24,&local_18);
  *param_4 = *pfVar7;
  param_4[1] = pfVar7[1];
  param_4[2] = pfVar7[2];
  return 1;
}


