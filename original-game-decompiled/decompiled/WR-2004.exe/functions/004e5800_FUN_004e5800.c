
/* ==== FUN_004e5800 @ 004e5800 ==== 
 * signature: undefined FUN_004e5800(void)
 * body: 004e5800-004e5baa
 */

void FUN_004e5800(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 local_10;
  undefined4 local_4;
  
  uVar3 = 0;
  uVar4 = 0xffffffff;
  local_10 = 0;
  local_4 = 0;
  if (param_2 != (undefined4 *)0x0) {
    local_10 = (undefined1)*param_2;
    local_4 = param_2[3];
    uVar4 = param_2[1];
    uVar3 = param_2[2];
  }
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x30);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_EffectBolt_0063895c);
    FUN_004a46f0(&param_2);
    FUN_00475e70();
    *puVar1 = &PTR_FUN_0060e02c;
  }
  FUN_0049b5f0(puVar1);
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x30);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_EffectGlowableTexture_00638944);
    FUN_004a46f0(&param_2);
    FUN_00475e70();
    *puVar1 = &PTR_FUN_0060dff8;
  }
  FUN_0049b5f0(puVar1);
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x30);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_EffectAnimatedCorona_0063892c);
    FUN_004a46f0(&param_2);
    FUN_00475e70();
    *puVar1 = &PTR_FUN_0060dfc4;
  }
  FUN_0049b5f0(puVar1);
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x30);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_EffectPlanetoid_0063891c);
    FUN_004a46f0(&param_2);
    FUN_00475e70();
    *puVar1 = &PTR_FUN_0060df90;
  }
  FUN_0049b5f0(puVar1);
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x30);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_EffectTrail_00638910);
    FUN_004a46f0(&param_2);
    FUN_00475e70();
    *puVar1 = &PTR_FUN_0060df5c;
  }
  FUN_0049b5f0(puVar1);
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x30);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_EffectAnimatedLight_006388fc);
    FUN_004a46f0(&param_2);
    FUN_00475e70();
    *puVar1 = &PTR_FUN_0060df28;
  }
  FUN_0049b5f0(puVar1);
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x30);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_EffectAnimationController_006388e0);
    FUN_004a46f0(&param_2);
    FUN_00475e70();
    *puVar1 = &PTR_FUN_0060def4;
  }
  FUN_0049b5f0(puVar1);
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x58);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_EffectPhysics_006388d0);
    FUN_004a48e0(&param_2);
    FUN_00475e70();
    *(undefined1 *)(puVar1 + 0x12) = local_10;
    puVar1[0x13] = uVar4;
    *puVar1 = &PTR_FUN_0060debc;
    puVar1[0x14] = 0;
    puVar1[0x15] = 0;
  }
  puVar1[0x15] = local_4;
  puVar1[0x14] = uVar3;
  FUN_0049b5f0(puVar1);
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x30);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_EffectAnimatedSound_006388bc);
    FUN_004a46f0(&param_2);
    FUN_00475e70();
    *puVar1 = &PTR_FUN_0060de88;
  }
  FUN_0049b5f0(puVar1);
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x30);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_EffectDummy_006388b0);
    FUN_004a46f0(&param_2);
    FUN_00475e70();
    *puVar1 = &PTR_FUN_0060de54;
  }
  FUN_0049b5f0(puVar1);
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x34);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00475d20(s_EffectRealTimeEnvMap_00638898);
    FUN_004a46f0(&param_2);
    FUN_00475e70();
    FUN_004bf0d0(0);
    *puVar1 = &PTR_FUN_0060de20;
  }
  FUN_0049b5f0(puVar1);
  iVar2 = thunk_FUN_00479a60(0x38);
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_004ef230();
  }
  FUN_0049b5f0(uVar4);
  iVar2 = thunk_FUN_00479a60(0x30);
  if (iVar2 != 0) {
    uVar4 = FUN_004eb610();
    FUN_0049b5f0(uVar4);
    return;
  }
  FUN_0049b5f0(0);
  return;
}


