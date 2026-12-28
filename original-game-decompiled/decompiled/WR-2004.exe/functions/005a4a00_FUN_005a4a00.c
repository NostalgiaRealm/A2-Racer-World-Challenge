
/* ==== FUN_005a4a00 @ 005a4a00 ==== 
 * signature: undefined FUN_005a4a00(void)
 * body: 005a4a00-005a4adf
 */

void __fastcall FUN_005a4a00(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  undefined4 local_1c;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  fVar1 = *(float *)(param_1 + 0x144) - *(float *)(param_1 + 0x138);
  *(float *)(param_1 + 0x150) = fVar1;
  fVar2 = *(float *)(param_1 + 0x148) - *(float *)(param_1 + 0x13c);
  local_1c = 0;
  local_30 = 1;
  local_2c = 2;
  *(float *)(param_1 + 0x154) = fVar2;
  local_28 = 0;
  fVar3 = *(float *)(param_1 + 0x124) - *(float *)(param_1 + 0x120);
  fVar4 = *(float *)(param_1 + 0x130) - *(float *)(param_1 + 300);
  *(float *)(param_1 + 0x128) = fVar3;
  *(float *)(param_1 + 0x134) = fVar4;
  local_24 = -*(float *)(param_1 + 0x108);
  local_20 = local_24;
  FUN_005a27c0(fVar3,fVar3 + fVar1,fVar3 + fVar2,local_c,local_18);
  FUN_005a2980(0x2000,&local_24,&local_30,local_c,local_18,fVar4);
  return;
}


