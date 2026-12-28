
/* ==== FUN_00545720 @ 00545720 ==== 
 * signature: undefined FUN_00545720(void)
 * body: 00545720-0054588b
 */

void FUN_00545720(float *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  float fVar2;
  int iVar3;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_18 = 0.0;
  local_14 = 0.0;
  local_10 = 0.0;
  iVar1 = *(int *)(*(int *)(*(int *)(param_3 + 0xa0) + 8) + 0x228);
  if (iVar1 == 0) goto LAB_0054586c;
  iVar3 = *(int *)(iVar1 + 0xc);
  if (iVar3 == 0) {
    iVar3 = *(int *)(iVar1 + 0x18);
    if (iVar3 != 0) {
      local_c = *(float *)(iVar1 + 0x24) - *(float *)(iVar3 + 0x24);
      local_8 = *(float *)(iVar1 + 0x28) - *(float *)(iVar3 + 0x28);
      local_10 = *(float *)(iVar1 + 0x2c) - *(float *)(iVar3 + 0x2c);
      goto LAB_0054579a;
    }
  }
  else {
    local_c = *(float *)(iVar3 + 0x24) - *(float *)(iVar1 + 0x24);
    local_8 = *(float *)(iVar3 + 0x28) - *(float *)(iVar1 + 0x28);
    local_10 = *(float *)(iVar3 + 0x2c) - *(float *)(iVar1 + 0x2c);
LAB_0054579a:
    local_18 = local_c;
    local_14 = local_8;
  }
  iVar1 = *(int *)(iVar1 + 0x20);
  iVar3 = FUN_004d39e0(param_2);
  if (iVar1 != iVar3) {
    local_18 = -local_18;
    local_14 = -local_14;
    local_10 = -local_10;
  }
  fVar2 = SQRT(local_18 * local_18 + local_10 * local_10 + local_14 * local_14);
  if (fVar2 <= 1e-06) {
    local_18 = 0.0;
    local_14 = 0.0;
    local_10 = 0.0;
  }
  else {
    fVar2 = 1.0 / fVar2;
    local_18 = local_18 * fVar2;
    local_14 = local_14 * fVar2;
    local_10 = local_10 * fVar2;
  }
LAB_0054586c:
  *param_1 = local_18;
  param_1[1] = local_14;
  param_1[2] = local_10;
  return;
}


