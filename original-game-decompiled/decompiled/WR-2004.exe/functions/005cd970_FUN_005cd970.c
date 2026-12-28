
/* ==== FUN_005cd970 @ 005cd970 ==== 
 * signature: undefined FUN_005cd970(void)
 * body: 005cd970-005cda31
 */

float10 __fastcall FUN_005cd970(float *param_1)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  uint uVar5;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  pfVar1 = *(float **)param_1[5];
  uVar5 = (uint)*(ushort *)((int)param_1 + 0x12);
  iVar4 = 0;
  local_38 = 0.0;
  if (uVar5 != 0) {
    do {
      pfVar2 = *(float **)((int)param_1[5] + iVar4 * 4);
      iVar4 = iVar4 + 1;
      pfVar3 = *(float **)((int)param_1[5] + (iVar4 % (int)uVar5) * 4);
      local_1c = pfVar3[1] - pfVar2[1];
      local_18 = pfVar3[2] - pfVar2[2];
      local_20 = *pfVar3 - *pfVar2;
      local_2c = pfVar2[1] - pfVar1[1];
      local_28 = pfVar2[2] - pfVar1[2];
      local_30 = *pfVar2 - *pfVar1;
      FUN_0041e8b0(&local_20,&local_30);
      uVar5 = (uint)*(ushort *)((int)param_1 + 0x12);
      local_38 = local_c * param_1[1] + local_10 * *param_1 + local_8 * param_1[2] + local_38;
    } while (iVar4 < (int)uVar5);
  }
  return (float10)local_38;
}


