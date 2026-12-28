
/* ==== FUN_00604d50 @ 00604d50 ==== 
 * signature: undefined FUN_00604d50(void)
 * body: 00604d50-006052ee
 */

void __thiscall FUN_00604d50(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  float *pfVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  bool bVar6;
  bool bVar7;
  float *pfVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  uint local_cc;
  float *local_c8;
  int aiStack_c4 [3];
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  float local_7c;
  float local_78;
  float local_74;
  int local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60 [5];
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  float local_10;
  float local_4;
  
  bVar6 = true;
  bVar7 = true;
  pfVar8 = (float *)(param_3 * 0x10 + 0xa8 + param_1);
  pfVar11 = (float *)(param_2 + 1);
  iVar9 = 0;
  do {
    fVar4 = (pfVar8[1] * *pfVar11 + pfVar11[-1] * *pfVar8 + pfVar11[1] * pfVar8[2]) - pfVar8[3];
    *(float *)((int)local_60 + iVar9) = fVar4;
    if (0.0001 <= fVar4) {
      *(undefined4 *)((int)aiStack_c4 + iVar9) = 1;
      bVar7 = false;
    }
    else if (fVar4 <= -0.0001) {
      *(undefined4 *)((int)aiStack_c4 + iVar9) = 0xffffffff;
      bVar6 = false;
    }
    else {
      *(undefined4 *)((int)aiStack_c4 + iVar9) = 0;
    }
    iVar9 = iVar9 + 4;
    pfVar11 = pfVar11 + 3;
  } while (iVar9 < 0xc);
  if (!bVar6) {
    if (bVar7) {
      if (param_3 != *(int *)(param_1 + 0xa4) + -1) {
        FUN_00604d50(param_2,param_3 + 1);
        return;
      }
      puVar1 = (undefined4 *)(*(int *)(param_1 + 100) + (uint)*(ushort *)(param_1 + 0x60) * 0xc);
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
      *(short *)(param_1 + 0x60) = *(short *)(param_1 + 0x60) + 1;
      puVar1 = (undefined4 *)(*(int *)(param_1 + 100) + (uint)*(ushort *)(param_1 + 0x60) * 0xc);
      *puVar1 = param_2[3];
      puVar1[1] = param_2[4];
      puVar1[2] = param_2[5];
      *(short *)(param_1 + 0x60) = *(short *)(param_1 + 0x60) + 1;
      puVar1 = (undefined4 *)(*(int *)(param_1 + 100) + (uint)*(ushort *)(param_1 + 0x60) * 0xc);
      *puVar1 = param_2[6];
      puVar1[1] = param_2[7];
      puVar1[2] = param_2[8];
      *(short *)(param_1 + 0x60) = *(short *)(param_1 + 0x60) + 1;
      return;
    }
    local_c8 = &local_ac;
    local_cc = 0;
    pfVar11 = &local_b8;
    pfVar8 = (float *)(param_2 + 2);
    iVar9 = 0;
    do {
      local_70 = iVar9 + 1;
      iVar10 = (iVar9 + 1) % 3;
      iVar3 = aiStack_c4[iVar9];
      if ((iVar3 < 1) && (aiStack_c4[iVar10] < 1)) {
        pfVar2 = (float *)(param_2 + iVar10 * 3);
        *pfVar11 = *pfVar2;
        fVar4 = pfVar2[2];
        pfVar11[1] = pfVar2[1];
        pfVar11[2] = fVar4;
LAB_006050aa:
        local_cc = local_cc + 1;
        pfVar11 = pfVar11 + 3;
        local_c8 = local_c8 + 3;
      }
      else {
        if ((iVar3 != 1) || (aiStack_c4[iVar10] != -1)) {
          if ((iVar3 == -1) && (aiStack_c4[iVar10] == 1)) {
            pfVar2 = (float *)(param_2 + iVar10 * 3);
            fVar4 = local_60[iVar9] / (local_60[iVar9] - local_60[iVar10]);
            local_10 = pfVar2[2] - *pfVar8;
            local_60[3] = (*pfVar2 - pfVar8[-2]) * fVar4;
            local_4c = (pfVar2[2] - *pfVar8) * fVar4;
            local_7c = local_60[3] + pfVar8[-2];
            fVar4 = (pfVar2[1] - pfVar8[-1]) * fVar4 + pfVar8[-1];
            *pfVar11 = local_7c;
            local_78 = fVar4;
            pfVar11[1] = fVar4;
            local_74 = local_4c + *pfVar8;
            pfVar11[2] = local_4c + *pfVar8;
          }
          else {
            if ((iVar3 < 1) || (aiStack_c4[iVar10] != 0)) goto LAB_006050c1;
            pfVar2 = (float *)(param_2 + iVar10 * 3);
            *pfVar11 = *pfVar2;
            fVar4 = pfVar2[2];
            pfVar11[1] = pfVar2[1];
            pfVar11[2] = fVar4;
          }
          goto LAB_006050aa;
        }
        pfVar2 = (float *)(param_2 + iVar10 * 3);
        fVar5 = local_60[iVar9] / (local_60[iVar9] - local_60[iVar10]);
        fVar4 = *pfVar2;
        local_4 = pfVar2[2] - *pfVar8;
        local_48 = (*pfVar2 - pfVar8[-2]) * fVar5;
        local_40 = (pfVar2[2] - *pfVar8) * fVar5;
        local_6c = local_48 + pfVar8[-2];
        fVar5 = (pfVar2[1] - pfVar8[-1]) * fVar5 + pfVar8[-1];
        *pfVar11 = local_6c;
        local_68 = fVar5;
        pfVar11[1] = fVar5;
        local_64 = local_40 + *pfVar8;
        pfVar11[2] = local_40 + *pfVar8;
        *local_c8 = fVar4;
        fVar4 = pfVar2[2];
        local_c8[1] = pfVar2[1];
        local_cc = local_cc + 2;
        local_c8[2] = fVar4;
        pfVar11 = pfVar11 + 6;
        local_c8 = local_c8 + 6;
      }
LAB_006050c1:
      if (3 < local_cc) {
        local_cc = 4;
        break;
      }
      pfVar8 = pfVar8 + 3;
      iVar9 = local_70;
    } while (local_70 < 3);
    if (param_3 == *(int *)(param_1 + 0xa4) + -1) {
      pfVar11 = (float *)(*(int *)(param_1 + 100) + (uint)*(ushort *)(param_1 + 0x60) * 0xc);
      *pfVar11 = local_b8;
      pfVar11[1] = local_b4;
      pfVar11[2] = local_b0;
      if (local_cc != 3) {
        *(short *)(param_1 + 0x60) = *(short *)(param_1 + 0x60) + 1;
        pfVar11 = (float *)(*(int *)(param_1 + 100) + (uint)*(ushort *)(param_1 + 0x60) * 0xc);
        *pfVar11 = local_ac;
        pfVar11[1] = local_a8;
        pfVar11[2] = local_a4;
        *(short *)(param_1 + 0x60) = *(short *)(param_1 + 0x60) + 1;
        puVar1 = (undefined4 *)(*(int *)(param_1 + 100) + (uint)*(ushort *)(param_1 + 0x60) * 0xc);
        *puVar1 = local_a0;
        puVar1[1] = local_9c;
        puVar1[2] = local_98;
        *(short *)(param_1 + 0x60) = *(short *)(param_1 + 0x60) + 1;
        pfVar11 = (float *)(*(int *)(param_1 + 100) + (uint)*(ushort *)(param_1 + 0x60) * 0xc);
        *pfVar11 = local_b8;
        pfVar11[1] = local_b4;
        pfVar11[2] = local_b0;
        *(short *)(param_1 + 0x60) = *(short *)(param_1 + 0x60) + 1;
        puVar1 = (undefined4 *)(*(int *)(param_1 + 100) + (uint)*(ushort *)(param_1 + 0x60) * 0xc);
        *puVar1 = local_a0;
        puVar1[1] = local_9c;
        puVar1[2] = local_98;
        *(short *)(param_1 + 0x60) = *(short *)(param_1 + 0x60) + 1;
        puVar1 = (undefined4 *)(*(int *)(param_1 + 100) + (uint)*(ushort *)(param_1 + 0x60) * 0xc);
        *puVar1 = local_94;
        puVar1[1] = local_90;
        puVar1[2] = local_8c;
        *(short *)(param_1 + 0x60) = *(short *)(param_1 + 0x60) + 1;
        return;
      }
      *(short *)(param_1 + 0x60) = *(short *)(param_1 + 0x60) + 1;
      pfVar11 = (float *)(*(int *)(param_1 + 100) + (uint)*(ushort *)(param_1 + 0x60) * 0xc);
      *pfVar11 = local_ac;
      pfVar11[1] = local_a8;
      pfVar11[2] = local_a4;
      *(short *)(param_1 + 0x60) = *(short *)(param_1 + 0x60) + 1;
      puVar1 = (undefined4 *)(*(int *)(param_1 + 100) + (uint)*(ushort *)(param_1 + 0x60) * 0xc);
      *puVar1 = local_a0;
      puVar1[1] = local_9c;
      puVar1[2] = local_98;
      *(short *)(param_1 + 0x60) = *(short *)(param_1 + 0x60) + 1;
      return;
    }
    if (local_cc == 3) {
      FUN_00604d50(&local_b8,param_3 + 1);
      return;
    }
    local_3c = local_b8;
    local_38 = local_b4;
    local_34 = local_b0;
    local_30 = local_a0;
    local_2c = local_9c;
    local_28 = local_98;
    local_24 = local_94;
    local_20 = local_90;
    local_1c = local_8c;
    FUN_00604d50(&local_b8,param_3 + 1);
    FUN_00604d50(&local_3c,param_3 + 1);
  }
  return;
}


