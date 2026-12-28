
/* ==== FUN_004071f0 @ 004071f0 ==== 
 * signature: undefined FUN_004071f0(void)
 * body: 004071f0-004075b1
 */

void __thiscall FUN_004071f0(int param_1,int param_2)

{
  float *pfVar1;
  float *pfVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  uint uVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  TypeDescriptor *pTVar11;
  undefined4 uVar12;
  TypeDescriptor *pTVar13;
  int *local_8c;
  int *local_88;
  int local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined1 local_74 [4];
  undefined1 local_70 [4];
  undefined4 local_6c;
  undefined4 local_5c;
  int local_54;
  undefined4 local_50 [9];
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 local_14 [20];
  
  local_7c = *(undefined4 *)(param_1 + 0x10);
  FUN_004c9da0();
  if (DAT_006645ec == 0) {
    iVar3 = FUN_0047bbc0(0x20);
    if (iVar3 == 0) {
      DAT_006645ec = 0;
    }
    else {
      DAT_006645ec = FUN_004784c0();
    }
  }
  FUN_00477f20();
  uVar5 = *(undefined4 *)(param_1 + 0x10);
  local_84 = 0;
  if (*(char *)(param_1 + 0x48) == '\0') {
    local_88 = *(int **)(param_1 + 0x38);
  }
  else {
    local_88 = (int *)0x0;
  }
  local_8c = *(int **)(param_1 + 0x34);
  uVar12 = 0;
  uVar4 = thunk_FUN_004825b0(0,uVar5);
  FUN_00406e30(local_8c,local_88,uVar4,uVar12,uVar5);
  FUN_004780e0(param_2 + 0x268);
  local_5c = FUN_00478970(*(int *)(param_2 + 0x94) + 0x1a4);
  local_6c = 0;
  iVar3 = *(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x5c) + 8);
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  if (local_54 != 0) {
    FUN_004019a0();
  }
  puVar9 = &DAT_00667038;
  puVar10 = local_50;
  for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar10 = *puVar9;
    puVar9 = puVar9 + 1;
    puVar10 = puVar10 + 1;
  }
  local_2c = DAT_00666fb8;
  local_28 = DAT_00666fbc;
  local_24 = DAT_00666fc0;
  local_54 = iVar3;
  uVar5 = FUN_004075e0(&local_8c);
  FUN_0049db10(uVar5);
  FUN_004780a0();
  uVar5 = FUN_004075c0(&local_8c);
  FUN_0049db10(uVar5);
  FUN_004780a0();
  uVar12 = 0;
  pTVar13 = &CAppGhostVehicle::RTTI_Type_Descriptor;
  pTVar11 = &CDaviGameObject::RTTI_Type_Descriptor;
  uVar4 = 0;
  uVar5 = FUN_00543d10(local_70,local_14);
  iVar3 = FUN_005587e1(uVar5,uVar4,pTVar11,pTVar13,uVar12);
  if (iVar3 == 0) {
    FUN_0041bb00(0);
  }
  else {
    uVar5 = FUN_0047be10(&local_8c);
    FUN_0050fda0(uVar5);
    FUN_0041beb0();
    FUN_0041bb00(local_88);
    FUN_0041bad0();
  }
  uVar5 = FUN_004e2020(0,&CDaviGameObject::RTTI_Type_Descriptor,
                       &CVehicleMotionRecorder::RTTI_Type_Descriptor,0);
  uVar4 = extraout_ECX;
  FUN_0041b8c0(uVar5);
  uVar5 = extraout_ECX_00;
  FUN_0041b8c0(param_2);
  uVar5 = FUN_00543100(uVar5,uVar4);
  iVar3 = FUN_005587e1(uVar5);
  local_88 = (int *)(param_1 + 0x74);
  if (iVar3 == 0) {
    FUN_0041bb00(0);
  }
  else {
    uVar5 = FUN_0047be10(&local_8c);
    FUN_0050fda0(uVar5);
    FUN_0041beb0();
    FUN_0041bb00(local_80);
    FUN_0041bad0();
  }
  iVar3 = FUN_005587e1(param_2,0,&CVehicle::RTTI_Type_Descriptor,
                       &CAppPlayerVehicle::RTTI_Type_Descriptor,0);
  piVar8 = (int *)(param_1 + 0x70);
  local_8c = piVar8;
  if (iVar3 == 0) {
    FUN_0041bb00(0);
  }
  else {
    uVar5 = FUN_0047be10(local_74);
    FUN_0050fda0(uVar5);
    FUN_0041beb0();
    FUN_0041bb00(local_80);
    FUN_0041bad0();
  }
  uVar7 = (uint)*(ushort *)(*(int *)(local_84 + 8) + 0x94);
  iVar3 = 0;
  pfVar1 = *(float **)
            (*(int *)(*(int *)(param_2 + 0x94) + 0x90) +
            *(int *)(*(int *)(param_2 + 0x94) + 0x98) * 8);
  if (uVar7 != 0) {
    puVar9 = *(undefined4 **)(*(int *)(local_84 + 8) + 0x90);
    do {
      pfVar2 = (float *)*puVar9;
      if (((*pfVar2 == *pfVar1) && (pfVar2[1] == pfVar1[1])) && (pfVar2[2] == pfVar1[2])) {
        FUN_004c9e20(iVar3);
        piVar8 = local_8c;
        break;
      }
      iVar3 = iVar3 + 1;
      puVar9 = puVar9 + 2;
      piVar8 = local_8c;
    } while (iVar3 < (int)uVar7);
  }
  uVar5 = 0;
  if (*piVar8 != 0) {
    uVar5 = *(undefined4 *)(*piVar8 + 8);
  }
  FUN_004a04c0(uVar5);
  uVar5 = 0;
  if (*piVar8 != 0) {
    uVar5 = *(undefined4 *)(*piVar8 + 8);
  }
  FUN_004a04c0(uVar5);
  uVar5 = 0;
  if (local_84 != 0) {
    uVar5 = *(undefined4 *)(local_84 + 8);
  }
  FUN_0049de60(uVar5);
  uVar5 = 0;
  if (*local_88 != 0) {
    uVar5 = *(undefined4 *)(*local_88 + 8);
  }
  FUN_0049de60(uVar5);
  if (((local_84 != 0) && (iVar3 = *(int *)(local_84 + 8), iVar3 != 0)) &&
     (iVar6 = FUN_00402130(), iVar6 == 1)) {
    FUN_00402110(iVar3);
  }
  FUN_0041bad0();
  FUN_004780a0();
  FUN_00407600();
  return;
}


