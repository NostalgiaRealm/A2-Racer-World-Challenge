
/* ==== FUN_004a3040 @ 004a3040 ==== 
 * signature: undefined FUN_004a3040(void)
 * body: 004a3040-004a3654
 */

void __thiscall FUN_004a3040(int param_1,int param_2)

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
  
  iVar1 = FUN_004797f0(PTR_s_Lighting_00642004);
  if (iVar1 != 0) {
    pfVar8 = &local_4;
    FUN_0047a670(s_MaxNumShadows_00642bec,&DAT_0063f830);
    FUN_0047b470(pfVar8);
    uVar2 = FUN_00477620();
    *(undefined4 *)(param_1 + 0x58) = uVar2;
    FUN_004780a0();
    pfVar8 = &local_4;
    FUN_0047a670(s_ReceiveRuntimeNetImmerseLighting_00642bc8,&DAT_0063f830);
    FUN_0047b470(pfVar8);
    iVar3 = FUN_00477620();
    *(char *)(param_1 + 0x34) = '\x01' - (iVar3 != 1);
    FUN_004780a0();
    pfVar8 = &local_1c;
    FUN_0047a670(PTR_s_ShadowMode_0064200c,s_DynamicTexture_00642bb8);
    FUN_0047b470(pfVar8);
    iVar3 = __strcmpi((char *)((int)local_1c + 6),s_DynamicTexture_00642bb8);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    else {
      iVar3 = __strcmpi((char *)((int)local_1c + 6),&DAT_00642064);
      if (iVar3 == 0) {
        *(undefined4 *)(param_1 + 0x20) = 1;
      }
    }
    pfVar8 = &local_20;
    FUN_0047a670(PTR_s_ShadowType_00642008,PTR_s_Volume_00642018);
    FUN_0047b470(pfVar8);
    iVar3 = __strcmpi((char *)((int)local_20 + 6),PTR_s_Volume_00642018);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x1c) = 3;
    }
    else {
      iVar3 = __strcmpi((char *)((int)local_20 + 6),PTR_DAT_00642014);
      if (iVar3 == 0) {
        *(undefined4 *)(param_1 + 0x1c) = 1;
      }
      else {
        iVar3 = __strcmpi((char *)((int)local_20 + 6),PTR_DAT_00642010);
        if (iVar3 == 0) {
          *(undefined4 *)(param_1 + 0x1c) = 2;
        }
      }
    }
    FUN_004780a0();
    FUN_004780a0();
  }
  FUN_00477f50(&DAT_006633a4);
  FUN_00477f50(&DAT_006633a4);
  local_4 = 0.0;
  local_8 = 0.0;
  FUN_00477f50(&DAT_006633a4);
  local_1c = 25.0;
  local_20 = 53.0;
  if (iVar1 != 0) {
    pfVar8 = &local_4;
    FUN_0047a670(s_FakeShadowMapCasterAxis_X_00642b9c,&DAT_0063f830);
    FUN_0047b470(pfVar8);
    FUN_00477610();
    FUN_004780a0();
    pfVar8 = &local_4;
    FUN_0047a670(s_FakeShadowMapCasterAxis_Y_00642b80,&DAT_0063f9b4);
    FUN_0047b470(pfVar8);
    FUN_00477610();
    FUN_004780a0();
    pfVar8 = &local_4;
    FUN_0047a670(s_FakeShadowMapCasterAxis_Z_00642b64,&DAT_0063f830);
    FUN_0047b470(pfVar8);
    FUN_00477610();
    FUN_004780a0();
    pfVar8 = &local_4;
    FUN_0047a670(s_FakeShadowMapCastAxis_X_00642b4c,&DAT_0063f830);
    FUN_0047b470(pfVar8);
    FUN_00477610();
    FUN_004780a0();
    pfVar8 = &local_4;
    FUN_0047a670(s_FakeShadowMapCastAxis_Y_00642b34,&DAT_0063f830);
    FUN_0047b470(pfVar8);
    FUN_00477610();
    FUN_004780a0();
    pfVar8 = &local_4;
    FUN_0047a670(s_FakeShadowMapCastAxis_Z_00642b1c,&DAT_0063f99c);
    FUN_0047b470(pfVar8);
    FUN_00477610();
    FUN_004780a0();
    pfVar8 = &local_4;
    FUN_0047a670(s_FakeShadowMapCasterWidth_00642afc,&DAT_00642b18);
    FUN_0047b470(pfVar8);
    fVar6 = (float10)FUN_00477610();
    local_1c = (float)fVar6;
    FUN_004780a0();
    pfVar8 = &local_4;
    FUN_0047a670(s_FakeShadowMapCasterHeight_00642adc,&DAT_00642af8);
    FUN_0047b470(pfVar8);
    fVar6 = (float10)FUN_00477610();
    local_20 = (float)fVar6;
    FUN_004780a0();
    pfVar8 = &local_4;
    FUN_0047a670(s_FakeShadowMapURL_00642ac8,&DAT_006633a4);
    uVar2 = FUN_0047b470(pfVar8);
    FUN_004780e0(uVar2);
    FUN_004780a0();
    pfVar8 = &local_4;
    FUN_0047a670(s_ShadowNif_00642ab0,s_shadow_nif_00642abc);
    uVar2 = FUN_0047b470(pfVar8);
    FUN_004780e0(uVar2);
    FUN_004780a0();
    pfVar8 = &local_4;
    FUN_0047a670(s_ShadowNodeName_00642a94,s_ShadowNode_00642aa4);
    uVar2 = FUN_0047b470(pfVar8);
    FUN_004780e0(uVar2);
    FUN_004780a0();
    pfVar8 = &local_8;
    FUN_0047a670(s_ShadowMinHeight_00642a80,&DAT_00642a90);
    FUN_0047b470(pfVar8);
    fVar6 = (float10)FUN_00477610();
    local_4 = (float)fVar6;
    FUN_004780a0();
    puVar9 = local_c;
    FUN_0047a670(s_ShadowMaxHeight_00642a70,&DAT_0063f9b0);
    FUN_0047b470(puVar9);
    fVar6 = (float10)FUN_00477610();
    local_8 = (float)fVar6;
    FUN_004780a0();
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
      FUN_00477f50(s_Bitmaps_00640908);
      puVar9 = local_10;
      puVar4 = &param_2;
      puVar7 = local_c;
      FUN_004825b0(puVar7,puVar4,puVar9);
      FUN_00482570(puVar7,puVar4,puVar9);
      FUN_004780a0();
      puVar9 = local_c;
      FUN_0060d890(puVar9);
      uVar2 = FUN_0048a460(puVar9);
      FUN_004780a0();
    }
    iVar1 = FUN_00423d90(0xd8);
    if (iVar1 == 0) {
      iVar1 = 0;
      fRam0000004c = local_1c;
      fRam00000050 = local_20;
    }
    else if (*(int *)(param_1 + 0x5c) == 0) {
      iVar1 = FUN_006084d0(uVar2,0);
      *(float *)(iVar1 + 0x4c) = local_1c;
      *(float *)(iVar1 + 0x50) = local_20;
    }
    else {
      iVar1 = FUN_006084d0(uVar2,*(undefined4 *)(*(int *)(param_1 + 0x5c) + 8));
      *(float *)(iVar1 + 0x4c) = local_1c;
      *(float *)(iVar1 + 0x50) = local_20;
    }
  }
  else {
    if (*(int *)(param_1 + 0x1c) != 3) goto LAB_004a3631;
    uVar2 = 0;
    if (*(short *)(param_2 + 2) != 0) {
      FUN_00477f50(s_Bitmaps_00640908);
      puVar9 = local_c;
      puVar4 = &param_2;
      puVar7 = local_10;
      FUN_004825b0(puVar7,puVar4,puVar9);
      FUN_00482570(puVar7,puVar4,puVar9);
      FUN_004780a0();
      puVar9 = local_10;
      FUN_0060d890(puVar9);
      uVar2 = FUN_0048a460(puVar9);
      FUN_004780a0();
    }
    iVar1 = FUN_00423d90(0x2e8);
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
      iVar1 = FUN_0060f880(local_14,local_18,local_4,local_8,uVar2,uVar5);
    }
    *(float *)(iVar1 + 0x4c) = local_1c;
    *(float *)(iVar1 + 0x50) = local_20;
  }
  *(int *)(param_1 + 0x18) = iVar1;
LAB_004a3631:
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  return;
}


