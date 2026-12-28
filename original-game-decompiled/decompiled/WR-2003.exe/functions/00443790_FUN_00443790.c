
/* ==== FUN_00443790 @ 00443790 ==== 
 * signature: undefined FUN_00443790(void)
 * body: 00443790-00443bb6
 */

undefined4 __thiscall FUN_00443790(int *param_1,int *param_2,uint *param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  undefined4 uVar8;
  int iVar9;
  float *pfVar10;
  float *pfVar11;
  float10 fVar12;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_98;
  float local_94;
  float local_90;
  float local_88;
  float local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_70;
  float local_6c;
  float local_68;
  float local_60;
  float local_5c;
  float local_58;
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20 [4];
  float local_10 [4];
  
  iVar5 = param_1[1];
  param_1[1] = iVar5 + -1;
  if (iVar5 + -1 < 0) {
    iVar5 = FUN_0042fb40(3,0,1,param_3);
    if (iVar5 != 0) {
      return 2;
    }
  }
  FUN_004225f0(*param_2 + 0x4c,&local_70);
  iVar5 = *param_4;
  iVar9 = (*(uint *)(*(int *)(&DAT_0063b9ec + ((uint)param_3 & 0xc)) + (int)param_3) & 0xffff) *
          0x10;
  pfVar10 = (float *)(iVar9 + iVar5);
  iVar6 = (*param_3 & 0xffff) * 0x10;
  local_94 = *(float *)(iVar9 + 4 + iVar5) - *(float *)(iVar6 + 4 + iVar5);
  pfVar7 = (float *)(iVar6 + iVar5);
  local_90 = pfVar10[2] - pfVar7[2];
  pfVar11 = (float *)((*(uint *)(*(int *)(&DAT_0063b9fc + ((uint)param_3 & 0xc)) + (int)param_3) &
                      0xffff) * 0x10 + iVar5);
  local_98 = *pfVar10 - *pfVar7;
  local_7c = local_6c - pfVar7[1];
  pfVar10 = (float *)((*(uint *)((int)(param_3 + ((int)(*param_3 * 2) >> 0x11)) +
                                *(int *)(&DAT_0063b9fc +
                                        ((uint)(param_3 + ((int)(*param_3 * 2) >> 0x11)) & 0xc))) &
                      0xffff) * 0x10 + *param_4);
  local_78 = local_68 - pfVar7[2];
  local_80 = local_70 - *pfVar7;
  local_2c = pfVar11[1] - pfVar7[1];
  local_28 = pfVar11[2] - pfVar7[2];
  local_30 = *pfVar11 - *pfVar7;
  local_3c = pfVar10[1] - pfVar7[1];
  local_38 = pfVar10[2] - pfVar7[2];
  local_40 = *pfVar10 - *pfVar7;
  FUN_0041ef30(&local_98,&local_30);
  FUN_0041ef30(&local_40,&local_98);
  fVar1 = local_78 * local_58;
  fVar3 = local_7c * local_5c;
  fVar2 = local_80 * local_60;
  fVar4 = local_50 * local_80 + local_7c * local_4c + local_78 * local_48;
  FUN_00420b80(param_4[1],param_3,&local_70,local_10);
  FUN_00420b80(param_4[1],param_3 + ((int)(*param_3 << 1) >> 0x11),&local_70,local_20);
  if (local_10[0] <= 0.0) {
    if (local_20[0] <= 0.0) {
      if ((fVar2 + fVar3 + fVar1 < -1e-10) && (fVar4 < -1e-10)) {
        param_1[2] = (int)local_70;
        param_1[3] = (int)local_6c;
        param_1[4] = (int)local_68;
        iVar5 = param_4[4];
        *(uint **)(iVar5 + 0x14) = param_3;
        *(undefined2 *)(iVar5 + 0x1a) = 5;
        return 3;
      }
      FUN_0041ef30(&local_98,&local_80);
      fVar1 = 1.0 / (local_98 * local_98 + local_94 * local_94 + local_90 * local_90);
      local_84 = (local_a8 * local_a8 + local_a4 * local_a4 + local_a0 * local_a0) * fVar1;
      fVar12 = (float10)FUN_0041edb0(local_84);
      local_88 = (float)fVar12;
      *(float *)(*param_1 + 0x54) = local_88 * local_84 - *(float *)(*param_1 + 0x50);
      FUN_0041ef30(&local_98,&local_a8);
      FUN_00422760(&local_a8,&local_a8);
      iVar5 = *param_1;
      fVar1 = -(local_88 * fVar1);
      *(float *)(iVar5 + 0x68) = local_a0 * fVar1;
      *(float *)(iVar5 + 0x60) = fVar1 * local_a8;
      *(float *)(iVar5 + 100) = local_a4 * fVar1;
      iVar5 = param_4[2];
      iVar6 = *param_2;
      iVar9 = *param_1;
      *(float *)(iVar9 + 0x58) =
           (*(float *)(iVar6 + 0x5c) - *(float *)(iVar5 + 0x5c)) * *(float *)(iVar9 + 0x60) +
           (*(float *)(iVar6 + 100) - *(float *)(iVar5 + 100)) * *(float *)(iVar9 + 0x68) +
           (*(float *)(iVar6 + 0x60) - *(float *)(iVar5 + 0x60)) * *(float *)(iVar9 + 100);
      iVar5 = param_4[4];
      *(uint **)(iVar5 + 0x14) = param_3;
      *(undefined2 *)(iVar5 + 0x1a) = 1;
      return 1;
    }
  }
  else if ((local_20[0] <= 0.0) || (fVar4 <= 0.0)) {
    uVar8 = FUN_00441c30(param_2,param_3,param_4);
    return uVar8;
  }
  uVar8 = FUN_00441c30(param_2,param_3 + ((int)(*param_3 << 1) >> 0x11),param_4);
  return uVar8;
}


