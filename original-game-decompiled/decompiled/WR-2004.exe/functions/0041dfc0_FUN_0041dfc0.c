
/* ==== FUN_0041dfc0 @ 0041dfc0 ==== 
 * signature: undefined FUN_0041dfc0(void)
 * body: 0041dfc0-0041e11e
 */

void __thiscall FUN_0041dfc0(int param_1,float param_2,undefined4 param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  uint uVar7;
  float10 fVar8;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_18;
  
  fVar5 = param_2;
  FUN_00423540(param_2,&local_30,&param_2);
  local_40 = local_30 + param_2;
  local_3c = local_2c + param_2;
  local_38 = local_28 + param_2;
  iVar6 = FUN_0041cff0(&local_30,&local_40);
  if (iVar6 != 0) {
    uVar7 = (uint)*(ushort *)((int)fVar5 + 0x22);
    while (uVar7 = uVar7 - 1, -1 < (int)uVar7) {
      iVar6 = *(int *)(*(int *)((int)fVar5 + 0x24) + uVar7 * 4);
      iVar1 = *(int *)(*(int *)(iVar6 + 0x24) + 0x98);
      local_18 = *(float *)(iVar1 + 0x148);
      fVar2 = *(float *)(iVar1 + 4);
      fVar3 = *(float *)(param_1 + 0x44) * 0.5 + fVar2;
      local_40 = *(float *)(iVar1 + 0x140) - *(float *)(param_1 + 0x24);
      local_3c = *(float *)(iVar1 + 0x144) - *(float *)(param_1 + 0x28);
      local_38 = local_18 - *(float *)(param_1 + 0x2c);
      fVar4 = local_40 * local_40 + local_38 * local_38 + local_3c * local_3c;
      fVar3 = fVar3 * fVar3;
      if (fVar3 < fVar4 == (fVar3 == fVar4)) {
        FUN_005cb9a0(param_1 + 0x34,&local_40);
        fVar8 = (float10)FUN_00569550();
        if (fVar8 < (float10)fVar2 * (float10)fVar2) {
          FUN_0041de60(*(undefined4 *)(iVar6 + 0x24));
        }
      }
    }
    uVar7 = (uint)*(ushort *)((int)fVar5 + 0x1a);
    while (uVar7 = uVar7 - 1, -1 < (int)uVar7) {
      FUN_0041dfc0(*(undefined4 *)(*(int *)((int)fVar5 + 0x1c) + uVar7 * 4),param_3);
    }
  }
  return;
}


