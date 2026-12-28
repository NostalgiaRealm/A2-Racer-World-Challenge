
/* ==== FUN_0052fa3c @ 0052fa3c ==== 
 * signature: undefined FUN_0052fa3c(void)
 * body: 0052fa3c-0052fc66
 */

void FUN_0052fa3c(void)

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
  puVar8 = &DAT_00657eaf;
  pcVar6 = s_tracks_0063e6a4;
  pcVar5 = s_order_0063e6ac;
  puVar4 = local_8;
  thunk_FUN_00480530(puVar4,s_order_0063e6ac,s_tracks_0063e6a4,&DAT_00657eaf);
  FUN_0047ff00();
  FUN_00477af0(puVar4,pcVar5,pcVar6,puVar8);
  FUN_00479ef0(local_8);
  FUN_0041b570(1);
  for (local_1c = 0; local_1c < 0x11; local_1c = local_1c + 1) {
    local_34 = FUN_00537360(local_1c);
    FUN_005380c0(&local_34);
    iVar2 = local_34 * 2 + 0xaf0;
    iVar7 = local_1c;
    FUN_00537780(local_1c,iVar2);
    FUN_005377e0(iVar7,iVar2);
  }
  local_2c = 0;
  FUN_00534be0();
  FUN_00534fe0();
  local_10 = FUN_00534ec0();
  FUN_00534be0();
  FUN_00534fe0();
  iVar2 = FUN_00537f40();
  local_30 = iVar2 + 1;
  if (0x14 < local_30) {
    local_2c = 1;
    local_30 = iVar2 + -0x13;
  }
  iVar2 = FUN_00538510(&local_30,0,0xffffffff);
  local_28 = iVar2;
  if (iVar2 == -1) {
    uVar9 = 0;
    FUN_00537780(0);
    FUN_00535ff0(uVar9);
  }
  else {
    FUN_00537780(iVar2);
    FUN_00535ff0(iVar2);
  }
  uVar9 = local_10;
  FUN_005377a0(local_10);
  FUN_00535ff0(uVar9);
  uVar9 = local_2c;
  FUN_005377c0(local_2c);
  FUN_00535ff0(uVar9);
  FUN_00534be0();
  cVar1 = FUN_00535a00();
  if (cVar1 == '\0') {
    piVar3 = (int *)FUN_005377c0(1);
    (**(code **)(*piVar3 + 0x94))();
  }
  else {
    uVar9 = 0;
    FUN_005377c0(0);
    FUN_00535ff0(uVar9);
    piVar3 = (int *)FUN_005377c0(0);
    (**(code **)(*piVar3 + 0x94))();
  }
  FUN_0052ff68();
  FUN_0052fede();
  thunk_FUN_00480530();
  local_18 = FUN_00534bc0();
  FUN_00475d20(s_SelectTrack_0063e6b4);
  puVar4 = local_38;
  FUN_005351e0(puVar4);
  FUN_00502320(puVar4);
  FUN_00475e70();
  FUN_00537da0();
  FUN_00475e70();
  return;
}


