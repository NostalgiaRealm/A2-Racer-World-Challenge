
/* ==== FUN_0042eb60 @ 0042eb60 ==== 
 * signature: undefined FUN_0042eb60(void)
 * body: 0042eb60-0042f29d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0042eb60(int param_1,uint *param_2,uint *param_3,int *param_4,int *param_5)

{
  undefined4 *puVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  int iVar9;
  uint *puVar10;
  float *pfVar11;
  int iVar12;
  float *pfVar13;
  int iVar14;
  float *pfVar15;
  uint **local_c28;
  int local_c24;
  float local_bec;
  float local_be8;
  float local_be4;
  float local_be0;
  float local_bdc;
  float local_bd8;
  float local_bd4;
  float local_bd0;
  float local_bcc;
  float local_bc8;
  float local_bc4;
  float local_bc0;
  float local_bbc;
  float local_bb8;
  undefined4 local_bac;
  float local_ba8;
  float local_ba4;
  float local_ba0;
  undefined4 local_b98;
  float local_b94;
  float local_b90;
  float local_b8c;
  float local_b84;
  uint *local_b80;
  uint *local_b7c;
  float local_b78;
  undefined1 local_b70 [16];
  undefined1 local_b60 [16];
  undefined1 local_b50 [104];
  undefined1 local_ae8 [1344];
  undefined1 local_5a8 [104];
  undefined1 local_540 [1344];
  
  iVar12 = param_4[2];
  FUN_00401000(local_540,0x40,0x15,FUN_0042d8d0);
  FUN_0042d860(iVar12);
  iVar12 = param_5[2];
  FUN_00401000(local_ae8,0x40,0x15,FUN_0042d8d0);
  FUN_0042d860(iVar12);
  local_b98 = *(undefined4 *)(param_4[3] + 0x98);
  local_bac = *(undefined4 *)(param_5[3] + 0x98);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x24);
  puVar1 = (undefined4 *)(param_1 + 0x2c);
  iVar12 = (*param_2 & 0xffff) * 0x10;
  local_bec = *(float *)(iVar12 + *param_4);
  pfVar13 = (float *)(iVar12 + *param_4);
  pfVar8 = (float *)((*param_3 & 0xffff) * 0x10 + *param_5);
  local_be8 = pfVar13[1];
  local_be4 = pfVar13[2];
  local_bd8 = pfVar8[1];
  pfVar11 = (float *)((*(uint *)(*(int *)(&DAT_0063b9ec + ((uint)param_3 & 0xc)) + (int)param_3) &
                      0xffff) * 0x10 + *param_5);
  local_bdc = *pfVar8;
  local_bd4 = pfVar8[2];
  local_bc8 = pfVar11[1] - pfVar8[1];
  local_bc4 = pfVar11[2] - pfVar8[2];
  local_bcc = *pfVar11 - *pfVar8;
  FUN_0041ee80();
  fVar2 = *(float *)(*(int *)(param_1 + 0x10) + 0x50);
  FUN_00422660(&local_bec,&local_ba8);
  FUN_00422660(&local_bdc,&local_b80);
  FUN_00422760(&local_bcc,local_b70);
  local_b94 = (float)local_b80 - local_ba8;
  local_b90 = (float)local_b7c - local_ba4;
  local_b8c = local_b78 - local_ba0;
  FUN_0041ef30(&local_b94,local_b70);
  FUN_00422700(local_b60,&local_bbc);
  FUN_0041ee80();
  iVar12 = FUN_004417e0(*(float *)(&DAT_00663918 +
                                  (*(uint *)(*(int *)(param_1 + 0x10) + 0x14) >> 0x16 & 0xff) * 4) +
                        fVar2,fVar2 * 0.9 + DAT_00663910,*(undefined4 *)(param_1 + 0x18),
                        *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
                        *(undefined4 *)(param_1 + 0x24),local_5a8,local_b50,0,puVar1);
  if (iVar12 != 0) {
    *(undefined4 *)(param_1 + 0x28) = 0x30;
  }
  local_b7c = param_3 + ((int)(*param_3 << 1) >> 0x11);
  local_b80 = param_3;
  local_c28 = &local_b80;
  local_c24 = 2;
  local_bec = pfVar13[1];
  local_be8 = pfVar13[2];
  do {
    puVar10 = *local_c28;
    iVar12 = *param_5;
    iVar9 = (*(uint *)(*(int *)(&DAT_0063b9ec + ((uint)puVar10 & 0xc)) + (int)puVar10) & 0xffff) *
            0x10;
    pfVar8 = (float *)(iVar9 + iVar12);
    iVar14 = (*puVar10 & 0xffff) * 0x10;
    local_ba4 = *(float *)(iVar9 + 4 + iVar12) - *(float *)(iVar14 + 4 + iVar12);
    pfVar15 = (float *)(iVar14 + iVar12);
    local_ba0 = pfVar8[2] - pfVar15[2];
    local_ba8 = *pfVar8 - *pfVar15;
    pfVar11 = (float *)((*(uint *)(*(int *)(&DAT_0063b9fc + ((uint)puVar10 & 0xc)) + (int)puVar10) &
                        0xffff) * 0x10 + *param_5);
    fVar2 = *pfVar11 - *pfVar15;
    fVar6 = pfVar11[1] - pfVar15[1];
    fVar7 = pfVar11[2] - pfVar15[2];
    fVar3 = *pfVar8 - *pfVar15;
    fVar5 = pfVar8[1] - pfVar15[1];
    fVar4 = pfVar8[2] - pfVar15[2];
    local_b94 = fVar5 * fVar7 - fVar4 * fVar6;
    local_b90 = fVar4 * fVar2 - fVar3 * fVar7;
    local_b8c = fVar3 * fVar6 - fVar5 * fVar2;
    FUN_0041ef30(&local_ba8,&local_b94);
    FUN_0041ee80();
    local_bc8 = pfVar15[2];
    local_bcc = pfVar15[1];
    local_bd0 = *pfVar15;
    local_b84 = local_bc8;
    iVar12 = FUN_00441570(-_DAT_00663a34,*(undefined4 *)(param_1 + 0x18),
                          *(undefined4 *)(param_1 + 0x1c),*puVar1,*(undefined4 *)(param_1 + 0x30),0,
                          local_5a8,local_b50,0,puVar1);
    if (iVar12 != 0) {
      *(undefined4 *)(param_1 + 0x28) = 0x31;
    }
    local_c28 = local_c28 + 1;
    local_c24 = local_c24 + -1;
  } while (local_c24 != 0);
  fVar2 = *(float *)(*(int *)(param_1 + 0x10) + 0x54);
  FUN_0041f010();
  pfVar8 = (float *)((*param_3 & 0xffff) * 0x10 + *param_5);
  pfVar11 = (float *)((*(uint *)(*(int *)(&DAT_0063b9ec + ((uint)param_3 & 0xc)) + (int)param_3) &
                      0xffff) * 0x10 + *param_5);
  local_bec = pfVar13[1];
  local_be8 = pfVar13[2];
  local_bcc = pfVar8[1];
  local_bc8 = pfVar8[2];
  local_bd0 = *pfVar8;
  local_bbc = pfVar11[1] - pfVar8[1];
  local_bb8 = pfVar11[2] - pfVar8[2];
  local_bc0 = *pfVar11 - *pfVar8;
  FUN_0041ee80();
  fVar3 = *(float *)(&DAT_00663918 + (*(uint *)(*(int *)(param_1 + 0x10) + 0x14) >> 0x16 & 0xff) * 4
                    );
  if (fVar2 < *(float *)(&DAT_00663918 +
                        (*(uint *)(*(int *)(param_1 + 0x10) + 0x14) >> 0x16 & 0xff) * 4)) {
    fVar3 = fVar2;
  }
  fVar2 = *(float *)(*(int *)(param_5[3] + 0x98) + 0x48);
  puVar10 = (uint *)((int *)(*(int *)(&DAT_0063b9fc + ((uint)param_2 & 0xc)) + (int)param_2) +
                    ((*(int *)(*(int *)(&DAT_0063b9fc + ((uint)param_2 & 0xc)) + (int)param_2) << 1)
                    >> 0x11));
  while( true ) {
    iVar12 = (*(uint *)(*(int *)(&DAT_0063b9ec + ((uint)puVar10 & 0xc)) + (int)puVar10) & 0xffff) *
             0x10;
    pfVar8 = (float *)(iVar12 + *param_4);
    local_bdc = *(float *)(iVar12 + 4 + *param_4) - pfVar13[1];
    local_bd8 = pfVar8[2] - pfVar13[2];
    local_be0 = *pfVar8 - *pfVar13;
    FUN_0041ee80();
    iVar12 = FUN_00441570((fVar2 + fVar2) * fVar3 * -0.3,*(undefined4 *)(param_1 + 0x18),
                          *(undefined4 *)(param_1 + 0x1c),*puVar1,*(undefined4 *)(param_1 + 0x30),0,
                          local_5a8,local_b50,0,puVar1);
    if (iVar12 != 0) {
      *(undefined4 *)(param_1 + 0x28) = 0x32;
    }
    if (puVar10 == param_2) break;
    puVar10 = (uint *)((int)puVar10 +
                      ((*(int *)(*(int *)(&DAT_0063b9fc + ((uint)puVar10 & 0xc)) + (int)puVar10) <<
                       1) >> 0x11) * 4 + *(int *)(&DAT_0063b9fc + ((uint)puVar10 & 0xc)));
  }
  return;
}


