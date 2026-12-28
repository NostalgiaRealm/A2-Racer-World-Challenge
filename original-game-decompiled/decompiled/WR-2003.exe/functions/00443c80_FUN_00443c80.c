
/* ==== FUN_00443c80 @ 00443c80 ==== 
 * signature: undefined FUN_00443c80(void)
 * body: 00443c80-004442ea
 */

undefined4 __thiscall
FUN_00443c80(int *param_1,uint *param_2,uint *param_3,int *param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  undefined4 uVar7;
  uint *puVar8;
  int iVar9;
  float *pfVar10;
  uint *puVar11;
  float *pfVar12;
  uint *puVar13;
  float10 fVar14;
  float local_120;
  uint *local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_108;
  float local_104;
  float local_100;
  float local_f8;
  float local_f4;
  float local_f0;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_98;
  float local_94;
  float local_90;
  float local_88 [4];
  float local_78 [4];
  undefined1 local_68 [104];
  
  iVar4 = param_1[1];
  param_1[1] = iVar4 + -1;
  if ((iVar4 + -1 < 0) && (iVar4 = FUN_0042fb40(0,param_2,1,param_3), iVar4 != 0)) {
    return 2;
  }
  FUN_00420890(param_2,param_4,param_5,&local_d8);
  iVar4 = *param_5;
  iVar9 = (*(uint *)(*(int *)(&DAT_0063b9ec + ((uint)param_3 & 0xc)) + (int)param_3) & 0xffff) *
          0x10;
  pfVar10 = (float *)(iVar9 + iVar4);
  iVar5 = (*param_3 & 0xffff) * 0x10;
  local_f4 = *(float *)(iVar9 + 4 + iVar4) - *(float *)(iVar5 + 4 + iVar4);
  pfVar6 = (float *)(iVar5 + iVar4);
  local_f0 = pfVar10[2] - pfVar6[2];
  pfVar12 = (float *)((*(uint *)(*(int *)(&DAT_0063b9fc + ((uint)param_3 & 0xc)) + (int)param_3) &
                      0xffff) * 0x10 + iVar4);
  local_f8 = *pfVar10 - *pfVar6;
  local_e4 = local_d4 - pfVar6[1];
  pfVar10 = (float *)((*(uint *)((int)(param_3 + ((int)(*param_3 * 2) >> 0x11)) +
                                *(int *)(&DAT_0063b9fc +
                                        ((uint)(param_3 + ((int)(*param_3 * 2) >> 0x11)) & 0xc))) &
                      0xffff) * 0x10 + *param_5);
  local_e0 = local_d0 - pfVar6[2];
  local_e8 = local_d8 - *pfVar6;
  local_a4 = pfVar12[1] - pfVar6[1];
  local_a0 = pfVar12[2] - pfVar6[2];
  local_a8 = *pfVar12 - *pfVar6;
  local_94 = pfVar10[1] - pfVar6[1];
  local_90 = pfVar10[2] - pfVar6[2];
  local_98 = *pfVar10 - *pfVar6;
  FUN_0041ef30(&local_f8,&local_a8);
  FUN_0041ef30(&local_98,&local_f8);
  local_108 = local_e8 * local_c8 + local_e4 * local_c4 + local_e0 * local_c0;
  local_104 = local_b8 * local_e8 + local_e4 * local_b4 + local_e0 * local_b0;
  FUN_00420b80(param_5[1],param_3,&local_d8,local_78);
  FUN_00420b80(param_5[1],param_3 + ((int)(*param_3 << 1) >> 0x11),&local_d8,local_88);
  if (local_78[0] <= 0.0) {
    if (local_88[0] <= 0.0) {
      if ((local_108 < 0.0) && (local_104 < 0.0)) {
        iVar4 = param_4[4];
        *(uint **)(iVar4 + 0x14) = param_2;
        *(undefined2 *)(iVar4 + 0x1a) = 0;
        iVar4 = param_5[4];
        *(uint **)(iVar4 + 0x14) = param_3;
        *(undefined2 *)(iVar4 + 0x1a) = 5;
        param_1[2] = (int)local_d8;
        param_1[3] = (int)local_d4;
        param_1[4] = (int)local_d0;
        return 3;
      }
      FUN_0041ef30(&local_f8,&local_e8);
      fVar1 = 1.0 / (local_f4 * local_f4 + local_f0 * local_f0 + local_f8 * local_f8);
      local_120 = (local_118 * local_118 + local_114 * local_114 + local_110 * local_110) * fVar1;
      if (local_120 <= 1e-10) {
        *(float *)(*param_1 + 0x54) = -*(float *)(*param_1 + 0x50);
        FUN_004201c0(&local_f8);
        FUN_0041ee80();
        iVar4 = *param_1;
        *(float *)(iVar4 + 0x60) = local_108;
        *(float *)(iVar4 + 100) = local_104;
        *(float *)(iVar4 + 0x68) = local_100;
      }
      else {
        fVar14 = (float10)FUN_0041edb0(local_120);
        *(float *)(*param_1 + 0x54) = (float)fVar14 * local_120 - *(float *)(*param_1 + 0x50);
        FUN_0041ef30(&local_f8,&local_118);
        FUN_00422760(&local_118,&local_118);
        iVar4 = *param_1;
        fVar1 = -((float)fVar14 * fVar1);
        *(float *)(iVar4 + 0x68) = local_110 * fVar1;
        *(float *)(iVar4 + 0x60) = fVar1 * local_118;
        *(float *)(iVar4 + 100) = local_114 * fVar1;
      }
      iVar4 = param_4[2];
      iVar5 = param_5[2];
      iVar9 = *param_1;
      *(float *)(iVar9 + 0x58) =
           (*(float *)(iVar4 + 0x5c) - *(float *)(iVar5 + 0x5c)) * *(float *)(iVar9 + 0x60) +
           (*(float *)(iVar4 + 100) - *(float *)(iVar5 + 100)) * *(float *)(iVar9 + 0x68) +
           (*(float *)(iVar4 + 0x60) - *(float *)(iVar5 + 0x60)) * *(float *)(iVar9 + 100);
      FUN_00422700(&local_118,&local_118);
      local_120 = local_120 * 1e-06;
      pfVar6 = (float *)((*param_2 & 0xffff) * 0x10 + *param_4);
      puVar11 = (uint *)(*(int *)(&DAT_0063b9fc + ((uint)param_2 & 0xc)) + (int)param_2);
      puVar8 = puVar11 + ((int)(*puVar11 << 1) >> 0x11);
      puVar13 = *(uint **)(&DAT_0063b9fc + ((uint)puVar8 & 0xc));
      local_11c = (uint *)0x0;
      while( true ) {
        puVar13 = (uint *)((int)puVar13 + (int)puVar8);
        pfVar10 = (float *)((*puVar13 & 0xffff) * 0x10 + *param_4);
        fVar1 = *pfVar10 - *pfVar6;
        fVar3 = pfVar10[1] - pfVar6[1];
        fVar2 = pfVar10[2] - pfVar6[2];
        local_108 = fVar1 * local_118 + fVar3 * local_114 + fVar2 * local_110;
        if (0.0 < local_108) {
          fVar14 = (float10)FUN_0041edb0(fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3);
          if ((float10)local_120 < fVar14 * (float10)local_108) {
            local_120 = (float)(fVar14 * (float10)local_108);
            local_11c = puVar13;
          }
        }
        if (puVar13 == puVar11) break;
        puVar13 = puVar13 + ((int)(*puVar13 << 1) >> 0x11);
        puVar8 = *(uint **)(&DAT_0063b9fc + ((uint)puVar13 & 0xc));
      }
      if (local_11c == (uint *)0x0) {
LAB_004442b5:
        iVar4 = param_4[4];
        *(uint **)(iVar4 + 0x14) = param_2;
        *(undefined2 *)(iVar4 + 0x1a) = 0;
        iVar4 = param_5[4];
        *(uint **)(iVar4 + 0x14) = param_3;
        *(undefined2 *)(iVar4 + 0x1a) = 1;
        return 1;
      }
      if (local_120 < 0.003) {
        FUN_00420d20(param_3,local_11c,param_5,param_4);
        iVar4 = FUN_00421030(local_68,&local_108);
        if ((iVar4 == 0) || (local_100 < 0.0)) goto LAB_004442b5;
      }
      uVar7 = FUN_004422b0(local_11c,param_3,param_4,param_5);
      return uVar7;
    }
  }
  else if ((local_88[0] <= 0.0) || (local_104 <= 0.0)) {
    uVar7 = FUN_00441ac0(param_2,param_3,param_4,param_5);
    return uVar7;
  }
  uVar7 = FUN_00441ac0(param_2,param_3 + ((int)(*param_3 << 1) >> 0x11),param_4,param_5);
  return uVar7;
}


