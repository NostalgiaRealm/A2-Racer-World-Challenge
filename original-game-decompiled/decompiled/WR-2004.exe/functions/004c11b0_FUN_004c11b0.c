
/* ==== FUN_004c11b0 @ 004c11b0 ==== 
 * signature: undefined FUN_004c11b0(void)
 * body: 004c11b0-004c15c1
 */

void __thiscall FUN_004c11b0(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  float10 fVar6;
  undefined1 *puVar7;
  undefined *puVar8;
  float *pfVar9;
  undefined4 *local_20;
  float local_1c;
  uint local_18;
  int local_14;
  int local_10;
  undefined1 local_c [4];
  undefined1 local_8 [8];
  
  FUN_00475d20(&DAT_006365e0);
  DAT_00657316 = 1;
  FUN_00475d20(&PTR_FUN_006366f8);
  pfVar9 = &local_1c;
  puVar7 = local_c;
  puVar8 = &DAT_00657308;
  FUN_00480530(puVar7,&DAT_00657308,pfVar9);
  FUN_004804f0(puVar7,puVar8,pfVar9);
  FUN_00475e70();
  if (DAT_006560b8 == 0) {
    iVar1 = thunk_FUN_00479a60(0x20);
    if (iVar1 == 0) {
      DAT_006560b8 = 0;
    }
    else {
      DAT_006560b8 = FUN_00476280();
    }
  }
  FUN_00476700(&local_20,local_c);
  FUN_00479250(local_20);
  FUN_004774d0(*param_2 + 6);
  FUN_00478330(s_CurveSpeedCount_006366e8,&DAT_0063170c);
  FUN_00479110(&param_2);
  local_10 = FUN_00475480();
  FUN_00475e70();
  local_1c = 0.0;
  FUN_00478330(s_CurveSpeedFactor_006366d4,&DAT_0063158c);
  FUN_00479110(&local_14);
  fVar6 = (float10)FUN_00475470();
  param_2 = (int *)(float)fVar6;
  FUN_00475e70();
  if (((float)param_2 < 0.2) || (5.0 < (float)param_2)) {
    param_2 = (int *)0x3f800000;
    uVar2 = FUN_00475330(&local_14,&DAT_006319a0,0,0x3ff00000);
    FUN_00479020(uVar2);
    FUN_00475e70();
    FUN_00476b90();
  }
  iVar1 = 0;
  if (0 < local_10) {
    do {
      FUN_00475330(&local_14,s_CurveSpeed_d_006366c4,iVar1);
      iVar3 = FUN_00478fb0(local_14 + 6);
      if (iVar3 == 0) {
        uVar4 = (uint)*(ushort *)(param_1 + 0xdc);
        if ((uint)*(ushort *)(param_1 + 0xde) < uVar4 + 1) {
          uVar5 = uVar4;
          if (uVar4 < 2) {
            uVar5 = 1;
          }
          local_18 = uVar4 + uVar5;
          if ((uint)DAT_00631b00 < uVar4 + uVar5) {
            local_18 = (uint)DAT_00631b00;
          }
LAB_004c13fc:
          uVar2 = FUN_0048be90(&local_18);
          FUN_004796b0(*(int *)(param_1 + 0xd8),
                       *(int *)(param_1 + 0xd8) + (uint)*(ushort *)(param_1 + 0xdc) * 4,uVar2);
          FUN_00479a20(*(undefined4 *)(param_1 + 0xd8),(uint)*(ushort *)(param_1 + 0xde) << 2);
          *(undefined2 *)(param_1 + 0xde) = (undefined2)local_18;
          *(undefined4 *)(param_1 + 0xd8) = uVar2;
        }
      }
      else {
        FUN_00479110(local_8);
        fVar6 = (float10)FUN_00475470();
        local_1c = (float)(fVar6 * (float10)(float)param_2 * (float10)0.2777778);
        FUN_00475e70();
        uVar4 = (uint)*(ushort *)(param_1 + 0xdc);
        if ((uint)*(ushort *)(param_1 + 0xde) < uVar4 + 1) {
          uVar5 = uVar4;
          if (uVar4 < 2) {
            uVar5 = 1;
          }
          local_18 = uVar4 + uVar5;
          if ((uint)DAT_00631b00 < uVar4 + uVar5) {
            local_18 = (uint)DAT_00631b00;
          }
          goto LAB_004c13fc;
        }
      }
      pfVar9 = (float *)(*(int *)(param_1 + 0xd8) + (uint)*(ushort *)(param_1 + 0xdc) * 4);
      if (pfVar9 != (float *)0x0) {
        *pfVar9 = local_1c;
      }
      *(short *)(param_1 + 0xdc) = *(short *)(param_1 + 0xdc) + 1;
      FUN_00475e70();
      iVar1 = iVar1 + 1;
    } while (iVar1 < local_10);
  }
  fVar6 = (float10)FUN_00478ca0(s_MaxCurveRadius_006366b4,0x459c4000);
  *(float *)(param_1 + 0xe0) = (float)fVar6;
  fVar6 = (float10)FUN_00478ca0(s_MaxDeceleration_006366a4,0xbf800000);
  *(float *)(param_1 + 0xe4) = (float)fVar6;
  uVar2 = FUN_00478e30(s_WPLookAheadCount_00636690,8);
  *(undefined4 *)(param_1 + 0xf4) = uVar2;
  fVar6 = (float10)FUN_00478ca0(s_DampingMinSpeedForward_00636678,0x41a00000);
  *(float *)(param_1 + 0xec) = (float)fVar6;
  if ((float10)5.0 <= fVar6) {
    if ((float10)100.0 < fVar6) {
      fVar6 = (float10)100.0;
    }
  }
  else {
    fVar6 = (float10)5.0;
  }
  *(float *)(param_1 + 0xec) = (float)fVar6;
  fVar6 = (float10)FUN_00478ca0(s_DampingMinSpeedBackward_00636660,0x40400000);
  *(float *)(param_1 + 0xe8) = (float)fVar6;
  if ((float10)1.0 <= fVar6) {
    if ((float10)100.0 < fVar6) {
      fVar6 = (float10)100.0;
    }
  }
  else {
    fVar6 = (float10)1.0;
  }
  *(float *)(param_1 + 0xe8) = (float)fVar6;
  iVar1 = FUN_00478e30(s_DriveSystemType_00636650,0);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else if (1 < iVar1) {
    iVar1 = 1;
  }
  *(int *)(param_1 + 0xf0) = iVar1;
  FUN_00476b90();
  if (local_20 != (undefined4 *)0x0) {
    iVar1 = local_20[1];
    local_20[1] = iVar1 + -1;
    if (iVar1 + -1 == 0) {
      local_20[1] = -1;
      (**(code **)*local_20)(1);
    }
  }
  FUN_00475e70();
  FUN_00475e70();
  return;
}


