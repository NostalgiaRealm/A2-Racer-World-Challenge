
/* ==== FUN_0048f900 @ 0048f900 ==== 
 * signature: undefined FUN_0048f900(void)
 * body: 0048f900-0048faad
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_0048f900(int param_1,float *param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  float *pfVar3;
  int iVar4;
  ushort local_94;
  ushort uStack_92;
  undefined2 local_90;
  undefined2 uStack_8e;
  float local_8c;
  float local_88;
  float local_84;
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
  
  local_90 = 0;
  uStack_8e = 0;
  pfVar3 = &local_80;
  iVar4 = 8;
  local_8c = _DAT_00640a0c * *param_2 * 0.5;
  local_88 = _DAT_00640a0c * param_2[1] * 0.5;
  local_94 = 0;
  local_84 = _DAT_00640a0c * param_2[2] * 0.5;
  uStack_92 = 0;
  do {
    if (local_94 <= uStack_92) {
      FUN_00429870();
    }
    *(float **)(CONCAT22(uStack_8e,local_90) + (uint)uStack_92 * 4) = pfVar3;
    uStack_92 = uStack_92 + 1;
    pfVar3 = pfVar3 + 4;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  local_80 = -local_8c;
  local_7c = -local_88;
  local_78 = -local_84;
  local_70 = local_8c;
  local_5c = local_88;
  local_50 = local_8c;
  local_4c = local_88;
  local_38 = local_84;
  local_30 = local_8c;
  local_28 = local_84;
  local_1c = local_88;
  local_18 = local_84;
  local_10 = local_8c;
  local_c = local_88;
  local_8 = local_84;
  local_6c = local_7c;
  local_68 = local_78;
  local_60 = local_80;
  local_58 = local_78;
  local_48 = local_78;
  local_40 = local_80;
  local_3c = local_7c;
  local_2c = local_7c;
  local_20 = local_80;
  uVar1 = FUN_005d9d70(&local_94);
  puVar2 = (undefined4 *)FUN_00423d90(8);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = &PTR_FUN_00617c8c;
    puVar2[1] = uVar1;
  }
  *(undefined4 *)(param_1 + 0x10) = uVar1;
  FUN_00423d60();
  return puVar2;
}


