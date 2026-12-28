
/* ==== FUN_004f2bc0 @ 004f2bc0 ==== 
 * signature: undefined FUN_004f2bc0(void)
 * body: 004f2bc0-004f2d33
 */

void __thiscall FUN_004f2bc0(int param_1,undefined4 param_2,float *param_3,int param_4)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float local_24;
  float local_20;
  
  FUN_004f2060(param_1 + 0x3c,param_2,param_3);
  fVar1 = *(float *)(param_4 + 0x54);
  fVar2 = *(float *)(param_4 + 0x50);
  iVar3 = FUN_00559d5a();
  fVar2 = (fVar1 - fVar2) * (float)(iVar3 % 10000) * 0.0001 + fVar2;
  *param_3 = fVar2 * *param_3;
  param_3[1] = fVar2 * param_3[1];
  param_3[2] = fVar2 * param_3[2];
  if (*(float *)(param_1 + 0x70) <= 0.0) {
    local_24 = DAT_00666fb8;
    local_20 = DAT_00666fbc;
    fVar1 = DAT_00666fc0;
  }
  else {
    fVar1 = 1.0 / *(float *)(param_1 + 0x70);
    local_24 = (*(float *)(param_1 + 0x60) - *(float *)(param_1 + 0x2c)) * fVar1;
    local_20 = (*(float *)(param_1 + 100) - *(float *)(param_1 + 0x30)) * fVar1;
    fVar1 = (*(float *)(param_1 + 0x68) - *(float *)(param_1 + 0x34)) * fVar1;
  }
  fVar2 = *(float *)(param_4 + 0x18);
  *param_3 = local_24 * fVar2 + *param_3;
  param_3[1] = local_20 * fVar2 + param_3[1];
  param_3[2] = fVar1 * fVar2 + param_3[2];
  return;
}


