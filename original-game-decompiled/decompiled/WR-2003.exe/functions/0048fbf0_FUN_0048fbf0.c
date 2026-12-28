
/* ==== FUN_0048fbf0 @ 0048fbf0 ==== 
 * signature: undefined FUN_0048fbf0(void)
 * body: 0048fbf0-0048fdf1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_0048fbf0(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  float *pfVar9;
  int iVar10;
  ushort local_88;
  ushort local_86;
  undefined2 uStack_84;
  undefined2 uStack_82;
  float local_80;
  float local_7c;
  float local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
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
  
  fVar1 = _DAT_00640a0c * *param_3;
  fVar2 = _DAT_00640a0c * param_3[1];
  fVar3 = _DAT_00640a0c * param_3[2];
  local_88 = 0;
  local_86 = 0;
  uStack_84 = 0;
  uStack_82 = 0;
  pfVar9 = &local_80;
  iVar10 = 8;
  fVar4 = _DAT_00640a0c * *param_2;
  fVar5 = _DAT_00640a0c * param_2[1];
  fVar6 = _DAT_00640a0c * param_2[2];
  do {
    if (local_88 <= local_86) {
      FUN_00429870();
    }
    *(float **)(CONCAT22(uStack_82,uStack_84) + (uint)local_86 * 4) = pfVar9;
    local_86 = local_86 + 1;
    pfVar9 = pfVar9 + 4;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  local_80 = fVar1;
  local_7c = fVar2;
  local_78 = fVar3;
  local_70 = fVar4;
  local_6c = fVar2;
  local_68 = fVar3;
  local_60 = fVar1;
  local_5c = fVar5;
  local_58 = fVar3;
  local_50 = fVar4;
  local_4c = fVar5;
  local_48 = fVar3;
  local_40 = fVar1;
  local_3c = fVar2;
  local_38 = fVar6;
  local_30 = fVar4;
  local_2c = fVar2;
  local_28 = fVar6;
  local_20 = fVar1;
  local_1c = fVar5;
  local_18 = fVar6;
  local_10 = fVar4;
  local_c = fVar5;
  local_8 = fVar6;
  uVar7 = FUN_005d9d70(&local_88);
  puVar8 = (undefined4 *)FUN_00423d90(8);
  if (puVar8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    *puVar8 = &PTR_FUN_00617c8c;
    puVar8[1] = uVar7;
  }
  pfVar9 = (float *)CONCAT22(uStack_82,uStack_84);
  *(undefined4 *)(param_1 + 0x10) = uVar7;
  if ((pfVar9 != &local_80) && (pfVar9 != (float *)0x0)) {
    FUN_00423dd0(pfVar9);
  }
  return puVar8;
}


