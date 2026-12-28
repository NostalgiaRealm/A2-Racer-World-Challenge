
/* ==== FUN_00430b50 @ 00430b50 ==== 
 * signature: undefined FUN_00430b50(void)
 * body: 00430b50-00430e3c
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_00430b50(int param_1,float param_2,float param_3)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int unaff_EBP;
  int iVar8;
  uint *puVar9;
  float10 fVar10;
  float local_a0 [4];
  undefined4 local_90;
  undefined4 local_8c;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  int *local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_a0[0] = param_2;
  local_a0[1] = param_3;
  uVar3 = (uint)((**(byte **)((int)param_3 + 0x98) & 0xc) != 0);
  fVar1 = local_a0[uVar3];
  if ((**(byte **)((int)fVar1 + 0x98) & 0xc) == 0) {
    FUN_00430a00(param_2,param_3);
    return;
  }
  if (*(short *)(param_1 + uVar3 * 0x1c + 0x32) < 3) {
    local_a0[0] = local_a0[1 - uVar3];
    iVar8 = *(int *)((int)local_a0[0] + 0x98);
    local_5c = *(undefined4 *)(iVar8 + 0x144);
    local_58 = *(undefined4 *)(iVar8 + 0x148);
    local_60 = *(undefined4 *)(iVar8 + 0x140);
    if (*(int *)((int)fVar1 + 0x40) == 0) {
      uVar4 = FUN_00421b30(fVar1);
      *(undefined4 *)((int)fVar1 + 0x40) = uVar4;
    }
    if ((*(char *)((int)fVar1 + 0x78) < '\b') &&
       (**(int **)((int)fVar1 + 0x40) < *(int *)(*(int *)((int)fVar1 + 0x18) + 0x110))) {
      FUN_00421c40();
    }
    FUN_0041f900(&local_60,&local_40);
    piVar5 = (int *)FUN_004267c0();
    iVar8 = 0;
    local_70 = 1.0;
    local_6c = 0.0;
    local_68 = 0.0;
    local_a0[2] = -1e+20;
    if (0 < (short)piVar5[3]) {
      puVar9 = (uint *)(piVar5 + 6);
      do {
        iVar2 = *piVar5;
        iVar6 = (puVar9[-1] & 0xffff) * 0x10 + iVar2;
        local_2c = *(undefined4 *)(iVar6 + 4 + (int)piVar5);
        puVar7 = (undefined4 *)(iVar6 + (int)piVar5);
        local_28 = puVar7[2];
        local_30 = *puVar7;
        puVar7 = (undefined4 *)((*puVar9 & 0xffff) * 0x10 + iVar2 + (int)piVar5);
        local_1c = puVar7[1];
        local_18 = puVar7[2];
        local_20 = *puVar7;
        puVar7 = (undefined4 *)((puVar9[1] & 0xffff) * 0x10 + iVar2 + (int)piVar5);
        local_c = puVar7[1];
        local_8 = puVar7[2];
        local_10 = *puVar7;
        FUN_0041ea90(&local_30,&local_10,&local_20);
        FUN_0041eb40();
        fVar1 = local_40 * local_84 + local_80 * local_3c + local_7c * local_38 + local_78;
        if (local_a0[2] < fVar1) {
          local_70 = local_84;
          local_6c = local_80;
          local_68 = local_7c;
          local_a0[2] = fVar1;
        }
        puVar9 = puVar9 + 4;
        iVar8 = iVar8 + 1;
      } while (iVar8 < (short)piVar5[3]);
    }
    FUN_0041fa10(&local_70,&local_50);
    local_a0[3] = local_50;
    local_90 = local_4c;
    local_8c = local_48;
    fVar10 = (float10)(**(code **)(*local_74 + 0x14))(param_2,param_3);
    if (*(char *)(*(int *)(unaff_EBP + 0x98) + 0x7c) < '\b') {
      local_a0[1] = (float)((float10)local_a0[1] * fVar10);
      local_a0[2] = (float)((float10)local_a0[2] * fVar10);
      local_a0[3] = (float)((float10)local_a0[3] * fVar10);
      FUN_00433240(local_a0 + 1);
      return;
    }
    return;
  }
  FUN_00430a00(param_2,param_3);
  return;
}


