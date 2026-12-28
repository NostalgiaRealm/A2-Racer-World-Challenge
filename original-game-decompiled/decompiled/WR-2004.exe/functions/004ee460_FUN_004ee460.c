
/* ==== FUN_004ee460 @ 004ee460 ==== 
 * signature: undefined FUN_004ee460(void)
 * body: 004ee460-004ee5cd
 */

void __thiscall FUN_004ee460(int param_1,undefined4 param_2,float *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float local_18;
  float local_14;
  
  FUN_004ed920(param_1 + 0x3c,param_2,param_3);
  fVar1 = *(float *)(param_4 + 0x54);
  fVar2 = *(float *)(param_4 + 0x50);
  iVar3 = FUN_0055420a();
  fVar2 = (fVar1 - fVar2) * (float)(iVar3 % 10000) * 0.0001 + fVar2;
  *param_3 = fVar2 * *param_3;
  param_3[1] = fVar2 * param_3[1];
  param_3[2] = fVar2 * param_3[2];
  if (*(float *)(param_1 + 0x70) <= 0.0) {
    local_18 = DAT_00658938;
    local_14 = DAT_0065893c;
    fVar1 = DAT_00658940;
  }
  else {
    fVar1 = 1.0 / *(float *)(param_1 + 0x70);
    local_18 = (*(float *)(param_1 + 0x60) - *(float *)(param_1 + 0x2c)) * fVar1;
    local_14 = (*(float *)(param_1 + 100) - *(float *)(param_1 + 0x30)) * fVar1;
    fVar1 = (*(float *)(param_1 + 0x68) - *(float *)(param_1 + 0x34)) * fVar1;
  }
  fVar2 = *(float *)(param_4 + 0x18);
  *param_3 = local_18 * fVar2 + *param_3;
  param_3[1] = local_14 * fVar2 + param_3[1];
  param_3[2] = fVar1 * fVar2 + param_3[2];
  return;
}


