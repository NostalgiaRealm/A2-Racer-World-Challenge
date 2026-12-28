
/* ==== FUN_004d8840 @ 004d8840 ==== 
 * signature: undefined FUN_004d8840(void)
 * body: 004d8840-004d8d1c
 */

undefined4 __thiscall FUN_004d8840(int *param_1,int param_2,undefined4 param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 extraout_ECX;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *unaff_EDI;
  undefined4 *puVar8;
  undefined1 *puVar9;
  int *piVar10;
  char *pcVar11;
  char *pcVar12;
  undefined4 uVar13;
  undefined1 *puVar14;
  int local_4c;
  int local_48;
  undefined4 local_44;
  int local_40;
  int local_3c;
  undefined1 local_38 [4];
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  char local_28 [4];
  char local_24 [4];
  undefined1 local_20 [20];
  uint uStack_c;
  uint auStack_8 [2];
  
  local_28 = (char  [4])s_physics_00639ff8._0_4_;
  local_24 = (char  [4])s_physics_00639ff8._4_4_;
  local_4c = 0;
  FUN_004774b0(local_2c,s__s__d_00642528,s_Vehicle_00639d4c,param_1[3]);
  if (DAT_006645ec == 0) {
    iVar2 = FUN_00423d90(0x20);
    if (iVar2 == 0) {
      DAT_006645ec = 0;
    }
    else {
      DAT_006645ec = FUN_004784c0();
    }
  }
  iVar2 = param_2;
  FUN_004774b0(local_30,s__s__d_ini_00643248,*(int *)(param_2 + 0xc) + 6,
               *(undefined4 *)(param_2 + 0x54));
  FUN_00477f50(s_vehicle_00643908);
  uVar3 = FUN_00482570(&local_3c,local_30,&param_2);
  local_44 = FUN_00478970(uVar3);
  FUN_004780a0();
  FUN_004780a0();
  FUN_004797f0(local_28);
  puVar9 = local_34;
  FUN_0047a670(s_physicsniffilename_00645f54,&DAT_006633a4);
  FUN_0047b470(puVar9);
  local_40 = *(int *)(iVar2 + 0x50);
  *(undefined4 *)(iVar2 + 0x10) = 0;
  FUN_00477f20();
  if (local_40 == 0) {
    pcVar12 = &DAT_00645ef0;
  }
  else if (local_40 == 1) {
    pcVar12 = s_medium_00645ef4;
  }
  else {
    pcVar12 = &DAT_00645efc;
  }
  FUN_00478130(pcVar12);
  FUN_00478090(&param_2);
  FUN_004780a0();
  FUN_00477f20();
  iVar4 = FUN_004797f0(local_3c + 6);
  if (iVar4 != 0) {
    puVar7 = &param_2;
    FUN_0047a670(s_graphicsinifilename_00645f40,&DAT_006633a4);
    uVar3 = FUN_0047b470(puVar7);
    FUN_004780e0(uVar3);
    FUN_004780a0();
    if (*(short *)(local_48 + 2) != 0) {
      FUN_00477f50(s_vehicle_00643908);
      FUN_00482570(&local_40,&local_48,&param_2);
      FUN_004780a0();
      iVar4 = FUN_00478720(&local_40,0);
      if (iVar4 != 0) {
        *(int *)(iVar2 + 0x10) = iVar4;
      }
      FUN_004780a0();
    }
  }
  FUN_004780a0();
  FUN_004780a0();
  if (DAT_00665798 == 0) {
    FUN_004af9f0();
  }
  if (*(char *)(DAT_00665798 + 0x40) != '\0') {
    piVar10 = &local_3c;
    pcVar11 = s_VehicleSettings_ini_00645f2c;
    pcVar12 = s_audibleinifilename_00645f18;
    FUN_00479ef0(s_audio_00645f10);
    FUN_0047a670(pcVar12,pcVar11);
    FUN_0047b470(piVar10);
    FUN_00477f50(s_sound_00645624);
    uVar3 = FUN_00482570(&local_40,&local_3c,&param_2);
    uVar3 = FUN_00478970(uVar3);
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
    FUN_004780a0();
    FUN_004780a0();
    FUN_004780a0();
  }
  FUN_00477f50(s_vehicle_00643908);
  FUN_00482570(local_38,local_34,&param_2);
  FUN_004780a0();
  FUN_00505970(3);
  FUN_00477f50(s_Car_Humvee_00645f04);
  uVar13 = 0;
  uVar3 = extraout_ECX;
  FUN_00477f50(&DAT_006633a4);
  piVar10 = &local_4c;
  puVar7 = &param_2;
  puVar8 = puVar7;
  FUN_0041b670(0);
  puVar9 = local_38;
  FUN_004d87e0(puVar9,puVar7,puVar8,piVar10,uVar3,uVar13);
  FUN_004873d0(puVar9,puVar7,puVar8,piVar10,uVar3,uVar13);
  FUN_004780a0();
  *(undefined4 *)(local_4c + 0x50) = *(undefined4 *)(iVar2 + 0x1c);
  *(undefined4 *)(local_4c + 0x54) = *(undefined4 *)(iVar2 + 0x20);
  *(undefined4 *)(local_4c + 0x58) = *(undefined4 *)(iVar2 + 0x24);
  puVar7 = (undefined4 *)(iVar2 + 0x28);
  puVar8 = (undefined4 *)(local_4c + 0x2c);
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  FUN_0048bb40(&param_2,local_4c);
  puVar7 = &param_2;
  uVar3 = FUN_0048b9d0(&local_3c,local_4c,puVar7);
  FUN_00478c00(uVar3,puVar7);
  FUN_004780a0();
  FUN_004780a0();
  iVar4 = *param_1;
  puVar9 = local_20;
  puVar14 = puVar9;
  FUN_0050fda0(&local_4c);
  uVar3 = param_3;
  uVar13 = (**(code **)(iVar4 + 0x34))(iVar2,param_3,puVar9,puVar14);
  FUN_004d9270(iVar2,uVar3);
  FUN_004d5260(1,1);
  uVar5 = (uint)*(ushort *)((int)param_1 + 0x35);
  if ((uint)*(ushort *)((int)param_1 + 0x37) < uVar5 + 1) {
    uVar6 = uVar5;
    if (*(ushort *)((int)param_1 + 0x35) < 2) {
      uVar6 = 1;
    }
    uStack_c = uVar5 + uVar6;
    if ((uint)DAT_0063fdc4 < uVar5 + uVar6) {
      uStack_c = (uint)DAT_0063fdc4;
    }
    uVar5 = uStack_c * 4;
    iVar2 = FUN_0047baf0(uVar5,auStack_8);
    if ((iVar2 == 0) || (auStack_8[0] == uVar5)) {
      uVar1 = (undefined2)uStack_c;
    }
    else {
      uVar1 = (undefined2)(auStack_8[0] >> 2);
    }
    FUN_0054f320(*(int *)((int)param_1 + 0x31),
                 *(int *)((int)param_1 + 0x31) + (uint)*(ushort *)((int)param_1 + 0x35) * 4,iVar2);
    FUN_0047bb80(*(undefined4 *)((int)param_1 + 0x31),(uint)*(ushort *)((int)param_1 + 0x37) << 2);
    *(int *)((int)param_1 + 0x31) = iVar2;
    *(undefined2 *)((int)param_1 + 0x37) = uVar1;
  }
  puVar7 = (undefined4 *)
           (*(int *)((int)param_1 + 0x31) + (uint)*(ushort *)((int)param_1 + 0x35) * 4);
  if (puVar7 != (undefined4 *)0x0) {
    *puVar7 = uVar13;
  }
  *(short *)((int)param_1 + 0x35) = *(short *)((int)param_1 + 0x35) + 1;
  FUN_00478e90();
  FUN_00478ca0();
  FUN_00505a60();
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  if (((unaff_EDI != (undefined4 *)0x0) &&
      (iVar2 = unaff_EDI[1], unaff_EDI[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
     (unaff_EDI != (undefined4 *)0x0)) {
    (**(code **)*unaff_EDI)(1);
  }
  return uVar13;
}


