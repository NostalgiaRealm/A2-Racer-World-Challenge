
/* ==== FUN_005cda40 @ 005cda40 ==== 
 * signature: undefined FUN_005cda40(void)
 * body: 005cda40-005cde39
 */

undefined4 FUN_005cda40(int param_1,int *param_2,int param_3,int param_4)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  float10 fVar10;
  float local_24;
  int *local_20;
  float local_1c;
  int local_14;
  ushort local_10;
  ushort local_e;
  ushort *local_c;
  ushort local_8;
  ushort local_6;
  undefined1 *local_4;
  
  *param_2 = 0;
  local_8 = 0;
  local_6 = 0;
  local_4 = (undefined1 *)0x0;
  local_10 = 0;
  local_e = 0;
  local_c = (ushort *)0x0;
  iVar7 = DAT_006596b0;
  do {
    if ((iVar7 == 0) || (*(int *)(iVar7 + 0x30) == 0)) {
      uVar8 = 0;
      if (*param_2 == 0) {
        iVar7 = FUN_005cd3e0(param_1,&local_8);
        uVar8 = FUN_005d00d0(iVar7);
        if (iVar7 != 0) {
          FUN_005cfbc0();
          thunk_FUN_00479b20(iVar7);
        }
      }
      iVar7 = 0;
      if (local_6 != 0) {
        do {
          iVar5 = *(int *)(local_4 + iVar7 * 4);
          if (iVar5 != 0) {
            iVar6 = *(int *)(iVar5 + 0x14);
            if (iVar6 != iVar5 + 0x18) {
              if (iVar6 != 0) {
                thunk_FUN_00479b20(iVar6);
              }
              *(undefined4 *)(iVar5 + 0x14) = 0;
              *(undefined2 *)(iVar5 + 0x10) = 0;
            }
            *(undefined2 *)(iVar5 + 0x12) = 0;
            thunk_FUN_00479b20(iVar5);
          }
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)(uint)local_6);
      }
      if (local_c != &local_8) {
        if (local_c != (ushort *)0x0) {
          thunk_FUN_00479b20(local_c);
        }
        local_c = (ushort *)0x0;
        local_10 = 0;
      }
      local_e = 0;
      if ((local_4 != &stack0x00000000) && (local_4 != (undefined1 *)0x0)) {
        thunk_FUN_00479b20(local_4);
      }
      return uVar8;
    }
    pfVar4 = (float *)thunk_FUN_00479a60(0x18);
    if (pfVar4 == (float *)0x0) {
      pfVar4 = (float *)0x0;
    }
    else {
      *(undefined2 *)(pfVar4 + 4) = 0;
      *(undefined2 *)((int)pfVar4 + 0x12) = 0;
      pfVar4[5] = 0.0;
    }
    if (local_8 <= local_6) {
      FUN_00428ee0();
    }
    *(float **)(local_4 + (uint)local_6 * 4) = pfVar4;
    local_6 = local_6 + 1;
    iVar5 = 0;
    if (0 < DAT_006590ec) {
      do {
        iVar6 = iVar5 + 1;
        pfVar4[iVar5] = (float)*(double *)(*(int *)(iVar7 + 0x18) + iVar5 * 8);
        iVar5 = iVar6;
      } while (iVar6 < DAT_006590ec);
    }
    local_14 = FUN_005d4dc0(iVar7);
    local_e = 0;
    if (local_14 != 0) {
      local_20 = (int *)(local_14 + 4);
      iVar5 = *local_20;
      if (iVar5 != 0) {
        do {
          local_20 = local_20 + 1;
          iVar5 = FUN_005d2ec0(*(undefined4 *)(iVar5 + 8));
          if (local_10 <= local_e) {
            FUN_00428ee0();
          }
          *(int *)(local_c + (uint)local_e * 2) = iVar5;
          local_e = local_e + 1;
          uVar8 = *(undefined4 *)(*(int *)(param_1 + 4) + iVar5 * 4);
          if (*(ushort *)(pfVar4 + 4) <= *(ushort *)((int)pfVar4 + 0x12)) {
            FUN_00428ee0();
          }
          *(undefined4 *)((int)pfVar4[5] + (uint)*(ushort *)((int)pfVar4 + 0x12) * 4) = uVar8;
          *(short *)((int)pfVar4 + 0x12) = *(short *)((int)pfVar4 + 0x12) + 1;
          *(char *)(iVar5 + param_4) = *(char *)(iVar5 + param_4) + '\x01';
          iVar5 = *local_20;
        } while (iVar5 != 0);
      }
    }
    fVar10 = (float10)FUN_005cd970();
    local_20 = (int *)(float)fVar10;
    uVar9 = (uint)*(ushort *)((int)pfVar4 + 0x12);
    iVar5 = 0;
    local_1c = 0.0;
    if (uVar9 != 0) {
      do {
        iVar5 = iVar5 + 1;
        fVar10 = (float10)FUN_00421940(*(undefined4 *)((int)pfVar4[5] + (iVar5 % (int)uVar9) * 4));
        uVar9 = (uint)*(ushort *)((int)pfVar4 + 0x12);
        local_1c = (float)(fVar10 + (float10)local_1c);
      } while (iVar5 < (int)uVar9);
    }
    if ((float)local_20 < 0.0) {
      *pfVar4 = *pfVar4 * -1.0;
      pfVar4[1] = pfVar4[1] * -1.0;
      pfVar4[2] = pfVar4[2] * -1.0;
      local_20 = (int *)((float)local_20 * -1.0);
    }
    if ((float)local_20 < SQRT(local_1c) * 0.005) {
      uVar9 = (uint)local_e;
      iVar5 = 0;
      iVar6 = 0;
      local_24 = -1.0;
      local_20 = (int *)0x0;
      if (uVar9 != 0) {
        do {
          if (*(char *)(param_3 + *(int *)(local_c + iVar6 * 2)) != '\0') goto LAB_005cdd4b;
          pfVar1 = (float *)((undefined4 *)pfVar4[5])[iVar6];
          pfVar2 = *(float **)pfVar4[5];
          fVar3 = (*pfVar2 - *pfVar1) * (*pfVar2 - *pfVar1) +
                  (pfVar2[1] - pfVar1[1]) * (pfVar2[1] - pfVar1[1]) +
                  (pfVar2[2] - pfVar1[2]) * (pfVar2[2] - pfVar1[2]);
          if (local_24 < fVar3) {
            iVar5 = iVar6;
            local_24 = fVar3;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)uVar9);
      }
      iVar6 = 0;
      local_24 = -1.0;
      if (uVar9 != 0) {
        do {
          *param_2 = 1;
          pfVar1 = *(float **)((int)pfVar4[5] + iVar6 * 4);
          pfVar2 = *(float **)((int)pfVar4[5] + iVar5 * 4);
          fVar3 = (*pfVar2 - *pfVar1) * (*pfVar2 - *pfVar1) +
                  (pfVar2[1] - pfVar1[1]) * (pfVar2[1] - pfVar1[1]) +
                  (pfVar2[2] - pfVar1[2]) * (pfVar2[2] - pfVar1[2]);
          if (local_24 < fVar3) {
            local_24 = fVar3;
            local_20 = (int *)iVar6;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)uVar9);
      }
      iVar6 = 0;
      if (uVar9 != 0) {
        do {
          if (((int *)iVar6 != local_20) && (iVar6 != iVar5)) {
            *(char *)(*(int *)(local_c + iVar6 * 2) + param_3) =
                 *(char *)(*(int *)(local_c + iVar6 * 2) + param_3) + '\x01';
            break;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < (int)uVar9);
      }
    }
LAB_005cdd4b:
    FUN_005d0f70(&local_14);
    iVar7 = *(int *)(iVar7 + 0x30);
  } while( true );
}


