
/* ==== FUN_0041e120 @ 0041e120 ==== 
 * signature: undefined FUN_0041e120(void)
 * body: 0041e120-0041e22b
 */

void __thiscall FUN_0041e120(float *param_1,float param_2,float param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_8;
  
  fVar4 = param_3;
  fVar3 = param_2;
  FUN_00423540(param_2,&local_30,&param_2);
  local_18 = param_2 * 0.5;
  local_20 = local_30 + local_18;
  local_1c = local_2c + local_18;
  local_18 = local_28 + local_18;
  iVar5 = FUN_0041d500(&local_20,param_2);
  if (iVar5 != 0) {
    uVar6 = (uint)*(ushort *)((int)fVar3 + 0x22);
    while (uVar6 = uVar6 - 1, -1 < (int)uVar6) {
      iVar5 = *(int *)(*(int *)(*(int *)((int)fVar3 + 0x24) + uVar6 * 4) + 0x24);
      iVar1 = *(int *)(iVar5 + 0x98);
      local_8 = *(float *)(iVar1 + 0x148);
      param_3 = *(float *)(iVar1 + 4) + param_1[4];
      local_20 = *(float *)(iVar1 + 0x140) - *param_1;
      fVar2 = *(float *)(iVar1 + 0x144) - param_1[1];
      fVar2 = local_20 * local_20 + (local_8 - param_1[2]) * (local_8 - param_1[2]) + fVar2 * fVar2;
      if (param_3 * param_3 < fVar2 == (param_3 * param_3 == fVar2)) {
        FUN_0041dec0(iVar5);
      }
    }
    uVar6 = (uint)*(ushort *)((int)fVar3 + 0x1a);
    while (uVar6 = uVar6 - 1, -1 < (int)uVar6) {
      FUN_0041e120(*(undefined4 *)(*(int *)((int)fVar3 + 0x1c) + uVar6 * 4),fVar4);
    }
  }
  return;
}


