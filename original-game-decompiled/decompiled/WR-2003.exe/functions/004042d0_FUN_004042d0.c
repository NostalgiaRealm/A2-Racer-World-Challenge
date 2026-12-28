
/* ==== FUN_004042d0 @ 004042d0 ==== 
 * signature: undefined FUN_004042d0(void)
 * body: 004042d0-0040478c
 */

void __fastcall FUN_004042d0(int param_1)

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
  
  FUN_00477f20();
  iVar6 = *(int *)(param_1 + 0x10);
  iVar2 = thunk_FUN_004825b0();
  uVar3 = FUN_00507f30();
  FUN_00478090(uVar3);
  FUN_00507b80(&local_80,0);
  iVar4 = FUN_004825b0();
  (**(code **)(**(int **)(iVar4 + 0xc) + 0x80))(1);
  local_6c = FUN_005587e1(iVar6,0,&CDaviGameLevel::RTTI_Type_Descriptor,
                          &CAppLevel::RTTI_Type_Descriptor,0);
  FUN_00477f50(s_Tracks_00639c00);
  puVar10 = &uStack_78;
  puVar9 = auStack_74;
  puVar8 = &uStack_7c;
  thunk_FUN_004825b0(puVar8,puVar9,puVar10);
  uVar3 = FUN_00482570(puVar8,puVar9,puVar10);
  FUN_004780e0(uVar3);
  FUN_004780a0();
  FUN_004780a0();
  FUN_004880d0(auStack_74,local_70,1);
  iVar2 = *(int *)(iVar2 + 0x430);
  if (iVar2 == 1) {
    uVar3 = FUN_00479ef0(s_MorphColor2_00639b8c);
    uStack_7c = FUN_00479ef0(&DAT_006397a4);
    uStack_78 = FUN_00479ef0(&DAT_00639b84);
    pcVar11 = s_TimeOfDaySettings2_00639b70;
  }
  else if (iVar2 == 2) {
    uVar3 = FUN_00479ef0(s_MorphColor3_00639bb4);
    uStack_7c = FUN_00479ef0(&DAT_006397b4);
    uStack_78 = FUN_00479ef0(&DAT_00639bac);
    pcVar11 = s_TimeOfDaySettings3_00639b98;
  }
  else {
    if (iVar2 == 3) {
      uVar3 = FUN_00479ef0(s_MorphColor4_00639bdc);
      uStack_7c = FUN_00479ef0(&DAT_006397c4);
      uStack_78 = FUN_00479ef0(&DAT_00639bd4);
      uVar5 = FUN_00479ef0(s_TimeOfDaySettings4_00639bc0);
      local_80 = CONCAT31(local_80._1_3_,1);
      goto LAB_004044c0;
    }
    uVar3 = FUN_00479ef0(s_MorphColor_00638f40);
    uStack_7c = FUN_00479ef0(&PTR_DAT_006397d4);
    uStack_78 = FUN_00479ef0(&DAT_00639bfc);
    pcVar11 = s_TimeOfDaySettings_00639be8;
  }
  uVar5 = FUN_00479ef0(pcVar11);
  local_80 = local_80 & 0xffffff00;
LAB_004044c0:
  FUN_0047ae80(s_NightTimeForVehicleLighting_00639b54,local_80);
  FUN_004e9610(uVar5);
  FUN_004bb880();
  FUN_004bacc0(uVar3,1);
  FUN_004bb9a0(*(undefined4 *)(*(int *)(iVar6 + 0x5c) + 8));
  FUN_004ff140();
  FUN_004ff2a0(uStack_7c);
  FUN_004047a0(extraout_ECX);
  FUN_004e1fc0();
  iVar2 = FUN_00404790();
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  FUN_004ff160(iVar2);
  local_80 = *(uint *)(param_1 + 0x10);
  if (*(char *)(param_1 + 0x48) == '\0') {
    uStack_7c = *(undefined4 *)(param_1 + 0x38);
  }
  else {
    uStack_7c = 0;
  }
  local_6c = *(undefined4 *)(param_1 + 0x34);
  uStack_60 = thunk_FUN_004825b0();
  uStack_68 = local_6c;
  uStack_64 = uStack_7c;
  uStack_5c = local_80;
  uStack_58 = 0;
  FUN_004dad80(&uStack_68,uStack_78);
  FUN_004e9530();
  FUN_004e9610(uVar5);
  FUN_004e99b0(*(undefined4 *)(*(int *)(iVar6 + 0x5c) + 8),1);
  uVar3 = *(undefined4 *)(param_1 + 0x10);
  if (*(char *)(param_1 + 0x48) == '\0') {
    uStack_78 = *(undefined4 *)(param_1 + 0x38);
  }
  else {
    uStack_78 = 0;
  }
  local_6c = *(undefined4 *)(param_1 + 0x34);
  uStack_60 = thunk_FUN_004825b0();
  uStack_68 = local_6c;
  uStack_64 = uStack_78;
  uStack_58 = 0;
  uStack_5c = uVar3;
  iVar6 = FUN_004c17d0(*(undefined4 *)(*(int *)(iVar6 + 0x5c) + 8),&uStack_68);
  if (iVar6 != 0) {
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + 1;
  }
  puVar10 = *(undefined4 **)(param_1 + 0x60);
  if (((puVar10 != (undefined4 *)0x0) &&
      (iVar2 = puVar10[1], puVar10[1] = iVar2 + -1, iVar2 + -1 == 0)) &&
     (puVar10[1] = 0xffffffff, puVar10 != (undefined4 *)0x0)) {
    (**(code **)*puVar10)(1);
  }
  *(int *)(param_1 + 0x60) = iVar6;
  FUN_00479ef0(&DAT_00639b50);
  uVar1 = FUN_0047ae80(s_EnableCatchup_00639b40,*(undefined1 *)(param_1 + 0x78));
  *(undefined1 *)(param_1 + 0x78) = uVar1;
  uVar3 = FUN_0047b190(s_CatchupDistance_00639b30,*(undefined4 *)(param_1 + 0x7c));
  *(undefined4 *)(param_1 + 0x7c) = uVar3;
  fVar7 = (float10)FUN_0047b000(s_CatchUpMinimumRatio_00639b1c,*(undefined4 *)(param_1 + 0x80));
  *(float *)(param_1 + 0x80) = (float)fVar7;
  iVar2 = CONCAT22(uStack_2e,uStack_30);
  iVar6 = iVar2 + (uint)uStack_2c * 4;
  if (iVar2 != iVar6) {
    do {
      FUN_0041c3a0(0);
      iVar2 = iVar2 + 4;
    } while (iVar2 != iVar6);
    iVar2 = CONCAT22(uStack_2e,uStack_30);
  }
  FUN_0047bb80(iVar2,(uint)uStack_2a << 2);
  uStack_2c = 0;
  uStack_2a = 0;
  iVar6 = iStack_38 + (uint)uStack_34 * 4;
  uStack_30 = 0;
  uStack_2e = 0;
  for (iVar2 = iStack_38; iVar2 != iVar6; iVar2 = iVar2 + 4) {
    FUN_0041c3a0(0);
  }
  FUN_0047bb80(iStack_38,(uint)uStack_32 << 2);
  uStack_34 = 0;
  uStack_32 = 0;
  iStack_38 = 0;
  ppuStack_40 = &PTR_FUN_00614338;
  FUN_004bb8d0();
  if (unaff_EBX != (undefined4 *)0x0) {
    iVar6 = unaff_EBX[1];
    unaff_EBX[1] = iVar6 + -1;
    if ((iVar6 + -1 == 0) && (unaff_EBX[1] = -1, unaff_EBX != (undefined4 *)0x0)) {
      (**(code **)*unaff_EBX)(1);
    }
  }
  FUN_004780a0();
  FUN_004780a0();
  return;
}


