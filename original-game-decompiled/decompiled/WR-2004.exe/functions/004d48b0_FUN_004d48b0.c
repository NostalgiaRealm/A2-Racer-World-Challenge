
/* ==== FUN_004d48b0 @ 004d48b0 ==== 
 * signature: undefined FUN_004d48b0(void)
 * body: 004d48b0-004d4d7a
 */

undefined4 __thiscall FUN_004d48b0(int *param_1,int param_2,undefined4 param_3)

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
  
  local_28 = (char  [4])s_physics_0062bf80._0_4_;
  local_24 = (char  [4])s_physics_0062bf80._4_4_;
  local_4c = 0;
  FUN_00475330(local_2c,s__s__d_0063420c,s_Vehicle_0062bce0,param_1[3]);
  if (DAT_006560b8 == 0) {
    iVar2 = thunk_FUN_00479a60(0x20);
    if (iVar2 == 0) {
      DAT_006560b8 = 0;
    }
    else {
      DAT_006560b8 = FUN_00476280();
    }
  }
  iVar2 = param_2;
  FUN_00475330(local_30,s__s__d_ini_00634ef4,*(int *)(param_2 + 0xc) + 6,
               *(undefined4 *)(param_2 + 0x54));
  FUN_00475d20(s_vehicle_006355b8);
  uVar3 = FUN_004804f0(&local_3c,local_30,&param_2);
  local_44 = FUN_004766f0(uVar3);
  FUN_00475e70();
  FUN_00475e70();
  FUN_004774d0(local_28);
  puVar9 = local_34;
  FUN_00478330(s_physicsniffilename_00637b34,&DAT_00654ebc);
  FUN_00479110(puVar9);
  local_40 = *(int *)(iVar2 + 0x50);
  *(undefined4 *)(iVar2 + 0x10) = 0;
  FUN_00475cf0();
  if (local_40 == 0) {
    pcVar12 = &DAT_00637ad0;
  }
  else if (local_40 == 1) {
    pcVar12 = s_medium_00637ad4;
  }
  else {
    pcVar12 = &DAT_00637adc;
  }
  FUN_00475f00(pcVar12);
  FUN_00475e60(&param_2);
  FUN_00475e70();
  FUN_00475cf0();
  iVar4 = FUN_004774d0(local_3c + 6);
  if (iVar4 != 0) {
    puVar7 = &param_2;
    FUN_00478330(s_graphicsinifilename_00637b20,&DAT_00654ebc);
    uVar3 = FUN_00479110(puVar7);
    FUN_00475eb0(uVar3);
    FUN_00475e70();
    if (*(short *)(local_48 + 2) != 0) {
      FUN_00475d20(s_vehicle_006355b8);
      FUN_004804f0(&local_40,&local_48,&param_2);
      FUN_00475e70();
      iVar4 = FUN_004764b0(&local_40,0);
      if (iVar4 != 0) {
        *(int *)(iVar2 + 0x10) = iVar4;
      }
      FUN_00475e70();
    }
  }
  FUN_00475e70();
  FUN_00475e70();
  if (DAT_0065724c == 0) {
    FUN_004acff0();
  }
  if (*(char *)(DAT_0065724c + 0x40) != '\0') {
    piVar10 = &local_3c;
    pcVar11 = s_VehicleSettings_ini_00637b0c;
    pcVar12 = s_audibleinifilename_00637af8;
    FUN_00477bd0(s_audio_00637af0);
    FUN_00478330(pcVar12,pcVar11);
    FUN_00479110(piVar10);
    FUN_00475d20(s_sound_0063723c);
    uVar3 = FUN_004804f0(&local_40,&local_3c,&param_2);
    uVar3 = FUN_004766f0(uVar3);
    *(undefined4 *)(iVar2 + 0x14) = uVar3;
    FUN_00475e70();
    FUN_00475e70();
    FUN_00475e70();
  }
  FUN_00475d20(s_vehicle_006355b8);
  FUN_004804f0(local_38,local_34,&param_2);
  FUN_00475e70();
  FUN_00500e70(3);
  FUN_00475d20(s_Car_Humvee_00637ae4);
  uVar13 = 0;
  uVar3 = extraout_ECX;
  FUN_00475d20(&DAT_00654ebc);
  piVar10 = &local_4c;
  puVar7 = &param_2;
  puVar8 = puVar7;
  FUN_0041b5b0(0);
  puVar9 = local_38;
  FUN_004d4830(puVar9,puVar7,puVar8,piVar10,uVar3,uVar13);
  FUN_004851c0(puVar9,puVar7,puVar8,piVar10,uVar3,uVar13);
  FUN_00475e70();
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
  FUN_004898b0(&param_2,local_4c);
  puVar7 = &param_2;
  uVar3 = FUN_00489760(&local_3c,local_4c,puVar7);
  FUN_00476930(uVar3,puVar7);
  FUN_00475e70();
  FUN_00475e70();
  iVar4 = *param_1;
  puVar9 = local_20;
  puVar14 = puVar9;
  FUN_004bf620(&local_4c);
  uVar3 = param_3;
  uVar13 = (**(code **)(iVar4 + 0x34))(iVar2,param_3,puVar9,puVar14);
  FUN_004d52a0(iVar2,uVar3);
  FUN_004d1360(1,1);
  uVar5 = (uint)*(ushort *)((int)param_1 + 0x35);
  if ((uint)*(ushort *)((int)param_1 + 0x37) < uVar5 + 1) {
    uVar6 = uVar5;
    if (uVar5 < 2) {
      uVar6 = 1;
    }
    uStack_c = uVar5 + uVar6;
    if ((uint)DAT_00631b00 < uVar5 + uVar6) {
      uStack_c = (uint)DAT_00631b00;
    }
    uVar5 = uStack_c * 4;
    iVar2 = FUN_00479990(uVar5,auStack_8);
    if ((iVar2 == 0) || (auStack_8[0] == uVar5)) {
      uVar1 = (undefined2)uStack_c;
    }
    else {
      uVar1 = (undefined2)(auStack_8[0] >> 2);
    }
    FUN_004796b0(*(int *)((int)param_1 + 0x31),
                 *(int *)((int)param_1 + 0x31) + (uint)*(ushort *)((int)param_1 + 0x35) * 4,iVar2);
    FUN_00479a20(*(undefined4 *)((int)param_1 + 0x31),(uint)*(ushort *)((int)param_1 + 0x37) << 2);
    *(int *)((int)param_1 + 0x31) = iVar2;
    *(undefined2 *)((int)param_1 + 0x37) = uVar1;
  }
  puVar7 = (undefined4 *)
           (*(int *)((int)param_1 + 0x31) + (uint)*(ushort *)((int)param_1 + 0x35) * 4);
  if (puVar7 != (undefined4 *)0x0) {
    *puVar7 = uVar13;
  }
  *(short *)((int)param_1 + 0x35) = *(short *)((int)param_1 + 0x35) + 1;
  FUN_00476b90();
  FUN_004769d0();
  FUN_00500f60();
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  if ((unaff_EDI != (undefined4 *)0x0) &&
     (iVar2 = unaff_EDI[1], unaff_EDI[1] = iVar2 + -1, iVar2 + -1 == 0)) {
    (**(code **)*unaff_EDI)(1);
  }
  return uVar13;
}


