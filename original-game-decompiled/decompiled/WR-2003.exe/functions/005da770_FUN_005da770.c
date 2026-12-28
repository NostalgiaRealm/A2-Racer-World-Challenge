
/* ==== FUN_005da770 @ 005da770 ==== 
 * signature: undefined FUN_005da770(void)
 * body: 005da770-005dafc8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_005da770(int param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  ushort uVar3;
  ushort *puVar4;
  char cVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  ushort *puVar14;
  undefined4 *puVar15;
  float10 fVar16;
  int local_a8;
  ushort local_a4;
  ushort uStack_a2;
  undefined2 local_a0;
  undefined2 uStack_9e;
  undefined4 local_9c;
  undefined2 uStack_98;
  undefined2 uStack_96;
  float local_94;
  ushort *local_90 [3];
  int local_84;
  ushort *local_80;
  ushort *local_7c;
  int local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60 [4];
  float local_50;
  float local_4c;
  float local_48;
  float local_40;
  float local_3c;
  float local_38;
  float local_30;
  float local_2c;
  float local_28;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  if (*(short *)(param_2 + 2) == 1) {
    return (undefined4 *)**(undefined4 **)(param_2 + 4);
  }
  pfVar1 = (float *)(param_1 + 0x40);
  local_78 = param_1;
  FUN_005da630(param_2,param_1 + 0x30,pfVar1);
  FUN_0041edc0(pfVar1,param_1 + 0x30,0x3f000000);
  local_30 = *pfVar1 - local_6c;
  local_2c = *(float *)(param_1 + 0x44) - local_68;
  local_28 = *(float *)(param_1 + 0x48) - local_64;
  fVar16 = (float10)FUN_0041f010();
  local_94 = (float)fVar16;
  puVar6 = (undefined4 *)FUN_00423d90(0x28);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    puVar15 = puVar6;
    for (iVar9 = 10; iVar9 != 0; iVar9 = iVar9 + -1) {
      *puVar15 = 0;
      puVar15 = puVar15 + 1;
    }
  }
  local_a4 = (ushort)puVar6;
  uStack_a2 = (ushort)((uint)puVar6 >> 0x10);
  if (*(ushort *)(param_1 + 0x8c) <= *(ushort *)(param_1 + 0x8e)) {
    FUN_00429870();
  }
  *(undefined4 **)(*(int *)(param_1 + 0x90) + (uint)*(ushort *)(param_1 + 0x8e) * 4) = puVar6;
  *(short *)(param_1 + 0x8e) = *(short *)(param_1 + 0x8e) + 1;
  puVar6[5] = local_94;
  *puVar6 = 0;
  puVar6[1] = local_6c;
  puVar6[2] = local_68;
  puVar6[3] = local_64;
  puVar6[4] = local_60[0];
  puVar6[7] = 0;
  cVar5 = __ftol();
  *(char *)(puVar6 + 6) = cVar5 + '\x01';
  cVar5 = __ftol();
  *(char *)((int)puVar6 + 0x19) = cVar5 + '\x01';
  cVar5 = __ftol();
  *(char *)((int)puVar6 + 0x1a) = cVar5 + '\x01';
  if (*(short *)(param_2 + 2) == 2) {
    local_9c._0_2_ = 0;
    local_9c._2_2_ = 0;
    uStack_98 = 0;
    uStack_96 = 0;
    local_a4 = 0;
    uStack_a2 = 0;
    local_a0 = 0;
    uStack_9e = 0;
    uVar7 = **(undefined4 **)(param_2 + 4);
    FUN_00429870();
    *(undefined4 *)(CONCAT22(uStack_96,uStack_98) + (uint)local_9c._2_2_ * 4) = uVar7;
    local_9c._2_2_ = local_9c._2_2_ + 1;
    uVar7 = *(undefined4 *)(*(int *)(param_2 + 4) + 4);
    if (local_a4 <= uStack_a2) {
      FUN_00429870();
    }
    *(undefined4 *)(CONCAT22(uStack_9e,local_a0) + (uint)uStack_a2 * 4) = uVar7;
    uStack_a2 = uStack_a2 + 1;
    uVar7 = FUN_005da770(&local_9c);
    puVar6[8] = uVar7;
    uVar7 = FUN_005da770(&local_a4);
    puVar6[9] = uVar7;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    FUN_00423d60();
    FUN_00423d60();
    return puVar6;
  }
  local_90[0] = (ushort *)FUN_00423d90(8);
  iVar9 = 0;
  if (local_90[0] == (ushort *)0x0) {
    local_90[0] = (ushort *)0x0;
  }
  else {
    uVar3 = *(ushort *)(param_2 + 2);
    *local_90[0] = uVar3;
    local_90[0][1] = 0;
    if (uVar3 == 0) {
      local_90[0][2] = 0;
      local_90[0][3] = 0;
    }
    else {
      uVar7 = FUN_00423d90((uint)uVar3 * 4);
      *(undefined4 *)(local_90[0] + 2) = uVar7;
    }
  }
  local_90[1] = (ushort *)FUN_00423d90(8);
  if (local_90[1] == (ushort *)0x0) {
    local_90[1] = (ushort *)0x0;
  }
  else {
    uVar3 = *(ushort *)(param_2 + 2);
    *local_90[1] = uVar3;
    local_90[1][1] = 0;
    if (uVar3 == 0) {
      local_90[1][2] = 0;
      local_90[1][3] = 0;
    }
    else {
      uVar7 = FUN_00423d90((uint)uVar3 << 2);
      *(undefined4 *)(local_90[1] + 2) = uVar7;
    }
  }
  local_90[2] = (ushort *)FUN_00423d90(8);
  if (local_90[2] == (ushort *)0x0) {
    local_90[2] = (ushort *)0x0;
  }
  else {
    uVar3 = *(ushort *)(param_2 + 2);
    *local_90[2] = uVar3;
    local_90[2][1] = 0;
    if (uVar3 == 0) {
      local_90[2][2] = 0;
      local_90[2][3] = 0;
    }
    else {
      uVar7 = FUN_00423d90((uint)uVar3 * 4);
      *(undefined4 *)(local_90[2] + 2) = uVar7;
    }
  }
  local_84 = FUN_00423d90(8);
  if ((ushort *)local_84 == (ushort *)0x0) {
    local_84 = 0;
  }
  else {
    uVar3 = *(ushort *)(param_2 + 2);
    *(ushort *)local_84 = uVar3;
    *(ushort *)(local_84 + 2) = 0;
    if (uVar3 == 0) {
      *(ushort *)(local_84 + 4) = 0;
      *(ushort *)(local_84 + 6) = 0;
    }
    else {
      uVar7 = FUN_00423d90((uint)uVar3 * 4);
      *(undefined4 *)(local_84 + 4) = uVar7;
    }
  }
  local_80 = (ushort *)FUN_00423d90(8);
  if (local_80 == (ushort *)0x0) {
    local_80 = (ushort *)0x0;
  }
  else {
    uVar3 = *(ushort *)(param_2 + 2);
    *local_80 = uVar3;
    local_80[1] = 0;
    if (uVar3 == 0) {
      local_80[2] = 0;
      local_80[3] = 0;
    }
    else {
      uVar7 = FUN_00423d90((uint)uVar3 << 2);
      *(undefined4 *)(local_80 + 2) = uVar7;
    }
  }
  local_7c = (ushort *)FUN_00423d90(8);
  iVar13 = local_78;
  if (local_7c == (ushort *)0x0) {
    local_7c = (ushort *)0x0;
  }
  else {
    uVar3 = *(ushort *)(param_2 + 2);
    *local_7c = uVar3;
    local_7c[1] = 0;
    if (uVar3 == 0) {
      local_7c[2] = 0;
      local_7c[3] = 0;
    }
    else {
      uVar7 = FUN_00423d90((uint)uVar3 * 4);
      *(undefined4 *)(local_7c + 2) = uVar7;
      iVar13 = local_78;
    }
  }
  do {
    local_70 = 0.0;
    uVar3 = *(ushort *)(param_2 + 2);
    uVar10 = (uint)uVar3;
    local_9c = (float)(uint)uVar3;
    if (uVar10 != 0) {
      piVar8 = *(int **)(param_2 + 4);
      uVar12 = uVar10;
      do {
        local_70 = local_70 + *(float *)(*piVar8 + 4 + iVar9 * 4);
        piVar8 = piVar8 + 1;
        uVar12 = uVar12 - 1;
        iVar13 = local_78;
      } while (uVar12 != 0);
    }
    local_94 = 1.4013e-45;
    local_a8 = 0;
    local_70 = local_70 / (float)uVar3;
    fVar2 = (float)(uint)uVar3;
    if (uVar10 != 0) {
      local_74 = local_70 - 1e-06;
      do {
        iVar13 = *(int *)(param_2 + 4);
        iVar11 = *(int *)(iVar13 + local_a8 * 4);
        if (local_74 <= *(float *)(iVar11 + 4 + iVar9 * 4)) {
          local_9c = local_70 + 1e-06;
          if (*(float *)(iVar11 + 4 + iVar9 * 4) <= local_9c) {
            if (local_a8 == uVar10 - 1) {
              iVar13 = *(int *)(iVar13 + -4 + local_a8 * 4);
            }
            else {
              iVar13 = *(int *)(iVar13 + 4 + local_a8 * 4);
            }
            if (local_74 <= *(float *)(iVar13 + 4 + iVar9 * 4)) {
              if (*(float *)(iVar13 + 4 + iVar9 * 4) <= local_9c) {
                puVar14 = local_90[iVar9];
                if (puVar14[1] == 0) {
                  if (*puVar14 <= puVar14[1]) {
                    FUN_00429870();
                  }
                  *(int *)(*(int *)(puVar14 + 2) + (uint)puVar14[1] * 4) = iVar11;
                  puVar14[1] = puVar14[1] + 1;
                }
                else {
                  puVar4 = (ushort *)(&local_84)[iVar9];
                  if (puVar4[1] == 0) {
                    if (*puVar4 <= puVar4[1]) {
                      FUN_00429870();
                    }
                    *(int *)(*(int *)(puVar4 + 2) + (uint)puVar4[1] * 4) = iVar11;
                    puVar4[1] = puVar4[1] + 1;
                  }
                  else if (local_94 == 0.0) {
                    if (*puVar4 <= puVar4[1]) {
                      FUN_00429870();
                    }
                    local_94 = 1.4013e-45;
                    *(int *)(*(int *)(puVar4 + 2) + (uint)puVar4[1] * 4) = iVar11;
                    puVar4[1] = puVar4[1] + 1;
                  }
                  else {
                    if (*puVar14 <= puVar14[1]) {
                      FUN_00429870();
                    }
                    local_94 = 0.0;
                    *(int *)(*(int *)(puVar14 + 2) + (uint)puVar14[1] * 4) = iVar11;
                    puVar14[1] = puVar14[1] + 1;
                  }
                }
              }
              else {
                puVar14 = local_90[iVar9];
                if (puVar14[1] < *puVar14) goto LAB_005dabc4;
                FUN_00429870();
                *(int *)(*(int *)(puVar14 + 2) + (uint)puVar14[1] * 4) = iVar11;
                puVar14[1] = puVar14[1] + 1;
              }
            }
            else {
              puVar14 = (ushort *)(&local_84)[iVar9];
              if (puVar14[1] < *puVar14) goto LAB_005dabc4;
              FUN_00429870();
              *(int *)(*(int *)(puVar14 + 2) + (uint)puVar14[1] * 4) = iVar11;
              puVar14[1] = puVar14[1] + 1;
            }
          }
          else {
            puVar14 = (ushort *)(&local_84)[iVar9];
            if (puVar14[1] < *puVar14) goto LAB_005dabc4;
            FUN_00429870();
            *(int *)(*(int *)(puVar14 + 2) + (uint)puVar14[1] * 4) = iVar11;
            puVar14[1] = puVar14[1] + 1;
          }
        }
        else {
          puVar14 = local_90[iVar9];
          if (*puVar14 <= puVar14[1]) {
            FUN_00429870();
          }
LAB_005dabc4:
          *(int *)(*(int *)(puVar14 + 2) + (uint)puVar14[1] * 4) = iVar11;
          puVar14[1] = puVar14[1] + 1;
        }
        uVar10 = (uint)*(ushort *)(param_2 + 2);
        local_a8 = local_a8 + 1;
        iVar13 = local_78;
        fVar2 = local_9c;
      } while (local_a8 < (int)uVar10);
    }
    local_9c = fVar2;
    FUN_005da630(local_90[iVar9],&local_20,local_60 + 4);
    FUN_005da630((&local_84)[iVar9],&local_10,&local_40);
    iVar9 = iVar9 + 1;
    local_60[iVar9] =
         ABS(local_48 - local_18) * ABS(local_4c - local_1c) * ABS(local_50 - local_20) +
         ABS(local_38 - local_8) * ABS(local_3c - local_c) * ABS(local_40 - local_10);
    if (2 < iVar9) {
      fVar2 = 1e+20;
      iVar9 = 0;
      iVar11 = 0;
      do {
        if (local_60[iVar11 + 1] < fVar2) {
          if ((local_90[iVar11][1] != 0) && (*(short *)((&local_84)[iVar11] + 2) != 0)) {
            iVar9 = iVar11;
          }
          fVar2 = local_60[iVar11 + 1];
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < 3);
      uVar7 = FUN_005da770(local_90[iVar9]);
      iVar9 = (&local_84)[iVar9];
      puVar6 = (undefined4 *)CONCAT22(uStack_a2,local_a4);
      puVar6[8] = uVar7;
      uVar7 = FUN_005da770(iVar9);
      puVar14 = local_90[0];
      puVar6[9] = uVar7;
      if (local_90[0] != (ushort *)0x0) {
        puVar4 = *(ushort **)(local_90[0] + 2);
        if (puVar4 != local_90[0] + 4) {
          if (puVar4 != (ushort *)0x0) {
            FUN_00423dd0(puVar4);
          }
          puVar14[2] = 0;
          puVar14[3] = 0;
          *puVar14 = 0;
        }
        puVar14[1] = 0;
        FUN_00423dd0(puVar14);
      }
      puVar14 = local_90[1];
      if (local_90[1] != (ushort *)0x0) {
        puVar4 = *(ushort **)(local_90[1] + 2);
        if (puVar4 != local_90[1] + 4) {
          if (puVar4 != (ushort *)0x0) {
            FUN_00423dd0(puVar4);
          }
          puVar14[2] = 0;
          puVar14[3] = 0;
          *puVar14 = 0;
        }
        puVar14[1] = 0;
        FUN_00423dd0(puVar14);
      }
      puVar14 = local_90[2];
      if (local_90[2] != (ushort *)0x0) {
        puVar4 = *(ushort **)(local_90[2] + 2);
        if (puVar4 != local_90[2] + 4) {
          if (puVar4 != (ushort *)0x0) {
            FUN_00423dd0(puVar4);
          }
          puVar14[2] = 0;
          puVar14[3] = 0;
          *puVar14 = 0;
        }
        puVar14[1] = 0;
        FUN_00423dd0(puVar14);
      }
      iVar9 = local_84;
      if ((ushort *)local_84 != (ushort *)0x0) {
        puVar14 = *(ushort **)(local_84 + 4);
        if (puVar14 != (ushort *)(local_84 + 8)) {
          if (puVar14 != (ushort *)0x0) {
            FUN_00423dd0(puVar14);
          }
          ((ushort *)(iVar9 + 4))[0] = 0;
          ((ushort *)(iVar9 + 4))[1] = 0;
          *(ushort *)iVar9 = 0;
        }
        *(ushort *)(iVar9 + 2) = 0;
        FUN_00423dd0(iVar9);
      }
      puVar14 = local_80;
      if (local_80 != (ushort *)0x0) {
        puVar4 = *(ushort **)(local_80 + 2);
        if (puVar4 != local_80 + 4) {
          if (puVar4 != (ushort *)0x0) {
            FUN_00423dd0(puVar4);
          }
          puVar14[2] = 0;
          puVar14[3] = 0;
          *puVar14 = 0;
        }
        puVar14[1] = 0;
        FUN_00423dd0(puVar14);
      }
      puVar14 = local_7c;
      if (local_7c != (ushort *)0x0) {
        puVar4 = *(ushort **)(local_7c + 2);
        if (puVar4 != local_7c + 4) {
          if (puVar4 != (ushort *)0x0) {
            FUN_00423dd0(puVar4);
          }
          puVar14[2] = 0;
          puVar14[3] = 0;
          *puVar14 = 0;
        }
        puVar14[1] = 0;
        FUN_00423dd0(puVar14);
      }
      *(int *)(iVar13 + 8) = *(int *)(iVar13 + 8) + 1;
      return puVar6;
    }
  } while( true );
}


