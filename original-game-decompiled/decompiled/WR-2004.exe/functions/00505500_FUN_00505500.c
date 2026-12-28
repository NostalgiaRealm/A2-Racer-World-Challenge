
/* ==== FUN_00505500 @ 00505500 ==== 
 * signature: undefined FUN_00505500(void)
 * body: 00505500-00505a7e
 */

undefined4 * __fastcall FUN_00505500(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined1 local_30 [4];
  undefined **local_2c;
  undefined4 *local_28;
  undefined **local_24;
  undefined **local_20;
  undefined **local_1c;
  undefined **local_18;
  undefined **ppuStack_14;
  undefined **ppuStack_10;
  undefined **ppuStack_c;
  undefined **ppuStack_8;
  undefined **ppuStack_4;
  
  FUN_0054f3c0();
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  *param_1 = &PTR_FUN_0060eb4c;
  local_2c = &PTR_FUN_0060eaac;
  FUN_00475d20(s_DescriptionID_0063b544);
  piVar4 = (int *)FUN_0054f500(&local_28,local_30,&local_2c);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  iVar2 = param_1[5];
  if ((iVar2 != 0) && (iVar5 = *(int *)(iVar2 + 4) + -1, *(int *)(iVar2 + 4) = iVar5, iVar5 == 0)) {
    FUN_00401e00();
  }
  param_1[5] = *piVar4;
  if ((local_28 != (undefined4 *)0x0) &&
     (iVar2 = local_28[1], local_28[1] = iVar2 + -1, iVar2 + -1 == 0)) {
    FUN_00401e00();
  }
  FUN_00475e70();
  local_24 = &PTR_FUN_0060eaac;
  FUN_00475d20(s_RaceType_0063b538);
  piVar4 = (int *)FUN_0054f500(&local_28,local_30,&local_24);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  iVar2 = param_1[6];
  if ((iVar2 != 0) && (iVar5 = *(int *)(iVar2 + 4) + -1, *(int *)(iVar2 + 4) = iVar5, iVar5 == 0)) {
    FUN_00401e00();
  }
  param_1[6] = *piVar4;
  if ((local_28 != (undefined4 *)0x0) &&
     (iVar2 = local_28[1], local_28[1] = iVar2 + -1, iVar2 + -1 == 0)) {
    FUN_00401e00();
  }
  FUN_00475e70();
  local_20 = &PTR_FUN_0060eb44;
  FUN_00475d20(s_AvailableCarIds_0063b528);
  piVar4 = (int *)FUN_0054f500(&local_28,local_30,&local_20);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  iVar2 = param_1[7];
  if ((iVar2 != 0) && (iVar5 = *(int *)(iVar2 + 4) + -1, *(int *)(iVar2 + 4) = iVar5, iVar5 == 0)) {
    FUN_00401e00();
  }
  param_1[7] = *piVar4;
  if ((local_28 != (undefined4 *)0x0) &&
     (iVar2 = local_28[1], local_28[1] = iVar2 + -1, iVar2 + -1 == 0)) {
    FUN_00401e00();
  }
  FUN_00475e70();
  FUN_00475d20(&DAT_0063b520);
  FUN_0054f290(local_30);
  FUN_00475e70();
  local_1c = &PTR_FUN_0060eb44;
  FUN_00475d20(s_OpponentCarIds_0063b510);
  piVar4 = (int *)FUN_0054f500(&local_28,local_30,&local_1c);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  iVar2 = param_1[8];
  if ((iVar2 != 0) && (iVar5 = *(int *)(iVar2 + 4) + -1, *(int *)(iVar2 + 4) = iVar5, iVar5 == 0)) {
    FUN_00401e00();
  }
  param_1[8] = *piVar4;
  if ((local_28 != (undefined4 *)0x0) &&
     (iVar2 = local_28[1], local_28[1] = iVar2 + -1, iVar2 + -1 == 0)) {
    FUN_00401e00();
  }
  FUN_00475e70();
  FUN_00475d20(&DAT_0063b520);
  FUN_0054f290(local_30);
  FUN_00475e70();
  local_18 = &PTR_FUN_0060eb44;
  FUN_00475d20(s_RaceIds_0063b508);
  piVar4 = (int *)FUN_0054f500(&local_28,local_30,&local_18);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  iVar2 = param_1[9];
  if ((iVar2 != 0) && (iVar5 = *(int *)(iVar2 + 4) + -1, *(int *)(iVar2 + 4) = iVar5, iVar5 == 0)) {
    FUN_00401e00();
  }
  param_1[9] = *piVar4;
  if (local_28 != (undefined4 *)0x0) {
    iVar2 = local_28[1];
    local_28[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      local_28[1] = -1;
      (**(code **)*local_28)(1);
    }
  }
  FUN_00475e70();
  FUN_00475d20(s_LeagueRace_0063b4fc);
  FUN_0054f290(local_30);
  FUN_00475e70();
  ppuStack_14 = &PTR_FUN_0060eaac;
  FUN_00475d20(s_Target_0063b4f4);
  piVar4 = (int *)FUN_0054f500(&local_28,local_30,&ppuStack_14);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar3 = (undefined4 *)param_1[10];
  if ((puVar3 != (undefined4 *)0x0) && (iVar2 = puVar3[1], puVar3[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar3[1] = 0xffffffff;
    (**(code **)*puVar3)(1);
  }
  param_1[10] = *piVar4;
  if (local_28 != (undefined4 *)0x0) {
    iVar2 = local_28[1];
    local_28[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      local_28[1] = -1;
      (**(code **)*local_28)(1);
    }
  }
  FUN_00475e70();
  ppuStack_10 = &PTR_FUN_0060eaac;
  FUN_00475d20(s_Police_0062ad18);
  piVar4 = (int *)FUN_0054f500(&local_28,local_30,&ppuStack_10);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar3 = (undefined4 *)param_1[0xb];
  if ((puVar3 != (undefined4 *)0x0) && (iVar2 = puVar3[1], puVar3[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar3[1] = 0xffffffff;
    (**(code **)*puVar3)(1);
  }
  param_1[0xb] = *piVar4;
  if (local_28 != (undefined4 *)0x0) {
    iVar2 = local_28[1];
    local_28[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      local_28[1] = -1;
      (**(code **)*local_28)(1);
    }
  }
  FUN_00475e70();
  ppuStack_c = &PTR_FUN_0060eaac;
  FUN_00475d20(s_Traffic_0062ad20);
  piVar4 = (int *)FUN_0054f500(&local_28,local_30,&ppuStack_c);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar3 = (undefined4 *)param_1[0xc];
  if ((puVar3 != (undefined4 *)0x0) && (iVar2 = puVar3[1], puVar3[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar3[1] = 0xffffffff;
    (**(code **)*puVar3)(1);
  }
  param_1[0xc] = *piVar4;
  if ((local_28 != (undefined4 *)0x0) &&
     (iVar2 = local_28[1], local_28[1] = iVar2 + -1, iVar2 + -1 == 0)) {
    FUN_00401e00();
  }
  FUN_00475e70();
  ppuStack_8 = &PTR_FUN_0060eaac;
  FUN_00475d20(s_UnlockCarId_0063b45c);
  piVar4 = (int *)FUN_0054f500(&local_28,local_30,&ppuStack_8);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar3 = (undefined4 *)param_1[0xd];
  if ((puVar3 != (undefined4 *)0x0) && (iVar2 = puVar3[1], puVar3[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar3[1] = 0xffffffff;
    (**(code **)*puVar3)(1);
  }
  param_1[0xd] = *piVar4;
  if (local_28 != (undefined4 *)0x0) {
    iVar2 = local_28[1];
    local_28[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      local_28[1] = -1;
      (**(code **)*local_28)(1);
    }
  }
  FUN_00475e70();
  ppuStack_4 = &PTR_FUN_0060eaac;
  FUN_00475d20(s_UnlockTrackId_0063b44c);
  piVar4 = (int *)FUN_0054f500(&local_28,local_30,&ppuStack_4);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar3 = (undefined4 *)param_1[0xe];
  if ((puVar3 != (undefined4 *)0x0) && (iVar2 = puVar3[1], puVar3[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar3[1] = 0xffffffff;
    (**(code **)*puVar3)(1);
  }
  param_1[0xe] = *piVar4;
  if ((local_28 != (undefined4 *)0x0) &&
     (iVar2 = local_28[1], local_28[1] = iVar2 + -1, iVar2 + -1 == 0)) {
    FUN_00401e00();
  }
  FUN_00475e70();
  return param_1;
}


