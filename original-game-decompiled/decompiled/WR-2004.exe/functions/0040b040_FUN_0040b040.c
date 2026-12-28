
/* ==== FUN_0040b040 @ 0040b040 ==== 
 * signature: undefined FUN_0040b040(void)
 * body: 0040b040-0040b38f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __thiscall FUN_0040b040(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  float *pfVar4;
  float10 fVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  int *piVar8;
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
  FUN_00475d20(&DAT_00654ebc);
  FUN_0054ba10(local_38);
  FUN_00475e70();
  param_1[4] = 0;
  FUN_004bdac0();
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0x3dcccccd;
  param_1[9] = 0;
  param_1[10] = 0xffffffff;
  param_1[0xb] = param_2;
  *param_1 = &PTR_FUN_006089c8;
  if (DAT_0062ac50 == '\0') {
    return param_1;
  }
  FUN_00475d20(&DAT_0062b508);
  FUN_00475d20(s_marker_ini_0062c3ec);
  piVar8 = &local_34;
  puVar7 = local_38;
  puVar6 = local_30;
  thunk_FUN_00480530(puVar6,puVar7,piVar8);
  FUN_004804f0(puVar6,puVar7,piVar8);
  FUN_00475e70();
  FUN_00475e70();
  thunk_FUN_00480530();
  if (DAT_006560b8 == 0) {
    iVar1 = FUN_00479a60(0x20);
    if (iVar1 == 0) {
      DAT_006560b8 = 0;
    }
    else {
      DAT_006560b8 = FUN_00476280();
    }
  }
  FUN_004766f0(local_30);
  FUN_00477bd0(s_COLOR_0062c3e4);
  FUN_00477af0(&param_2,s_COLOR_0062c3e4,s_ok_color_0062c3d0,s_1_1_1_0062c3dc);
  FUN_00479ef0(&param_2);
  fVar5 = (float10)FUN_00479f10(local_18 + 6,local_14,0);
  _DAT_00654e78 = (float)fVar5;
  fVar5 = (float10)FUN_00479f10(local_18 + 6,local_14,1);
  _DAT_00654e7c = (float)fVar5;
  fVar5 = (float10)FUN_00479f10(local_18 + 6,local_14,2);
  _DAT_00654e80 = (float)fVar5;
  _DAT_00654e84 = 0x3f800000;
  uVar2 = FUN_00477af0(&local_34,s_COLOR_0062c3e4,s_damage_color_0062c3c0,s_1_1_1_0062c3dc);
  FUN_00475eb0(uVar2);
  FUN_00475e70();
  FUN_00479ef0(&param_2);
  fVar5 = (float10)FUN_00479f10(local_20 + 6,local_1c,0);
  _DAT_00654e60 = (float)fVar5;
  fVar5 = (float10)FUN_00479f10(local_20 + 6,local_1c,1);
  _DAT_00654e64 = (float)fVar5;
  fVar5 = (float10)FUN_00479f10(local_20 + 6,local_1c,2);
  _DAT_00654e68 = (float)fVar5;
  _DAT_00654e6c = 0x3f800000;
  local_4 = 1.0;
  pfVar4 = (float *)&DAT_00654cd0;
  uVar3 = 0;
  do {
    FUN_00475330(&local_34,s_marker_color__d_0062c3b0,uVar3 + 1);
    uVar2 = FUN_00477af0(local_38,s_COLOR_0062c3e4,local_34 + 6,s_1_1_1_0062c3dc);
    FUN_00475eb0(uVar2);
    FUN_00475e70();
    FUN_00479ef0(&param_2);
    fVar5 = (float10)FUN_00479f10(local_28 + 6,local_24,0);
    local_10 = (float)fVar5;
    fVar5 = (float10)FUN_00479f10(local_28 + 6,local_24,1);
    local_c = (float)fVar5;
    fVar5 = (float10)FUN_00479f10(local_28 + 6,local_24,2);
    local_8 = (float)fVar5;
    if ((0x654ccf < (int)pfVar4) && (uVar3 < 10)) {
      *pfVar4 = local_10;
      pfVar4[1] = local_c;
      pfVar4[2] = local_8;
      pfVar4[3] = local_4;
    }
    FUN_00475e70();
    FUN_00475e70();
    pfVar4 = pfVar4 + 4;
    uVar3 = uVar3 + 1;
  } while ((int)pfVar4 < 0x654d70);
  DAT_0062ac50 = 0;
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  return local_2c;
}


