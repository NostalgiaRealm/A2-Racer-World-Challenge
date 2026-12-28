
/* ==== FUN_005aba20 @ 005aba20 ==== 
 * signature: undefined FUN_005aba20(void)
 * body: 005aba20-005abafb
 */

void __fastcall FUN_005aba20(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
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
  local_1c = 0;
  fVar2 = *(float *)(param_1 + 0x148) - *(float *)(param_1 + 0x13c);
  local_30 = 1;
  local_2c = 2;
  local_28 = 0;
  *(float *)(param_1 + 0x154) = fVar2;
  fVar3 = *(float *)(param_1 + 0x124) - *(float *)(param_1 + 0x120);
  *(float *)(param_1 + 0x128) = fVar3;
  *(float *)(param_1 + 0x134) = *(float *)(param_1 + 0x130) - *(float *)(param_1 + 300);
  local_24 = -*(float *)(param_1 + 0x108);
  local_20 = local_24;
  FUN_005a9820(fVar3,fVar3 + fVar1,fVar3 + fVar2,local_c,local_18);
  FUN_005a99e0(0x2000,&local_24,&local_30,local_c,local_18,*(undefined4 *)(param_1 + 0x134));
  return;
}


