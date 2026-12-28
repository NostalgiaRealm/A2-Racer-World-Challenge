
/* ==== FUN_005811b0 @ 005811b0 ==== 
 * signature: undefined FUN_005811b0(void)
 * body: 005811b0-00581978
 */

undefined4 * __thiscall
FUN_005811b0(undefined4 *param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  uint uVar9;
  float fVar10;
  undefined4 uVar11;
  int iVar12;
  float *pfVar13;
  float10 fVar14;
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float *local_68;
  float *local_64;
  int local_60;
  float *local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_40 [12];
  undefined1 local_34 [52];
  
  FUN_00581980(0);
  uVar9 = param_6 * 3;
  param_1[0x22] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  *param_1 = &PTR_FUN_00613124;
  iVar12 = (uint)*(ushort *)(param_3 + (uVar9 & 0xffff) * 2) * 0xc;
  param_1[0x23] = param_5 + iVar12;
  pfVar13 = (float *)(iVar12 + param_4);
  iVar12 = (uint)*(ushort *)(param_3 + (uVar9 + 1 & 0xffff) * 2) * 0xc;
  local_5c = (float *)(iVar12 + param_4);
  param_1[0x24] = param_5 + iVar12;
  iVar12 = (uint)*(ushort *)(param_3 + (uVar9 + 2 & 0xffff) * 2) * 0xc;
  param_1[0x25] = param_5 + iVar12;
  local_64 = (float *)(iVar12 + 4 + param_4);
  fVar3 = local_5c[1];
  fVar4 = pfVar13[1];
  pfVar1 = (float *)(param_1 + 4);
  fVar5 = local_5c[2];
  fVar6 = pfVar13[2];
  local_68 = (float *)(iVar12 + 8 + param_4);
  fVar7 = *local_64;
  fVar8 = *local_68;
  param_1[1] = (*local_5c + *pfVar13 + *(float *)(iVar12 + param_4)) * 0.33333334;
  param_1[2] = (fVar3 + fVar4 + fVar7) * 0.33333334;
  param_1[3] = (fVar5 + fVar6 + fVar8) * 0.33333334;
  fVar3 = local_5c[1];
  fVar4 = pfVar13[1];
  fVar5 = local_5c[2];
  fVar6 = pfVar13[2];
  *pfVar1 = *local_5c - *pfVar13;
  param_1[5] = fVar3 - fVar4;
  param_1[6] = fVar5 - fVar6;
  local_60 = iVar12;
  fVar14 = (float10)FUN_00408710();
  if (fVar14 <= (float10)1e-06) {
    *pfVar1 = 0.0;
    param_1[5] = 0;
    param_1[6] = 0;
  }
  else {
    fVar14 = (float10)1.0 / fVar14;
    *pfVar1 = (float)(fVar14 * (float10)*pfVar1);
    param_1[5] = (float)(fVar14 * (float10)(float)param_1[5]);
    param_1[6] = (float)(fVar14 * (float10)(float)param_1[6]);
  }
  fVar7 = *(float *)(iVar12 + param_4) - *pfVar13;
  pfVar2 = (float *)(param_1 + 7);
  fVar3 = *local_64;
  fVar4 = pfVar13[1];
  fVar5 = *local_68;
  fVar6 = pfVar13[2];
  *pfVar2 = fVar7;
  param_1[8] = fVar3 - fVar4;
  param_1[9] = fVar5 - fVar6;
  fVar3 = *pfVar2 * *pfVar1 +
          (float)param_1[8] * (float)param_1[5] + (float)param_1[9] * (float)param_1[6];
  fVar5 = fVar3 * (float)param_1[5];
  fVar4 = fVar3 * (float)param_1[6];
  *pfVar2 = *pfVar2 - fVar3 * *pfVar1;
  param_1[8] = (float)param_1[8] - fVar5;
  param_1[9] = (float)param_1[9] - fVar4;
  fVar14 = (float10)FUN_00408710();
  if (fVar14 <= (float10)1e-06) {
    *pfVar2 = 0.0;
    param_1[8] = 0;
    param_1[9] = 0;
  }
  else {
    fVar14 = (float10)1.0 / fVar14;
    *pfVar2 = (float)(fVar14 * (float10)*pfVar2);
    param_1[8] = (float)(fVar14 * (float10)(float)param_1[8]);
    param_1[9] = (float)(fVar14 * (float10)(float)param_1[9]);
  }
  FUN_004fa7b0((float)param_1[9] * (float)param_1[5] - (float)param_1[8] * (float)param_1[6],
               *pfVar2 * (float)param_1[6] - *pfVar1 * (float)param_1[9],
               *pfVar1 * (float)param_1[8] - *pfVar2 * (float)param_1[5]);
  param_1[10] = fVar7;
  param_1[0xb] = fVar5;
  param_1[0xc] = fVar4;
  local_8c = 0.0;
  local_88 = 0.0;
  local_84 = 0.0;
  local_80 = 0.0;
  local_7c = 0.0;
  local_78 = 0.0;
  FUN_004fa7b0(*pfVar13 - (float)param_1[1],pfVar13[1] - (float)param_1[2],
               pfVar13[2] - (float)param_1[3]);
  fVar3 = fVar5 * (float)param_1[5] + fVar4 * (float)param_1[6] + fVar7 * *pfVar1;
  fVar6 = fVar7 * *pfVar2 + fVar5 * (float)param_1[8] + fVar4 * (float)param_1[9];
  fVar8 = fVar7 * (float)param_1[10] + fVar5 * (float)param_1[0xb] + fVar4 * (float)param_1[0xc];
  fVar10 = fVar3;
  if ((0.0 <= fVar3) && (fVar10 = local_8c, 0.0 < fVar3)) {
    local_80 = fVar3;
  }
  local_8c = fVar10;
  fVar3 = fVar6;
  if ((0.0 <= fVar6) && (fVar3 = local_88, 0.0 < fVar6)) {
    local_7c = fVar6;
  }
  local_88 = fVar3;
  fVar3 = fVar8;
  if ((0.0 <= fVar8) && (fVar3 = local_84, 0.0 < fVar8)) {
    local_78 = fVar8;
  }
  local_84 = fVar3;
  FUN_004fa7b0(*local_5c - (float)param_1[1],local_5c[1] - (float)param_1[2],
               local_5c[2] - (float)param_1[3]);
  fVar3 = fVar4 * (float)param_1[6] + fVar5 * (float)param_1[5] + fVar7 * *pfVar1;
  fVar6 = fVar7 * *pfVar2 + fVar4 * (float)param_1[9] + fVar5 * (float)param_1[8];
  fVar8 = fVar7 * (float)param_1[10] + fVar4 * (float)param_1[0xc] + fVar5 * (float)param_1[0xb];
  fVar10 = fVar3;
  if ((local_8c <= fVar3) && (fVar10 = local_8c, local_80 < fVar3)) {
    local_80 = fVar3;
  }
  local_8c = fVar10;
  fVar3 = fVar6;
  if ((local_88 <= fVar6) && (fVar3 = local_88, local_7c < fVar6)) {
    local_7c = fVar6;
  }
  local_88 = fVar3;
  fVar3 = fVar8;
  if ((local_84 <= fVar8) && (fVar3 = local_84, local_78 < fVar8)) {
    local_78 = fVar8;
  }
  local_84 = fVar3;
  FUN_004fa7b0(*(float *)(local_60 + param_4) - (float)param_1[1],*local_64 - (float)param_1[2],
               *local_68 - (float)param_1[3]);
  fVar3 = fVar4 * (float)param_1[6] + fVar5 * (float)param_1[5] + fVar7 * *pfVar1;
  fVar6 = fVar7 * *pfVar2 + fVar4 * (float)param_1[9] + fVar5 * (float)param_1[8];
  fVar8 = fVar7 * (float)param_1[10] + fVar4 * (float)param_1[0xc] + fVar5 * (float)param_1[0xb];
  fVar10 = fVar3;
  if ((local_8c <= fVar3) && (fVar10 = local_8c, local_80 < fVar3)) {
    local_80 = fVar3;
  }
  local_8c = fVar10;
  fVar3 = fVar6;
  if ((local_88 <= fVar6) && (fVar3 = local_88, local_7c < fVar6)) {
    local_7c = fVar6;
  }
  local_88 = fVar3;
  fVar3 = fVar8;
  if ((local_84 <= fVar8) && (fVar3 = local_84, local_78 < fVar8)) {
    local_78 = fVar8;
  }
  local_84 = fVar3;
  FUN_004fa7b0(local_80 - local_8c,local_7c - local_88,local_78 - local_84);
  FUN_004fa7b0(fVar7 * 0.5,fVar5 * 0.5,fVar4 * 0.5);
  param_1[0xe] = local_54;
  param_1[0xd] = local_58;
  param_1[0xf] = local_50;
  FUN_004fa7b0(local_80 + local_8c,local_7c + local_88,local_78 + local_84);
  FUN_004fa7b0(fVar7 * 0.5,fVar5 * 0.5,fVar4 * 0.5);
  FUN_004fa7b0(local_6c * (float)param_1[10],local_6c * (float)param_1[0xb],
               local_6c * (float)param_1[0xc]);
  FUN_004fa7b0(local_70 * *pfVar2,local_70 * (float)param_1[8],local_70 * (float)param_1[9]);
  FUN_004fa7b0(local_74 * *pfVar1,local_74 * (float)param_1[5],local_74 * (float)param_1[6]);
  FUN_004fa7b0(fVar7 + local_8c,fVar5 + local_88,fVar4 + local_84);
  uVar11 = FUN_00411d90(local_40,&local_80);
  FUN_004ba440(uVar11);
  FUN_0059e080();
  FUN_00584780(local_34);
  param_1[0x1f] = param_2;
  return param_1;
}


