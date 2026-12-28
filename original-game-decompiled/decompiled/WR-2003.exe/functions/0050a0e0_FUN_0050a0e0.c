
/* ==== FUN_0050a0e0 @ 0050a0e0 ==== 
 * signature: undefined FUN_0050a0e0(void)
 * body: 0050a0e0-0050a682
 */

undefined4 * __fastcall FUN_0050a0e0(undefined4 *param_1)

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
  
  FUN_00554d20();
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
  *param_1 = &PTR_FUN_0061ab24;
  local_2c = &PTR_FUN_0061aa84;
  FUN_00477f50(s_DescriptionID_00649a1c);
  piVar4 = (int *)FUN_00554e70(&local_28,local_30,&local_2c);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  iVar2 = param_1[5];
  if ((iVar2 != 0) && (iVar5 = *(int *)(iVar2 + 4) + -1, *(int *)(iVar2 + 4) = iVar5, iVar5 == 0)) {
    FUN_004f4230();
  }
  param_1[5] = *piVar4;
  if ((local_28 != (undefined4 *)0x0) &&
     (iVar2 = local_28[1], local_28[1] = iVar2 + -1, iVar2 + -1 == 0)) {
    FUN_004f4230();
  }
  FUN_004780a0();
  local_24 = &PTR_FUN_0061aa84;
  FUN_00477f50(s_RaceType_00649a10);
  piVar4 = (int *)FUN_00554e70(&local_28,local_30,&local_24);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  iVar2 = param_1[6];
  if ((iVar2 != 0) && (iVar5 = *(int *)(iVar2 + 4) + -1, *(int *)(iVar2 + 4) = iVar5, iVar5 == 0)) {
    FUN_004f4230();
  }
  param_1[6] = *piVar4;
  if ((local_28 != (undefined4 *)0x0) &&
     (iVar2 = local_28[1], local_28[1] = iVar2 + -1, iVar2 + -1 == 0)) {
    FUN_004f4230();
  }
  FUN_004780a0();
  local_20 = &PTR_FUN_0061ab1c;
  FUN_00477f50(s_AvailableCarIds_00649a00);
  piVar4 = (int *)FUN_00554e70(&local_28,local_30,&local_20);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  iVar2 = param_1[7];
  if ((iVar2 != 0) && (iVar5 = *(int *)(iVar2 + 4) + -1, *(int *)(iVar2 + 4) = iVar5, iVar5 == 0)) {
    FUN_004f4230();
  }
  param_1[7] = *piVar4;
  if ((local_28 != (undefined4 *)0x0) &&
     (iVar2 = local_28[1], local_28[1] = iVar2 + -1, iVar2 + -1 == 0)) {
    FUN_004f4230();
  }
  FUN_004780a0();
  FUN_00477f50(&DAT_006499f8);
  FUN_00554bf0(local_30);
  FUN_004780a0();
  local_1c = &PTR_FUN_0061ab1c;
  FUN_00477f50(s_OpponentCarIds_006499e8);
  piVar4 = (int *)FUN_00554e70(&local_28,local_30,&local_1c);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  iVar2 = param_1[8];
  if ((iVar2 != 0) && (iVar5 = *(int *)(iVar2 + 4) + -1, *(int *)(iVar2 + 4) = iVar5, iVar5 == 0)) {
    FUN_004f4230();
  }
  param_1[8] = *piVar4;
  if ((local_28 != (undefined4 *)0x0) &&
     (iVar2 = local_28[1], local_28[1] = iVar2 + -1, iVar2 + -1 == 0)) {
    FUN_004f4230();
  }
  FUN_004780a0();
  FUN_00477f50(&DAT_006499f8);
  FUN_00554bf0(local_30);
  FUN_004780a0();
  local_18 = &PTR_FUN_0061ab1c;
  FUN_00477f50(s_RaceIds_006499e0);
  piVar4 = (int *)FUN_00554e70(&local_28,local_30,&local_18);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  iVar2 = param_1[9];
  if ((iVar2 != 0) && (iVar5 = *(int *)(iVar2 + 4) + -1, *(int *)(iVar2 + 4) = iVar5, iVar5 == 0)) {
    FUN_004f4230();
  }
  param_1[9] = *piVar4;
  if (local_28 != (undefined4 *)0x0) {
    iVar2 = local_28[1];
    local_28[1] = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (local_28[1] = -1, local_28 != (undefined4 *)0x0)) {
      (**(code **)*local_28)(1);
    }
  }
  FUN_004780a0();
  FUN_00477f50(s_LeagueRace_006499d4);
  FUN_00554bf0(local_30);
  FUN_004780a0();
  ppuStack_14 = &PTR_FUN_0061aa84;
  FUN_00477f50(s_Target_006499cc);
  piVar4 = (int *)FUN_00554e70(&local_28,local_30,&ppuStack_14);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar3 = (undefined4 *)param_1[10];
  if (((puVar3 != (undefined4 *)0x0) && (iVar2 = puVar3[1], puVar3[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
    (**(code **)*puVar3)(1);
  }
  param_1[10] = *piVar4;
  if (local_28 != (undefined4 *)0x0) {
    iVar2 = local_28[1];
    local_28[1] = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (local_28[1] = -1, local_28 != (undefined4 *)0x0)) {
      (**(code **)*local_28)(1);
    }
  }
  FUN_004780a0();
  ppuStack_10 = &PTR_FUN_0061aa84;
  FUN_00477f50(s_Police_00638d18);
  piVar4 = (int *)FUN_00554e70(&local_28,local_30,&ppuStack_10);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar3 = (undefined4 *)param_1[0xb];
  if (((puVar3 != (undefined4 *)0x0) && (iVar2 = puVar3[1], puVar3[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
    (**(code **)*puVar3)(1);
  }
  param_1[0xb] = *piVar4;
  if (local_28 != (undefined4 *)0x0) {
    iVar2 = local_28[1];
    local_28[1] = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (local_28[1] = -1, local_28 != (undefined4 *)0x0)) {
      (**(code **)*local_28)(1);
    }
  }
  FUN_004780a0();
  ppuStack_c = &PTR_FUN_0061aa84;
  FUN_00477f50(s_Traffic_00638d20);
  piVar4 = (int *)FUN_00554e70(&local_28,local_30,&ppuStack_c);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar3 = (undefined4 *)param_1[0xc];
  if (((puVar3 != (undefined4 *)0x0) && (iVar2 = puVar3[1], puVar3[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
    (**(code **)*puVar3)(1);
  }
  param_1[0xc] = *piVar4;
  if ((local_28 != (undefined4 *)0x0) &&
     (iVar2 = local_28[1], local_28[1] = iVar2 + -1, iVar2 + -1 == 0)) {
    FUN_004f4230();
  }
  FUN_004780a0();
  ppuStack_8 = &PTR_FUN_0061aa84;
  FUN_00477f50(s_UnlockCarId_00649930);
  piVar4 = (int *)FUN_00554e70(&local_28,local_30,&ppuStack_8);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar3 = (undefined4 *)param_1[0xd];
  if (((puVar3 != (undefined4 *)0x0) && (iVar2 = puVar3[1], puVar3[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
    (**(code **)*puVar3)(1);
  }
  param_1[0xd] = *piVar4;
  if (local_28 != (undefined4 *)0x0) {
    iVar2 = local_28[1];
    local_28[1] = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (local_28[1] = -1, local_28 != (undefined4 *)0x0)) {
      (**(code **)*local_28)(1);
    }
  }
  FUN_004780a0();
  ppuStack_4 = &PTR_FUN_0061aa84;
  FUN_00477f50(s_UnlockTrackId_00649920);
  piVar4 = (int *)FUN_00554e70(&local_28,local_30,&ppuStack_4);
  if (*piVar4 != 0) {
    piVar1 = (int *)(*piVar4 + 4);
    *piVar1 = *piVar1 + 1;
  }
  puVar3 = (undefined4 *)param_1[0xe];
  if (((puVar3 != (undefined4 *)0x0) && (iVar2 = puVar3[1], puVar3[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar3[1] = 0xffffffff, puVar3 != (undefined4 *)0x0)) {
    (**(code **)*puVar3)(1);
  }
  param_1[0xe] = *piVar4;
  if ((local_28 != (undefined4 *)0x0) &&
     (iVar2 = local_28[1], local_28[1] = iVar2 + -1, iVar2 + -1 == 0)) {
    FUN_004f4230();
  }
  FUN_004780a0();
  return param_1;
}


