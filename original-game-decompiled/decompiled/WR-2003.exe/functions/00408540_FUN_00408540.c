
/* ==== FUN_00408540 @ 00408540 ==== 
 * signature: undefined FUN_00408540(void)
 * body: 00408540-0040882d
 */

undefined4 __thiscall FUN_00408540(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  float *pfVar8;
  float10 fVar9;
  float local_30;
  float local_2c;
  float local_28;
  float local_24 [4];
  float local_14;
  float local_10;
  float local_8;
  float local_4;
  
  iVar5 = *(int *)(param_1 + 0x60);
  iVar4 = *(int *)(iVar5 + 8);
  if ((*(uint *)(iVar4 + 8) >> 3 & 1) == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = *(int *)(iVar4 + 0x6c);
  }
  pfVar7 = (float *)(iVar4 + 0x60);
  pfVar8 = local_24;
  for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
    *pfVar8 = *pfVar7;
    pfVar7 = pfVar7 + 1;
    pfVar8 = pfVar8 + 1;
  }
  fVar2 = local_24[2] * DAT_00666fa8 + local_10 * DAT_00666fac + local_4 * DAT_00666fb0;
  local_2c = local_14;
  *(float *)(param_1 + 0xbc) = fVar2;
  local_30 = local_24[1];
  local_28 = local_8;
  if (*(float *)(param_1 + 0xc0) <= fVar2) {
    iVar5 = *(int *)(iVar5 + 8);
    if (*(int *)(*(int *)(*(int *)(iVar5 + 0x88) + 0x14) + 0x130) < 3) {
      iVar5 = FUN_005587e1(*(undefined4 *)(iVar5 + 0x23c),0,&CVehicleDriver::RTTI_Type_Descriptor,
                           &CAppHumanVehicleDriver::RTTI_Type_Descriptor,0);
      if (iVar5 != 0) {
        if (*(char *)(iVar5 + 0x118) == '\0') {
          uVar1 = *(undefined4 *)(param_1 + 0xd0);
          fVar2 = *(float *)(param_1 + 0xd0) * 0.5;
          *(float *)(param_1 + 0xd0) = fVar2;
          fVar3 = *(float *)(param_1 + 0xd4) -
                  *(float *)(param_1 + 0xdc) * *(float *)(param_1 + 0x7c);
          *(float *)(param_1 + 0xd4) = fVar3;
          if (fVar3 < *(float *)(param_1 + 0xd8)) {
            *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(param_1 + 0xd8);
          }
          fVar2 = *(float *)(param_1 + 200) - fVar2 * *(float *)(param_1 + 0x7c);
          *(float *)(param_1 + 200) = fVar2;
          if (fVar2 < *(float *)(param_1 + 0xcc)) {
            *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_1 + 0xcc);
          }
          *(undefined4 *)(param_1 + 0xd0) = uVar1;
        }
        else {
          *(undefined4 *)(param_1 + 0xd4) = 0x3f800000;
          *(undefined4 *)(param_1 + 200) = 0x3f800000;
        }
      }
    }
    else {
      fVar2 = *(float *)(param_1 + 0xdc) * *(float *)(param_1 + 0x7c) + *(float *)(param_1 + 0xd4);
      *(float *)(param_1 + 0xd4) = fVar2;
      if (1.0 < fVar2) {
        *(undefined4 *)(param_1 + 0xd4) = 0x3f800000;
      }
      fVar2 = *(float *)(param_1 + 0xd0) * *(float *)(param_1 + 0x7c) + *(float *)(param_1 + 200);
      *(float *)(param_1 + 200) = fVar2;
      if (1.0 < fVar2) {
        *(undefined4 *)(param_1 + 200) = 0x3f800000;
      }
    }
  }
  else {
    pfVar7 = (float *)(param_1 + 0xe0);
    if (((*(float *)(param_1 + 0xe0) == DAT_00666fb8) &&
        (*(float *)(param_1 + 0xe4) == DAT_00666fbc)) &&
       (*(float *)(param_1 + 0xe8) == DAT_00666fc0)) {
      pfVar7 = &local_30;
    }
    local_30 = *pfVar7;
    local_2c = pfVar7[1];
    local_28 = pfVar7[2];
    fVar9 = (float10)FUN_00408830();
    if (fVar9 <= (float10)1e-06) {
      local_30 = 0.0;
      local_2c = 0.0;
      local_28 = 0.0;
    }
    else {
      fVar9 = (float10)1.0 / fVar9;
      local_30 = (float)((float10)local_30 * fVar9);
      local_2c = (float)((float10)local_2c * fVar9);
      local_28 = (float)((float10)local_28 * fVar9);
    }
    fVar2 = *(float *)(param_1 + 0xd4) - *(float *)(param_1 + 0xdc) * *(float *)(param_1 + 0x7c);
    *(float *)(param_1 + 0xd4) = fVar2;
    if (fVar2 < *(float *)(param_1 + 0xd8)) {
      *(undefined4 *)(param_1 + 0xd4) = *(undefined4 *)(param_1 + 0xd8);
    }
    fVar2 = *(float *)(param_1 + 200) - *(float *)(param_1 + 0xd0) * *(float *)(param_1 + 0x7c);
    *(float *)(param_1 + 200) = fVar2;
    if (fVar2 < *(float *)(param_1 + 0xcc)) {
      *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_1 + 0xcc);
    }
  }
  *(float *)(param_1 + 0xe0) = local_30;
  *(float *)(param_1 + 0xe4) = local_2c;
  *(float *)(param_1 + 0xe8) = local_28;
  FUN_00550b20(param_2,&local_30);
  return param_2;
}


