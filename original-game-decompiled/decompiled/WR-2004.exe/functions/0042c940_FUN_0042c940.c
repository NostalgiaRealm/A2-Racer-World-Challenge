
/* ==== FUN_0042c940 @ 0042c940 ==== 
 * signature: undefined FUN_0042c940(void)
 * body: 0042c940-0042cd4f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0042c940(int param_1,uint *param_2,uint *param_3,int *param_4,int *param_5)

{
  float *pfVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  float10 fVar8;
  float10 fVar9;
  uint *local_c0c;
  float local_c08;
  float local_c04;
  float local_c00;
  float local_bfc;
  float local_bf8;
  float local_bf0;
  uint local_bec;
  undefined **local_be8;
  float local_be4;
  float local_be0;
  float local_bd4;
  float local_bd0;
  float local_bcc;
  undefined4 local_bc4;
  undefined4 local_bc0;
  undefined4 local_bbc;
  undefined4 local_bb8;
  float local_bb4;
  float local_bb0;
  float local_bac;
  undefined **local_ba4;
  float local_ba0;
  float local_b9c;
  undefined4 local_b90;
  undefined4 local_b8c;
  undefined4 local_b88;
  undefined4 local_b80;
  undefined4 local_b7c;
  undefined4 local_b78;
  undefined4 local_b74;
  undefined4 local_b70;
  undefined4 local_b6c;
  undefined4 local_b68;
  undefined1 local_b60 [16];
  undefined1 local_b50 [4];
  int local_b4c;
  undefined1 local_ae8 [1344];
  undefined1 local_5a8 [4];
  int local_5a4;
  undefined1 local_540 [1344];
  
  iVar4 = param_4[2];
  FUN_00401000(local_540,0x40,0x15,FUN_005af350);
  FUN_0042cd50(iVar4);
  iVar4 = param_5[2];
  FUN_00401000(local_ae8,0x40,0x15,FUN_005af350);
  FUN_0042cd50(iVar4);
  local_c04 = *(float *)(local_b4c + 0x164) + *(float *)(local_5a4 + 0x164);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x24);
  pfVar1 = (float *)(param_1 + 0x2c);
  puVar3 = (undefined4 *)((*param_2 & 0xffff) * 0x10 + *param_4);
  local_ba4 = &PTR_FUN_00609298;
  local_b8c = puVar3[1];
  local_b88 = puVar3[2];
  local_b90 = *puVar3;
  puVar3 = (undefined4 *)((*param_3 & 0xffff) * 0x10 + *param_5);
  local_b6c = puVar3[1];
  local_b68 = puVar3[2];
  local_b70 = *puVar3;
  FUN_00420ed0(param_3,param_5[1],&local_b80);
  FUN_0041e810();
  local_ba0 = *(float *)(param_1 + 8);
  local_b9c = 1.0 / local_ba0;
  iVar4 = *(int *)(param_1 + 0x10);
  fVar2 = *(float *)(iVar4 + 0x50);
  local_c08 = fVar2 * 0.5 + DAT_00655428;
  local_c0c = (uint *)(fVar2 + *(float *)(iVar4 + 0x54));
  iVar4 = FUN_00440230(*(float *)(&DAT_00655430 + (*(uint *)(iVar4 + 0x14) >> 0x16 & 0xff) * 4) +
                       fVar2,local_c08,*(undefined4 *)(param_1 + 0x18),
                       *(undefined4 *)(param_1 + 0x1c),*pfVar1,*(undefined4 *)(param_1 + 0x30),
                       local_5a8,local_b50,&local_c0c,pfVar1);
  if (iVar4 != 0) {
    *(undefined4 *)(param_1 + 0x28) = 0x20;
  }
  local_bc4 = local_b80;
  local_bc0 = local_b7c;
  local_bb8 = local_b74;
  iVar4 = *(int *)(param_1 + 0x10);
  local_bbc = local_b78;
  local_be8 = &PTR_FUN_00609290;
  uVar6 = *(uint *)(iVar4 + 0x14) >> 0x16 & 0xff;
  if (*(float *)(iVar4 + 0x54) <= *(float *)(&DAT_00655430 + uVar6 * 4)) {
    fVar2 = *(float *)(iVar4 + 0x54);
  }
  else {
    fVar2 = *(float *)(&DAT_00655430 + uVar6 * 4);
  }
  local_bf0 = ((*(float *)(iVar4 + 0x50) * 0.1 + fVar2) *
              -(_DAT_0065554c * *(float *)(*(int *)(param_5[3] + 0x98) + 0x48))) /
              *(float *)(&DAT_00655430 + uVar6 * 4);
  FUN_0041fa10(&local_bc4,local_b60);
  FUN_0041fa70(local_b60,&local_bb4);
  local_be4 = local_c04 + 1e-10;
  local_be0 = 1.0 / local_be4;
  pfVar7 = (float *)((*param_2 & 0xffff) * 0x10 + *param_4);
  local_c0c = (uint *)((int *)(*(int *)(&DAT_0062d90c + ((uint)param_2 & 0xc)) + (int)param_2) +
                      ((*(int *)(*(int *)(&DAT_0062d90c + ((uint)param_2 & 0xc)) + (int)param_2) <<
                       1) >> 0x11));
  local_c04 = (((*pfVar1 - *(float *)(param_1 + 0x18)) + *(float *)(param_1 + 0x30)) -
              *(float *)(param_1 + 0x1c)) * local_be4;
  while( true ) {
    local_bec = (uint)local_c0c & 0xc;
    iVar4 = (*(uint *)((int)local_c0c + *(int *)(&DAT_0062d8fc + local_bec)) & 0xffff) * 0x10;
    iVar5 = iVar4 + *param_4;
    local_c00 = *(float *)(iVar4 + *param_4) - *pfVar7;
    local_bfc = *(float *)(iVar5 + 4) - pfVar7[1];
    local_bf8 = *(float *)(iVar5 + 8) - pfVar7[2];
    local_c08 = local_c00 * local_bb4 + local_bb0 * local_bfc + local_bac * local_bf8;
    fVar8 = (float10)FUN_0041e750(local_bfc * local_bfc +
                                  local_c00 * local_c00 + local_bf8 * local_bf8);
    fVar9 = (float10)local_c08;
    local_c08 = (float)(fVar9 * fVar8);
    if (fVar9 * fVar8 < (float10)local_c04) {
      local_bd4 = (float)((float10)local_c00 * fVar8);
      local_bd0 = (float)((float10)local_bfc * fVar8);
      local_bcc = (float)((float10)local_bf8 * fVar8);
      iVar4 = FUN_0043ffe0(local_bf0,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c)
                           ,*pfVar1,*(undefined4 *)(param_1 + 0x30),0,local_5a8,local_b50,&local_c08
                           ,pfVar1);
      if (iVar4 != 0) {
        *(undefined4 *)(param_1 + 0x28) = 0x21;
      }
    }
    if (local_c0c == param_2) break;
    local_c0c = (uint *)((int *)(*(int *)(&DAT_0062d90c + local_bec) + (int)local_c0c) +
                        ((*(int *)(*(int *)(&DAT_0062d90c + local_bec) + (int)local_c0c) << 1) >>
                        0x11));
  }
  return;
}


