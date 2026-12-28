
/* ==== FUN_00427b50 @ 00427b50 ==== 
 * signature: undefined FUN_00427b50(void)
 * body: 00427b50-00428175
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00427b50(int param_1,int param_2,int param_3)

{
  float fVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  float fVar6;
  undefined4 uVar7;
  uint uVar8;
  float local_44;
  float fStack_40;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  int local_24;
  int local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  uint uStack_c;
  float fStack_8;
  float fStack_4;
  
  iVar2 = *(int *)(*(int *)(((*(uint *)(param_1 + 0x14) ^ 0x100) >> 8 & 3) * 0x1c + 0x28 + param_1)
                  + 0x98);
  iVar3 = *(int *)(*(int *)(param_1 + 0x28) + 0x18);
  iVar4 = *(int *)(*(int *)((*(uint *)(param_1 + 0x14) >> 8 & 3) * 0x1c + 0x28 + param_1) + 0x98);
  local_34 = *(float *)(iVar4 + 0x168) + *(float *)(iVar2 + 0x168);
  local_28 = *(float *)(iVar2 + 0x160) + *(float *)(iVar4 + 0x160) + local_34;
  if (*(int *)(param_1 + 4) != 0xffff) {
    FUN_004304a0(param_1);
    *(undefined4 *)(param_1 + 4) = 0xffff;
  }
  uVar8 = *(uint *)(param_1 + 0x14) >> 0x16 & 0xff;
  fVar1 = *(float *)(&DAT_00655430 + uVar8 * 4);
  if (*(float *)(iVar3 + 0xac) * local_28 * 2.1 + fVar1 < *(float *)(param_1 + 0x54)) {
    if (param_2 == 0) {
      return;
    }
    FUN_00428680(param_1);
    FUN_00428800(param_1,*(float *)(param_1 + 0x54) - fVar1);
    return;
  }
  local_30 = (*(float *)(iVar2 + 0xc0) * *(float *)(param_1 + 0x60) +
             *(float *)(param_1 + 100) * *(float *)(iVar2 + 0xc4) +
             *(float *)(param_1 + 0x68) * *(float *)(iVar2 + 200)) -
             (*(float *)(param_1 + 0x60) * *(float *)(iVar4 + 0xc0) +
             *(float *)(param_1 + 100) * *(float *)(iVar4 + 0xc4) +
             *(float *)(param_1 + 0x68) * *(float *)(iVar4 + 200));
  fVar1 = *(float *)(iVar4 + 0x150) * *(float *)(param_1 + 0x60) +
          *(float *)(iVar4 + 0x154) * *(float *)(param_1 + 100) +
          *(float *)(iVar4 + 0x158) * *(float *)(param_1 + 0x68);
  fVar6 = *(float *)(iVar2 + 0x150) * *(float *)(param_1 + 0x60) +
          *(float *)(iVar2 + 0x154) * *(float *)(param_1 + 100) +
          *(float *)(iVar2 + 0x158) * *(float *)(param_1 + 0x68);
  local_2c = SQRT(1.001 - fVar6 * fVar6) * *(float *)(iVar2 + 0x168) +
             SQRT(1.001 - fVar1 * fVar1) * *(float *)(iVar4 + 0x168) + local_30;
  local_1c = *(float *)(iVar3 + 0xf8);
  local_18 = *(float *)(iVar3 + 0xfc);
  local_14 = *(float *)(iVar3 + 0x100);
  local_10 = *(float *)(iVar3 + 0x104);
  fVar1 = *(float *)(param_1 + 0x54);
  if ((local_2c < _DAT_0065553c) && (local_2c < 1e-10)) {
    return;
  }
  fVar6 = (((local_14 - local_1c) + local_10) - local_18) * local_2c +
          *(float *)(&DAT_00655430 + uVar8 * 4);
  if (fVar6 < fVar1 != (fVar6 == fVar1)) {
    return;
  }
  if ((*(uint *)(param_1 + 0x14) & 0x3000) == 0x1000) {
    return;
  }
  if ((uVar8 != 0) && (bVar5 = 2 < DAT_0065555c, DAT_0065555c = DAT_0065555c + 1, bVar5)) {
    uVar8 = *(uint *)(param_1 + 0x14);
    *(uint *)(param_1 + 0x14) = ((uVar8 & 0xffc00000) - 1 ^ uVar8) & 0x3fc00000 ^ uVar8;
    DAT_0065555c = 0;
  }
  local_24 = param_1;
  local_20 = iVar3;
  (*(code *)(&DAT_00655578)
            [(int)*(short *)(((*(uint *)(param_1 + 0x14) ^ 0x100) >> 8 & 3) * 0x1c + 0x32 + param_1)
             + *(short *)((*(uint *)(param_1 + 0x14) >> 8 & 3) * 0x1c + 0x32 + param_1) * 4])
            (&local_34);
  if (uStack_c == 0) {
    return;
  }
  if (1e-06 <= ((fStack_8 - local_1c) + fStack_4) - local_18) goto LAB_0042813f;
  if (param_3 == 0) {
    fStack_8 = local_1c;
    fStack_4 = local_18;
    goto LAB_0042813f;
  }
  fVar1 = fVar1 - DAT_00655428;
  if ((param_3 == 2) || ((uStack_c & 0xf) != 0)) {
    if (fVar1 < 1e-06) {
      local_44 = *(float *)(iVar3 + 0xf8);
      for (fStack_40 = _DAT_00655558 * 0.001 * *(float *)(iVar3 + 0xac) + *(float *)(iVar3 + 0xfc);
          1.0 < fStack_40; fStack_40 = fStack_40 - 1.0) {
        local_44 = local_44 + 1.0;
      }
      goto LAB_004280fe;
    }
    fStack_8 = *(float *)(iVar3 + 0xf8);
    for (fStack_4 = fVar1 / local_28 + *(float *)(iVar3 + 0xfc); 1.0 < fStack_4;
        fStack_4 = fStack_4 - 1.0) {
      fStack_8 = fStack_8 + 1.0;
    }
    for (fStack_4 = _DAT_00655558 * 0.0001 * *(float *)(iVar3 + 0xac) + fStack_4; 1.0 < fStack_4;
        fStack_4 = fStack_4 - 1.0) {
      fStack_8 = fStack_8 + 1.0;
    }
  }
  else if (fVar1 < 1e-06) {
    fStack_8 = *(float *)(iVar3 + 0xf8);
    for (fStack_4 = _DAT_00655558 * 1e-05 * *(float *)(iVar3 + 0xac) + *(float *)(iVar3 + 0xfc);
        1.0 < fStack_4; fStack_4 = fStack_4 - 1.0) {
      fStack_8 = fStack_8 + 1.0;
    }
  }
  else {
    local_44 = *(float *)(iVar3 + 0xf8);
    for (fStack_40 = (0.1 / local_28) * fVar1 + *(float *)(iVar3 + 0xfc); 1.0 < fStack_40;
        fStack_40 = fStack_40 - 1.0) {
      local_44 = local_44 + 1.0;
    }
    for (fStack_40 = _DAT_00655558 * 1e-07 * *(float *)(iVar3 + 0xac) + fStack_40; 1.0 < fStack_40;
        fStack_40 = fStack_40 - 1.0) {
      local_44 = local_44 + 1.0;
    }
LAB_004280fe:
    fStack_8 = local_44;
    fStack_4 = fStack_40;
  }
  if (0.0 <= ((fStack_8 - *(float *)(iVar3 + 0x100)) + fStack_4) - *(float *)(iVar3 + 0x104)) {
    return;
  }
LAB_0042813f:
  uVar7 = FUN_00425fc0(param_1,((fStack_8 - *(float *)(*(int *)(iVar3 + 4) + 0x14)) + fStack_4) -
                               *(float *)(*(int *)(iVar3 + 4) + 0x18));
  *(undefined4 *)(param_1 + 4) = uVar7;
  *(undefined1 *)(param_1 + 0x14) = (undefined1)uStack_c;
  return;
}


