
/* ==== FUN_005039f0 @ 005039f0 ==== 
 * signature: undefined FUN_005039f0(void)
 * body: 005039f0-005045cf
 */

/* WARNING: Removing unreachable block (ram,0x00504063) */

void __fastcall FUN_005039f0(int param_1)

{
  bool bVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  float10 fVar11;
  undefined1 *puVar12;
  int local_b4;
  int local_b0;
  int local_ac;
  int *local_a8;
  int local_a4;
  undefined4 local_a0;
  int local_9c;
  undefined1 local_98 [4];
  undefined1 local_94 [4];
  undefined1 local_90 [8];
  undefined1 local_88 [4];
  undefined **local_84;
  int local_78;
  undefined **local_6c;
  int local_60;
  int *local_54;
  undefined **local_48;
  int local_28;
  undefined4 local_4;
  
  piVar4 = (int *)(param_1 + 0x22);
  iVar10 = *piVar4;
  local_4 = 0;
  local_b0 = iVar10 + (uint)*(ushort *)(param_1 + 0x26) * 0x1c;
  local_a8 = piVar4;
  if (iVar10 != local_b0) {
    do {
      FUN_0050b0e0(0);
      iVar10 = iVar10 + 0x1c;
    } while (iVar10 != local_b0);
  }
  FUN_00479a20(*piVar4,(uint)*(ushort *)(param_1 + 0x28) * 0x1c);
  *(undefined2 *)(param_1 + 0x26) = 0;
  *(undefined2 *)(param_1 + 0x28) = 0;
  *piVar4 = 0;
  piVar4 = (int *)(param_1 + 0x2a);
  iVar10 = *piVar4;
  local_b0 = iVar10 + (uint)*(ushort *)(param_1 + 0x2e) * 0x1c;
  local_54 = piVar4;
  if (iVar10 != local_b0) {
    do {
      FUN_0050b0e0(0);
      iVar10 = iVar10 + 0x1c;
    } while (iVar10 != local_b0);
  }
  FUN_00479a20(*piVar4,(uint)*(ushort *)(param_1 + 0x30) * 0x1c);
  *(undefined2 *)(param_1 + 0x2e) = 0;
  *(undefined2 *)(param_1 + 0x30) = 0;
  *piVar4 = 0;
  FUN_004fa930();
  FUN_004ff8f0();
  FUN_00475cf0();
  FUN_00475cf0();
  FUN_00475cf0();
  FUN_00475cf0();
  FUN_00475d20(s_InputAction_0062cbdc);
  FUN_0040e630(&local_b4);
  FUN_00475e70();
  local_84 = &PTR_FUN_00608bac;
  iVar10 = thunk_FUN_00479a60(0x10);
  if (iVar10 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_SteerLeft_0062cbd0);
    uVar3 = FUN_0040e5d0(&local_b4,100);
  }
  bVar1 = iVar10 != 0;
  FUN_0040e780(uVar3);
  if (bVar1) {
    FUN_00475e70();
  }
  bVar8 = !bVar1 && bVar1;
  iVar10 = thunk_FUN_00479a60(0x10);
  if (iVar10 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_SteerRight_0062cbc4);
    bVar8 = bVar8 | 2;
    uVar3 = FUN_0040e5d0(&local_b4,0x65);
  }
  FUN_0040e780(uVar3);
  if ((bVar8 & 2) != 0) {
    bVar8 = bVar8 & 0xfd;
    FUN_00475e70();
  }
  iVar10 = thunk_FUN_00479a60(0x10);
  if (iVar10 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_Throttle_0062cbb8);
    bVar8 = bVar8 | 4;
    uVar3 = FUN_0040e5d0(&local_b4,0x66);
  }
  FUN_0040e780(uVar3);
  if ((bVar8 & 4) != 0) {
    bVar8 = bVar8 & 0xfb;
    FUN_00475e70();
  }
  iVar10 = thunk_FUN_00479a60(0x10);
  if (iVar10 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_Brake_0062cbb0);
    bVar8 = bVar8 | 8;
    uVar3 = FUN_0040e5d0(&local_b4,0x67);
  }
  FUN_0040e780(uVar3);
  if ((bVar8 & 8) != 0) {
    bVar8 = bVar8 & 0xf7;
    FUN_00475e70();
  }
  iVar10 = thunk_FUN_00479a60(0x10);
  if (iVar10 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_Turbo_0062cba8);
    bVar8 = bVar8 | 0x10;
    uVar3 = FUN_0040e5d0(&local_b4,0x68);
  }
  FUN_0040e780(uVar3);
  if ((bVar8 & 0x10) != 0) {
    bVar8 = bVar8 & 0xef;
    FUN_00475e70();
  }
  iVar10 = thunk_FUN_00479a60(0x10);
  if (iVar10 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_NextCamera_0062cb9c);
    bVar8 = bVar8 | 0x20;
    uVar3 = FUN_0040e5d0(&local_b4,0x69);
  }
  FUN_0040e780(uVar3);
  if ((bVar8 & 0x20) != 0) {
    bVar8 = bVar8 & 0xdf;
    FUN_00475e70();
  }
  iVar10 = thunk_FUN_00479a60(0x10);
  if (iVar10 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_Respawn_0062cb94);
    bVar8 = bVar8 | 0x40;
    uVar3 = FUN_0040e5d0(&local_b4,0x6a);
  }
  FUN_0040e780(uVar3);
  if ((bVar8 & 0x40) != 0) {
    bVar8 = bVar8 & 0xbf;
    FUN_00475e70();
  }
  iVar10 = thunk_FUN_00479a60(0x10);
  if (iVar10 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_Pause_0062cb8c);
    bVar8 = bVar8 | 0x80;
    uVar3 = FUN_0040e5d0(&local_b4,0x6b);
  }
  FUN_0040e780(uVar3);
  if ((char)bVar8 < '\0') {
    FUN_00475e70();
  }
  iVar10 = thunk_FUN_00479a60(0x10);
  if (iVar10 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(&DAT_0062cb84);
    uVar3 = FUN_0040e5d0(&local_b4,0x6c);
  }
  FUN_0040e780(uVar3);
  if (iVar10 != 0) {
    FUN_00475e70();
  }
  iVar10 = thunk_FUN_00479a60(0x10);
  if (iVar10 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_HandBrake_0062cb78);
    uVar3 = FUN_0040e5d0(&local_b4,0x6d);
  }
  FUN_0040e780(uVar3);
  if (iVar10 != 0) {
    FUN_00475e70();
  }
  FUN_00475d20(s_OutputAction_0063b290);
  FUN_0040e630(&local_b4);
  FUN_00475e70();
  local_6c = &PTR_FUN_0060eadc;
  iVar10 = thunk_FUN_00479a60(0x10);
  if (iVar10 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_Collide_00633ff0);
    uVar3 = FUN_0040e5d0(&local_b4,0);
  }
  FUN_0040e780(uVar3);
  if (iVar10 != 0) {
    FUN_00475e70();
  }
  iVar10 = thunk_FUN_00479a60(0x10);
  if (iVar10 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_Boost_0063b288);
    uVar3 = FUN_0040e5d0(&local_b4,1);
  }
  FUN_0040e780(uVar3);
  if (iVar10 != 0) {
    FUN_00475e70();
  }
  iVar10 = thunk_FUN_00479a60(0x10);
  if (iVar10 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_InAir_0063b280);
    uVar3 = FUN_0040e5d0(&local_b4,2);
  }
  FUN_0040e780(uVar3);
  if (iVar10 != 0) {
    FUN_00475e70();
  }
  iVar10 = thunk_FUN_00479a60(0x10);
  if (iVar10 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(&DAT_0063b278);
    uVar3 = FUN_0040e5d0(&local_b4,3);
  }
  FUN_0040e780(uVar3);
  if (iVar10 != 0) {
    FUN_00475e70();
  }
  iVar10 = thunk_FUN_00479a60(0x10);
  if (iVar10 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_Spring_0063b270);
    uVar3 = FUN_0040e5d0(&local_b4,4);
  }
  FUN_0040e780(uVar3);
  if (iVar10 != 0) {
    FUN_00475e70();
  }
  FUN_00475d20(s_BindingType_0063b264);
  FUN_0040e630(&local_b4);
  FUN_00475e70();
  local_48 = &PTR_FUN_0060ead4;
  iVar10 = thunk_FUN_00479a60(0x10);
  if (iVar10 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_Analog_0063ad04);
    uVar3 = FUN_0040e5d0(&local_b4,0);
  }
  FUN_0040e780(uVar3);
  iVar10 = thunk_FUN_00479a60(0x10);
  if (iVar10 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_AnalogSimulated_0063ad0c);
    uVar3 = FUN_0040e5d0(&local_b4,1);
  }
  FUN_0040e780(uVar3);
  if (iVar10 != 0) {
    FUN_00475e70();
  }
  iVar10 = thunk_FUN_00479a60(0x10);
  if (iVar10 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_Digital_0063ad1c);
    uVar3 = FUN_0040e5d0(&local_b4,2);
  }
  FUN_0040e780(uVar3);
  if (iVar10 != 0) {
    FUN_00475e70();
  }
  FUN_00475d20(s_Common_0063b25c);
  piVar4 = &local_b4;
  uVar3 = FUN_0054ee30(piVar4);
  puVar12 = local_88;
  thunk_FUN_00480530(puVar12,uVar3);
  FUN_004804f0(puVar12,uVar3,piVar4);
  FUN_00475e70();
  thunk_FUN_00480530();
  puVar12 = local_88;
  FUN_00411370(puVar12);
  FUN_004766f0(puVar12);
  piVar4 = (int *)FUN_0054ee30();
  FUN_00477bd0(*piVar4 + 6);
  iVar10 = FUN_0040e750(*(undefined2 *)(param_1 + 0x20));
  uVar3 = FUN_004789b0(&local_b0,PTR_s_DeviceId_0063af64,*(int *)(local_28 + iVar10 * 4) + 8);
  FUN_00475eb0(uVar3);
  FUN_00475e70();
  iVar10 = FUN_00411de0(local_94);
  uVar3 = *(undefined4 *)(*(int *)(local_28 + iVar10 * 4) + 0xc);
  *(short *)(param_1 + 0x20) = (short)uVar3;
  puVar5 = (undefined4 *)FUN_00504760(uVar3);
  uVar2 = FUN_00478b20(PTR_s_AnalogSteering_0063af68,*(undefined1 *)(param_1 + 0x32));
  *(undefined1 *)(param_1 + 0x32) = uVar2;
  uVar2 = FUN_00478b20(PTR_s_AnalogThrottle_0063af6c,*(undefined1 *)(param_1 + 0x33));
  *(undefined1 *)(param_1 + 0x33) = uVar2;
  uVar2 = FUN_00478b20(PTR_s_IsAnalogBrake_0063af70,*(undefined1 *)(param_1 + 0x34));
  *(undefined1 *)(param_1 + 0x34) = uVar2;
  fVar11 = (float10)FUN_00478ca0(PTR_s_AnalogSensitivity_0063af78,*(undefined4 *)(param_1 + 0x3c));
  *(float *)(param_1 + 0x3c) = (float)fVar11;
  fVar11 = (float10)FUN_00478ca0(PTR_s_PressureSensitiveFactor_0063af74,
                                 *(undefined4 *)(param_1 + 0x38));
  piVar4 = local_a8;
  *(float *)(param_1 + 0x38) = (float)fVar11;
  if (((*(char *)(param_1 + 0x32) != '\0') || (*(char *)(param_1 + 0x33) != '\0')) ||
     (local_b4 = 2, *(char *)(param_1 + 0x34) != '\0')) {
    local_b4 = 0;
  }
  local_9c = 100;
  do {
    iVar10 = FUN_0040e750(local_9c);
    FUN_00475e60(*(int *)(local_78 + iVar10 * 4) + 8);
    FUN_00478330((int)local_a8 + 6,&DAT_00654ebc);
    uVar3 = FUN_00479110(local_98);
    FUN_00479ef0(uVar3);
    FUN_00475e70();
    iVar9 = 0;
    iVar10 = FUN_0047a140(local_a4 + 6,local_a0);
    if (0 < iVar10) {
      do {
        FUN_0047a170(&local_b0,local_a4 + 6,local_a0,iVar9);
        FUN_00475eb0(&local_b0);
        FUN_00475e70();
        if (*(short *)(local_ac + 2) != 0) {
          iVar10 = FUN_00411de0(&local_ac);
          uVar3 = *(undefined4 *)(*(int *)(puVar5[3] + iVar10 * 4) + 0xc);
          if (iVar9 == 0) {
            uVar3 = FUN_004ff900(uVar3);
            FUN_00504650(uVar3);
            FUN_0041b570(1);
          }
          else {
            FUN_004ff9b0(uVar3);
          }
        }
        iVar9 = iVar9 + 1;
        iVar10 = FUN_0047a140(local_a4 + 6,local_a0);
      } while (iVar9 < iVar10);
    }
    uVar3 = FUN_00503720(local_9c,&local_a8,local_90,local_b4,0,0x3f800000);
    if ((uint)*(ushort *)((int)piVar4 + 6) < *(ushort *)(piVar4 + 1) + 1) {
      uVar6 = FUN_0050ae50(*(ushort *)(piVar4 + 1) + 1);
      FUN_0050ae80(uVar6);
    }
    if (*piVar4 + (uint)*(ushort *)(piVar4 + 1) * 0x1c != 0) {
      FUN_0050ad90(uVar3);
    }
    *(short *)(piVar4 + 1) = (short)piVar4[1] + 1;
    FUN_0041b570(1);
    FUN_00475e70();
    FUN_00475e70();
    FUN_00475e70();
    iVar10 = local_b4;
    local_9c = local_9c + 1;
  } while (local_9c < 0x6e);
  iVar9 = 0;
  do {
    iVar7 = FUN_0040e750(iVar9);
    FUN_00475e60(*(int *)(local_60 + iVar7 * 4) + 8);
    FUN_00478330(local_b4 + 6,&DAT_00654ebc);
    uVar3 = FUN_00479110(local_98);
    FUN_00479ef0(uVar3);
    FUN_00475e70();
    uVar3 = FUN_005045d0(&local_b0,0);
    FUN_00475eb0(uVar3);
    FUN_00475e70();
    if (*(short *)(local_ac + 2) != 0) {
      uVar3 = FUN_00504600(&local_ac);
      uVar3 = FUN_004ff900(uVar3);
      FUN_00504650(uVar3);
      FUN_0041b570(1);
      uVar3 = FUN_00503720(iVar9,&local_b4,local_90,iVar10,0,0x3f800000);
      FUN_0050ab90(uVar3);
      FUN_0041b570(1);
      FUN_00475e70();
    }
    FUN_00475e70();
    FUN_00475e70();
    iVar9 = iVar9 + 1;
  } while (iVar9 < 5);
  if (puVar5 != (undefined4 *)0x0) {
    (**(code **)*puVar5)(1);
  }
  FUN_00475e70();
  FUN_0040e6f0();
  FUN_0040e6f0();
  FUN_0040e6f0();
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  FUN_0041b570(1);
  FUN_0040e6f0();
  return;
}


