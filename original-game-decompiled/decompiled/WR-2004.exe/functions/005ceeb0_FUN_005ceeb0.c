
/* ==== FUN_005ceeb0 @ 005ceeb0 ==== 
 * signature: undefined FUN_005ceeb0(void)
 * body: 005ceeb0-005cf6b8
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_005ceeb0(int param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  ushort uVar3;
  ushort *puVar4;
  bool bVar5;
  int iVar6;
  char cVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  float fVar12;
  int iVar13;
  float fVar14;
  int iVar15;
  ushort *puVar16;
  undefined4 *puVar17;
  float10 fVar18;
  undefined4 local_b0;
  int local_ac;
  float local_a8;
  undefined4 local_a4;
  int local_a0;
  int local_9c;
  ushort *local_98 [3];
  int local_8c;
  ushort *local_88;
  ushort *local_84;
  int local_80;
  undefined4 *local_7c;
  float local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  undefined4 local_64;
  int *local_60;
  float local_5c [4];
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
  local_80 = param_1;
  FUN_005ced70(param_2,param_1 + 0x30,pfVar1);
  FUN_0041e760(pfVar1,param_1 + 0x30,0x3f000000);
  local_30 = *pfVar1 - local_70;
  local_2c = *(float *)(param_1 + 0x44) - local_6c;
  local_28 = *(float *)(param_1 + 0x48) - local_68;
  fVar18 = (float10)FUN_0041e990();
  local_a8 = _DAT_0064736c * (float)fVar18;
  puVar8 = (undefined4 *)thunk_FUN_00479a60(0x28);
  if (puVar8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
  }
  else {
    puVar17 = puVar8;
    for (iVar11 = 10; iVar11 != 0; iVar11 = iVar11 + -1) {
      *puVar17 = 0;
      puVar17 = puVar17 + 1;
    }
  }
  local_7c = puVar8;
  if (*(ushort *)(param_1 + 0x8c) <= *(ushort *)(param_1 + 0x8e)) {
    FUN_00428ee0();
  }
  *(undefined4 **)(*(int *)(param_1 + 0x90) + (uint)*(ushort *)(param_1 + 0x8e) * 4) = puVar8;
  *(short *)(param_1 + 0x8e) = *(short *)(param_1 + 0x8e) + 1;
  puVar8[5] = (float)fVar18;
  *puVar8 = 0;
  puVar8[1] = local_70;
  puVar8[2] = local_6c;
  puVar8[3] = local_68;
  puVar8[4] = local_64;
  puVar8[7] = 0;
  cVar7 = __ftol();
  *(char *)(puVar8 + 6) = cVar7 + '\x01';
  cVar7 = __ftol();
  *(char *)((int)puVar8 + 0x19) = cVar7 + '\x01';
  cVar7 = __ftol();
  *(char *)((int)puVar8 + 0x1a) = cVar7 + '\x01';
  if (*(short *)(param_2 + 2) == 2) {
    local_a4 = (ushort **)0x0;
    local_a0 = 0;
    local_b0 = (int **)0x0;
    local_ac = 0;
    uVar9 = **(undefined4 **)(param_2 + 4);
    FUN_00428ee0();
    *(undefined4 *)(local_a0 + (uint)local_a4._2_2_ * 4) = uVar9;
    local_a4 = (ushort **)CONCAT22(local_a4._2_2_ + 1,(undefined2)local_a4);
    uVar9 = *(undefined4 *)(*(int *)(param_2 + 4) + 4);
    if ((ushort)local_b0 <= local_b0._2_2_) {
      FUN_00428ee0();
    }
    *(undefined4 *)(local_ac + (uint)local_b0._2_2_ * 4) = uVar9;
    local_b0 = (int **)CONCAT22(local_b0._2_2_ + 1,(ushort)local_b0);
    uVar9 = FUN_005ceeb0(&local_a4);
    puVar8[8] = uVar9;
    uVar9 = FUN_005ceeb0(&local_b0);
    puVar8[9] = uVar9;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    FUN_0043af90();
    FUN_0043af90();
    return puVar8;
  }
  local_98[0] = (ushort *)thunk_FUN_00479a60(8);
  if (local_98[0] == (ushort *)0x0) {
    local_98[0] = (ushort *)0x0;
  }
  else {
    uVar3 = *(ushort *)(param_2 + 2);
    *local_98[0] = uVar3;
    local_98[0][1] = 0;
    if (uVar3 == 0) {
      local_98[0][2] = 0;
      local_98[0][3] = 0;
    }
    else {
      uVar9 = thunk_FUN_00479a60((uint)uVar3 * 4);
      *(undefined4 *)(local_98[0] + 2) = uVar9;
    }
  }
  local_98[1] = (ushort *)thunk_FUN_00479a60(8);
  if (local_98[1] == (ushort *)0x0) {
    local_98[1] = (ushort *)0x0;
  }
  else {
    uVar3 = *(ushort *)(param_2 + 2);
    *local_98[1] = uVar3;
    local_98[1][1] = 0;
    if (uVar3 == 0) {
      local_98[1][2] = 0;
      local_98[1][3] = 0;
    }
    else {
      uVar9 = thunk_FUN_00479a60((uint)uVar3 << 2);
      *(undefined4 *)(local_98[1] + 2) = uVar9;
    }
  }
  local_98[2] = (ushort *)thunk_FUN_00479a60(8);
  if (local_98[2] == (ushort *)0x0) {
    local_98[2] = (ushort *)0x0;
  }
  else {
    uVar3 = *(ushort *)(param_2 + 2);
    *local_98[2] = uVar3;
    local_98[2][1] = 0;
    if (uVar3 == 0) {
      local_98[2][2] = 0;
      local_98[2][3] = 0;
    }
    else {
      uVar9 = thunk_FUN_00479a60((uint)uVar3 * 4);
      *(undefined4 *)(local_98[2] + 2) = uVar9;
    }
  }
  local_8c = thunk_FUN_00479a60(8);
  if ((ushort *)local_8c == (ushort *)0x0) {
    local_8c = 0;
  }
  else {
    uVar3 = *(ushort *)(param_2 + 2);
    *(ushort *)local_8c = uVar3;
    *(ushort *)(local_8c + 2) = 0;
    if (uVar3 == 0) {
      *(ushort *)(local_8c + 4) = 0;
      *(ushort *)(local_8c + 6) = 0;
    }
    else {
      uVar9 = thunk_FUN_00479a60((uint)uVar3 * 4);
      *(undefined4 *)(local_8c + 4) = uVar9;
    }
  }
  local_88 = (ushort *)thunk_FUN_00479a60(8);
  if (local_88 == (ushort *)0x0) {
    local_88 = (ushort *)0x0;
  }
  else {
    uVar3 = *(ushort *)(param_2 + 2);
    *local_88 = uVar3;
    local_88[1] = 0;
    if (uVar3 == 0) {
      local_88[2] = 0;
      local_88[3] = 0;
    }
    else {
      uVar9 = thunk_FUN_00479a60((uint)uVar3 << 2);
      *(undefined4 *)(local_88 + 2) = uVar9;
    }
  }
  local_84 = (ushort *)thunk_FUN_00479a60(8);
  if (local_84 == (ushort *)0x0) {
    local_84 = (ushort *)0x0;
  }
  else {
    uVar3 = *(ushort *)(param_2 + 2);
    *local_84 = uVar3;
    local_84[1] = 0;
    if (uVar3 == 0) {
      local_84[2] = 0;
      local_84[3] = 0;
    }
    else {
      uVar9 = thunk_FUN_00479a60((uint)uVar3 * 4);
      *(undefined4 *)(local_84 + 2) = uVar9;
    }
  }
  local_60 = &local_9c;
  local_a4 = local_98 + 2;
  local_b0 = &local_60;
  iVar11 = 4;
  iVar13 = local_80;
  do {
    fVar14 = (float)(uint)*(ushort *)(param_2 + 2);
    fVar2 = 0.0;
    if (fVar14 != 0.0) {
      piVar10 = *(int **)(param_2 + 4);
      fVar12 = fVar14;
      do {
        fVar2 = fVar2 + *(float *)(iVar11 + *piVar10);
        piVar10 = piVar10 + 1;
        fVar12 = (float)((int)fVar12 + -1);
        iVar13 = local_80;
      } while (fVar12 != 0.0);
    }
    bVar5 = true;
    local_9c = 0;
    local_74 = fVar2 / (float)(int)fVar14;
    local_a8 = fVar14;
    if (fVar14 != 0.0) {
      local_78 = fVar2 / (float)(int)fVar14 - 1e-06;
      do {
        iVar6 = local_9c;
        iVar13 = *(int *)(param_2 + 4);
        iVar15 = *(int *)(iVar13 + local_9c * 4);
        if (*(float *)(iVar11 + iVar15) < local_78) {
LAB_005cf36f:
          puVar16 = *(ushort **)((int)local_98 + iVar11 + -4);
          local_9c = iVar6;
          if (*puVar16 <= puVar16[1]) {
            FUN_00428ee0();
            local_9c = iVar6;
          }
          goto LAB_005cf42b;
        }
        local_a8 = local_74 + 1e-06;
        if (local_a8 < *(float *)(iVar11 + iVar15)) {
LAB_005cf344:
          puVar16 = *(ushort **)((int)local_98 + iVar11 + 8);
          local_9c = iVar6;
          if (*puVar16 <= puVar16[1]) {
            FUN_00428ee0();
            local_9c = iVar6;
          }
LAB_005cf42b:
          *(int *)(*(int *)(puVar16 + 2) + (uint)puVar16[1] * 4) = iVar15;
          puVar16[1] = puVar16[1] + 1;
        }
        else {
          if (local_9c == (int)fVar14 + -1) {
            iVar13 = *(int *)(iVar13 + -4 + local_9c * 4);
          }
          else {
            iVar13 = *(int *)(iVar13 + 4 + local_9c * 4);
          }
          if (*(float *)(iVar13 + iVar11) < local_78) goto LAB_005cf344;
          if (local_a8 < *(float *)(iVar13 + iVar11)) goto LAB_005cf36f;
          puVar4 = *(ushort **)((int)local_98 + iVar11 + -4);
          if (puVar4[1] != 0) {
            puVar16 = *(ushort **)((int)local_98 + iVar11 + 8);
            if (puVar16[1] == 0) {
              local_9c = iVar6;
              if (*puVar16 <= puVar16[1]) {
                FUN_00428ee0();
              }
            }
            else {
              if (bVar5) {
                if (*puVar4 <= puVar4[1]) {
                  FUN_00428ee0();
                }
                *(int *)(*(int *)(puVar4 + 2) + (uint)puVar4[1] * 4) = iVar15;
                puVar4[1] = puVar4[1] + 1;
                bVar5 = false;
                goto LAB_005cf439;
              }
              if (*puVar16 <= puVar16[1]) {
                FUN_00428ee0();
              }
              bVar5 = true;
            }
            goto LAB_005cf42b;
          }
          if (*puVar4 <= puVar4[1]) {
            FUN_00428ee0();
          }
          *(int *)(*(int *)(puVar4 + 2) + (uint)puVar4[1] * 4) = iVar15;
          puVar4[1] = puVar4[1] + 1;
        }
LAB_005cf439:
        fVar14 = (float)(uint)*(ushort *)(param_2 + 2);
        local_9c = local_9c + 1;
        iVar13 = local_80;
      } while (local_9c < (int)fVar14);
    }
    FUN_005ced70(*(undefined4 *)((int)local_60 + iVar11),&local_20,local_5c + 3);
    FUN_005ced70(*(undefined4 *)((int)local_a4 + iVar11),&local_10,&local_40);
    iVar15 = iVar11 + 4;
    *(float *)((int)local_b0 + iVar11) =
         ABS(local_48 - local_18) * ABS(local_4c - local_1c) * ABS(local_5c[3] - local_20) +
         ABS(local_38 - local_8) * ABS(local_3c - local_c) * ABS(local_40 - local_10);
    iVar11 = iVar15;
    if (0xf < iVar15) {
      fVar2 = 1e+20;
      iVar11 = 0;
      iVar15 = 0;
      do {
        if (local_5c[iVar15] < fVar2) {
          if ((local_98[iVar15][1] != 0) && (*(short *)((&local_8c)[iVar15] + 2) != 0)) {
            iVar11 = iVar15;
          }
          fVar2 = local_5c[iVar15];
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 < 3);
      uVar9 = FUN_005ceeb0(local_98[iVar11]);
      puVar8 = local_7c;
      iVar11 = (&local_8c)[iVar11];
      local_7c[8] = uVar9;
      uVar9 = FUN_005ceeb0(iVar11);
      puVar16 = local_98[0];
      puVar8[9] = uVar9;
      if (local_98[0] != (ushort *)0x0) {
        puVar4 = *(ushort **)(local_98[0] + 2);
        if (puVar4 != local_98[0] + 4) {
          if (puVar4 != (ushort *)0x0) {
            thunk_FUN_00479b20(puVar4);
          }
          puVar16[2] = 0;
          puVar16[3] = 0;
          *puVar16 = 0;
        }
        puVar16[1] = 0;
        thunk_FUN_00479b20(puVar16);
      }
      puVar16 = local_98[1];
      if (local_98[1] != (ushort *)0x0) {
        puVar4 = *(ushort **)(local_98[1] + 2);
        if (puVar4 != local_98[1] + 4) {
          if (puVar4 != (ushort *)0x0) {
            thunk_FUN_00479b20(puVar4);
          }
          puVar16[2] = 0;
          puVar16[3] = 0;
          *puVar16 = 0;
        }
        puVar16[1] = 0;
        thunk_FUN_00479b20(puVar16);
      }
      puVar16 = local_98[2];
      if (local_98[2] != (ushort *)0x0) {
        puVar4 = *(ushort **)(local_98[2] + 2);
        if (puVar4 != local_98[2] + 4) {
          if (puVar4 != (ushort *)0x0) {
            thunk_FUN_00479b20(puVar4);
          }
          puVar16[2] = 0;
          puVar16[3] = 0;
          *puVar16 = 0;
        }
        puVar16[1] = 0;
        thunk_FUN_00479b20(puVar16);
      }
      iVar11 = local_8c;
      if ((ushort *)local_8c != (ushort *)0x0) {
        puVar16 = *(ushort **)(local_8c + 4);
        if (puVar16 != (ushort *)(local_8c + 8)) {
          if (puVar16 != (ushort *)0x0) {
            thunk_FUN_00479b20(puVar16);
          }
          ((ushort *)(iVar11 + 4))[0] = 0;
          ((ushort *)(iVar11 + 4))[1] = 0;
          *(ushort *)iVar11 = 0;
        }
        *(ushort *)(iVar11 + 2) = 0;
        thunk_FUN_00479b20(iVar11);
      }
      puVar16 = local_88;
      if (local_88 != (ushort *)0x0) {
        puVar4 = *(ushort **)(local_88 + 2);
        if (puVar4 != local_88 + 4) {
          if (puVar4 != (ushort *)0x0) {
            thunk_FUN_00479b20(puVar4);
          }
          puVar16[2] = 0;
          puVar16[3] = 0;
          *puVar16 = 0;
        }
        puVar16[1] = 0;
        thunk_FUN_00479b20(puVar16);
      }
      puVar16 = local_84;
      if (local_84 != (ushort *)0x0) {
        puVar4 = *(ushort **)(local_84 + 2);
        if (puVar4 != local_84 + 4) {
          if (puVar4 != (ushort *)0x0) {
            thunk_FUN_00479b20(puVar4);
          }
          puVar16[2] = 0;
          puVar16[3] = 0;
          *puVar16 = 0;
        }
        puVar16[1] = 0;
        thunk_FUN_00479b20(puVar16);
      }
      *(int *)(iVar13 + 8) = *(int *)(iVar13 + 8) + 1;
      return puVar8;
    }
  } while( true );
}


