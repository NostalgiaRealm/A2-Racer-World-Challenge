
/* ==== FUN_0040b1a0 @ 0040b1a0 ==== 
 * signature: undefined FUN_0040b1a0(void)
 * body: 0040b1a0-0040b4ee
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_0040b1a0(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  float *pfVar3;
  float10 fVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int *piVar7;
  undefined1 local_38 [4];
  int local_34;
  undefined1 local_30 [4];
  undefined4 *local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_2c = param_1;
  FUN_00477f50(&DAT_006633a4);
  FUN_00551280(local_38);
  FUN_004780a0();
  param_1[4] = 0;
  FUN_004dcef0();
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0x3dcccccd;
  param_1[9] = 0;
  param_1[10] = 0xffffffff;
  param_1[0xb] = param_2;
  *param_1 = &PTR_FUN_006149bc;
  if (DAT_00638c50 == '\0') {
    return param_1;
  }
  FUN_00477f50(&DAT_0063953c);
  FUN_00477f50(s_marker_ini_0063a47c);
  piVar7 = &local_34;
  puVar6 = local_38;
  puVar5 = local_30;
  thunk_FUN_004825b0(puVar5,puVar6,piVar7);
  FUN_00482570(puVar5,puVar6,piVar7);
  FUN_004780a0();
  FUN_004780a0();
  thunk_FUN_004825b0();
  if (DAT_006645ec == 0) {
    iVar1 = FUN_0047bbc0(0x20);
    if (iVar1 == 0) {
      DAT_006645ec = 0;
    }
    else {
      DAT_006645ec = FUN_004784c0();
    }
  }
  FUN_00478970(local_30);
  FUN_00479ef0(s_COLOR_0063a474);
  FUN_00479e00(&param_2,s_COLOR_0063a474,s_ok_color_0063a460,s_1_1_1_0063a46c);
  FUN_0047c060(&param_2);
  fVar4 = (float10)FUN_0047c080(local_18 + 6,local_14,0);
  _DAT_00663360 = (float)fVar4;
  fVar4 = (float10)FUN_0047c080(local_18 + 6,local_14,1);
  _DAT_00663364 = (float)fVar4;
  fVar4 = (float10)FUN_0047c080(local_18 + 6,local_14,2);
  _DAT_00663368 = (float)fVar4;
  _DAT_0066336c = 0x3f800000;
  uVar2 = FUN_00479e00(&local_34,s_COLOR_0063a474,s_damage_color_0063a450,s_1_1_1_0063a46c);
  FUN_004780e0(uVar2);
  FUN_004780a0();
  FUN_0047c060(&param_2);
  fVar4 = (float10)FUN_0047c080(local_20 + 6,local_1c,0);
  _DAT_00663348 = (float)fVar4;
  fVar4 = (float10)FUN_0047c080(local_20 + 6,local_1c,1);
  _DAT_0066334c = (float)fVar4;
  fVar4 = (float10)FUN_0047c080(local_20 + 6,local_1c,2);
  _DAT_00663354 = 0x3f800000;
  _DAT_00663350 = (float)fVar4;
  iVar1 = 0;
  local_4 = 1.0;
  pfVar3 = (float *)&DAT_006631b0;
  do {
    iVar1 = iVar1 + 1;
    FUN_004774b0(&local_34,s_marker_color__d_0063a440,iVar1);
    uVar2 = FUN_00479e00(local_38,s_COLOR_0063a474,local_34 + 6,s_1_1_1_0063a46c);
    FUN_004780e0(uVar2);
    FUN_004780a0();
    FUN_0047c060(&param_2);
    fVar4 = (float10)FUN_0047c080(local_28 + 6,local_24,0);
    local_10 = (float)fVar4;
    fVar4 = (float10)FUN_0047c080(local_28 + 6,local_24,1);
    local_c = (float)fVar4;
    fVar4 = (float10)FUN_0047c080(local_28 + 6,local_24,2);
    local_8 = (float)fVar4;
    if ((0x6631af < (int)pfVar3) && (pfVar3 < &DAT_00663250)) {
      *pfVar3 = local_10;
      pfVar3[1] = local_c;
      pfVar3[2] = local_8;
      pfVar3[3] = local_4;
    }
    FUN_004780a0();
    FUN_004780a0();
    pfVar3 = pfVar3 + 4;
  } while ((int)pfVar3 < 0x663250);
  DAT_00638c50 = 0;
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  return local_2c;
}


