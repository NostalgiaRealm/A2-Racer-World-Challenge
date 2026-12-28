
/* ==== FUN_0040de00 @ 0040de00 ==== 
 * signature: undefined FUN_0040de00(void)
 * body: 0040de00-0040e5c9
 */

/* WARNING: Type propagation algorithm not settling */

void __thiscall FUN_0040de00(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  byte bVar7;
  undefined1 local_74 [4];
  undefined1 local_70 [4];
  int local_6c;
  undefined1 local_68 [4];
  int local_64 [4];
  undefined **local_54;
  int local_48;
  undefined **local_40;
  int local_34;
  undefined **local_2c;
  int local_20;
  undefined1 local_18 [12];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = 0;
  local_64[0] = param_1;
  FUN_0054ae00(param_2);
  uVar3 = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 8);
  }
  local_6c = FUN_00552c91(uVar3,0,&CVehicle::RTTI_Type_Descriptor,
                          &CAppPlayerVehicle::RTTI_Type_Descriptor,0);
  local_64[3] = thunk_FUN_00480530();
  local_64[1] = 0;
  local_64[2] = 0;
  FUN_004fa7b0(0,0,local_64[3]);
  local_c = 0;
  local_8 = 0;
  FUN_00475d20(s_Player_mode_0062c7e4);
  FUN_0040e630(local_70);
  FUN_00475e70();
  local_2c = &PTR_FUN_00608a68;
  iVar2 = FUN_00479a60(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_Single_player_0062c7d4);
    uVar3 = FUN_0040e5d0(local_70,0);
  }
  bVar1 = iVar2 != 0;
  FUN_0040e780(uVar3);
  if (bVar1) {
    FUN_00475e70();
  }
  bVar7 = !bVar1 && bVar1;
  iVar2 = FUN_00479a60(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_Two_player_0062c7c8);
    bVar7 = bVar7 | 2;
    uVar3 = FUN_0040e5d0(local_70,1);
  }
  FUN_0040e780(uVar3);
  if ((bVar7 & 2) != 0) {
    bVar7 = bVar7 & 0xfd;
    FUN_00475e70();
  }
  FUN_00475d20(s_Play_Mode_0062c7bc);
  FUN_0040e630(local_70);
  FUN_00475e70();
  local_40 = &PTR_FUN_00608a60;
  iVar2 = FUN_00479a60(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(&DAT_0062b350);
    bVar7 = bVar7 | 4;
    uVar3 = FUN_0040e5d0(local_70,0);
  }
  FUN_0040e780(uVar3);
  if ((bVar7 & 4) != 0) {
    bVar7 = bVar7 & 0xfb;
    FUN_00475e70();
  }
  iVar2 = FUN_00479a60(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_TimeTrial_0062bd0c);
    bVar7 = bVar7 | 8;
    uVar3 = FUN_0040e5d0(local_70,1);
  }
  FUN_0040e780(uVar3);
  if ((bVar7 & 8) != 0) {
    bVar7 = bVar7 & 0xf7;
    FUN_00475e70();
  }
  iVar2 = FUN_00479a60(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(&DAT_0062c7b4);
    bVar7 = bVar7 | 0x10;
    uVar3 = FUN_0040e5d0(local_70,2);
  }
  FUN_0040e780(uVar3);
  if ((bVar7 & 0x10) != 0) {
    bVar7 = bVar7 & 0xef;
    FUN_00475e70();
  }
  iVar2 = FUN_00479a60(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_VersusCop_0062c7a8);
    bVar7 = bVar7 | 0x20;
    uVar3 = FUN_0040e5d0(local_70,3);
  }
  FUN_0040e780(uVar3);
  if ((bVar7 & 0x20) != 0) {
    bVar7 = bVar7 & 0xdf;
    FUN_00475e70();
  }
  FUN_00475d20(s_Player_Role_0062c79c);
  FUN_0040e630(local_70);
  FUN_00475e70();
  local_54 = &PTR_FUN_00608a58;
  iVar2 = FUN_00479a60(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_Racer_0062c794);
    bVar7 = bVar7 | 0x40;
    uVar3 = FUN_0040e5d0(local_70,0);
  }
  FUN_0040e780(uVar3);
  if ((bVar7 & 0x40) != 0) {
    bVar7 = bVar7 & 0xbf;
    FUN_00475e70();
  }
  iVar2 = FUN_00479a60(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_TimeTrial_0062bd0c);
    bVar7 = bVar7 | 0x80;
    uVar3 = FUN_0040e5d0(local_70,1);
  }
  FUN_0040e780(uVar3);
  if ((char)bVar7 < '\0') {
    FUN_00475e70();
  }
  iVar2 = FUN_00479a60(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(&DAT_0062c7b4);
    uVar3 = FUN_0040e5d0(local_70,2);
  }
  FUN_0040e780(uVar3);
  if (iVar2 != 0) {
    FUN_00475e70();
  }
  iVar2 = FUN_00479a60(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(&DAT_0062bde0);
    uVar3 = FUN_0040e5d0(local_70,3);
  }
  FUN_0040e780(uVar3);
  if (iVar2 != 0) {
    FUN_00475e70();
  }
  iVar2 = FUN_00479a60(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_Fugitive_0062c788);
    uVar3 = FUN_0040e5d0(local_70,4);
  }
  FUN_0040e780(uVar3);
  if (iVar2 != 0) {
    FUN_00475e70();
  }
  iVar2 = FUN_00479a60(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_Checkpoint_0062c77c);
    uVar3 = FUN_0040e5d0(local_70,5);
  }
  FUN_0040e780(uVar3);
  if (iVar2 != 0) {
    FUN_00475e70();
  }
  iVar2 = FUN_00479a60(0x10);
  if (iVar2 == 0) {
    uVar3 = 0;
  }
  else {
    FUN_00475d20(s_Endurance_0062c770);
    uVar3 = FUN_0040e5d0(local_70,6);
  }
  FUN_0040e780(uVar3);
  if (iVar2 != 0) {
    FUN_00475e70();
  }
  FUN_00475cf0();
  iVar2 = thunk_FUN_00480530();
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  iVar4 = FUN_0040e750(*(undefined4 *)(iVar2 + 0x400));
  piVar5 = (int *)FUN_00475c40(local_70,s_Overlay_0062c764,*(int *)(local_20 + iVar4 * 4) + 8);
  FUN_00477bd0(*piVar5 + 6);
  FUN_00475e70();
  iVar4 = local_6c;
  iVar6 = FUN_00552c91(*(undefined4 *)(local_6c + 0x28),0,&CDaviGameLevel::RTTI_Type_Descriptor,
                       &CRaceGameLevel::RTTI_Type_Descriptor,0);
  if ((*(ushort *)(iVar6 + 0x84) < 2) || (*(int *)(iVar4 + 0x2f0) != 2)) {
    iVar2 = FUN_0040e750(*(undefined4 *)(iVar2 + 0x404));
    uVar3 = FUN_00478850(local_68,*(int *)(*(int *)(local_34 + iVar2 * 4) + 8) + 6,
                         s_Overlay_nif_0062c754);
    FUN_00475eb0(uVar3);
  }
  else {
    FUN_0040e750(*(undefined4 *)(iVar2 + 0x404));
    uVar3 = FUN_00475d20(&DAT_0062c760);
    piVar5 = (int *)FUN_00475820(local_70,uVar3);
    uVar3 = FUN_00478850(&local_6c,*piVar5 + 6,s_Overlay_nif_0062c754);
    FUN_00475eb0(uVar3);
    FUN_00475e70();
    FUN_00475e70();
  }
  FUN_00475e70();
  iVar2 = FUN_00479a60(0x7c);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_005522f0();
  }
  iVar6 = local_64[0];
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  if (*(int *)(local_64[0] + 0x18) != 0) {
    FUN_00401e10();
  }
  *(int *)(iVar6 + 0x18) = iVar2;
  FUN_00552440(param_2,iVar4);
  FUN_0049abc0(local_18);
  FUN_005524b0(local_74,local_64 + 1,**(undefined4 **)(iVar6 + 0x10));
  FUN_0049ad90(local_18);
  FUN_004bf620(*(int *)(iVar6 + 0x18) + 0x78);
  if (local_64[0] != 0) {
    FUN_00401e10();
  }
  iVar2 = FUN_0040e750(*(undefined4 *)(iVar4 + 0x368));
  piVar5 = (int *)FUN_00475c40(local_64,s_Indicators_0062c748,*(int *)(local_48 + iVar2 * 4) + 8);
  FUN_00477bd0(*piVar5 + 6);
  FUN_00475e70();
  uVar3 = FUN_00478b20(&DAT_0062c744,0);
  FUN_00552070(uVar3);
  uVar3 = FUN_00478b20(s_Position_0062c738,0);
  FUN_005520b0(uVar3);
  uVar3 = FUN_00478b20(&DAT_0062c730,0);
  FUN_005520f0(uVar3);
  uVar3 = FUN_00478b20(s_Money_0062c728,0);
  FUN_00552140(uVar3);
  uVar3 = FUN_00478b20(s_Countdown_0062b344,0);
  FUN_00552170(uVar3);
  uVar3 = FUN_00478b20(s_Damage_0062c720,0);
  FUN_00552180(uVar3);
  if (param_2 != 0) {
    FUN_00401e10();
  }
  FUN_00475e70();
  FUN_0040e6f0();
  FUN_0040e6f0();
  FUN_0040e6f0();
  return;
}


