
/* ==== FUN_005893e0 @ 005893e0 ==== 
 * signature: undefined FUN_005893e0(void)
 * body: 005893e0-00589946
 */

void __thiscall
FUN_005893e0(int param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
            undefined4 param_6,uint param_7,int param_8,int param_9)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int iVar15;
  uint uVar16;
  float local_a4;
  float local_a0;
  float local_9c;
  float local_88;
  float local_84;
  undefined1 local_64 [36];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined1 local_30 [12];
  undefined1 local_24 [36];
  
  pfVar1 = (float *)(param_1 + 4);
  pfVar2 = (float *)(param_1 + 0x10);
  FUN_00589950(local_24,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
  FUN_005b55b0(local_30,pfVar2);
  fVar6 = 0.0;
  local_a4 = 0.0;
  local_a0 = 0.0;
  local_9c = 0.0;
  local_88 = 0.0;
  local_84 = 0.0;
  fVar7 = local_a4;
  fVar13 = local_a0;
  fVar14 = local_9c;
  for (; (int)(param_7 & 0xffff) <= param_8; param_7 = param_7 + 1) {
    iVar5 = *(int *)(param_9 + (param_7 & 0xffff) * 4);
    uVar16 = (uint)*(ushort *)(param_3 + iVar5 * 6);
    iVar15 = iVar5 * 3 + 1;
    iVar5 = param_4 + uVar16 * 0xc;
    fVar8 = *(float *)(param_4 + uVar16 * 0xc) - *pfVar1;
    fVar9 = *(float *)(iVar5 + 4) - *(float *)(param_1 + 8);
    fVar10 = *(float *)(iVar5 + 8) - *(float *)(param_1 + 0xc);
    pfVar3 = (float *)(param_4 + (uint)*(ushort *)(param_3 + iVar15 * 2) * 0xc);
    pfVar4 = (float *)(param_4 + (uint)*(ushort *)(param_3 + 2 + iVar15 * 2) * 0xc);
    fVar11 = fVar9 * *(float *)(param_1 + 0x14) +
             fVar10 * *(float *)(param_1 + 0x18) + fVar8 * *pfVar2;
    fVar12 = fVar8 * *(float *)(param_1 + 0x1c) +
             fVar9 * *(float *)(param_1 + 0x20) + fVar10 * *(float *)(param_1 + 0x24);
    fVar8 = fVar8 * *(float *)(param_1 + 0x28) +
            fVar9 * *(float *)(param_1 + 0x2c) + fVar10 * *(float *)(param_1 + 0x30);
    local_a4 = fVar11;
    if ((fVar7 <= fVar11) && (local_a4 = fVar7, local_88 < fVar11)) {
      local_88 = fVar11;
    }
    local_a0 = fVar12;
    if ((fVar13 <= fVar12) && (local_a0 = fVar13, local_84 < fVar12)) {
      local_84 = fVar12;
    }
    local_9c = fVar8;
    if ((fVar14 <= fVar8) && (local_9c = fVar14, fVar6 < fVar8)) {
      fVar6 = fVar8;
    }
    fVar7 = *pfVar3 - *pfVar1;
    fVar13 = pfVar3[1] - *(float *)(param_1 + 8);
    fVar14 = pfVar3[2] - *(float *)(param_1 + 0xc);
    fVar8 = fVar13 * *(float *)(param_1 + 0x14) +
            fVar14 * *(float *)(param_1 + 0x18) + fVar7 * *pfVar2;
    fVar9 = fVar7 * *(float *)(param_1 + 0x1c) +
            fVar13 * *(float *)(param_1 + 0x20) + fVar14 * *(float *)(param_1 + 0x24);
    fVar7 = fVar7 * *(float *)(param_1 + 0x28) +
            fVar13 * *(float *)(param_1 + 0x2c) + fVar14 * *(float *)(param_1 + 0x30);
    fVar13 = fVar8;
    if ((local_a4 <= fVar8) && (fVar13 = local_a4, local_88 < fVar8)) {
      local_88 = fVar8;
    }
    local_a4 = fVar13;
    fVar13 = fVar9;
    if ((local_a0 <= fVar9) && (fVar13 = local_a0, local_84 < fVar9)) {
      local_84 = fVar9;
    }
    local_a0 = fVar13;
    fVar13 = fVar7;
    if ((local_9c <= fVar7) && (fVar13 = local_9c, fVar6 < fVar7)) {
      fVar6 = fVar7;
    }
    local_9c = fVar13;
    fVar7 = *pfVar4 - *pfVar1;
    fVar13 = pfVar4[1] - *(float *)(param_1 + 8);
    fVar14 = pfVar4[2] - *(float *)(param_1 + 0xc);
    fVar8 = fVar13 * *(float *)(param_1 + 0x14) +
            fVar14 * *(float *)(param_1 + 0x18) + fVar7 * *pfVar2;
    fVar9 = fVar7 * *(float *)(param_1 + 0x1c) +
            fVar13 * *(float *)(param_1 + 0x20) + fVar14 * *(float *)(param_1 + 0x24);
    fVar7 = fVar7 * *(float *)(param_1 + 0x28) +
            fVar13 * *(float *)(param_1 + 0x2c) + fVar14 * *(float *)(param_1 + 0x30);
    fVar13 = fVar8;
    if ((local_a4 <= fVar8) && (fVar13 = local_a4, local_88 < fVar8)) {
      local_88 = fVar8;
    }
    local_a4 = fVar13;
    fVar13 = fVar9;
    if ((local_a0 <= fVar9) && (fVar13 = local_a0, local_84 < fVar9)) {
      local_84 = fVar9;
    }
    local_a0 = fVar13;
    fVar13 = fVar7;
    if ((local_9c <= fVar7) && (fVar13 = local_9c, fVar6 < fVar7)) {
      fVar6 = fVar7;
    }
    local_9c = fVar13;
    fVar7 = local_a4;
    fVar13 = local_a0;
    fVar14 = local_9c;
  }
  *(float *)(param_1 + 0x38) = (local_84 - fVar13) * 0.5;
  *(float *)(param_1 + 0x34) = (local_88 - fVar7) * 0.5;
  *(float *)(param_1 + 0x3c) = (fVar6 - fVar14) * 0.5;
  fVar8 = (local_88 + fVar7) * 0.5;
  fVar13 = (local_84 + fVar13) * 0.5;
  fVar7 = (fVar6 + fVar14) * 0.5;
  fVar9 = fVar8 * *pfVar2 + fVar13 * *(float *)(param_1 + 0x1c);
  fVar10 = fVar8 * *(float *)(param_1 + 0x14) + fVar13 * *(float *)(param_1 + 0x20);
  FUN_0040e7d0(fVar9 + fVar7 * *(float *)(param_1 + 0x28),
               fVar10 + fVar7 * *(float *)(param_1 + 0x2c),
               fVar8 * *(float *)(param_1 + 0x18) + fVar13 * *(float *)(param_1 + 0x24) +
               fVar7 * *(float *)(param_1 + 0x30));
  *pfVar1 = fVar9 + *pfVar1;
  *(float *)(param_1 + 8) = fVar10 + *(float *)(param_1 + 8);
  *(float *)(param_1 + 0xc) = (fVar6 - fVar14) + *(float *)(param_1 + 0xc);
  FUN_005b4c50();
  local_40 = DAT_00666fb8;
  local_38 = DAT_00666fc0;
  local_3c = DAT_00666fbc;
  local_34 = 0x3f800000;
  FUN_0058a520(local_64);
  *(undefined4 *)(param_1 + 0x7c) = param_2;
  return;
}


