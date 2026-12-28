
/* ==== FUN_00435070 @ 00435070 ==== 
 * signature: undefined FUN_00435070(void)
 * body: 00435070-004351b8
 */

void __thiscall FUN_00435070(int param_1,float *param_2)

{
  float fVar1;
  int iVar2;
  int iVar3;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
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
  
  fVar1 = *(float *)(param_1 + 0x70);
  if (fVar1 != 0.0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x44) + 0x98);
    iVar3 = *(int *)(*(int *)(param_1 + 0x14) + 0x98);
    FUN_0041fff0(param_1 + 0x28,&local_30);
    FUN_0041fff0(param_1 + 0x58,&local_20);
    local_40 = local_30 - local_20;
    local_3c = local_2c - local_1c;
    local_38 = local_28 - local_18;
    FUN_0041ee80();
    local_50 = fVar1 * *param_2;
    local_4c = local_3c * local_50;
    local_48 = local_38 * local_50;
    local_50 = local_40 * local_50;
    if (((*(byte *)(param_1 + 0x74) & 1) != 0) && (*(int *)(iVar3 + 0x7c) * 0x1000000 < 0x8000000))
    {
      FUN_004372d0(&local_30,&local_50);
    }
    if (((*(byte *)(param_1 + 0x74) & 2) != 0) && (*(int *)(iVar2 + 0x7c) * 0x1000000 < 0x8000000))
    {
      local_10 = local_50 * -1.0;
      local_c = local_4c * -1.0;
      local_8 = local_48 * -1.0;
      FUN_004372d0(&local_20,&local_10);
    }
  }
  return;
}


