
/* ==== FUN_0043afc0 @ 0043afc0 ==== 
 * signature: undefined FUN_0043afc0(void)
 * body: 0043afc0-0043b3fa
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0043afc0(int param_1,int param_2,int param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  byte *pbVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined4 uVar21;
  int iVar22;
  int iVar23;
  float10 fVar24;
  float local_78;
  undefined4 local_6c;
  float local_68;
  float local_64;
  undefined4 local_60;
  undefined1 local_5c [4];
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  undefined1 local_48 [8];
  float local_40;
  undefined4 local_3c;
  int local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  pbVar17 = *(byte **)(param_3 + 0x98);
  iVar18 = *(int *)(param_2 + 0x98);
  if (*(int *)(param_2 + 0x78) * 0x1000000 < 0x8000000) {
    uVar21 = *(undefined4 *)(pbVar17 + 0x178);
  }
  else {
    uVar21 = *(undefined4 *)(iVar18 + 0x178);
  }
  iVar22 = FUN_00439660(&local_6c,local_5c,uVar21,1);
  iVar19 = *(int *)(iVar22 + 0x40);
  iVar23 = FUN_00440660(iVar18,pbVar17);
  iVar18 = *(int *)(*(int *)(param_1 + 0x28) + 0x18);
  local_58 = *(float *)(iVar18 + 0xf8);
  local_50 = *(float *)(iVar23 + 0x1c);
  local_54 = *(float *)(iVar18 + 0xfc);
  local_4c = *(float *)(iVar23 + 0x20);
  *(float *)(iVar23 + 0x1c) = local_58;
  *(float *)(iVar23 + 0x20) = local_54;
  local_60 = *(undefined4 *)(*(int *)(param_1 + 0x28) + 0x18);
  local_78 = 0.0;
  if (_DAT_00663914 <= *(float *)(iVar22 + 0x58)) {
    *(undefined4 *)(*(int *)(iVar22 + 0x40) + 0x58) = 0;
  }
  else {
    local_78 = (_DAT_00663914 - *(float *)(iVar22 + 0x58)) *
               *(float *)(*(int *)(param_2 + 0x18) + 0xb0);
  }
  fVar24 = (float10)FUN_0043bd20();
  iVar18 = *(int *)(*(int *)(iVar19 + 0x30) + 0x98);
  iVar20 = *(int *)(*(int *)(iVar19 + 0x34) + 0x98);
  local_68 = (*(float *)(iVar18 + 0xb0) * *(float *)(iVar18 + 0x14) * *(float *)(iVar18 + 0xb0) +
             *(float *)(iVar18 + 0xb8) * *(float *)(iVar18 + 0x1c) * *(float *)(iVar18 + 0xb8) +
             *(float *)(iVar18 + 0xb4) * *(float *)(iVar18 + 0x18) * *(float *)(iVar18 + 0xb4)) *
             0.5 + (*(float *)(iVar18 + 0xc0) * *(float *)(iVar18 + 0xc0) +
                   *(float *)(iVar18 + 0xc4) * *(float *)(iVar18 + 0xc4) +
                   *(float *)(iVar18 + 200) * *(float *)(iVar18 + 200)) * *(float *)(iVar18 + 0x20)
                   * 0.5;
  local_64 = (*(float *)(iVar20 + 0xb0) * *(float *)(iVar20 + 0x14) * *(float *)(iVar20 + 0xb0) +
             *(float *)(iVar20 + 0xb8) * *(float *)(iVar20 + 0x1c) * *(float *)(iVar20 + 0xb8) +
             *(float *)(iVar20 + 0xb4) * *(float *)(iVar20 + 0x18) * *(float *)(iVar20 + 0xb4)) *
             0.5 + (*(float *)(iVar20 + 0xc0) * *(float *)(iVar20 + 0xc0) +
                   *(float *)(iVar20 + 0xc4) * *(float *)(iVar20 + 0xc4) +
                   *(float *)(iVar20 + 200) * *(float *)(iVar20 + 200)) * *(float *)(iVar20 + 0x20)
                   * 0.5;
  FUN_0043b5b0(local_48,(float)(fVar24 + (float10)local_78 + fVar24 + (float10)local_78),iVar22);
  local_34 = *(float *)(iVar19 + 0x10);
  local_30 = *(float *)(iVar19 + 0x14);
  local_2c = *(float *)(iVar19 + 0x18);
  if ((*pbVar17 & 0xc) != 0) {
    local_30 = local_30 * -1.0;
    local_2c = local_2c * -1.0;
    local_34 = local_34 * -1.0;
  }
  FUN_004267b0(0);
  FUN_004267b0(0);
  FUN_004267b0(0);
  FUN_0043b780(param_1,local_6c,iVar23,iVar22);
  FUN_00423d60();
  FUN_00423d60();
  FUN_00423d60();
  fVar1 = *(float *)(iVar20 + 0xb0);
  fVar2 = *(float *)(iVar20 + 0x14);
  fVar3 = *(float *)(iVar20 + 0xb4);
  fVar4 = *(float *)(iVar20 + 0x18);
  fVar5 = *(float *)(iVar20 + 0xb8);
  fVar6 = *(float *)(iVar20 + 0x1c);
  fVar7 = *(float *)(iVar20 + 200);
  fVar8 = *(float *)(iVar20 + 200);
  fVar9 = *(float *)(iVar20 + 0xc4);
  fVar10 = *(float *)(iVar20 + 0xc4);
  fVar11 = *(float *)(iVar20 + 0xc0);
  fVar12 = *(float *)(iVar20 + 0xc0);
  fVar13 = *(float *)(iVar20 + 0x20);
  fVar14 = *(float *)(iVar20 + 0xb4);
  fVar15 = *(float *)(iVar20 + 0xb8);
  fVar16 = *(float *)(iVar20 + 0xb0);
  *(float *)(iVar19 + 0x48) =
       ((*(float *)(iVar18 + 0x14) * *(float *)(iVar18 + 0xb0) * *(float *)(iVar18 + 0xb0) +
        *(float *)(iVar18 + 0xb8) * *(float *)(iVar18 + 0x1c) * *(float *)(iVar18 + 0xb8) +
        *(float *)(iVar18 + 0xb4) * *(float *)(iVar18 + 0x18) * *(float *)(iVar18 + 0xb4)) * 0.5 +
       (*(float *)(iVar18 + 0xc0) * *(float *)(iVar18 + 0xc0) +
       *(float *)(iVar18 + 0xc4) * *(float *)(iVar18 + 0xc4) +
       *(float *)(iVar18 + 200) * *(float *)(iVar18 + 200)) * *(float *)(iVar18 + 0x20) * 0.5) -
       local_68;
  *(float *)(iVar19 + 0x4c) =
       ((fVar1 * fVar2 * fVar16 + fVar5 * fVar6 * fVar15 + fVar3 * fVar4 * fVar14) * 0.5 +
       (fVar11 * fVar12 + fVar9 * fVar10 + fVar7 * fVar8) * fVar13 * 0.5) - local_64;
  local_3c = local_60;
  local_40 = ((local_58 - local_50) + local_54) - local_4c;
  *(float *)(iVar19 + 0x10) = local_34;
  *(float *)(iVar19 + 0x14) = local_30;
  *(float *)(iVar19 + 0x18) = local_2c;
  local_38 = iVar19;
  FUN_00426370(&local_40);
  if ((*(uint *)(param_2 + 0x78) & 0x2000) != 0) {
    FUN_0042ba60(param_2,&local_40);
  }
  if ((*(uint *)(param_3 + 0x78) & 0x2000) != 0) {
    FUN_0042ba60(param_3,&local_40);
  }
  return;
}


