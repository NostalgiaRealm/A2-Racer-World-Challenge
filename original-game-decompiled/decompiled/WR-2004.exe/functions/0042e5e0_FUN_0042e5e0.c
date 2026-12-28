
/* ==== FUN_0042e5e0 @ 0042e5e0 ==== 
 * signature: undefined FUN_0042e5e0(void)
 * body: 0042e5e0-0042ea05
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0042e5e0(int param_1,undefined4 param_2,uint *param_3,int param_4,int *param_5)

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
  int local_bf0;
  float local_be8;
  float local_be4;
  float local_be0;
  uint *local_bd8 [2];
  float local_bd0;
  undefined **local_bc8;
  float local_bc4;
  float local_bc0;
  float local_bb4;
  undefined4 local_bb0;
  undefined4 local_bac;
  undefined4 local_ba8;
  float local_ba0;
  float local_b9c;
  float local_b98;
  float local_b94;
  float local_b90;
  float local_b8c;
  float local_b88;
  undefined1 local_b80 [16];
  float local_b70;
  float local_b6c;
  float local_b68;
  undefined1 local_b60 [16];
  undefined1 local_b50 [104];
  undefined1 local_ae8 [1344];
  undefined1 local_5a8 [104];
  undefined1 local_540 [1344];
  
  FUN_00401000(local_540,0x40,0x15,FUN_005af350);
  FUN_0042cd50(param_4);
  iVar10 = param_5[2];
  FUN_00401000(local_ae8,0x40,0x15,FUN_005af350);
  FUN_0042cd50(iVar10);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x20);
  puVar1 = (undefined4 *)(param_1 + 0x2c);
  local_bc8 = &PTR_FUN_006092dc;
  pfVar9 = (float *)((*param_3 & 0xffff) * 0x10 + *param_5);
  local_bb0 = 0;
  local_bac = 0;
  local_ba8 = 0;
  local_b9c = pfVar9[1];
  local_b98 = pfVar9[2];
  local_ba0 = *pfVar9;
  pfVar12 = (float *)((*(uint *)((int)param_3 + *(int *)(&DAT_0062d8fc + ((uint)param_3 & 0xc))) &
                      0xffff) * 0x10 + *param_5);
  local_b8c = pfVar12[1] - pfVar9[1];
  local_b88 = pfVar12[2] - pfVar9[2];
  local_b90 = *pfVar12 - *pfVar9;
  FUN_0041e810();
  local_bc4 = *(float *)(param_1 + 8);
  local_bc0 = 1.0 / local_bc4;
  fVar2 = *(float *)(*(int *)(param_1 + 0x10) + 0x50);
  local_bb4 = (*(float *)(&DAT_00655430 +
                         (*(uint *)(*(int *)(param_1 + 0x10) + 0x14) >> 0x16 & 0xff) * 4) + fVar2) *
              0.5;
  FUN_00421eb0(&local_ba0,local_bd8);
  FUN_00421fb0(&local_b90,&local_b70);
  local_be8 = (float)local_bd8[0] - *(float *)(param_4 + 0x4c);
  local_be4 = (float)local_bd8[1] - *(float *)(param_4 + 0x50);
  local_be0 = local_bd0 - *(float *)(param_4 + 0x54);
  FUN_0041e8b0(&local_be8,&local_b70);
  FUN_00421f50(local_b60,local_b80);
  FUN_0041e810();
  iVar10 = FUN_00440230(*(float *)(&DAT_00655430 +
                                  (*(uint *)(*(int *)(param_1 + 0x10) + 0x14) >> 0x16 & 0xff) * 4) +
                        fVar2,fVar2 * 0.9 + DAT_00655428,*(undefined4 *)(param_1 + 0x18),
                        *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
                        *(undefined4 *)(param_1 + 0x24),local_5a8,local_b50,0,puVar1);
  if (iVar10 != 0) {
    *(undefined4 *)(param_1 + 0x28) = 0x30;
  }
  local_bc4 = *(float *)(param_1 + 0xc);
  local_bd8[0] = param_3;
  local_bc8 = &PTR_FUN_00609298;
  local_bb4 = 0.0;
  local_bb0 = 0;
  local_bac = 0;
  local_bd8[1] = param_3 + ((int)(*param_3 << 1) >> 0x11);
  local_bf0 = 0;
  local_bc0 = 1.0 / *(float *)(param_1 + 0xc);
  do {
    puVar3 = local_bd8[local_bf0];
    iVar10 = *param_5;
    iVar11 = (*(uint *)((int)puVar3 + *(int *)(&DAT_0062d8fc + ((uint)puVar3 & 0xc))) & 0xffff) *
             0x10;
    pfVar9 = (float *)(iVar11 + iVar10);
    iVar13 = (*puVar3 & 0xffff) * 0x10;
    local_b6c = *(float *)(iVar11 + 4 + iVar10) - *(float *)(iVar13 + 4 + iVar10);
    pfVar14 = (float *)(iVar13 + iVar10);
    local_b68 = pfVar9[2] - pfVar14[2];
    pfVar12 = (float *)((*(uint *)((int)puVar3 + *(int *)(&DAT_0062d90c + ((uint)puVar3 & 0xc))) &
                        0xffff) * 0x10 + iVar10);
    local_b70 = *pfVar9 - *pfVar14;
    fVar2 = *pfVar12 - *pfVar14;
    fVar5 = pfVar12[1] - pfVar14[1];
    fVar8 = pfVar12[2] - pfVar14[2];
    fVar4 = *pfVar9 - *pfVar14;
    fVar6 = pfVar9[1] - pfVar14[1];
    fVar7 = pfVar9[2] - pfVar14[2];
    local_be8 = fVar6 * fVar8 - fVar7 * fVar5;
    local_be4 = fVar7 * fVar2 - fVar4 * fVar8;
    local_be0 = fVar4 * fVar5 - fVar6 * fVar2;
    FUN_0041e8b0(&local_b70,&local_be8);
    FUN_0041e810();
    local_b90 = pfVar14[1];
    local_b8c = pfVar14[2];
    local_b94 = *pfVar14;
    iVar10 = FUN_0043ffe0(-_DAT_0065554c,*(undefined4 *)(param_1 + 0x18),
                          *(undefined4 *)(param_1 + 0x1c),*puVar1,*(undefined4 *)(param_1 + 0x30),0,
                          local_5a8,local_b50,0,puVar1);
    if (iVar10 != 0) {
      *(undefined4 *)(param_1 + 0x28) = 0x31;
    }
    local_bf0 = local_bf0 + 1;
  } while (local_bf0 < 2);
  return;
}


