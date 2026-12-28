
/* ==== FUN_004a0bb0 @ 004a0bb0 ==== 
 * signature: undefined FUN_004a0bb0(void)
 * body: 004a0bb0-004a11ca
 */

void __thiscall FUN_004a0bb0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  float10 fVar6;
  undefined1 *puVar7;
  float *pfVar8;
  undefined1 *puVar9;
  float local_20;
  float local_1c;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  float local_8;
  float local_4;
  
  iVar1 = FUN_004774d0(PTR_s_Lighting_00633d08);
  if (iVar1 != 0) {
    pfVar8 = &local_4;
    FUN_00478330(s_MaxNumShadows_006348f4,&DAT_0063158c);
    FUN_00479110(pfVar8);
    uVar2 = FUN_00475480();
    *(undefined4 *)(param_1 + 0x58) = uVar2;
    FUN_00475e70();
    pfVar8 = &local_4;
    FUN_00478330(s_ReceiveRuntimeNetImmerseLighting_006348d0,&DAT_0063158c);
    FUN_00479110(pfVar8);
    iVar3 = FUN_00475480();
    *(char *)(param_1 + 0x34) = '\x01' - (iVar3 != 1);
    FUN_00475e70();
    pfVar8 = &local_1c;
    FUN_00478330(PTR_s_ShadowMode_00633d10,s_DynamicTexture_006348c0);
    FUN_00479110(pfVar8);
    iVar3 = __strcmpi((char *)((int)local_1c + 6),s_DynamicTexture_006348c0);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    else {
      iVar3 = __strcmpi((char *)((int)local_1c + 6),&DAT_00633d68);
      if (iVar3 == 0) {
        *(undefined4 *)(param_1 + 0x20) = 1;
      }
    }
    pfVar8 = &local_20;
    FUN_00478330(PTR_s_ShadowType_00633d0c,PTR_s_Volume_00633d1c);
    FUN_00479110(pfVar8);
    iVar3 = __strcmpi((char *)((int)local_20 + 6),PTR_s_Volume_00633d1c);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x1c) = 3;
    }
    else {
      iVar3 = __strcmpi((char *)((int)local_20 + 6),PTR_DAT_00633d18);
      if (iVar3 == 0) {
        *(undefined4 *)(param_1 + 0x1c) = 1;
      }
      else {
        iVar3 = __strcmpi((char *)((int)local_20 + 6),PTR_DAT_00633d14);
        if (iVar3 == 0) {
          *(undefined4 *)(param_1 + 0x1c) = 2;
        }
      }
    }
    FUN_00475e70();
    FUN_00475e70();
  }
  FUN_00475d20(&DAT_00654ebc);
  FUN_00475d20(&DAT_00654ebc);
  local_4 = 0.0;
  local_8 = 0.0;
  FUN_00475d20(&DAT_00654ebc);
  local_1c = 25.0;
  local_20 = 53.0;
  if (iVar1 != 0) {
    pfVar8 = &local_4;
    FUN_00478330(s_FakeShadowMapCasterAxis_X_006348a4,&DAT_0063158c);
    FUN_00479110(pfVar8);
    FUN_00475470();
    FUN_00475e70();
    pfVar8 = &local_4;
    FUN_00478330(s_FakeShadowMapCasterAxis_Y_00634888,&DAT_0063170c);
    FUN_00479110(pfVar8);
    FUN_00475470();
    FUN_00475e70();
    pfVar8 = &local_4;
    FUN_00478330(s_FakeShadowMapCasterAxis_Z_0063486c,&DAT_0063158c);
    FUN_00479110(pfVar8);
    FUN_00475470();
    FUN_00475e70();
    pfVar8 = &local_4;
    FUN_00478330(s_FakeShadowMapCastAxis_X_00634854,&DAT_0063158c);
    FUN_00479110(pfVar8);
    FUN_00475470();
    FUN_00475e70();
    pfVar8 = &local_4;
    FUN_00478330(s_FakeShadowMapCastAxis_Y_0063483c,&DAT_0063158c);
    FUN_00479110(pfVar8);
    FUN_00475470();
    FUN_00475e70();
    pfVar8 = &local_4;
    FUN_00478330(s_FakeShadowMapCastAxis_Z_00634824,&DAT_006316f4);
    FUN_00479110(pfVar8);
    FUN_00475470();
    FUN_00475e70();
    pfVar8 = &local_4;
    FUN_00478330(s_FakeShadowMapCasterWidth_00634804,&DAT_00634820);
    FUN_00479110(pfVar8);
    fVar6 = (float10)FUN_00475470();
    local_1c = (float)fVar6;
    FUN_00475e70();
    pfVar8 = &local_4;
    FUN_00478330(s_FakeShadowMapCasterHeight_006347e4,&DAT_00634800);
    FUN_00479110(pfVar8);
    fVar6 = (float10)FUN_00475470();
    local_20 = (float)fVar6;
    FUN_00475e70();
    pfVar8 = &local_4;
    FUN_00478330(s_FakeShadowMapURL_006347d0,&DAT_00654ebc);
    uVar2 = FUN_00479110(pfVar8);
    FUN_00475eb0(uVar2);
    FUN_00475e70();
    pfVar8 = &local_4;
    FUN_00478330(s_ShadowNif_006347b8,s_shadow_nif_006347c4);
    uVar2 = FUN_00479110(pfVar8);
    FUN_00475eb0(uVar2);
    FUN_00475e70();
    pfVar8 = &local_4;
    FUN_00478330(s_ShadowNodeName_0063479c,s_ShadowNode_006347ac);
    uVar2 = FUN_00479110(pfVar8);
    FUN_00475eb0(uVar2);
    FUN_00475e70();
    pfVar8 = &local_8;
    FUN_00478330(s_ShadowMinHeight_00634788,&DAT_00634798);
    FUN_00479110(pfVar8);
    fVar6 = (float10)FUN_00475470();
    local_4 = (float)fVar6;
    FUN_00475e70();
    puVar9 = local_c;
    FUN_00478330(s_ShadowMaxHeight_00634778,&DAT_00631708);
    FUN_00479110(puVar9);
    fVar6 = (float10)FUN_00475470();
    local_8 = (float)fVar6;
    FUN_00475e70();
  }
  if (2 < *(uint *)(param_1 + 0x58)) {
    *(undefined4 *)(param_1 + 0x58) = 2;
  }
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x10);
  puVar4 = (undefined4 *)(param_1 + 0x40);
  iVar1 = 2;
  do {
    puVar4[-1] = 0;
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4 = puVar4 + 3;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  if (*(int *)(param_1 + 0x1c) == 2) {
    uVar2 = 0;
    if (*(short *)(param_2 + 2) != 0) {
      FUN_00475d20(s_Bitmaps_006325f4);
      puVar9 = local_10;
      puVar4 = &param_2;
      puVar7 = local_c;
      FUN_00480530(puVar7,puVar4,puVar9);
      FUN_004804f0(puVar7,puVar4,puVar9);
      FUN_00475e70();
      puVar9 = local_c;
      FUN_00601380(puVar9);
      uVar2 = FUN_004883f0(puVar9);
      FUN_00475e70();
    }
    iVar1 = thunk_FUN_00479a60(0xd8);
    if (iVar1 == 0) {
      iVar1 = 0;
      fRam0000004c = local_1c;
      fRam00000050 = local_20;
    }
    else if (*(int *)(param_1 + 0x5c) == 0) {
      iVar1 = FUN_005fc220(uVar2,0);
      *(float *)(iVar1 + 0x4c) = local_1c;
      *(float *)(iVar1 + 0x50) = local_20;
    }
    else {
      iVar1 = FUN_005fc220(uVar2,*(undefined4 *)(*(int *)(param_1 + 0x5c) + 8));
      *(float *)(iVar1 + 0x4c) = local_1c;
      *(float *)(iVar1 + 0x50) = local_20;
    }
  }
  else {
    if (*(int *)(param_1 + 0x1c) != 3) goto LAB_004a11a7;
    uVar2 = 0;
    if (*(short *)(param_2 + 2) != 0) {
      FUN_00475d20(s_Bitmaps_006325f4);
      puVar9 = local_c;
      puVar4 = &param_2;
      puVar7 = local_10;
      FUN_00480530(puVar7,puVar4,puVar9);
      FUN_004804f0(puVar7,puVar4,puVar9);
      FUN_00475e70();
      puVar9 = local_10;
      FUN_00601380(puVar9);
      uVar2 = FUN_004883f0(puVar9);
      FUN_00475e70();
    }
    iVar1 = thunk_FUN_00479a60(0x2e8);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      if (*(int *)(param_1 + 0x5c) == 0) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(undefined4 *)(*(int *)(param_1 + 0x5c) + 8);
      }
      iVar1 = FUN_006032c0(local_14,local_18,local_4,local_8,uVar2,uVar5);
    }
    *(float *)(iVar1 + 0x4c) = local_1c;
    *(float *)(iVar1 + 0x50) = local_20;
  }
  *(int *)(param_1 + 0x18) = iVar1;
LAB_004a11a7:
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  return;
}


