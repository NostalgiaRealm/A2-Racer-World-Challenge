
/* ==== FUN_00404a50 @ 00404a50 ==== 
 * signature: undefined FUN_00404a50(void)
 * body: 00404a50-004054e1
 */

void __fastcall FUN_00404a50(int param_1)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  char *pcVar9;
  undefined4 uVar10;
  undefined4 *puVar11;
  undefined4 *local_54;
  int local_50;
  int local_4c;
  undefined4 local_48;
  undefined1 local_44 [4];
  undefined1 local_40 [4];
  undefined1 local_3c [4];
  undefined4 local_38;
  undefined1 auStack_34 [4];
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_4;
  
  uVar1 = *(undefined4 *)(param_1 + 0x10);
  local_4 = 0;
  iVar3 = thunk_FUN_00480530();
  local_4c = iVar3 + 0x3ec;
  FUN_00502fe0(&local_54,0);
  local_48 = FUN_004a1ef0();
  iVar4 = FUN_00479a60(0x30);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_0049fa40();
  }
  FUN_0049b5f0(uVar5);
  iVar4 = FUN_00479a60(0x30);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    FUN_00475d20(s_VehicleDriverType_0062bd44);
    local_4 = 1;
    uVar5 = FUN_004a0430(&local_50);
  }
  FUN_0049b5f0(uVar5);
  if ((local_4 & 1) != 0) {
    local_4 = local_4 & 0xfffffffe;
    FUN_00475e70();
  }
  iVar4 = FUN_00479a60(0x30);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_00510140();
  }
  FUN_0049b5f0(uVar5);
  iVar4 = FUN_00479a60(0x34);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_004a2fc0();
  }
  FUN_0049b5f0(uVar5);
  iVar4 = FUN_00479a60(0x54);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_004c63a0();
  }
  FUN_0049b5f0(uVar5);
  iVar4 = FUN_00479a60(0x48);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_00510e70();
  }
  FUN_0049b5f0(uVar5);
  iVar4 = FUN_00479a60(0x48);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_005105f0();
  }
  FUN_0049b5f0(uVar5);
  iVar4 = FUN_00479a60(0x30);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_004a45d0();
  }
  FUN_0049b5f0(uVar5);
  iVar4 = FUN_00479a60(0x30);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_00511220();
  }
  FUN_0049b5f0(uVar5);
  iVar4 = FUN_00479a60(0x30);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_00511e20();
  }
  FUN_0049b5f0(uVar5);
  iVar4 = FUN_00479a60(0x30);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_004b6e10();
  }
  FUN_0049b5f0(uVar5);
  iVar4 = FUN_00479a60(0x48);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_004a49f0();
  }
  FUN_0049b5f0(uVar5);
  iVar4 = FUN_00479a60(0x30);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_004a4f50();
  }
  FUN_0049b5f0(uVar5);
  iVar4 = FUN_00479a60(0x30);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_004b8ec0();
  }
  FUN_0049b5f0(uVar5);
  iVar4 = FUN_00479a60(0x30);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_00512490();
  }
  FUN_0049b5f0(uVar5);
  iVar4 = FUN_00479a60(0x30);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_00513d30();
  }
  FUN_0049b5f0(uVar5);
  iVar4 = FUN_00479a60(0x30);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_00513b20();
  }
  FUN_0049b5f0(uVar5);
  iVar4 = FUN_00479a60(0x38);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_00512ac0();
  }
  FUN_0049b5f0(uVar5);
  iVar4 = FUN_00479a60(0x30);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_004c9790();
  }
  FUN_0049b5f0(uVar5);
  iVar4 = FUN_00479a60(0x30);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_00512ec0();
  }
  FUN_0049b5f0(uVar5);
  iVar4 = FUN_00479a60(0x30);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_00513fa0();
  }
  FUN_0049b5f0(uVar5);
  iVar4 = FUN_00479a60(0x38);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_0053a110();
  }
  FUN_0049b5f0(uVar5);
  iVar4 = FUN_00479a60(0x38);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_00539d50();
  }
  FUN_0049b5f0(uVar5);
  puVar6 = (undefined4 *)FUN_00479a60(0x30);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_AppCinematicDirector_0062b3e8);
    FUN_00549e90(&local_50);
    FUN_00475e70();
    *puVar6 = &PTR_FUN_006084ac;
  }
  FUN_0049b5f0(puVar6);
  FUN_00475cf0();
  iVar3 = *(int *)(iVar3 + 0x430);
  if (iVar3 == 1) {
    pcVar9 = s_SkyBox2_0062b758;
  }
  else if (iVar3 == 2) {
    pcVar9 = s_SkyBox3_0062b768;
  }
  else if (iVar3 == 3) {
    pcVar9 = s_SkyBox4_0062b778;
  }
  else {
    pcVar9 = s_SkyBox_0062b788;
  }
  FUN_00475f00(pcVar9);
  iVar3 = FUN_00479a60(0x48);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    FUN_00475d20(&DAT_00654ebc);
    local_4 = local_4 | 2;
    uVar5 = FUN_004a38a0(local_44);
  }
  if ((local_4 & 2) != 0) {
    local_4 = local_4 & 0xfffffffd;
    FUN_00475e70();
  }
  uVar10 = 0;
  uVar7 = FUN_00477bd0(local_50 + 6);
  FUN_004a3820(uVar7,uVar10);
  FUN_0049b5f0(uVar5);
  FUN_00475e70();
  iVar3 = FUN_00479a60(0xb0);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_004df260(0);
  }
  FUN_004e4b10(local_54);
  *(undefined4 *)(iVar3 + 0xac) = 0x3f19999a;
  FUN_0049b5f0(iVar3);
  FUN_0050d550();
  local_20 = 1;
  local_24._0_3_ = CONCAT12(1,(undefined2)local_24);
  iVar3 = FUN_00479a60(0x8c);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    puVar6 = (undefined4 *)FUN_00479a60(8);
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
      uVar5 = extraout_ECX;
    }
    else {
      FUN_004012b0();
      puVar6[1] = 0;
      *puVar6 = &PTR_FUN_0060882c;
      uVar5 = extraout_ECX_00;
    }
    puVar11 = &local_24;
    FUN_0041b5b0(puVar6);
    iVar3 = FUN_0050c3d0(uVar5,puVar11);
  }
  *(undefined4 *)(iVar3 + 0x30) = local_48;
  thunk_FUN_00480530();
  uVar5 = FUN_0047ff00();
  FUN_0050db00(uVar5);
  FUN_0050db00(local_54);
  FUN_0049b5f0(iVar3);
  FUN_00477bd0(s_WaypointSystem_0062bd34);
  cVar2 = FUN_00478b20(s_FlipRoadSide_0062bd24,0);
  local_38 = CONCAT31(local_38._1_3_,cVar2 == '\0');
  iVar3 = FUN_00479a60(0x38);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_00511950(local_38);
  }
  FUN_0049b5f0(uVar5);
  iVar3 = FUN_00479a60(0x48);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_0053d3a0();
  }
  switch(*(undefined4 *)(local_4c + 0x18)) {
  case 0:
    FUN_00475d20(s_singlerace_0062bd18);
    FUN_0053d720(local_44);
    break;
  case 1:
    FUN_00475d20(s_TimeTrial_0062bd0c);
    FUN_0053d720(&local_50);
    break;
  case 2:
    FUN_00475d20(&DAT_0062bd04);
    FUN_0053d720(local_40);
    break;
  case 3:
    FUN_00475d20(s_copvsracer_0062bcf8);
    FUN_0053d720(local_3c);
    break;
  default:
    FUN_00475d20(&DAT_00654ebc);
    FUN_0053d720(&local_38);
  }
  FUN_00475e70();
  FUN_0049b5f0(uVar5);
  iVar3 = FUN_00479a60(0x40);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    FUN_00475d20(s_PlayerVehicle_0062bce8);
    local_4 = local_4 | 4;
    uVar5 = FUN_0053a610(&local_38);
  }
  if ((local_4 & 4) != 0) {
    local_4 = local_4 & 0xfffffffb;
    FUN_00475e70();
  }
  if (*(int *)(param_1 + 0x4c) == 0) {
    iVar3 = FUN_00479a60(0x1c);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00484d70(0,0);
    }
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    iVar4 = *(int *)(param_1 + 0x4c);
    if ((iVar4 != 0) && (iVar8 = *(int *)(iVar4 + 4) + -1, *(int *)(iVar4 + 4) = iVar8, iVar8 == 0))
    {
      FUN_00401e00();
    }
    *(int *)(param_1 + 0x4c) = iVar3;
  }
  FUN_004d4800(*(undefined4 *)(param_1 + 0x4c));
  FUN_0049b5f0(uVar5);
  iVar3 = FUN_00479a60(0x40);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    FUN_00475d20(s_Vehicle_0062bce0);
    local_4 = local_4 | 8;
    uVar5 = FUN_004d4700(&local_38);
  }
  if ((local_4 & 8) != 0) {
    FUN_00475e70();
  }
  if (*(int *)(param_1 + 0x4c) == 0) {
    iVar3 = FUN_00479a60(0x1c);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00484d70(0,0);
    }
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    iVar4 = *(int *)(param_1 + 0x4c);
    if ((iVar4 != 0) && (iVar8 = *(int *)(iVar4 + 4) + -1, *(int *)(iVar4 + 4) = iVar8, iVar8 == 0))
    {
      FUN_00401e00();
    }
    *(int *)(param_1 + 0x4c) = iVar3;
  }
  FUN_004d4800(*(undefined4 *)(param_1 + 0x4c));
  FUN_0049b5f0(uVar5);
  iVar3 = FUN_00479a60(0x44);
  if (iVar3 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_004caf40();
  }
  uVar7 = 0;
  thunk_FUN_00480530(0);
  puVar6 = (undefined4 *)FUN_00501b80(uVar7);
  local_20 = puVar6[1];
  local_24 = *puVar6;
  local_1c = puVar6[2];
  iVar3 = *(int *)(local_4c + 0x44);
  local_14 = 0;
  if (iVar3 == 1) {
    pcVar9 = s_EnvMapModifiers2_0062bc94;
  }
  else if (iVar3 == 2) {
    pcVar9 = s_EnvMapModifiers3_0062bca8;
  }
  else if (iVar3 == 3) {
    pcVar9 = s_EnvMapModifiers4_0062bcbc;
  }
  else {
    pcVar9 = s_EnvMapModifiers_0062bcd0;
  }
  local_18 = uVar1;
  uVar7 = FUN_00477bd0(pcVar9);
  FUN_004cb050(uVar7,&local_24);
  FUN_0049b5f0(uVar5);
  uVar5 = FUN_004a1f10();
  iVar3 = FUN_00479a60(0x5c);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00545a60();
  }
  *(undefined4 *)(iVar3 + 0x30) = local_48;
  *(undefined4 *)(iVar3 + 0x34) = uVar5;
  if (*(int *)(param_1 + 0x4c) == 0) {
    iVar4 = FUN_00479a60(0x1c);
    if (iVar4 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_00484d70(0,0);
    }
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    puVar6 = *(undefined4 **)(param_1 + 0x4c);
    if ((puVar6 != (undefined4 *)0x0) &&
       (iVar8 = puVar6[1], puVar6[1] = iVar8 + -1, iVar8 + -1 == 0)) {
      puVar6[1] = 0xffffffff;
      (**(code **)*puVar6)(1);
    }
    *(int *)(param_1 + 0x4c) = iVar4;
  }
  FUN_00545d20(*(undefined4 *)(param_1 + 0x4c));
  FUN_0049b5f0(iVar3);
  iVar3 = local_4c;
  if ((*(int *)(local_4c + 0x18) == 1) && (*(int *)(local_4c + 0x4c) == 1)) {
    puVar6 = (undefined4 *)FUN_00479a60(0x44);
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      FUN_00475d20(s_GhostCar_0062bc88);
      FUN_004cb010(&local_38);
      FUN_00475e70();
      *puVar6 = &PTR_FUN_006087f8;
    }
    FUN_0049b5f0(puVar6);
    puVar6 = (undefined4 *)FUN_00479a60(0x38);
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      FUN_00475d20(s_VehicleRecorder_0062bc78);
      FUN_004a46f0(&local_38);
      FUN_00475e70();
      puVar6[0xc] = 0;
      *(undefined2 *)(puVar6 + 0xd) = 0;
      *(undefined2 *)((int)puVar6 + 0x36) = 0;
      *puVar6 = &PTR_FUN_006087c4;
    }
    FUN_0049b5f0(puVar6);
  }
  iVar3 = *(int *)(iVar3 + 0x48);
  iVar4 = FUN_00479a60(0x58);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_0050dec0((-(iVar3 != 0) & 3U) + 0x60);
  }
  if (*(int *)(param_1 + 0x50) == 0) {
    iVar3 = FUN_00479a60(0x1c);
    if (iVar3 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = FUN_00484d70(0,0);
    }
    if (iVar3 != 0) {
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    puVar6 = *(undefined4 **)(param_1 + 0x50);
    if ((puVar6 != (undefined4 *)0x0) &&
       (iVar4 = puVar6[1], puVar6[1] = iVar4 + -1, iVar4 + -1 == 0)) {
      puVar6[1] = 0xffffffff;
      (**(code **)*puVar6)(1);
    }
    *(int *)(param_1 + 0x50) = iVar3;
  }
  FUN_0050ec00(*(undefined4 *)(param_1 + 0x50));
  FUN_0049b5f0(uVar5);
  FUN_004e5480();
  auStack_34[0] = 1;
  uStack_30 = 1;
  uStack_2c = local_48;
  FUN_004e5800(uVar1,auStack_34);
  if (local_54 != (undefined4 *)0x0) {
    iVar3 = local_54[1];
    local_54[1] = iVar3 + -1;
    if (iVar3 + -1 == 0) {
      local_54[1] = -1;
      (**(code **)*local_54)(1);
    }
  }
  return;
}


