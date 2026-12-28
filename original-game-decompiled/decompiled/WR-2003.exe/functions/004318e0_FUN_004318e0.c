
/* ==== FUN_004318e0 @ 004318e0 ==== 
 * signature: undefined FUN_004318e0(void)
 * body: 004318e0-00431c0f
 */

void __thiscall FUN_004318e0(int *param_1,int param_2,float param_3,float param_4)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int unaff_EBX;
  int iVar8;
  uint *puVar9;
  float10 fVar10;
  float local_ac;
  float local_a8 [4];
  undefined4 local_98;
  float local_90;
  float local_8c;
  float local_88;
  float local_84;
  undefined4 local_80;
  undefined4 local_7c;
  int *local_78;
  undefined4 local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_a8[0] = param_3;
  local_a8[1] = param_4;
  uVar3 = (uint)((**(byte **)((int)param_4 + 0x98) & 0xc) != 0);
  fVar1 = local_a8[uVar3];
  local_78 = param_1;
  if ((**(byte **)((int)fVar1 + 0x98) & 0xc) == 0) {
    FUN_00431780(param_3,param_4);
    return;
  }
  if (*(short *)(param_2 + 0x32 + uVar3 * 0x1c) < 3) {
    local_a8[0] = local_a8[1 - uVar3];
    iVar8 = *(int *)((int)local_a8[0] + 0x98);
    local_3c = *(undefined4 *)(iVar8 + 0x144);
    local_38 = *(undefined4 *)(iVar8 + 0x148);
    local_40 = *(undefined4 *)(iVar8 + 0x140);
    if (*(int *)((int)fVar1 + 0x40) == 0) {
      uVar4 = FUN_004222a0(fVar1);
      *(undefined4 *)((int)fVar1 + 0x40) = uVar4;
    }
    if ((*(int *)((int)fVar1 + 0x78) * 0x1000000 < 0x8000000) &&
       (**(int **)((int)fVar1 + 0x40) < *(int *)(*(int *)((int)fVar1 + 0x18) + 0x110))) {
      FUN_004223c0();
    }
    FUN_0041ff80(&local_40,&local_60);
    piVar5 = (int *)FUN_00427080();
    iVar8 = 0;
    local_70 = 1.0;
    local_6c = 0.0;
    local_68 = 0.0;
    local_ac = -1e+20;
    if (0 < (short)piVar5[3]) {
      puVar9 = (uint *)(piVar5 + 6);
      do {
        iVar2 = *piVar5;
        iVar6 = (puVar9[-1] & 0xffff) * 0x10 + iVar2;
        local_80 = *(undefined4 *)(iVar6 + 8 + (int)piVar5);
        local_2c = *(undefined4 *)(iVar6 + 4 + (int)piVar5);
        local_30 = *(undefined4 *)(iVar6 + (int)piVar5);
        puVar7 = (undefined4 *)((*puVar9 & 0xffff) * 0x10 + iVar2 + (int)piVar5);
        local_7c = puVar7[2];
        local_1c = puVar7[1];
        local_20 = *puVar7;
        puVar7 = (undefined4 *)((puVar9[1] & 0xffff) * 0x10 + iVar2 + (int)piVar5);
        local_74 = puVar7[2];
        local_c = puVar7[1];
        local_10 = *puVar7;
        local_28 = local_80;
        local_18 = local_7c;
        local_8 = local_74;
        FUN_0041f110(&local_30,&local_10,&local_20);
        FUN_0041f1c0();
        fVar1 = local_60 * local_90 + local_8c * local_5c + local_88 * local_58 + local_84;
        if (local_ac < fVar1) {
          local_70 = local_90;
          local_6c = local_8c;
          local_68 = local_88;
          local_ac = fVar1;
        }
        puVar9 = puVar9 + 4;
        iVar8 = iVar8 + 1;
        param_1 = local_78;
      } while (iVar8 < (short)piVar5[3]);
    }
    FUN_00420090(&local_70,&local_50);
    local_a8[2] = local_50;
    local_a8[3] = (float)local_4c;
    local_98 = local_48;
    fVar10 = (float10)(**(code **)(*param_1 + 0x14))(param_3,param_4);
    if (*(int *)(*(int *)(unaff_EBX + 0x98) + 0x7c) * 0x1000000 < 0x8000000) {
      local_a8[2] = (float)((float10)local_a8[2] * fVar10);
      local_a8[0] = (float)((float10)local_a8[0] * fVar10);
      local_a8[1] = (float)((float10)local_a8[1] * fVar10);
      FUN_004340f0(local_a8);
      return;
    }
    return;
  }
  FUN_00431780(param_3,param_4);
  return;
}


