
/* ==== FUN_004f10e0 @ 004f10e0 ==== 
 * signature: undefined FUN_004f10e0(void)
 * body: 004f10e0-004f155f
 */

void __thiscall FUN_004f10e0(int param_1,undefined4 param_2)

{
  int *piVar1;
  ushort uVar2;
  float fVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int local_54;
  uint local_50;
  float local_4c;
  undefined4 local_48;
  float local_44;
  undefined4 local_40;
  int local_3c;
  undefined1 local_38 [28];
  float local_1c;
  float local_18;
  undefined4 local_8;
  undefined4 local_4;
  
  local_48 = *(undefined4 *)(param_1 + 0x28);
  FUN_004fa7b0(0,0,0);
  local_1c = 0.0;
  local_18 = 0.0;
  FUN_004fa7b0(0,0,0);
  uVar9 = (uint)*(ushort *)(param_1 + 0x9c);
  local_8 = 0;
  local_4 = 0;
  local_54 = 0;
  local_50 = uVar9;
  if (uVar9 != 0) {
    do {
      iVar11 = *(int *)(*(int *)(param_1 + 0x98) + local_54 * 4);
      FUN_004f0280(param_2,*(undefined4 *)(param_1 + 0xa0));
      if (*(float *)(iVar11 + 0x70) <= *(float *)(iVar11 + 0x74)) {
        local_4c = *(float *)(iVar11 + 0x78);
        FUN_004ba440(iVar11 + 0x14);
        local_18 = local_18 + 1.0;
        if (local_1c < local_4c) {
          local_1c = local_4c;
        }
        iVar11 = *(int *)(iVar11 + 0x8c);
        if (iVar11 != 0) {
          FUN_004f1560(iVar11 + 0x20,*(undefined4 *)(iVar11 + 0x2c));
        }
        local_54 = local_54 + 1;
      }
      else {
        iVar7 = *(int *)(param_1 + 0xa0);
        local_44 = *(float *)(param_1 + 0x50);
        iVar10 = 0;
        if (*(short *)(iVar7 + 100) != 0) {
          do {
            if (*(int *)(*(int *)(*(int *)(iVar7 + 0x60) + iVar10 * 4) + 0x10) == 2) {
              FUN_004f25a0(param_1,iVar11,local_48,local_44);
            }
            iVar10 = iVar10 + 1;
          } while (iVar10 < (int)(uint)*(ushort *)(iVar7 + 100));
        }
        uVar9 = local_50 - 1;
        if ((int)uVar9 <= local_54) break;
        iVar11 = *(int *)(param_1 + 0x98);
        iVar7 = *(int *)(iVar11 + uVar9 * 4);
        if (iVar7 != 0) {
          piVar1 = (int *)(iVar7 + 4);
          *piVar1 = *piVar1 + 1;
        }
        if (*(int *)(iVar11 + local_54 * 4) != 0) {
          FUN_00401e10();
        }
        *(undefined4 *)(iVar11 + local_54 * 4) = *(undefined4 *)(iVar11 + uVar9 * 4);
        local_50 = uVar9;
      }
    } while (local_54 < (int)uVar9);
  }
  iVar11 = *(ushort *)(param_1 + 0x9c) - uVar9;
  if (iVar11 != 0) {
    iVar7 = *(int *)(param_1 + 0x98);
    iVar10 = (uint)*(ushort *)(param_1 + 0x9c) - iVar11;
    FUN_004f7ad0(iVar7 + (iVar10 + iVar11) * 4,iVar7 + (uint)*(ushort *)(param_1 + 0x9c) * 4,
                 iVar7 + iVar10 * 4);
    FUN_004bf3a0(*(int *)(param_1 + 0x98) + ((uint)*(ushort *)(param_1 + 0x9c) - iVar11) * 4,
                 *(int *)(param_1 + 0x98) + (uint)*(ushort *)(param_1 + 0x9c) * 4);
    *(short *)(param_1 + 0x9c) = *(short *)(param_1 + 0x9c) - (short)iVar11;
  }
  uVar2 = *(ushort *)(*(int *)(param_1 + 0xa0) + 0xa0);
  if (uVar2 != 0) {
    iVar11 = uVar2 - 1;
    if (iVar11 < 1) {
      if (iVar11 < 0) {
        iVar7 = FUN_0055420a();
        iVar11 = iVar7 % (1 - iVar11) + iVar11;
      }
      else {
        iVar11 = 0;
      }
    }
    else {
      iVar11 = FUN_0055420a();
      iVar11 = iVar11 % (int)(uint)uVar2;
    }
    do {
      iVar7 = *(int *)(param_1 + 0xa0);
      bVar5 = true;
      bVar4 = false;
      if (iVar11 < (int)(uint)*(ushort *)(iVar7 + 0xa0)) {
        do {
          iVar10 = *(int *)(*(int *)(iVar7 + 0x9c) + iVar11 * 4);
          fVar3 = *(float *)(iVar10 + 0x78);
          local_3c = iVar10;
          if (1.0 < fVar3) {
            if (2.0 < fVar3) {
              bVar4 = true;
            }
            if (*(int *)(iVar7 + 0xc) <= (int)(*(ushort *)(param_1 + 0x9c) + 1)) {
              bVar5 = false;
              break;
            }
            iVar6 = thunk_FUN_00479a60(0x90);
            if (iVar6 == 0) {
              iVar7 = 0;
            }
            else {
              iVar7 = FUN_004ef3f0(iVar7,iVar10);
            }
            FUN_004bf0d0(iVar7);
            FUN_004ddcc0(&local_4c);
            if (local_4c != 0.0) {
              FUN_00401e10();
            }
            iVar10 = *(int *)(param_1 + 0xa0);
            local_40 = *(undefined4 *)(param_1 + 0x50);
            iVar6 = 0;
            if (*(short *)(iVar10 + 100) != 0) {
              do {
                if (*(int *)(*(int *)(*(int *)(iVar10 + 0x60) + iVar6 * 4) + 0x10) == 1) {
                  FUN_004f25a0(param_1,iVar7,local_48,local_40);
                }
                iVar6 = iVar6 + 1;
              } while (iVar6 < (int)(uint)*(ushort *)(iVar10 + 100));
            }
            local_44 = *(float *)(iVar7 + 0x78);
            FUN_004ba440(iVar7 + 0x14);
            local_18 = local_18 + 1.0;
            if (local_1c < local_44) {
              local_1c = local_44;
            }
            iVar7 = *(int *)(iVar7 + 0x8c);
            if (iVar7 != 0) {
              FUN_004f1560(iVar7 + 0x20,*(undefined4 *)(iVar7 + 0x2c));
            }
            *(float *)(local_3c + 0x78) = fVar3 - 1.0;
          }
          iVar7 = *(int *)(param_1 + 0xa0);
          iVar11 = iVar11 + 1;
        } while (iVar11 < (int)(uint)*(ushort *)(iVar7 + 0xa0));
      }
      iVar11 = 0;
    } while ((bVar5) && (bVar4));
  }
  iVar11 = *(int *)(param_1 + 0xa0);
  if (1.0 < *(float *)(iVar11 + 0x98)) {
    iVar7 = __ftol();
    *(float *)(iVar11 + 0x98) = *(float *)(iVar11 + 0x98) - (float)iVar7;
  }
  puVar8 = (undefined4 *)FUN_004f0f00(local_38,param_1 + 0x98);
  iVar11 = *(int *)(param_1 + 0xa8);
  *(undefined4 *)(iVar11 + 0xc) = *puVar8;
  *(undefined4 *)(iVar11 + 0x10) = puVar8[1];
  *(undefined4 *)(iVar11 + 0x14) = puVar8[2];
  *(undefined4 *)(iVar11 + 0x18) = puVar8[3];
  (**(code **)(**(int **)(param_1 + 0xa4) + 0x60))(0xbf800000,1);
  if (*(int *)(param_1 + 0xb0) != 0) {
    puVar8 = (undefined4 *)FUN_004f0ff0(&local_40,param_1 + 0x98);
    iVar11 = *(int *)(param_1 + 0xb4);
    *(undefined4 *)(iVar11 + 0xc) = *puVar8;
    *(undefined4 *)(iVar11 + 0x10) = puVar8[1];
    *(undefined4 *)(iVar11 + 0x14) = puVar8[2];
    *(undefined4 *)(iVar11 + 0x18) = puVar8[3];
    (**(code **)(**(int **)(param_1 + 0xb0) + 0x60))(0xbf800000,1);
  }
  return;
}


