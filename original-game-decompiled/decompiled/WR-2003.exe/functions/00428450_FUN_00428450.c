
/* ==== FUN_00428450 @ 00428450 ==== 
 * signature: undefined FUN_00428450(void)
 * body: 00428450-00428adc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_00428450(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  bool bVar6;
  float fVar7;
  undefined4 uVar8;
  uint uVar9;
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
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x28 + ((*(uint *)(param_1 + 0x14) ^ 0x100) >> 8 & 3) * 0x1c)
                  + 0x98);
  iVar2 = *(int *)(*(int *)(param_1 + 0x28 + (*(uint *)(param_1 + 0x14) >> 8 & 3) * 0x1c) + 0x98);
  local_34 = *(float *)(iVar2 + 0x168) + *(float *)(iVar1 + 0x168);
  iVar3 = *(int *)(*(int *)(param_1 + 0x28) + 0x18);
  local_28 = *(float *)(iVar1 + 0x160) + *(float *)(iVar2 + 0x160) + local_34;
  if (*(int *)(param_1 + 4) != 0xffff) {
    FUN_00431240(param_1);
    *(undefined4 *)(param_1 + 4) = 0xffff;
  }
  uVar4 = *(uint *)(param_1 + 0x14);
  uVar9 = uVar4 >> 0x16 & 0xff;
  fVar5 = *(float *)(&DAT_00663918 + uVar9 * 4);
  if (*(float *)(iVar3 + 0xac) * local_28 * 2.1 + fVar5 < *(float *)(param_1 + 0x54)) {
    if (param_2 != 0) {
      FUN_00428fe0(param_1);
      FUN_00429170(param_1,*(float *)(param_1 + 0x54) - fVar5);
      return;
    }
  }
  else {
    local_30 = (*(float *)(iVar1 + 0xc0) * *(float *)(param_1 + 0x60) +
               *(float *)(param_1 + 100) * *(float *)(iVar1 + 0xc4) +
               *(float *)(param_1 + 0x68) * *(float *)(iVar1 + 200)) -
               (*(float *)(param_1 + 0x60) * *(float *)(iVar2 + 0xc0) +
               *(float *)(param_1 + 100) * *(float *)(iVar2 + 0xc4) +
               *(float *)(param_1 + 0x68) * *(float *)(iVar2 + 200));
    fVar5 = *(float *)(iVar2 + 0x150) * *(float *)(param_1 + 0x60) +
            *(float *)(iVar2 + 0x154) * *(float *)(param_1 + 100) +
            *(float *)(iVar2 + 0x158) * *(float *)(param_1 + 0x68);
    fVar7 = *(float *)(iVar1 + 0x150) * *(float *)(param_1 + 0x60) +
            *(float *)(iVar1 + 0x154) * *(float *)(param_1 + 100) +
            *(float *)(iVar1 + 0x158) * *(float *)(param_1 + 0x68);
    local_2c = SQRT(1.001 - fVar7 * fVar7) * *(float *)(iVar1 + 0x168) +
               SQRT(1.001 - fVar5 * fVar5) * *(float *)(iVar2 + 0x168) + local_30;
    local_1c = *(float *)(iVar3 + 0xf8);
    local_18 = *(float *)(iVar3 + 0xfc);
    local_14 = *(float *)(iVar3 + 0x100);
    local_10 = *(float *)(iVar3 + 0x104);
    fVar5 = *(float *)(param_1 + 0x54);
    if ((((_DAT_00663a24 <= local_2c) || (1e-10 <= local_2c)) &&
        (fVar5 < (((local_14 - local_1c) + local_10) - local_18) * local_2c +
                 *(float *)(&DAT_00663918 + uVar9 * 4))) && ((uVar4 & 0x3000) != 0x1000)) {
      if (((uVar4 & 0x3fc00000) != 0) &&
         (bVar6 = 2 < DAT_00663a44, DAT_00663a44 = DAT_00663a44 + 1, bVar6)) {
        uVar4 = *(uint *)(param_1 + 0x14);
        *(uint *)(param_1 + 0x14) = ((uVar4 & 0xffc00000) - 1 ^ uVar4) & 0x3fc00000 ^ uVar4;
        DAT_00663a44 = 0;
      }
      local_24 = param_1;
      local_20 = iVar3;
      (*(code *)(&DAT_00663a60)
                [(int)*(short *)(param_1 + 0x32 +
                                ((*(uint *)(param_1 + 0x14) ^ 0x100) >> 8 & 3) * 0x1c) +
                 *(short *)(param_1 + 0x32 + (*(uint *)(param_1 + 0x14) >> 8 & 3) * 0x1c) * 4])
                (&local_34);
      if (uStack_c != 0) {
        if (((fStack_8 - local_1c) + fStack_4) - local_18 < 1e-06) {
          if (param_3 == 0) {
            fStack_8 = local_1c;
            fStack_4 = local_18;
          }
          else {
            fVar5 = fVar5 - DAT_00663910;
            if ((param_3 == 2) || ((uStack_c & 0xf) != 0)) {
              if (fVar5 < 1e-06) {
                fStack_8 = *(float *)(iVar3 + 0xf8);
                for (fStack_4 = _DAT_00663a40 * 0.001 * *(float *)(iVar3 + 0xac) +
                                *(float *)(iVar3 + 0xfc); 1.0 < fStack_4; fStack_4 = fStack_4 - 1.0)
                {
                  fStack_8 = fStack_8 + 1.0;
                }
              }
              else {
                fStack_8 = *(float *)(iVar3 + 0xf8);
                for (fStack_4 = fVar5 / local_28 + *(float *)(iVar3 + 0xfc); 1.0 < fStack_4;
                    fStack_4 = fStack_4 - 1.0) {
                  fStack_8 = fStack_8 + 1.0;
                }
                for (fStack_4 = _DAT_00663a40 * 0.0001 * *(float *)(iVar3 + 0xac) + fStack_4;
                    1.0 < fStack_4; fStack_4 = fStack_4 - 1.0) {
                  fStack_8 = fStack_8 + 1.0;
                }
              }
            }
            else if (fVar5 < 1e-06) {
              fStack_8 = *(float *)(iVar3 + 0xf8);
              for (fStack_4 = _DAT_00663a40 * 1e-05 * *(float *)(iVar3 + 0xac) +
                              *(float *)(iVar3 + 0xfc); 1.0 < fStack_4; fStack_4 = fStack_4 - 1.0) {
                fStack_8 = fStack_8 + 1.0;
              }
            }
            else {
              fStack_8 = *(float *)(iVar3 + 0xf8);
              for (fStack_4 = (fVar5 * 0.1) / local_28 + *(float *)(iVar3 + 0xfc); 1.0 < fStack_4;
                  fStack_4 = fStack_4 - 1.0) {
                fStack_8 = fStack_8 + 1.0;
              }
              for (fStack_4 = _DAT_00663a40 * 1e-07 * *(float *)(iVar3 + 0xac) + fStack_4;
                  1.0 < fStack_4; fStack_4 = fStack_4 - 1.0) {
                fStack_8 = fStack_8 + 1.0;
              }
            }
            if (0.0 <= ((fStack_8 - *(float *)(iVar3 + 0x100)) + fStack_4) -
                       *(float *)(iVar3 + 0x104)) {
              return;
            }
          }
        }
        uVar8 = FUN_00426890(param_1,((fStack_8 - *(float *)(*(int *)(iVar3 + 4) + 0x14)) + fStack_4
                                     ) - *(float *)(*(int *)(iVar3 + 4) + 0x18));
        *(undefined4 *)(param_1 + 4) = uVar8;
        *(uint *)(param_1 + 0x14) =
             (*(uint *)(param_1 + 0x14) ^ uStack_c) & 0xff ^ *(uint *)(param_1 + 0x14);
      }
    }
  }
  return;
}


