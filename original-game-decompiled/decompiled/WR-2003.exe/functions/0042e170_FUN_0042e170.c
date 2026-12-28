
/* ==== FUN_0042e170 @ 0042e170 ==== 
 * signature: undefined FUN_0042e170(void)
 * body: 0042e170-0042e662
 */

void __thiscall FUN_0042e170(int param_1,uint *param_2,uint *param_3,int *param_4,int *param_5)

{
  float *pfVar1;
  float fVar2;
  int *piVar3;
  float *pfVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  float *pfVar10;
  int iVar11;
  int *piVar12;
  float10 fVar13;
  int local_bec;
  int local_be8;
  undefined1 *local_b90 [2];
  float local_b88;
  uint local_b84;
  int local_b80;
  int local_b7c;
  float local_b78;
  undefined4 local_b74;
  int *local_b70;
  float local_b6c;
  uint *local_b68;
  uint *local_b64;
  float local_b60;
  float local_b5c;
  int *local_b58;
  int *local_b54;
  undefined1 local_b50 [1448];
  undefined1 local_5a8 [1448];
  
  iVar9 = param_4[2];
  iVar11 = 0x15;
  do {
    FUN_0042d8d0();
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  FUN_0042d860(iVar9);
  iVar9 = param_5[2];
  local_bec = 0x15;
  do {
    FUN_0042d8d0();
    local_bec = local_bec + -1;
  } while (local_bec != 0);
  FUN_0042d860(iVar9);
  iVar9 = *(int *)(param_4[3] + 0x98);
  iVar11 = *(int *)(param_5[3] + 0x98);
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_1 + 0x24);
  pfVar1 = (float *)(param_1 + 0x2c);
  local_b80 = (*param_2 & 0xffff) * 0x10 + *param_4;
  local_b7c = (*param_3 & 0xffff) * 0x10 + *param_5;
  fVar2 = *(float *)(*(int *)(param_1 + 0x10) + 0x50);
  iVar8 = FUN_004417e0(*(float *)(&DAT_00663918 +
                                 (*(uint *)(*(int *)(param_1 + 0x10) + 0x14) >> 0x16 & 0xff) * 4) +
                       fVar2,fVar2 * 0.5 + DAT_00663910,*(undefined4 *)(param_1 + 0x18),
                       *(undefined4 *)(param_1 + 0x1c),*(undefined4 *)(param_1 + 0x20),
                       *(undefined4 *)(param_1 + 0x24),local_b50,local_5a8,0,pfVar1);
  if (iVar8 != 0) {
    *(undefined4 *)(param_1 + 0x28) = 0x10;
  }
  fVar6 = (((*pfVar1 - *(float *)(param_1 + 0x18)) + *(float *)(param_1 + 0x30)) -
          *(float *)(param_1 + 0x1c)) * *(float *)(param_1 + 0xc) +
          *(float *)(*(int *)(param_1 + 0x10) + 0x54);
  fVar13 = (float10)FUN_0041f010();
  fVar2 = (float)(fVar13 * (float10)*(float *)(iVar9 + 0x164) + (float10)*(float *)(iVar9 + 0x160));
  fVar13 = (float10)FUN_0041f010();
  fVar13 = fVar13 * (float10)*(float *)(iVar11 + 0x164) + (float10)*(float *)(iVar11 + 0x160);
  local_b60 = (float)((float10)fVar6 * (float10)*(float *)(iVar11 + 0x164) + fVar13 + (float10)fVar2
                     );
  local_b5c = (float)((float10)fVar6 * (float10)*(float *)(iVar9 + 0x164) + fVar13 + (float10)fVar2)
  ;
  if (*(float *)(*(int *)(param_4[3] + 0x98) + 4) <= *(float *)(*(int *)(param_5[3] + 0x98) + 4)) {
    fVar2 = *(float *)(*(int *)(param_5[3] + 0x98) + 4);
  }
  else {
    fVar2 = *(float *)(*(int *)(param_4[3] + 0x98) + 4);
  }
  fVar7 = *(float *)(&DAT_00663918 + (*(uint *)(*(int *)(param_1 + 0x10) + 0x14) >> 0x16 & 0xff) * 4
                    ) *
          *(float *)(&DAT_00663918 + (*(uint *)(*(int *)(param_1 + 0x10) + 0x14) >> 0x16 & 0xff) * 4
                    );
  if (fVar6 * fVar6 < fVar7) {
    fVar7 = fVar6 * fVar6;
  }
  local_b90[0] = local_b50;
  local_b68 = param_2;
  local_b64 = param_3;
  local_b90[1] = local_5a8;
  local_b58 = param_4;
  local_b54 = param_5;
  local_bec = 0;
  local_be8 = 0;
  local_b78 = (fVar7 * -0.5) / fVar2;
  do {
    piVar3 = *(int **)((int)&local_b64 + local_bec);
    pfVar4 = *(float **)((int)&local_b7c + local_bec);
    local_b6c = pfVar4[2];
    uVar5 = *(undefined4 *)((int)local_b90 + local_be8);
    piVar12 = (int *)(*(int *)(&DAT_0063b9fc + ((uint)piVar3 & 0xc)) + (int)piVar3) +
              ((*(int *)(*(int *)(&DAT_0063b9fc + ((uint)piVar3 & 0xc)) + (int)piVar3) << 1) >> 0x11
              );
    local_b70 = *(int **)(local_b50 + local_bec + -4);
    local_b74 = *(undefined4 *)((int)local_b90 + local_bec + 4);
    while( true ) {
      local_b84 = (uint)piVar12 & 0xc;
      iVar9 = (*(uint *)(*(int *)(&DAT_0063b9ec + local_b84) + (int)piVar12) & 0xffff) * 0x10;
      pfVar10 = (float *)(iVar9 + *local_b70);
      fVar2 = *(float *)(iVar9 + 4 + *local_b70) - pfVar4[1];
      fVar6 = pfVar10[2] - pfVar4[2];
      fVar7 = *pfVar10 - *pfVar4;
      fVar2 = fVar2 * fVar2 + fVar6 * fVar6 + fVar7 * fVar7;
      fVar13 = (float10)FUN_0041edb0(fVar2);
      local_b88 = (float)((float10)fVar6 * fVar13);
      iVar9 = FUN_00441570((float)(fVar13 * (float10)fVar2 * (float10)local_b78),
                           *(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),*pfVar1,
                           *(undefined4 *)(param_1 + 0x30),0,uVar5,local_b74,0,pfVar1);
      if (iVar9 != 0) {
        *(undefined4 *)(param_1 + 0x28) = 0x11;
      }
      if (piVar12 == piVar3) break;
      piVar12 = (int *)((int)piVar12 +
                       ((*(int *)(*(int *)(&DAT_0063b9fc + local_b84) + (int)piVar12) << 1) >> 0x11)
                       * 4 + *(int *)(&DAT_0063b9fc + local_b84));
    }
    local_bec = local_bec + -4;
    local_be8 = local_be8 + 4;
  } while (-8 < local_bec);
  return;
}


