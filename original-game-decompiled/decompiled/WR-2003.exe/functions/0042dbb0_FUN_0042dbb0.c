
/* ==== FUN_0042dbb0 @ 0042dbb0 ==== 
 * signature: undefined FUN_0042dbb0(void)
 * body: 0042dbb0-0042e160
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0042dbb0(int param_1,uint *param_2,uint *param_3,int *param_4,int *param_5)

{
  undefined4 *puVar1;
  float fVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  bool bVar9;
  uint local_c6c;
  uint *local_c60 [4];
  int *local_c50;
  int *local_c4c;
  int *local_c48;
  int *local_c44;
  uint local_c40 [4];
  float *local_c30 [4];
  undefined **local_c20 [5];
  float local_c0c;
  float local_c08;
  float local_bfc;
  float local_bf8;
  float local_bf4;
  float local_bec;
  float local_be8;
  float local_be4;
  float local_bdc;
  float local_bd8;
  float local_bd4;
  float local_bcc;
  float local_bc8;
  float local_bc4;
  undefined4 local_bbc;
  undefined **local_bb8;
  float local_bb4;
  float local_bb0;
  float local_ba4;
  float local_ba0;
  float local_b9c;
  undefined1 local_b94 [16];
  undefined **local_b84;
  float local_b80;
  float local_b7c;
  float local_b70;
  float local_b6c;
  float local_b68;
  float local_b60;
  float local_b5c;
  float local_b58;
  undefined *local_b50 [362];
  undefined1 local_5a8 [1448];
  
  iVar4 = param_4[2];
  iVar5 = 0x15;
  do {
    FUN_0042d8d0();
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  FUN_0042d860(iVar4);
  iVar4 = param_5[2];
  local_c6c = 0x15;
  do {
    FUN_0042d8d0();
    local_c6c = local_c6c + -1;
  } while (local_c6c != 0);
  FUN_0042d860(iVar4);
  local_c20[4] = &PTR_FUN_006152a8;
  fVar2 = *(float *)(*(int *)(param_4[3] + 0x98) + 0x164) +
          *(float *)(*(int *)(param_5[3] + 0x98) + 0x164);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x24);
  iVar4 = *param_4;
  iVar5 = (*(uint *)(*(int *)(&DAT_0063b9ec + ((uint)param_2 & 0xc)) + (int)param_2) & 0xffff) *
          0x10;
  pfVar3 = (float *)(iVar5 + iVar4);
  iVar6 = (*param_2 & 0xffff) * 0x10;
  local_be8 = *(float *)(iVar5 + 4 + iVar4) - *(float *)(iVar6 + 4 + iVar4);
  pfVar7 = (float *)(iVar6 + iVar4);
  local_be4 = pfVar3[2] - pfVar7[2];
  local_bec = *pfVar3 - *pfVar7;
  pfVar8 = (float *)((*param_3 & 0xffff) * 0x10 + *param_5);
  pfVar3 = (float *)((*(uint *)(*(int *)(&DAT_0063b9ec + ((uint)param_3 & 0xc)) + (int)param_3) &
                     0xffff) * 0x10 + *param_5);
  FUN_0041ee80();
  local_bc8 = pfVar3[1] - pfVar8[1];
  local_bc4 = pfVar3[2] - pfVar8[2];
  local_bcc = *pfVar3 - *pfVar8;
  FUN_0041ee80();
  local_bf8 = pfVar7[1];
  local_bf4 = pfVar7[2];
  local_bfc = *pfVar7;
  local_bd4 = pfVar8[2];
  local_bd8 = pfVar8[1];
  local_bdc = *pfVar8;
  local_c0c = *(float *)(param_1 + 8);
  local_c08 = 1.0 / local_c0c;
  FUN_00420090(&local_bcc,&local_c50);
  FUN_00420090(&local_bec,local_c40);
  FUN_0041ef30(local_c40,&local_c50);
  iVar4 = *(int *)(param_1 + 0x10);
  bVar9 = -((float)local_c60[0] * *(float *)(iVar4 + 0x60) +
           (float)local_c60[2] * *(float *)(iVar4 + 0x68) +
           (float)local_c60[1] * *(float *)(iVar4 + 100)) <= 0.0;
  if (bVar9) {
    local_bbc = 0x3f800000;
  }
  else {
    local_bbc = 0xbf800000;
  }
  local_c6c = (uint)bVar9;
  puVar1 = (undefined4 *)(param_1 + 0x2c);
  iVar4 = FUN_004417e0(*(undefined4 *)(&DAT_00663918 + (*(uint *)(iVar4 + 0x14) >> 0x16 & 0xff) * 4)
                       ,DAT_00663910,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c)
                       ,*puVar1,*(undefined4 *)(param_1 + 0x30),local_5a8,local_b50,0,puVar1);
  if ((float)iVar4 != 0.0) {
    *(undefined4 *)(param_1 + 0x28) = 0x40;
  }
  local_b70 = local_bec;
  local_b6c = local_be8;
  local_b68 = local_be4;
  local_b60 = local_bcc;
  local_b5c = local_bc8;
  local_b58 = local_bc4;
  local_b80 = fVar2 + fVar2 + 1e-10;
  local_b7c = 1.0 / local_b80;
  local_b84 = &PTR_FUN_006152a0;
  iVar4 = FUN_00441570(0x2edbe6ff,*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                       *puVar1,*(undefined4 *)(param_1 + 0x30),0,local_5a8,local_b50,0,puVar1);
  if ((float)iVar4 != 0.0) {
    *(undefined4 *)(param_1 + 0x28) = 0x41;
  }
  local_bb4 = fVar2 + 1e-10;
  local_c60[1] = param_2;
  local_c60[3] = param_3;
  local_c60[0] = param_2 + ((int)(*param_2 << 1) >> 0x11);
  local_c30[0] = &local_bcc;
  local_c30[1] = &local_bcc;
  local_c30[3] = &local_bec;
  local_c60[2] = param_3 + ((int)(*param_3 << 1) >> 0x11);
  local_c40[0] = local_c6c;
  local_c40[2] = local_c6c;
  local_c30[2] = &local_bec;
  local_c40[1] = 1 - local_c6c;
  local_c40[3] = 1 - local_c6c;
  local_c20[0] = local_b50;
  local_c48 = param_4;
  local_c44 = param_4;
  local_c50 = param_5;
  local_c4c = param_5;
  iVar4 = 0;
  local_c20[1] = local_b50;
  local_c20[2] = (undefined **)local_5a8;
  local_c20[3] = (undefined **)local_5a8;
  local_bb8 = &PTR_FUN_00615298;
  local_bb0 = 1.0 / (fVar2 + 1e-10);
  iVar5 = 0;
  do {
    pfVar3 = *(float **)((int)local_c30 + iVar5);
    if (*(int *)((int)local_c40 + iVar5) == 0) {
      local_b9c = pfVar3[2] * -1.0;
      local_ba4 = *pfVar3 * -1.0;
      local_ba0 = pfVar3[1] * -1.0;
    }
    else {
      local_b9c = pfVar3[2];
      local_ba4 = *pfVar3;
      local_ba0 = pfVar3[1];
    }
    FUN_004215f0(*(undefined4 *)((int)local_c60 + iVar5),
                 *(undefined4 *)(*(int *)((int)local_c40 + iVar4 + -4) + 4),local_b94);
    FUN_0041ee80();
    iVar6 = FUN_00441570(-(_DAT_00663a34 *
                          *(float *)(*(int *)(*(int *)((int)local_c20 + iVar5) + 4) + 0x48)),
                         *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),*puVar1,
                         *(undefined4 *)(param_1 + 0x30),0,*(int *)((int)local_c20 + iVar5),
                         *(undefined4 *)((int)local_c20 + iVar4 + 0xc),0,puVar1);
    if (iVar6 != 0) {
      *(undefined4 *)(param_1 + 0x28) = 0x42;
    }
    iVar4 = iVar4 + -4;
    iVar5 = iVar5 + 4;
  } while (-0xd < iVar4);
  return;
}


