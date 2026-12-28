
/* ==== FUN_004041e0 @ 004041e0 ==== 
 * signature: undefined FUN_004041e0(void)
 * body: 004041e0-00404673
 */

void __fastcall FUN_004041e0(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 extraout_ECX;
  undefined4 *unaff_EBX;
  float10 fVar7;
  undefined4 *puVar8;
  undefined1 *puVar9;
  undefined4 *puVar10;
  char *pcVar11;
  uint local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined1 auStack_74 [4];
  undefined1 local_70 [4];
  undefined4 local_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  uint uStack_5c;
  undefined4 uStack_58;
  undefined **ppuStack_40;
  int iStack_38;
  ushort uStack_34;
  ushort uStack_32;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  ushort uStack_2c;
  ushort uStack_2a;
  
  FUN_00475cf0();
  iVar6 = *(int *)(param_1 + 0x10);
  iVar2 = thunk_FUN_00480530();
  uVar3 = FUN_00503390();
  FUN_00475e60(uVar3);
  FUN_00502fe0(&local_80,0);
  iVar4 = FUN_00480530();
  (**(code **)(**(int **)(iVar4 + 0xc) + 0x80))(1);
  local_6c = FUN_00552c91(iVar6,0,&CDaviGameLevel::RTTI_Type_Descriptor,
                          &CAppLevel::RTTI_Type_Descriptor,0);
  FUN_00475d20(s_Tracks_0062bba0);
  puVar10 = &uStack_78;
  puVar9 = auStack_74;
  puVar8 = &uStack_7c;
  thunk_FUN_00480530(puVar8,puVar9,puVar10);
  uVar3 = FUN_004804f0(puVar8,puVar9,puVar10);
  FUN_00475eb0(uVar3);
  FUN_00475e70();
  FUN_00475e70();
  FUN_00486070(auStack_74,local_70,1);
  iVar2 = *(int *)(iVar2 + 0x430);
  if (iVar2 == 1) {
    uVar3 = FUN_00477bd0(s_MorphColor2_0062bb2c);
    uStack_7c = FUN_00477bd0(&DAT_0062b760);
    uStack_78 = FUN_00477bd0(&DAT_0062bb24);
    pcVar11 = s_TimeOfDaySettings2_0062bb10;
  }
  else if (iVar2 == 2) {
    uVar3 = FUN_00477bd0(s_MorphColor3_0062bb54);
    uStack_7c = FUN_00477bd0(&DAT_0062b770);
    uStack_78 = FUN_00477bd0(&DAT_0062bb4c);
    pcVar11 = s_TimeOfDaySettings3_0062bb38;
  }
  else {
    if (iVar2 == 3) {
      uVar3 = FUN_00477bd0(s_MorphColor4_0062bb7c);
      uStack_7c = FUN_00477bd0(&DAT_0062b780);
      uStack_78 = FUN_00477bd0(&DAT_0062bb74);
      uVar5 = FUN_00477bd0(s_TimeOfDaySettings4_0062bb60);
      local_80 = CONCAT31(local_80._1_3_,1);
      goto LAB_004043af;
    }
    uVar3 = FUN_00477bd0(s_MorphColor_0062af40);
    uStack_7c = FUN_00477bd0(&DAT_0062b790);
    uStack_78 = FUN_00477bd0(&DAT_0062bb9c);
    pcVar11 = s_TimeOfDaySettings_0062bb88;
  }
  uVar5 = FUN_00477bd0(pcVar11);
  local_80 = local_80 & 0xffffff00;
LAB_004043af:
  FUN_00478b20(s_NightTimeForVehicleLighting_0062baf4,local_80);
  FUN_004e5030(uVar5);
  FUN_004b8360();
  FUN_004b77a0(uVar3,1);
  FUN_004b8470(*(undefined4 *)(*(int *)(iVar6 + 0x5c) + 8));
  FUN_004fa680();
  FUN_004fa7e0(uStack_7c);
  FUN_00404690(extraout_ECX);
  FUN_0048b790();
  iVar2 = FUN_00404680();
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  FUN_004fa6a0(iVar2);
  local_80 = *(uint *)(param_1 + 0x10);
  if (*(char *)(param_1 + 0x48) == '\0') {
    uStack_7c = *(undefined4 *)(param_1 + 0x38);
  }
  else {
    uStack_7c = 0;
  }
  local_6c = *(undefined4 *)(param_1 + 0x34);
  uStack_60 = thunk_FUN_00480530();
  uStack_68 = local_6c;
  uStack_64 = uStack_7c;
  uStack_5c = local_80;
  uStack_58 = 0;
  FUN_004d6d30(&uStack_68,uStack_78);
  FUN_004e4f60();
  FUN_004e5030(uVar5);
  FUN_004e53b0(*(undefined4 *)(*(int *)(iVar6 + 0x5c) + 8),1);
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  if (*(char *)(param_1 + 0x48) == '\0') {
    uStack_78 = *(undefined4 *)(param_1 + 0x38);
  }
  else {
    uStack_78 = 0;
  }
  local_6c = *(undefined4 *)(param_1 + 0x34);
  uStack_60 = thunk_FUN_00480530();
  uStack_68 = local_6c;
  uStack_64 = uStack_78;
  uStack_58 = 0;
  uStack_5c = uVar3;
  iVar6 = FUN_004be0d0(*(undefined4 *)(*(int *)(iVar6 + 0x5c) + 8),&uStack_68);
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  puVar10 = *(undefined4 **)(param_1 + 0x60);
  if ((puVar10 != (undefined4 *)0x0) &&
     (iVar2 = puVar10[1], puVar10[1] = iVar2 + -1, iVar2 + -1 == 0)) {
    puVar10[1] = 0xffffffff;
    (**(code **)*puVar10)(1);
  }
  *(int *)(param_1 + 0x60) = iVar6;
  FUN_00477bd0(&DAT_0062baf0);
  uVar1 = FUN_00478b20(s_EnableCatchup_0062bae0,*(undefined1 *)(param_1 + 0x78));
  *(undefined1 *)(param_1 + 0x78) = uVar1;
  uVar3 = FUN_00478e30(s_CatchupDistance_0062bad0,*(undefined4 *)(param_1 + 0x7c));
  *(undefined4 *)(param_1 + 0x7c) = uVar3;
  fVar7 = (float10)FUN_00478ca0(s_CatchUpMinimumRatio_0062babc,*(undefined4 *)(param_1 + 0x80));
  *(float *)(param_1 + 0x80) = (float)fVar7;
  iVar2 = CONCAT22(uStack_2e,uStack_30);
  iVar6 = iVar2 + (uint)uStack_2c * 4;
  if (iVar2 != iVar6) {
    do {
      FUN_0041bdb0(0);
      iVar2 = iVar2 + 4;
    } while (iVar2 != iVar6);
    iVar2 = CONCAT22(uStack_2e,uStack_30);
  }
  FUN_00479a20(iVar2,(uint)uStack_2a << 2);
  uStack_2c = 0;
  uStack_2a = 0;
  iVar6 = iStack_38 + (uint)uStack_34 * 4;
  uStack_30 = 0;
  uStack_2e = 0;
  for (iVar2 = iStack_38; iVar2 != iVar6; iVar2 = iVar2 + 4) {
    FUN_0041bdb0(0);
  }
  FUN_00479a20(iStack_38,(uint)uStack_32 << 2);
  uStack_34 = 0;
  uStack_32 = 0;
  iStack_38 = 0;
  ppuStack_40 = &PTR_FUN_00608338;
  FUN_004b83b0();
  if (unaff_EBX != (undefined4 *)0x0) {
    iVar6 = unaff_EBX[1];
    unaff_EBX[1] = iVar6 + -1;
    if (iVar6 + -1 == 0) {
      unaff_EBX[1] = -1;
      (**(code **)*unaff_EBX)(1);
    }
  }
  FUN_00475e70();
  FUN_00475e70();
  return;
}


