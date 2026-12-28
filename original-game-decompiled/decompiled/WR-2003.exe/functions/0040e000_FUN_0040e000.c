
/* ==== FUN_0040e000 @ 0040e000 ==== 
 * signature: undefined FUN_0040e000(void)
 * body: 0040e000-0040e7cf
 */

/* WARNING: Type propagation algorithm not settling */

void __thiscall FUN_0040e000(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined1 local_78 [4];
  undefined1 local_74 [4];
  int local_70;
  undefined1 local_6c [4];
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
  FUN_00550680(param_2);
  uVar2 = 0;
  if (*(int *)(param_1 + 0x14) != 0) {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x14) + 8);
  }
  local_70 = FUN_005587e1(uVar2,0,&CVehicle::RTTI_Type_Descriptor,
                          &CAppPlayerVehicle::RTTI_Type_Descriptor,0);
  local_64[3] = thunk_FUN_004825b0();
  local_64[1] = 0;
  local_64[2] = 0;
  FUN_0040e7d0(0,0,local_64[3]);
  local_c = 0;
  local_8 = 0;
  FUN_00477f50(s_Player_mode_0063a88c);
  FUN_0040e850(local_74);
  FUN_004780a0();
  local_2c = &PTR_FUN_00614a5c;
  iVar1 = FUN_0047bbc0(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_00477f50(s_Single_player_0063a87c);
    uVar2 = FUN_0040e7f0(local_74,0);
  }
  FUN_0040e9a0(uVar2);
  if (iVar1 != 0) {
    FUN_004780a0();
  }
  iVar1 = FUN_0047bbc0(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_00477f50(s_Two_player_0063a870);
    uVar2 = FUN_0040e7f0(local_74,1);
  }
  FUN_0040e9a0(uVar2);
  if (iVar1 != 0) {
    FUN_004780a0();
  }
  FUN_00477f50(s_Play_Mode_0063a864);
  FUN_0040e850(local_74);
  FUN_004780a0();
  local_40 = &PTR_FUN_00614a54;
  iVar1 = FUN_0047bbc0(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_00477f50(&DAT_0063937c);
    uVar2 = FUN_0040e7f0(local_74,0);
  }
  FUN_0040e9a0(uVar2);
  if (iVar1 != 0) {
    FUN_004780a0();
  }
  iVar1 = FUN_0047bbc0(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_00477f50(s_TimeTrial_00639d78);
    uVar2 = FUN_0040e7f0(local_74,1);
  }
  FUN_0040e9a0(uVar2);
  if (iVar1 != 0) {
    FUN_004780a0();
  }
  iVar1 = FUN_0047bbc0(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_00477f50(&DAT_0063a85c);
    uVar2 = FUN_0040e7f0(local_74,2);
  }
  FUN_0040e9a0(uVar2);
  if (iVar1 != 0) {
    FUN_004780a0();
  }
  iVar1 = FUN_0047bbc0(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_00477f50(s_VersusCop_0063a850);
    uVar2 = FUN_0040e7f0(local_74,3);
  }
  FUN_0040e9a0(uVar2);
  if (iVar1 != 0) {
    FUN_004780a0();
  }
  FUN_00477f50(s_Player_Role_0063a844);
  FUN_0040e850(local_74);
  FUN_004780a0();
  local_54 = &PTR_FUN_00614a4c;
  iVar1 = FUN_0047bbc0(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_00477f50(s_Racer_0063a83c);
    uVar2 = FUN_0040e7f0(local_74,0);
  }
  FUN_0040e9a0(uVar2);
  if (iVar1 != 0) {
    FUN_004780a0();
  }
  iVar1 = FUN_0047bbc0(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_00477f50(s_TimeTrial_00639d78);
    uVar2 = FUN_0040e7f0(local_74,1);
  }
  FUN_0040e9a0(uVar2);
  if (iVar1 != 0) {
    FUN_004780a0();
  }
  iVar1 = FUN_0047bbc0(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_00477f50(&DAT_0063a85c);
    uVar2 = FUN_0040e7f0(local_74,2);
  }
  FUN_0040e9a0(uVar2);
  if (iVar1 != 0) {
    FUN_004780a0();
  }
  iVar1 = FUN_0047bbc0(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_00477f50(&DAT_00639e54);
    uVar2 = FUN_0040e7f0(local_74,3);
  }
  FUN_0040e9a0(uVar2);
  if (iVar1 != 0) {
    FUN_004780a0();
  }
  iVar1 = FUN_0047bbc0(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_00477f50(s_Fugitive_0063a830);
    uVar2 = FUN_0040e7f0(local_74,4);
  }
  FUN_0040e9a0(uVar2);
  if (iVar1 != 0) {
    FUN_004780a0();
  }
  iVar1 = FUN_0047bbc0(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_00477f50(s_Checkpoint_0063a824);
    uVar2 = FUN_0040e7f0(local_74,5);
  }
  FUN_0040e9a0(uVar2);
  if (iVar1 != 0) {
    FUN_004780a0();
  }
  iVar1 = FUN_0047bbc0(0x10);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_00477f50(s_Endurance_0063a818);
    uVar2 = FUN_0040e7f0(local_74,6);
  }
  FUN_0040e9a0(uVar2);
  if (iVar1 != 0) {
    FUN_004780a0();
  }
  FUN_00477f20();
  iVar1 = thunk_FUN_004825b0();
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  iVar3 = FUN_0040e970(*(undefined4 *)(iVar1 + 0x400));
  piVar4 = (int *)FUN_00477e60(local_74,s_Overlay_0063a80c,*(int *)(local_20 + iVar3 * 4) + 8);
  FUN_00479ef0(*piVar4 + 6);
  FUN_004780a0();
  iVar3 = local_70;
  iVar5 = FUN_005587e1(*(undefined4 *)(local_70 + 0x28),0,&CDaviGameLevel::RTTI_Type_Descriptor,
                       &CRaceGameLevel::RTTI_Type_Descriptor,0);
  if ((*(ushort *)(iVar5 + 0x84) < 2) || (*(int *)(iVar3 + 0x2f0) != 2)) {
    iVar1 = FUN_0040e970(*(undefined4 *)(iVar1 + 0x404));
    uVar2 = FUN_0047abb0(local_68,*(int *)(*(int *)(local_34 + iVar1 * 4) + 8) + 6,
                         s_Overlay_nif_0063a7fc);
    FUN_004780e0(uVar2);
  }
  else {
    FUN_0040e970(*(undefined4 *)(iVar1 + 0x404));
    uVar2 = FUN_00477f50(&DAT_0063a808);
    piVar4 = (int *)FUN_004779e0(local_6c,uVar2);
    uVar2 = FUN_0047abb0(local_74,*piVar4 + 6,s_Overlay_nif_0063a7fc);
    FUN_004780e0(uVar2);
    FUN_004780a0();
    FUN_004780a0();
  }
  FUN_004780a0();
  iVar1 = FUN_0047bbc0(0x7c);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00557d40();
  }
  iVar5 = local_64[0];
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  if (*(int *)(local_64[0] + 0x18) != 0) {
    FUN_00401e50();
  }
  *(int *)(iVar5 + 0x18) = iVar1;
  FUN_00557e90(param_2,iVar3);
  FUN_0049d2b0(local_18);
  FUN_00557f00(local_78,local_64 + 1,**(undefined4 **)(iVar5 + 0x10));
  FUN_0049d490(local_18);
  FUN_0050fda0(*(int *)(iVar5 + 0x18) + 0x78);
  if (local_64[0] != 0) {
    FUN_00401e50();
  }
  iVar1 = FUN_0040e970(*(undefined4 *)(local_70 + 0x368));
  piVar4 = (int *)FUN_00477e60(local_64,s_Indicators_0063a7f0,*(int *)(local_48 + iVar1 * 4) + 8);
  FUN_00479ef0(*piVar4 + 6);
  FUN_004780a0();
  uVar2 = FUN_0047ae80(&DAT_0063a7ec,0);
  FUN_00557a90(uVar2);
  uVar2 = FUN_0047ae80(s_Position_0063a7e0,0);
  FUN_00557ad0(uVar2);
  uVar2 = FUN_0047ae80(&DAT_0063a7d8,0);
  FUN_00557b10(uVar2);
  uVar2 = FUN_0047ae80(s_Money_0063a7d0,0);
  FUN_00557b60(uVar2);
  uVar2 = FUN_0047ae80(s_Countdown_00639370,0);
  FUN_00557b90(uVar2);
  uVar2 = FUN_0047ae80(s_Damage_0063a7c8,0);
  FUN_00557ba0(uVar2);
  if (param_2 != 0) {
    FUN_00401e50();
  }
  FUN_004780a0();
  FUN_0040e910();
  FUN_0040e910();
  FUN_0040e910();
  return;
}


