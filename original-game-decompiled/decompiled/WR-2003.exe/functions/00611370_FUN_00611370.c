
/* ==== FUN_00611370 @ 00611370 ==== 
 * signature: undefined FUN_00611370(void)
 * body: 00611370-00611985
 */

void __thiscall FUN_00611370(int param_1,undefined4 *param_2,int param_3)

{
  undefined4 *puVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  bool bVar7;
  float fVar8;
  float fVar9;
  bool bVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
  float *pfVar14;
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
  float local_60 [4];
  float local_50;
  float local_48;
  float local_44;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  bVar7 = true;
  bVar10 = true;
  pfVar11 = (float *)(param_3 * 0x10 + 0xa8 + param_1);
  pfVar14 = (float *)(param_2 + 1);
  iVar12 = 0;
  do {
    fVar5 = (*pfVar14 * pfVar11[1] + pfVar14[-1] * *pfVar11 + pfVar14[1] * pfVar11[2]) - pfVar11[3];
    *(float *)((int)local_60 + iVar12) = fVar5;
    if (0.0001 <= fVar5) {
      *(undefined4 *)((int)aiStack_c4 + iVar12) = 1;
      bVar10 = false;
    }
    else if (fVar5 <= -0.0001) {
      *(undefined4 *)((int)aiStack_c4 + iVar12) = 0xffffffff;
      bVar7 = false;
    }
    else {
      *(undefined4 *)((int)aiStack_c4 + iVar12) = 0;
    }
    iVar12 = iVar12 + 4;
    pfVar14 = pfVar14 + 3;
  } while (iVar12 < 0xc);
  if (!bVar7) {
    if (bVar10) {
      if (param_3 != *(int *)(param_1 + 0xa4) + -1) {
        FUN_00611370(param_2,param_3 + 1);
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
    pfVar14 = &local_b8;
    pfVar11 = (float *)(param_2 + 2);
    iVar12 = 0;
    do {
      local_70 = iVar12 + 1;
      iVar13 = (iVar12 + 1) % 3;
      iVar4 = aiStack_c4[iVar12];
      if ((iVar4 < 1) && (aiStack_c4[iVar13] < 1)) {
        pfVar2 = (float *)(param_2 + iVar13 * 3);
        *pfVar14 = *pfVar2;
        fVar5 = pfVar2[2];
        pfVar14[1] = pfVar2[1];
        pfVar14[2] = fVar5;
LAB_006116e4:
        local_cc = local_cc + 1;
        pfVar14 = pfVar14 + 3;
        local_c8 = local_c8 + 3;
      }
      else {
        if ((iVar4 != 1) || (aiStack_c4[iVar13] != -1)) {
          if ((iVar4 == -1) && (aiStack_c4[iVar13] == 1)) {
            pfVar2 = (float *)(param_2 + iVar13 * 3);
            fVar6 = local_60[iVar12] / (local_60[iVar12] - local_60[iVar13]);
            local_2c = pfVar2[1] - pfVar11[-1];
            fVar5 = pfVar2[2];
            fVar3 = *pfVar11;
            local_28 = fVar5 - fVar3;
            local_48 = (*pfVar2 - pfVar11[-2]) * fVar6;
            local_44 = (pfVar2[1] - pfVar11[-1]) * fVar6;
            local_7c = local_48 + pfVar11[-2];
            fVar8 = local_44 + pfVar11[-1];
            *pfVar14 = local_7c;
            local_78 = fVar8;
            fVar5 = fVar6 * (fVar5 - fVar3) + *pfVar11;
            pfVar14[1] = fVar8;
            local_74 = fVar5;
            pfVar14[2] = fVar5;
          }
          else {
            if ((iVar4 < 1) || (aiStack_c4[iVar13] != 0)) goto LAB_006116fb;
            pfVar2 = (float *)(param_2 + iVar13 * 3);
            *pfVar14 = *pfVar2;
            fVar5 = pfVar2[2];
            pfVar14[1] = pfVar2[1];
            pfVar14[2] = fVar5;
          }
          goto LAB_006116e4;
        }
        pfVar2 = (float *)(param_2 + iVar13 * 3);
        fVar8 = local_60[iVar12] / (local_60[iVar12] - local_60[iVar13]);
        fVar6 = *pfVar2;
        local_38 = pfVar2[1] - pfVar11[-1];
        fVar5 = pfVar2[2];
        fVar3 = *pfVar11;
        local_34 = fVar5 - fVar3;
        local_60[3] = (*pfVar2 - pfVar11[-2]) * fVar8;
        local_50 = (pfVar2[1] - pfVar11[-1]) * fVar8;
        local_6c = local_60[3] + pfVar11[-2];
        fVar9 = local_50 + pfVar11[-1];
        *pfVar14 = local_6c;
        local_68 = fVar9;
        fVar5 = fVar8 * (fVar5 - fVar3) + *pfVar11;
        pfVar14[1] = fVar9;
        local_64 = fVar5;
        pfVar14[2] = fVar5;
        *local_c8 = fVar6;
        fVar5 = pfVar2[2];
        local_c8[1] = pfVar2[1];
        local_cc = local_cc + 2;
        local_c8[2] = fVar5;
        pfVar14 = pfVar14 + 6;
        local_c8 = local_c8 + 6;
      }
LAB_006116fb:
      if (3 < local_cc) {
        local_cc = 4;
        break;
      }
      pfVar11 = pfVar11 + 3;
      iVar12 = local_70;
    } while (local_70 < 3);
    if (param_3 == *(int *)(param_1 + 0xa4) + -1) {
      if (local_cc != 3) {
        pfVar14 = (float *)(*(int *)(param_1 + 100) + (uint)*(ushort *)(param_1 + 0x60) * 0xc);
        *pfVar14 = local_b8;
        pfVar14[1] = local_b4;
        pfVar14[2] = local_b0;
        *(short *)(param_1 + 0x60) = *(short *)(param_1 + 0x60) + 1;
        pfVar14 = (float *)(*(int *)(param_1 + 100) + (uint)*(ushort *)(param_1 + 0x60) * 0xc);
        *pfVar14 = local_ac;
        pfVar14[1] = local_a8;
        pfVar14[2] = local_a4;
        *(short *)(param_1 + 0x60) = *(short *)(param_1 + 0x60) + 1;
        puVar1 = (undefined4 *)(*(int *)(param_1 + 100) + (uint)*(ushort *)(param_1 + 0x60) * 0xc);
        *puVar1 = local_a0;
        puVar1[1] = local_9c;
        puVar1[2] = local_98;
        *(short *)(param_1 + 0x60) = *(short *)(param_1 + 0x60) + 1;
        pfVar14 = (float *)(*(int *)(param_1 + 100) + (uint)*(ushort *)(param_1 + 0x60) * 0xc);
        *pfVar14 = local_b8;
        pfVar14[1] = local_b4;
        pfVar14[2] = local_b0;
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
      pfVar14 = (float *)(*(int *)(param_1 + 100) + (uint)*(ushort *)(param_1 + 0x60) * 0xc);
      *pfVar14 = local_b8;
      pfVar14[1] = local_b4;
      pfVar14[2] = local_b0;
      *(short *)(param_1 + 0x60) = *(short *)(param_1 + 0x60) + 1;
      pfVar14 = (float *)(*(int *)(param_1 + 100) + (uint)*(ushort *)(param_1 + 0x60) * 0xc);
      *pfVar14 = local_ac;
      pfVar14[1] = local_a8;
      pfVar14[2] = local_a4;
      *(short *)(param_1 + 0x60) = *(short *)(param_1 + 0x60) + 1;
      puVar1 = (undefined4 *)(*(int *)(param_1 + 100) + (uint)*(ushort *)(param_1 + 0x60) * 0xc);
      *puVar1 = local_a0;
      puVar1[1] = local_9c;
      puVar1[2] = local_98;
      *(short *)(param_1 + 0x60) = *(short *)(param_1 + 0x60) + 1;
      return;
    }
    if (local_cc == 3) {
      FUN_00611370(&local_b8,param_3 + 1);
      return;
    }
    local_24 = local_b8;
    local_20 = local_b4;
    local_1c = local_b0;
    local_18 = local_a0;
    local_14 = local_9c;
    local_10 = local_98;
    local_c = local_94;
    local_8 = local_90;
    local_4 = local_8c;
    FUN_00611370(&local_b8,param_3 + 1);
    FUN_00611370(&local_24,param_3 + 1);
  }
  return;
}


