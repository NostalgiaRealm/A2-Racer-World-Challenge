
/* ==== FUN_004cc7f0 @ 004cc7f0 ==== 
 * signature: undefined FUN_004cc7f0(void)
 * body: 004cc7f0-004ccabf
 */

void __thiscall FUN_004cc7f0(int param_1,float param_2,float *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  float local_2c;
  int local_28;
  ushort local_24;
  ushort local_22;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  FUN_004bdac0();
  iVar8 = 0;
  local_2c = 0.0;
  if (*(short *)(param_1 + 0xd5) != 0) {
    iVar7 = 0;
    do {
      pfVar9 = (float *)(*(int *)(param_1 + 0xd1) + iVar7);
      local_c = pfVar9[3];
      local_8 = pfVar9[4];
      local_4 = pfVar9[5];
      FUN_004fa7b0(*param_3 - local_c,param_3[1] - local_8,param_3[2] - local_4);
      fVar3 = local_18 * local_18 + local_10 * local_10 + local_14 * local_14;
      if (fVar3 < *pfVar9) {
        fVar3 = SQRT(fVar3);
        if (fVar3 < 0.1 != (fVar3 == 0.1)) {
          FUN_004ccac0(param_2 + *(float *)(*(int *)(param_1 + 0xd1) + 4 + iVar8 * 0x1c));
          iVar7 = *(int *)(param_1 + 0xd1);
          local_1c = param_2;
          if ((uint)local_22 < local_24 + 1) {
            uVar5 = FUN_004bf5f0(local_24 + 1);
            FUN_004de960(uVar5);
          }
          piVar2 = (int *)(local_28 + (uint)local_24 * 8);
          if (piVar2 != (int *)0x0) {
            *piVar2 = iVar7 + iVar8 * 0x1c;
            piVar2[1] = (int)local_1c;
          }
          local_24 = local_24 + 1;
          goto LAB_004cca8f;
        }
        local_1c = 0.0;
        local_2c = 1.0 / fVar3 + local_2c;
        if ((uint)local_22 < local_24 + 1) {
          uVar5 = FUN_004bf5f0(local_24 + 1);
          FUN_004de960(uVar5);
        }
        puVar1 = (undefined4 *)(local_28 + (uint)local_24 * 8);
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = pfVar9;
          puVar1[1] = local_1c;
        }
        local_24 = local_24 + 1;
      }
      iVar8 = iVar8 + 1;
      iVar7 = iVar7 + 0x1c;
    } while (iVar8 < (int)(uint)*(ushort *)(param_1 + 0xd5));
  }
  iVar8 = 0;
  if (local_24 != 0) {
    do {
      iVar7 = *(int *)(local_28 + iVar8 * 8);
      if (DAT_0065739c == 0) {
        iVar6 = thunk_FUN_00479a60(0x38);
        if (iVar6 == 0) {
          DAT_0065739c = 0;
        }
        else {
          DAT_0065739c = FUN_004c91d0();
        }
      }
      if (*(char *)(DAT_0065739c + 9) == '\0') {
        fVar3 = 1.0;
      }
      else {
        local_c = *(float *)(iVar7 + 0xc);
        local_8 = *(float *)(iVar7 + 0x10);
        local_4 = *(float *)(iVar7 + 0x14);
        fVar3 = 1.0 / SQRT((*param_3 - local_c) * (*param_3 - local_c) +
                           (param_3[1] - local_8) * (param_3[1] - local_8) +
                           (param_3[2] - local_4) * (param_3[2] - local_4));
      }
      fVar3 = fVar3 * (1.0 / local_2c) * param_2;
      fVar4 = fVar3 + *(float *)(iVar7 + 4);
      *(float *)(iVar7 + 4) = fVar4;
      if (fVar4 < 0.0) {
        *(undefined4 *)(iVar7 + 4) = 0;
      }
      if (1.0 < *(float *)(iVar7 + 4)) {
        *(undefined4 *)(iVar7 + 4) = 0x3f800000;
      }
      *(float *)(local_28 + 4 + iVar8 * 8) = fVar3;
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)(uint)local_24);
  }
LAB_004cca8f:
  if (*(int *)(param_1 + 0xb8) != 0) {
    FUN_004c8be0(&local_28);
  }
  FUN_00479a20(local_28,(uint)local_22 << 3);
  return;
}


