
/* ==== FUN_005a45c0 @ 005a45c0 ==== 
 * signature: undefined FUN_005a45c0(void)
 * body: 005a45c0-005a468c
 */

void __fastcall FUN_005a45c0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined1 local_18 [12];
  undefined1 local_c [12];
  
  fVar1 = *(float *)(param_1 + 0x1e0) - *(float *)(param_1 + 0x1d4);
  *(float *)(param_1 + 0x1ec) = fVar1;
  local_30 = 1;
  fVar2 = *(float *)(param_1 + 0x1e4) - *(float *)(param_1 + 0x1d8);
  local_2c = 2;
  local_28 = 0;
  *(float *)(param_1 + 0x1f0) = fVar2;
  local_1c = *(float *)(param_1 + 0x1c0) - *(float *)(param_1 + 0x1bc);
  *(float *)(param_1 + 0x1c4) = local_1c;
  fVar3 = *(float *)(param_1 + 0x1cc) - *(float *)(param_1 + 0x1c8);
  *(float *)(param_1 + 0x1d0) = fVar3;
  local_24 = local_1c - *(float *)(param_1 + 0x1a4);
  local_20 = local_24;
  FUN_005a27c0(0,fVar1,fVar2,local_c,local_18);
  FUN_005a2980(0x10000,local_c,local_18,&local_24,&local_30,fVar3);
  return;
}


