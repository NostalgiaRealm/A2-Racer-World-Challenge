
/* ==== FUN_00508590 @ 00508590 ==== 
 * signature: undefined FUN_00508590(void)
 * body: 00508590-0050916d
 */

void __fastcall FUN_00508590(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  float10 fVar9;
  undefined1 *puVar10;
  int local_b4;
  int local_b0;
  undefined1 local_ac [4];
  int *local_a8;
  int local_a4;
  undefined4 local_a0;
  int local_9c;
  undefined1 local_98 [4];
  undefined1 local_94 [4];
  undefined1 local_90 [8];
  undefined1 local_88 [4];
  int *local_84;
  undefined **local_80;
  int local_74;
  undefined **local_68;
  int local_5c;
  undefined **local_48;
  int local_28;
  undefined4 local_4;
  
  iVar8 = *(int *)(param_1 + 0x22);
  local_4 = 0;
  iVar2 = iVar8 + (uint)*(ushort *)(param_1 + 0x26) * 0x1c;
  piVar4 = (int *)(param_1 + 0x22);
  for (; local_a8 = piVar4, iVar8 != iVar2; iVar8 = iVar8 + 0x1c) {
    FUN_0050fdc0(0);
    piVar4 = local_a8;
  }
  FUN_0047bb80(*piVar4,(uint)*(ushort *)((int)piVar4 + 6) * 0x1c);
  *(undefined2 *)(piVar4 + 1) = 0;
  *(undefined2 *)((int)piVar4 + 6) = 0;
  *piVar4 = 0;
  iVar8 = *(int *)(param_1 + 0x2a);
  iVar2 = iVar8 + (uint)*(ushort *)(param_1 + 0x2e) * 0x1c;
  piVar4 = (int *)(param_1 + 0x2a);
  for (; local_84 = piVar4, iVar8 != iVar2; iVar8 = iVar8 + 0x1c) {
    FUN_0050fdc0(0);
    piVar4 = local_84;
  }
  FUN_0047bb80(*piVar4,(uint)*(ushort *)((int)piVar4 + 6) * 0x1c);
  *(undefined2 *)(piVar4 + 1) = 0;
  *(undefined2 *)((int)piVar4 + 6) = 0;
  *piVar4 = 0;
  FUN_004ff3f0();
  FUN_005043c0();
  FUN_00477f20();
  FUN_00477f20();
  FUN_00477f20();
  FUN_00477f20();
  FUN_00477f50(s_InputAction_0063ac94);
  FUN_0040e850(&local_b4);
  FUN_004780a0();
  local_80 = &PTR_FUN_00614bac;
  iVar2 = FUN_00423d90(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00477f50(s_SteerLeft_0063ac88);
    uVar3 = FUN_0040e7f0(&local_b4,100);
  }
  FUN_0040e9a0(uVar3);
  if (iVar2 != 0) {
    FUN_004780a0();
  }
  iVar2 = FUN_00423d90(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00477f50(s_SteerRight_0063ac7c);
    uVar3 = FUN_0040e7f0(&local_b4,0x65);
  }
  FUN_0040e9a0(uVar3);
  if (iVar2 != 0) {
    FUN_004780a0();
  }
  iVar2 = FUN_00423d90(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00477f50(s_Throttle_0063ac70);
    uVar3 = FUN_0040e7f0(&local_b4,0x66);
  }
  FUN_0040e9a0(uVar3);
  if (iVar2 != 0) {
    FUN_004780a0();
  }
  iVar2 = FUN_00423d90(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00477f50(s_Brake_0063ac68);
    uVar3 = FUN_0040e7f0(&local_b4,0x67);
  }
  FUN_0040e9a0(uVar3);
  if (iVar2 != 0) {
    FUN_004780a0();
  }
  iVar2 = FUN_00423d90(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00477f50(s_Turbo_0063ac60);
    uVar3 = FUN_0040e7f0(&local_b4,0x68);
  }
  FUN_0040e9a0(uVar3);
  if (iVar2 != 0) {
    FUN_004780a0();
  }
  iVar2 = FUN_00423d90(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00477f50(s_NextCamera_0063ac54);
    uVar3 = FUN_0040e7f0(&local_b4,0x69);
  }
  FUN_0040e9a0(uVar3);
  if (iVar2 != 0) {
    FUN_004780a0();
  }
  iVar2 = FUN_00423d90(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00477f50(s_Respawn_0063ac4c);
    uVar3 = FUN_0040e7f0(&local_b4,0x6a);
  }
  FUN_0040e9a0(uVar3);
  if (iVar2 != 0) {
    FUN_004780a0();
  }
  iVar2 = FUN_00423d90(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00477f50(s_Pause_0063ac44);
    uVar3 = FUN_0040e7f0(&local_b4,0x6b);
  }
  FUN_0040e9a0(uVar3);
  if (iVar2 != 0) {
    FUN_004780a0();
  }
  iVar2 = FUN_00423d90(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00477f50(&DAT_0063ac3c);
    uVar3 = FUN_0040e7f0(&local_b4,0x6c);
  }
  FUN_0040e9a0(uVar3);
  if (iVar2 != 0) {
    FUN_004780a0();
  }
  iVar2 = FUN_00423d90(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00477f50(s_HandBrake_0063ac30);
    uVar3 = FUN_0040e7f0(&local_b4,0x6d);
  }
  FUN_0040e9a0(uVar3);
  if (iVar2 != 0) {
    FUN_004780a0();
  }
  FUN_00477f50(s_OutputAction_0064974c);
  FUN_0040e850(&local_b4);
  FUN_004780a0();
  local_68 = &PTR_FUN_0061aab4;
  iVar2 = FUN_00423d90(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00477f50(s_Collide_006422f8);
    uVar3 = FUN_0040e7f0(&local_b4,0);
  }
  FUN_0040e9a0(uVar3);
  if (iVar2 != 0) {
    FUN_004780a0();
  }
  iVar2 = FUN_00423d90(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00477f50(s_Boost_00649744);
    uVar3 = FUN_0040e7f0(&local_b4,1);
  }
  FUN_0040e9a0(uVar3);
  if (iVar2 != 0) {
    FUN_004780a0();
  }
  iVar2 = FUN_00423d90(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00477f50(s_InAir_0064973c);
    uVar3 = FUN_0040e7f0(&local_b4,2);
  }
  FUN_0040e9a0(uVar3);
  if (iVar2 != 0) {
    FUN_004780a0();
  }
  iVar2 = FUN_00423d90(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00477f50(&DAT_00649734);
    uVar3 = FUN_0040e7f0(&local_b4,3);
  }
  FUN_0040e9a0(uVar3);
  if (iVar2 != 0) {
    FUN_004780a0();
  }
  iVar2 = FUN_00423d90(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00477f50(s_Spring_0064972c);
    uVar3 = FUN_0040e7f0(&local_b4,4);
  }
  FUN_0040e9a0(uVar3);
  if (iVar2 != 0) {
    FUN_004780a0();
  }
  FUN_00477f50(s_BindingType_00649720);
  FUN_0040e850(&local_b4);
  FUN_004780a0();
  local_48 = &PTR_FUN_0061aaac;
  iVar2 = FUN_00423d90(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00477f50(s_Analog_0064919c);
    uVar3 = FUN_0040e7f0(&local_b4,0);
  }
  FUN_0040e9a0(uVar3);
  if (iVar2 != 0) {
    FUN_004780a0();
  }
  iVar2 = FUN_00423d90(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00477f50(s_AnalogSimulated_006491a4);
    uVar3 = FUN_0040e7f0(&local_b4,1);
  }
  FUN_0040e9a0(uVar3);
  if (iVar2 != 0) {
    FUN_004780a0();
  }
  iVar2 = FUN_00423d90(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00477f50(s_Digital_006491b4);
    uVar3 = FUN_0040e7f0(&local_b4,2);
  }
  FUN_0040e9a0(uVar3);
  if (iVar2 != 0) {
    FUN_004780a0();
  }
  FUN_00477f50(s_Common_00649718);
  piVar4 = &local_b4;
  uVar3 = FUN_00554760(piVar4);
  puVar10 = local_88;
  thunk_FUN_004825b0(puVar10,uVar3);
  FUN_00482570(puVar10,uVar3,piVar4);
  FUN_004780a0();
  thunk_FUN_004825b0();
  puVar10 = local_88;
  FUN_004114c0(puVar10);
  FUN_00478970(puVar10);
  piVar4 = (int *)FUN_00554760();
  FUN_00479ef0(*piVar4 + 6);
  iVar2 = FUN_0040e970(*(undefined2 *)(param_1 + 0x20));
  uVar3 = FUN_0047ad10(local_ac,PTR_s_DeviceId_00649404,*(int *)(local_28 + iVar2 * 4) + 8);
  FUN_004780e0(uVar3);
  FUN_004780a0();
  iVar2 = FUN_00411f50(local_98);
  uVar3 = *(undefined4 *)(*(int *)(local_28 + iVar2 * 4) + 0xc);
  *(short *)(param_1 + 0x20) = (short)uVar3;
  puVar5 = (undefined4 *)FUN_00509310(uVar3);
  uVar1 = FUN_0047ae80(PTR_s_AnalogSteering_00649408,*(undefined1 *)(param_1 + 0x32));
  *(undefined1 *)(param_1 + 0x32) = uVar1;
  uVar1 = FUN_0047ae80(PTR_s_AnalogThrottle_0064940c,*(undefined1 *)(param_1 + 0x33));
  *(undefined1 *)(param_1 + 0x33) = uVar1;
  uVar1 = FUN_0047ae80(PTR_s_IsAnalogBrake_00649410,*(undefined1 *)(param_1 + 0x34));
  *(undefined1 *)(param_1 + 0x34) = uVar1;
  fVar9 = (float10)FUN_0047b000(PTR_s_AnalogSensitivity_00649418,*(undefined4 *)(param_1 + 0x3c));
  *(float *)(param_1 + 0x3c) = (float)fVar9;
  fVar9 = (float10)FUN_0047b000(PTR_s_PressureSensitiveFactor_00649414,
                                *(undefined4 *)(param_1 + 0x38));
  piVar4 = local_a8;
  *(float *)(param_1 + 0x38) = (float)fVar9;
  if (((*(char *)(param_1 + 0x32) != '\0') || (*(char *)(param_1 + 0x33) != '\0')) ||
     (local_b4 = 2, *(char *)(param_1 + 0x34) != '\0')) {
    local_b4 = 0;
  }
  local_9c = 100;
  do {
    iVar2 = FUN_0040e970(local_9c);
    FUN_00478090(*(int *)(local_74 + iVar2 * 4) + 8);
    FUN_0047a670((int)local_a8 + 6,&DAT_006633a4);
    uVar3 = FUN_0047b470(local_94);
    FUN_0047c060(uVar3);
    FUN_004780a0();
    iVar8 = 0;
    iVar2 = FUN_0047c2a0(local_a4 + 6,local_a0);
    if (0 < iVar2) {
      do {
        FUN_0047c2d0(local_ac,local_a4 + 6,local_a0,iVar8);
        FUN_004780e0(local_ac);
        FUN_004780a0();
        if (*(short *)(local_b0 + 2) != 0) {
          if (iVar8 == 0) {
            iVar2 = FUN_00411f50(&local_b0);
            uVar3 = FUN_005043d0(*(undefined4 *)(*(int *)(puVar5[3] + iVar2 * 4) + 0xc));
            FUN_005091f0(uVar3);
            FUN_0041b9c0(1);
          }
          else {
            iVar2 = FUN_00411f50(&local_b0);
            FUN_00504480(*(undefined4 *)(*(int *)(puVar5[3] + iVar2 * 4) + 0xc));
          }
        }
        iVar8 = iVar8 + 1;
        iVar2 = FUN_0047c2a0(local_a4 + 6,local_a0);
      } while (iVar8 < iVar2);
    }
    uVar3 = FUN_005082b0(local_9c,&local_a8,local_90,local_b4,0,0x3f800000);
    if ((uint)*(ushort *)((int)piVar4 + 6) < *(ushort *)(piVar4 + 1) + 1) {
      uVar6 = FUN_00558420(*(ushort *)(piVar4 + 1) + 1);
      FUN_0050fb20(uVar6);
    }
    if (*piVar4 + (uint)*(ushort *)(piVar4 + 1) * 0x1c != 0) {
      FUN_0050fa60(uVar3);
    }
    *(short *)(piVar4 + 1) = (short)piVar4[1] + 1;
    FUN_0041b9c0(1);
    FUN_004780a0();
    FUN_004780a0();
    FUN_004780a0();
    iVar2 = local_b4;
    local_9c = local_9c + 1;
  } while (local_9c < 0x6e);
  iVar8 = 0;
  do {
    iVar7 = FUN_0040e970(iVar8);
    FUN_00478090(*(int *)(local_5c + iVar7 * 4) + 8);
    FUN_0047a670(local_b4 + 6,&DAT_006633a4);
    uVar3 = FUN_0047b470(local_94);
    FUN_0047c060(uVar3);
    FUN_004780a0();
    uVar3 = FUN_00509170(local_ac,0);
    FUN_004780e0(uVar3);
    FUN_004780a0();
    if (*(short *)(local_b0 + 2) != 0) {
      uVar3 = FUN_005091a0(&local_b0);
      uVar3 = FUN_005043d0(uVar3);
      FUN_005091f0(uVar3);
      FUN_0041b9c0(1);
      uVar3 = FUN_005082b0(iVar8,&local_b4,local_90,iVar2,0,0x3f800000);
      FUN_0050f6d0(uVar3);
      FUN_0041b9c0(1);
      FUN_004780a0();
    }
    FUN_004780a0();
    FUN_004780a0();
    iVar8 = iVar8 + 1;
  } while (iVar8 < 5);
  if (puVar5 != (undefined4 *)0x0) {
    (**(code **)*puVar5)(1);
  }
  FUN_004780a0();
  FUN_0040e910();
  FUN_0040e910();
  FUN_0040e910();
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  FUN_0041b9c0(1);
  FUN_0040e910();
  return;
}


