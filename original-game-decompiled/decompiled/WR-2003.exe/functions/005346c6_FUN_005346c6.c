
/* ==== FUN_005346c6 @ 005346c6 ==== 
 * signature: undefined FUN_005346c6(void)
 * body: 005346c6-005348f0
 */

void FUN_005346c6(void)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  undefined1 *puVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  undefined *puVar8;
  undefined4 uVar9;
  undefined1 local_38 [4];
  int local_34;
  int local_30;
  undefined4 local_2c;
  int local_28;
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined1 local_8 [4];
  
  local_c = 0x11;
  local_14 = 0x14;
  puVar8 = &DAT_006664e0;
  pcVar6 = s_tracks_0064cc18;
  pcVar5 = s_order_0064cc20;
  puVar4 = local_8;
  thunk_FUN_004825b0(puVar4,s_order_0064cc20,s_tracks_0064cc18,&DAT_006664e0);
  FUN_00481f60();
  FUN_00479e00(puVar4,pcVar5,pcVar6,puVar8);
  FUN_0047c060(local_8);
  FUN_0041b9c0(1);
  for (local_1c = 0; local_1c < 0x11; local_1c = local_1c + 1) {
    local_34 = FUN_0053c600(local_1c);
    FUN_0053d330(&local_34);
    iVar2 = local_34 * 2 + 0xaf0;
    iVar7 = local_1c;
    FUN_0053ca40(local_1c,iVar2);
    FUN_0053caa0(iVar7,iVar2);
  }
  local_2c = 0;
  FUN_0053a770();
  FUN_00539d90();
  local_10 = FUN_00539c90();
  FUN_0053a770();
  FUN_00539d90();
  iVar2 = FUN_0053d870();
  local_30 = iVar2 + 1;
  if (0x14 < local_30) {
    local_2c = 1;
    local_30 = iVar2 + -0x13;
  }
  iVar2 = FUN_0053d8d0(&local_30,0,0xffffffff);
  local_28 = iVar2;
  if (iVar2 == -1) {
    uVar9 = 0;
    FUN_0053ca40(0);
    FUN_0053af80(uVar9);
  }
  else {
    FUN_0053ca40(iVar2);
    FUN_0053af80(iVar2);
  }
  uVar9 = local_10;
  FUN_0053ca60(local_10);
  FUN_0053af80(uVar9);
  uVar9 = local_2c;
  FUN_0053ca80(local_2c);
  FUN_0053af80(uVar9);
  FUN_0053a770();
  cVar1 = FUN_0053a870();
  if (cVar1 == '\0') {
    piVar3 = (int *)FUN_0053ca80(1);
    (**(code **)(*piVar3 + 0x94))();
  }
  else {
    uVar9 = 0;
    FUN_0053ca80(0);
    FUN_0053af80(uVar9);
    piVar3 = (int *)FUN_0053ca80(0);
    (**(code **)(*piVar3 + 0x94))();
  }
  FUN_00534bf2();
  FUN_00534b68();
  thunk_FUN_004825b0();
  local_18 = FUN_00539930();
  FUN_00477f50(s_SelectTrack_0064cc28);
  puVar4 = local_38;
  FUN_00539f70(puVar4);
  FUN_00506ed0(puVar4);
  FUN_004780a0();
  FUN_0053c730();
  FUN_004780a0();
  return;
}


