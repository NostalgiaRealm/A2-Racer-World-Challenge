
/* ==== FUN_004c4dc0 @ 004c4dc0 ==== 
 * signature: undefined FUN_004c4dc0(void)
 * body: 004c4dc0-004c524f
 */

void __thiscall FUN_004c4dc0(int param_1,int *param_2)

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
  
  FUN_00477f50(&DAT_00644988);
  DAT_0066587e = 1;
  FUN_00477f50(&PTR_FUN_00644aa0);
  pfVar9 = &local_1c;
  puVar7 = local_c;
  puVar8 = &DAT_00665870;
  FUN_004825b0(puVar7,&DAT_00665870,pfVar9);
  FUN_00482570(puVar7,puVar8,pfVar9);
  FUN_004780a0();
  if (DAT_006645ec == 0) {
    iVar1 = FUN_00423d90(0x20);
    if (iVar1 == 0) {
      DAT_006645ec = 0;
    }
    else {
      DAT_006645ec = FUN_004784c0();
    }
  }
  FUN_00478980(&local_20,local_c);
  FUN_0047b5b0(local_20);
  FUN_004797f0(*param_2 + 6);
  FUN_0047a670(s_CurveSpeedCount_00644a90,&DAT_0063f9b4);
  FUN_0047b470(&param_2);
  local_10 = FUN_00477620();
  FUN_004780a0();
  local_1c = 0.0;
  FUN_0047a670(s_CurveSpeedFactor_00644a7c,&DAT_0063f830);
  FUN_0047b470(&local_14);
  fVar6 = (float10)FUN_00477610();
  param_2 = (int *)(float)fVar6;
  FUN_004780a0();
  if (((float)param_2 < 0.2) || (5.0 < (float)param_2)) {
    param_2 = (int *)0x3f800000;
    uVar2 = FUN_004774b0(&local_14,&DAT_0063fc58,0,0x3ff00000);
    FUN_0047b380(uVar2);
    FUN_004780a0();
    FUN_00478e90();
  }
  iVar1 = 0;
  if (0 < local_10) {
    do {
      FUN_004774b0(&local_14,s_CurveSpeed_d_00644a6c,iVar1);
      iVar3 = FUN_0047b310(local_14 + 6);
      if (iVar3 == 0) {
        uVar4 = (uint)*(ushort *)(param_1 + 0xdc);
        if ((uint)*(ushort *)(param_1 + 0xde) < uVar4 + 1) {
          uVar5 = uVar4;
          if (uVar4 < 2) {
            uVar5 = 1;
          }
          local_18 = uVar5 + uVar4;
          if ((uint)DAT_0063fdc4 < uVar5 + uVar4) {
            local_18 = (uint)DAT_0063fdc4;
          }
          uVar2 = FUN_004e3200(&local_18);
          FUN_0054f320(*(int *)(param_1 + 0xd8),
                       *(int *)(param_1 + 0xd8) + (uint)*(ushort *)(param_1 + 0xdc) * 4,uVar2);
          FUN_0047bb80(*(undefined4 *)(param_1 + 0xd8),(uint)*(ushort *)(param_1 + 0xde) << 2);
          *(undefined4 *)(param_1 + 0xd8) = uVar2;
          *(undefined2 *)(param_1 + 0xde) = (undefined2)local_18;
        }
        pfVar9 = (float *)(*(int *)(param_1 + 0xd8) + (uint)*(ushort *)(param_1 + 0xdc) * 4);
      }
      else {
        FUN_0047b470(local_8);
        fVar6 = (float10)FUN_00477610();
        local_1c = (float)(fVar6 * (float10)(float)param_2 * (float10)0.2777778);
        FUN_004780a0();
        uVar4 = (uint)*(ushort *)(param_1 + 0xdc);
        if ((uint)*(ushort *)(param_1 + 0xde) < uVar4 + 1) {
          uVar5 = uVar4;
          if (*(ushort *)(param_1 + 0xdc) < 2) {
            uVar5 = 1;
          }
          local_18 = uVar5 + uVar4;
          if ((uint)DAT_0063fdc4 < uVar5 + uVar4) {
            local_18 = (uint)DAT_0063fdc4;
          }
          uVar2 = FUN_004e3200(&local_18);
          FUN_0054f320(*(int *)(param_1 + 0xd8),
                       *(int *)(param_1 + 0xd8) + (uint)*(ushort *)(param_1 + 0xdc) * 4,uVar2);
          FUN_0047bb80(*(undefined4 *)(param_1 + 0xd8),(uint)*(ushort *)(param_1 + 0xde) << 2);
          *(undefined4 *)(param_1 + 0xd8) = uVar2;
          *(undefined2 *)(param_1 + 0xde) = (undefined2)local_18;
        }
        pfVar9 = (float *)(*(int *)(param_1 + 0xd8) + (uint)*(ushort *)(param_1 + 0xdc) * 4);
      }
      if (pfVar9 != (float *)0x0) {
        *pfVar9 = local_1c;
      }
      *(short *)(param_1 + 0xdc) = *(short *)(param_1 + 0xdc) + 1;
      FUN_004780a0();
      iVar1 = iVar1 + 1;
    } while (iVar1 < local_10);
  }
  fVar6 = (float10)FUN_0047b000(s_MaxCurveRadius_00644a5c,0x459c4000);
  *(float *)(param_1 + 0xe0) = (float)fVar6;
  fVar6 = (float10)FUN_0047b000(s_MaxDeceleration_00644a4c,0xbf800000);
  *(float *)(param_1 + 0xe4) = (float)fVar6;
  uVar2 = FUN_0047b190(s_WPLookAheadCount_00644a38,8);
  *(undefined4 *)(param_1 + 0xf4) = uVar2;
  fVar6 = (float10)FUN_0047b000(s_DampingMinSpeedForward_00644a20,0x41a00000);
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
  fVar6 = (float10)FUN_0047b000(s_DampingMinSpeedBackward_00644a08,0x40400000);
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
  iVar1 = FUN_0047b190(s_DriveSystemType_006449f8,0);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else if (1 < iVar1) {
    iVar1 = 1;
  }
  *(int *)(param_1 + 0xf0) = iVar1;
  FUN_00478e90();
  if (local_20 != (undefined4 *)0x0) {
    iVar1 = local_20[1];
    local_20[1] = iVar1 + -1;
    if ((iVar1 + -1 == 0) && (local_20[1] = -1, local_20 != (undefined4 *)0x0)) {
      (**(code **)*local_20)(1);
    }
  }
  FUN_004780a0();
  FUN_004780a0();
  return;
}


