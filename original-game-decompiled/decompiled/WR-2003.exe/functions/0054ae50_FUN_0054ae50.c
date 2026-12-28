
/* ==== FUN_0054ae50 @ 0054ae50 ==== 
 * signature: undefined FUN_0054ae50(void)
 * body: 0054ae50-0054afd7
 */

void FUN_0054ae50(float *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  float fVar2;
  int iVar3;
  float local_18;
  float local_14;
  float local_10;
  
  local_18 = 0.0;
  local_14 = 0.0;
  local_10 = 0.0;
  iVar1 = *(int *)(*(int *)(*(int *)(param_3 + 0xa0) + 8) + 0x228);
  if (iVar1 != 0) {
    iVar3 = *(int *)(iVar1 + 0xc);
    if (iVar3 == 0) {
      iVar3 = *(int *)(iVar1 + 0x18);
      if (iVar3 != 0) {
        local_18 = *(float *)(iVar1 + 0x24) - *(float *)(iVar3 + 0x24);
        local_14 = *(float *)(iVar1 + 0x28) - *(float *)(iVar3 + 0x28);
        local_10 = *(float *)(iVar1 + 0x2c) - *(float *)(iVar3 + 0x2c);
      }
    }
    else {
      local_18 = *(float *)(iVar3 + 0x24) - *(float *)(iVar1 + 0x24);
      local_14 = *(float *)(iVar3 + 0x28) - *(float *)(iVar1 + 0x28);
      local_10 = *(float *)(iVar3 + 0x2c) - *(float *)(iVar1 + 0x2c);
    }
    iVar1 = *(int *)(iVar1 + 0x20);
    iVar3 = FUN_004d7930(param_2);
    if (iVar1 != iVar3) {
      local_18 = -local_18;
      local_14 = -local_14;
      local_10 = -local_10;
    }
    fVar2 = SQRT(local_18 * local_18 + local_14 * local_14 + local_10 * local_10);
    if (fVar2 <= 1e-06) {
      local_18 = 0.0;
      local_14 = 0.0;
      local_10 = 0.0;
    }
    else {
      fVar2 = 1.0 / fVar2;
      local_18 = fVar2 * local_18;
      local_14 = local_14 * fVar2;
      local_10 = local_10 * fVar2;
    }
  }
  *param_1 = local_18;
  param_1[1] = local_14;
  param_1[2] = local_10;
  return;
}


