
/* ==== FUN_004e1c00 @ 004e1c00 ==== 
 * signature: undefined FUN_004e1c00(void)
 * body: 004e1c00-004e2233
 */

int __thiscall FUN_004e1c00(int param_1,float *param_2,float param_3)

{
  float fVar1;
  ushort uVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  int iVar6;
  float *pfVar7;
  undefined4 uVar8;
  float *pfVar9;
  int iVar10;
  uint uVar11;
  byte bVar12;
  bool bVar13;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  undefined1 local_24 [36];
  
  fVar1 = *(float *)(param_1 + 0xe0);
  fVar3 = *(float *)(param_1 + 0xe0);
  iVar6 = FUN_0055420a();
  fVar4 = *(float *)(param_1 + 0xe0);
  local_54 = (fVar3 - -fVar1) * (float)(iVar6 % 10000) * 0.0001 + -fVar1;
  fVar1 = *(float *)(param_1 + 0xe0);
  iVar6 = FUN_0055420a();
  fVar3 = *(float *)(param_1 + 0xe0);
  local_50 = (fVar4 - -fVar1) * (float)(iVar6 % 10000) * 0.0001 + -fVar1;
  fVar1 = *(float *)(param_1 + 0xe0);
  iVar6 = FUN_0055420a();
  local_4c = (fVar3 - -fVar1) * (float)(iVar6 % 10000) * 0.0001 + -fVar1;
  cVar5 = FUN_005bd720(&DAT_00658938);
  if (cVar5 == '\0') {
    fVar1 = local_54 * *(float *)(param_1 + 0xcc) +
            local_50 * *(float *)(param_1 + 0xd0) + local_4c * *(float *)(param_1 + 0xd4);
    FUN_004fa7b0(fVar1 * *(float *)(param_1 + 0xcc),fVar1 * *(float *)(param_1 + 0xd0),
                 fVar1 * *(float *)(param_1 + 0xd4));
    FUN_004fa7b0(local_54 - local_3c,local_50 - local_38,local_4c - local_34);
    local_54 = local_30;
    local_50 = local_2c;
    local_4c = local_28;
  }
  local_48 = *(float *)(param_1 + 0x118);
  local_44 = *(float *)(param_1 + 0x11c);
  local_40 = *(float *)(param_1 + 0x120);
  if (*(char *)(param_1 + 0x20d) != '\0') {
    cVar5 = FUN_005bd720(&DAT_00658938);
    if (cVar5 == '\0') {
      pfVar7 = (float *)FUN_005ad5b0(&local_30,&local_48);
      local_48 = *pfVar7;
      local_44 = pfVar7[1];
      local_40 = pfVar7[2];
    }
  }
  FUN_004fa7b0(local_48 + *(float *)(param_1 + 0x16c),local_44 + *(float *)(param_1 + 0x170),
               local_40 + *(float *)(param_1 + 0x174));
  FUN_004fa7b0(local_30 + local_54,local_2c + local_50,local_28 + local_4c);
  *param_2 = local_3c;
  param_2[1] = local_38;
  param_2[2] = local_34;
  if ((*(int *)(param_1 + 0xdc) != 0) && (0.0 < param_3)) {
    FUN_004fa7b0(*(float *)(param_1 + 0x184) - *(float *)(param_1 + 0x16c),
                 *(float *)(param_1 + 0x188) - *(float *)(param_1 + 0x170),
                 *(float *)(param_1 + 0x18c) - *(float *)(param_1 + 0x174));
    FUN_004fa7b0(local_30 * param_3,local_2c * param_3,local_28 * param_3);
    *param_2 = local_3c + *param_2;
    param_2[1] = local_38 + param_2[1];
    param_2[2] = local_34 + param_2[2];
  }
  pfVar7 = param_2 + 3;
  FUN_004e2240(pfVar7);
  uVar8 = FUN_005ad760(local_24);
  pfVar9 = (float *)FUN_005ad610(&local_30,pfVar7,uVar8);
  *pfVar7 = *pfVar9;
  param_2[4] = pfVar9[1];
  param_2[5] = pfVar9[2];
  if (*(int *)(param_1 + 0x1bc) != 1) {
    fVar1 = *(float *)(param_1 + 0x3c0);
    *pfVar7 = fVar1 * *pfVar7;
    param_2[4] = fVar1 * param_2[4];
    param_2[5] = fVar1 * param_2[5];
    *pfVar7 = *(float *)(param_1 + 0xbc) + *pfVar7;
    param_2[4] = *(float *)(param_1 + 0xc0) + param_2[4];
    param_2[5] = *(float *)(param_1 + 0xc4) + param_2[5];
  }
  if (*(char *)(param_1 + 0x20c) == '\0') {
    uVar2 = *(ushort *)(param_1 + 0x1d8);
    iVar6 = uVar2 - 1;
    if (0 < iVar6) {
      iVar6 = FUN_0055420a();
      bVar12 = (byte)(iVar6 % (int)(uint)uVar2);
      goto LAB_004e1fc4;
    }
    if (iVar6 < 0) {
      iVar10 = FUN_0055420a();
      bVar12 = (char)(iVar10 % (1 - iVar6)) + (char)iVar6;
      goto LAB_004e1fc4;
    }
  }
  bVar12 = 0;
LAB_004e1fc4:
  *(byte *)((int)param_2 + 0x6d) = bVar12;
  pfVar9 = (float *)((uint)bVar12 * 0x10 + *(int *)(param_1 + 0x1d4));
  param_2[0xc] = *pfVar9;
  param_2[0xd] = pfVar9[1];
  param_2[0xe] = pfVar9[2];
  param_2[0xf] = pfVar9[3];
  *(undefined1 *)(param_2 + 0x1b) = 1;
  param_2[0x14] = *(float *)(param_1 + 0x224);
  param_2[6] = *param_2;
  param_2[7] = param_2[1];
  param_2[8] = param_2[2];
  param_2[9] = *pfVar7;
  param_2[10] = param_2[4];
  param_2[0xb] = param_2[5];
  fVar3 = *(float *)(param_1 + 0x1a0);
  fVar1 = *(float *)(param_1 + 0x1a0);
  iVar6 = FUN_0055420a();
  param_2[0x15] = (fVar3 - -fVar1) * (float)(iVar6 % 10000) * 0.0001 + -fVar1 + 1.0;
  fVar1 = *(float *)(param_1 + 0x1fc);
  fVar3 = *(float *)(param_1 + 0x1f8);
  iVar6 = FUN_0055420a();
  param_2[0x16] = (fVar1 - fVar3) * (float)(iVar6 % 10000) * 0.0001 + fVar3;
  fVar1 = *(float *)(param_1 + 0x1e8);
  fVar3 = *(float *)(param_1 + 0x1e4);
  iVar6 = FUN_0055420a();
  param_2[0x10] = (fVar1 - fVar3) * (float)(iVar6 % 10000) * 0.0001 + fVar3;
  param_2[0x11] = -1.0;
  param_2[0x12] = 1.0;
  *(undefined1 *)(param_2 + 0x13) = 1;
  if (*(char *)(param_1 + 0x20c) == '\0') {
    fVar1 = *(float *)(param_1 + 0x208);
    fVar3 = *(float *)(param_1 + 0x204);
    iVar6 = FUN_0055420a();
    fVar3 = (fVar1 - fVar3) * (float)(iVar6 % 10000) * 0.0001 + fVar3;
    param_2[0x18] = fVar3;
    iVar6 = FUN_0055420a();
    param_2[0x17] = (float)(iVar6 % 10000) * fVar3 * 0.0001;
    uVar11 = FUN_0055420a();
    uVar11 = uVar11 & 0x80000001;
    bVar13 = uVar11 == 0;
    if ((int)uVar11 < 0) {
      bVar13 = (uVar11 - 1 | 0xfffffffe) == 0xffffffff;
    }
    *(bool *)((int)param_2 + 0x6e) = !bVar13;
  }
  else {
    fVar1 = *(float *)(param_1 + 0x208);
    *(undefined1 *)((int)param_2 + 0x6e) = 1;
    param_2[0x18] = fVar1;
    param_2[0x17] = fVar1;
  }
  if (0.0 <= *(float *)(param_1 + 0x198)) {
    fVar1 = *(float *)(param_1 + 0x198);
  }
  else {
    iVar6 = FUN_0055420a();
    fVar1 = (float)(iVar6 % 10000) * 0.0006283185;
  }
  param_2[0x19] = fVar1;
  fVar1 = *(float *)(param_1 + 0x1f0);
  fVar3 = *(float *)(param_1 + 0x1ec);
  iVar6 = FUN_0055420a();
  param_2[0x1a] = (fVar1 - fVar3) * (float)(iVar6 % 10000) * 0.0001 + fVar3;
  return iVar6 / 10000;
}


