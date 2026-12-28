
/* ==== FUN_00583630 @ 00583630 ==== 
 * signature: undefined FUN_00583630(void)
 * body: 00583630-00583b76
 */

void __thiscall
FUN_00583630(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6,uint param_7,int param_8,int param_9)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_a0;
  float local_9c;
  float local_98;
  float local_94;
  float local_90;
  undefined1 local_64 [36];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [12];
  undefined1 local_24 [36];
  
  pfVar1 = (float *)(param_1 + 4);
  pfVar2 = (float *)(param_1 + 0x10);
  FUN_00583b80(local_24,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  FUN_005adb20(local_30,pfVar2);
  fVar7 = 0.0;
  local_a0 = 0.0;
  local_9c = 0.0;
  local_98 = 0.0;
  local_94 = 0.0;
  local_90 = 0.0;
  fVar13 = local_a0;
  fVar14 = local_9c;
  fVar15 = local_98;
  for (; (int)(param_7 & 0xffff) <= param_8; param_7 = param_7 + 1) {
    iVar6 = *(int *)(param_9 + (param_7 & 0xffff) * 4);
    pfVar3 = (float *)(param_4 + (uint)*(ushort *)(param_3 + iVar6 * 6) * 0xc);
    fVar8 = *pfVar3 - *pfVar1;
    fVar9 = pfVar3[1] - *(float *)(param_1 + 8);
    pfVar4 = (float *)(param_4 + (uint)*(ushort *)(param_3 + 2 + (iVar6 * 3 + 1) * 2) * 0xc);
    pfVar5 = (float *)(param_4 + (uint)*(ushort *)(param_3 + 2 + iVar6 * 6) * 0xc);
    fVar10 = pfVar3[2] - *(float *)(param_1 + 0xc);
    fVar11 = fVar9 * *(float *)(param_1 + 0x14) +
             fVar10 * *(float *)(param_1 + 0x18) + fVar8 * *pfVar2;
    fVar12 = fVar8 * *(float *)(param_1 + 0x1c) +
             fVar9 * *(float *)(param_1 + 0x20) + fVar10 * *(float *)(param_1 + 0x24);
    fVar8 = fVar8 * *(float *)(param_1 + 0x28) +
            fVar9 * *(float *)(param_1 + 0x2c) + fVar10 * *(float *)(param_1 + 0x30);
    local_a0 = fVar11;
    if ((fVar13 <= fVar11) && (local_a0 = fVar13, local_94 < fVar11)) {
      local_94 = fVar11;
    }
    local_9c = fVar12;
    if ((fVar14 <= fVar12) && (local_9c = fVar14, local_90 < fVar12)) {
      local_90 = fVar12;
    }
    local_98 = fVar8;
    if ((fVar15 <= fVar8) && (local_98 = fVar15, fVar7 < fVar8)) {
      fVar7 = fVar8;
    }
    fVar13 = *pfVar5 - *pfVar1;
    fVar14 = pfVar5[1] - *(float *)(param_1 + 8);
    fVar15 = pfVar5[2] - *(float *)(param_1 + 0xc);
    fVar8 = fVar14 * *(float *)(param_1 + 0x14) +
            fVar15 * *(float *)(param_1 + 0x18) + fVar13 * *pfVar2;
    fVar9 = fVar13 * *(float *)(param_1 + 0x1c) +
            fVar14 * *(float *)(param_1 + 0x20) + fVar15 * *(float *)(param_1 + 0x24);
    fVar13 = fVar13 * *(float *)(param_1 + 0x28) +
             fVar14 * *(float *)(param_1 + 0x2c) + fVar15 * *(float *)(param_1 + 0x30);
    fVar14 = fVar8;
    if ((local_a0 <= fVar8) && (fVar14 = local_a0, local_94 < fVar8)) {
      local_94 = fVar8;
    }
    local_a0 = fVar14;
    fVar14 = fVar9;
    if ((local_9c <= fVar9) && (fVar14 = local_9c, local_90 < fVar9)) {
      local_90 = fVar9;
    }
    local_9c = fVar14;
    fVar14 = fVar13;
    if ((local_98 <= fVar13) && (fVar14 = local_98, fVar7 < fVar13)) {
      fVar7 = fVar13;
    }
    local_98 = fVar14;
    fVar13 = *pfVar4 - *pfVar1;
    fVar14 = pfVar4[1] - *(float *)(param_1 + 8);
    fVar15 = pfVar4[2] - *(float *)(param_1 + 0xc);
    fVar8 = fVar14 * *(float *)(param_1 + 0x14) +
            fVar15 * *(float *)(param_1 + 0x18) + fVar13 * *pfVar2;
    fVar9 = fVar13 * *(float *)(param_1 + 0x1c) +
            fVar14 * *(float *)(param_1 + 0x20) + fVar15 * *(float *)(param_1 + 0x24);
    fVar13 = fVar13 * *(float *)(param_1 + 0x28) +
             fVar14 * *(float *)(param_1 + 0x2c) + fVar15 * *(float *)(param_1 + 0x30);
    fVar14 = fVar8;
    if ((local_a0 <= fVar8) && (fVar14 = local_a0, local_94 < fVar8)) {
      local_94 = fVar8;
    }
    local_a0 = fVar14;
    fVar14 = fVar9;
    if ((local_9c <= fVar9) && (fVar14 = local_9c, local_90 < fVar9)) {
      local_90 = fVar9;
    }
    local_9c = fVar14;
    fVar14 = fVar13;
    if ((local_98 <= fVar13) && (fVar14 = local_98, fVar7 < fVar13)) {
      fVar7 = fVar13;
    }
    local_98 = fVar14;
    fVar13 = local_a0;
    fVar14 = local_9c;
    fVar15 = local_98;
  }
  *(float *)(param_1 + 0x34) = (local_94 - fVar13) * 0.5;
  *(float *)(param_1 + 0x3c) = (fVar7 - fVar15) * 0.5;
  *(float *)(param_1 + 0x38) = (local_90 - fVar14) * 0.5;
  fVar13 = (local_94 + fVar13) * 0.5;
  fVar14 = (local_90 + fVar14) * 0.5;
  fVar7 = (fVar7 + fVar15) * 0.5;
  fVar8 = fVar14 * *(float *)(param_1 + 0x1c);
  fVar15 = fVar14 * *(float *)(param_1 + 0x20);
  fVar14 = fVar14 * *(float *)(param_1 + 0x24);
  FUN_004fa7b0(fVar13 * *pfVar2 + fVar8 + fVar7 * *(float *)(param_1 + 0x28),
               fVar13 * *(float *)(param_1 + 0x14) + fVar15 + fVar7 * *(float *)(param_1 + 0x2c),
               fVar13 * *(float *)(param_1 + 0x18) + fVar14 + fVar7 * *(float *)(param_1 + 0x30));
  *pfVar1 = fVar8 + *pfVar1;
  *(float *)(param_1 + 8) = fVar15 + *(float *)(param_1 + 8);
  *(float *)(param_1 + 0xc) = fVar14 + *(float *)(param_1 + 0xc);
  FUN_005ad1e0();
  local_40 = DAT_00658938;
  local_3c = DAT_0065893c;
  local_38 = DAT_00658940;
  local_34 = 0x3f800000;
  FUN_00584780(local_64);
  *(undefined4 *)(param_1 + 0x7c) = param_2;
  return;
}


