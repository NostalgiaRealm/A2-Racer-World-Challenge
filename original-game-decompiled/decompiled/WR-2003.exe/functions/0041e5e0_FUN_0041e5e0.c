
/* ==== FUN_0041e5e0 @ 0041e5e0 ==== 
 * signature: undefined FUN_0041e5e0(void)
 * body: 0041e5e0-0041e73c
 */

void __thiscall FUN_0041e5e0(int param_1,float param_2,undefined4 param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  float10 fVar7;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_1c;
  float local_18;
  
  fVar4 = param_2;
  FUN_00423cb0(param_2,&local_40,&param_2);
  local_30 = local_40 + param_2;
  local_2c = local_3c + param_2;
  local_28 = local_38 + param_2;
  iVar5 = FUN_0041d5a0(&local_40,&local_30);
  if (iVar5 != 0) {
    uVar6 = (uint)*(ushort *)((int)fVar4 + 0x22);
    while (uVar6 = uVar6 - 1, -1 < (int)uVar6) {
      iVar5 = *(int *)(*(int *)((int)fVar4 + 0x24) + uVar6 * 4);
      iVar1 = *(int *)(*(int *)(iVar5 + 0x24) + 0x98);
      local_1c = *(float *)(iVar1 + 0x144);
      local_18 = *(float *)(iVar1 + 0x148);
      fVar2 = *(float *)(iVar1 + 4);
      fVar3 = *(float *)(param_1 + 0x44) * 0.5 + fVar2;
      local_50 = *(float *)(iVar1 + 0x140) - *(float *)(param_1 + 0x24);
      local_4c = local_1c - *(float *)(param_1 + 0x28);
      local_48 = local_18 - *(float *)(param_1 + 0x2c);
      if (local_50 * local_50 + local_48 * local_48 + local_4c * local_4c < fVar3 * fVar3) {
        FUN_0041ea50(param_1 + 0x34,&local_50);
        fVar7 = (float10)FUN_0041ea30();
        if (fVar7 < (float10)fVar2 * (float10)fVar2) {
          FUN_0041e490(*(undefined4 *)(iVar5 + 0x24));
        }
      }
    }
    uVar6 = (uint)*(ushort *)((int)fVar4 + 0x1a);
    while (uVar6 = uVar6 - 1, -1 < (int)uVar6) {
      FUN_0041e5e0(*(undefined4 *)(*(int *)((int)fVar4 + 0x1c) + uVar6 * 4),param_3);
    }
  }
  return;
}


