
/* ==== FUN_0042f2a0 @ 0042f2a0 ==== 
 * signature: undefined FUN_0042f2a0(void)
 * body: 0042f2a0-0042f6e6
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0042f2a0(int param_1,undefined4 param_2,uint *param_3,int param_4,int *param_5)

{
  undefined4 *puVar1;
  float fVar2;
  uint *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  int iVar13;
  float *pfVar14;
  uint **local_c08;
  int local_c04;
  float local_be8;
  float local_be4;
  float local_be0;
  uint *local_bd8;
  uint *local_bd4;
  float local_bd0;
  float local_bc8;
  float local_bc4;
  float local_bc0;
  undefined **local_bb8;
  float local_bb4;
  float local_bb0;
  float local_ba4;
  undefined4 local_ba0;
  undefined4 local_b9c;
  undefined4 local_b98;
  float local_b90;
  float local_b8c;
  float local_b88;
  float local_b84;
  float local_b80;
  float local_b7c;
  float local_b78;
  undefined1 local_b70 [16];
  undefined1 local_b60 [16];
  undefined1 local_b50 [104];
  undefined1 local_ae8 [1344];
  undefined1 local_5a8 [104];
  undefined1 local_540 [1344];
  
  FUN_00401000(local_540,0x40,0x15,FUN_0042d8d0);
  FUN_0042d860(param_4);
  iVar10 = param_5[2];
  FUN_00401000(local_ae8,0x40,0x15,FUN_0042d8d0);
  FUN_0042d860(iVar10);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x24);
  puVar1 = (undefined4 *)(param_1 + 0x2c);
  local_bb8 = &PTR_FUN_006152d4;
  pfVar9 = (float *)((*param_3 & 0xffff) * 0x10 + *param_5);
  local_ba0 = 0;
  local_b9c = 0;
  local_b98 = 0;
  local_b8c = pfVar9[1];
  local_b90 = *pfVar9;
  pfVar12 = (float *)((*(uint *)(*(int *)(&DAT_0063b9ec + ((uint)param_3 & 0xc)) + (int)param_3) &
                      0xffff) * 0x10 + *param_5);
  local_b88 = pfVar9[2];
  local_b7c = pfVar12[1] - pfVar9[1];
  local_b78 = pfVar12[2] - pfVar9[2];
  local_b80 = *pfVar12 - *pfVar9;
  FUN_0041ee80();
  local_bb4 = *(float *)(param_1 + 8);
  local_bb0 = 1.0 / local_bb4;
  fVar2 = *(float *)(*(int *)(param_1 + 0x10) + 0x50);
  local_ba4 = (*(float *)(&DAT_00663918 +
                         (*(uint *)(*(int *)(param_1 + 0x10) + 0x14) >> 0x16 & 0xff) * 4) + fVar2) *
              0.5;
  FUN_00422660(&local_b90,&local_bd8);
  FUN_00422760(&local_b80,&local_bc8);
  local_be8 = (float)local_bd8 - *(float *)(param_4 + 0x4c);
  local_be4 = (float)local_bd4 - *(float *)(param_4 + 0x50);
  local_be0 = local_bd0 - *(float *)(param_4 + 0x54);
  FUN_0041ef30(&local_be8,&local_bc8);
  FUN_00422700(local_b60,local_b70);
  FUN_0041ee80();
  iVar10 = FUN_004417e0(*(float *)(&DAT_00663918 +
                                  (*(uint *)(*(int *)(param_1 + 0x10) + 0x14) >> 0x16 & 0xff) * 4) +
                        fVar2,fVar2 * 0.9 + DAT_00663910,*(undefined4 *)(param_1 + 0x18),
                        *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
                        *(undefined4 *)(param_1 + 0x24),local_5a8,local_b50,0,puVar1);
  if (iVar10 != 0) {
    *(undefined4 *)(param_1 + 0x28) = 0x30;
  }
  local_bb4 = *(float *)(param_1 + 0xc);
  local_bb0 = 1.0 / local_bb4;
  local_bd4 = param_3 + ((int)(*param_3 << 1) >> 0x11);
  local_bd8 = param_3;
  local_c08 = &local_bd8;
  local_bb8 = &PTR_FUN_00615290;
  local_ba4 = 0.0;
  local_ba0 = 0;
  local_b9c = 0;
  local_c04 = 2;
  do {
    puVar3 = *local_c08;
    iVar10 = *param_5;
    iVar11 = (*(uint *)(*(int *)(&DAT_0063b9ec + ((uint)puVar3 & 0xc)) + (int)puVar3) & 0xffff) *
             0x10;
    pfVar9 = (float *)(iVar11 + iVar10);
    iVar13 = (*puVar3 & 0xffff) * 0x10;
    local_bc4 = *(float *)(iVar11 + 4 + iVar10) - *(float *)(iVar13 + 4 + iVar10);
    pfVar14 = (float *)(iVar13 + iVar10);
    local_bc0 = pfVar9[2] - pfVar14[2];
    pfVar12 = (float *)((*(uint *)((int)puVar3 + *(int *)(&DAT_0063b9fc + ((uint)puVar3 & 0xc))) &
                        0xffff) * 0x10 + iVar10);
    local_bc8 = *pfVar9 - *pfVar14;
    fVar2 = *pfVar12 - *pfVar14;
    fVar7 = pfVar12[1] - pfVar14[1];
    fVar8 = pfVar12[2] - pfVar14[2];
    fVar4 = *pfVar9 - *pfVar14;
    fVar6 = pfVar9[1] - pfVar14[1];
    fVar5 = pfVar9[2] - pfVar14[2];
    local_be8 = fVar6 * fVar8 - fVar5 * fVar7;
    local_be4 = fVar5 * fVar2 - fVar4 * fVar8;
    local_be0 = fVar4 * fVar7 - fVar6 * fVar2;
    FUN_0041ef30(&local_bc8,&local_be8);
    FUN_0041ee80();
    local_b80 = pfVar14[1];
    local_b7c = pfVar14[2];
    local_b84 = *pfVar14;
    iVar10 = FUN_00441570(-_DAT_00663a34,*(undefined4 *)(param_1 + 0x18),
                          *(undefined4 *)(param_1 + 0x1c),*puVar1,*(undefined4 *)(param_1 + 0x30),0,
                          local_5a8,local_b50,0,puVar1);
    if (iVar10 != 0) {
      *(undefined4 *)(param_1 + 0x28) = 0x31;
    }
    local_c08 = local_c08 + 1;
    local_c04 = local_c04 + -1;
  } while (local_c04 != 0);
  return;
}


