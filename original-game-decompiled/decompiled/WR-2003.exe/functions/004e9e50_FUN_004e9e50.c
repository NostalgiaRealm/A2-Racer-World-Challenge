
/* ==== FUN_004e9e50 @ 004e9e50 ==== 
 * signature: undefined FUN_004e9e50(void)
 * body: 004e9e50-004ea1fa
 */

void FUN_004e9e50(undefined4 param_1,undefined4 *param_2)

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
  puVar1 = (undefined4 *)FUN_00423d90(0x30);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_EffectBolt_00646db0);
    FUN_004a6c20(&param_2);
    FUN_004780a0();
    *puVar1 = &PTR_FUN_0061a024;
  }
  FUN_0049dd10(puVar1);
  puVar1 = (undefined4 *)FUN_00423d90(0x30);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_EffectGlowableTexture_00646d98);
    FUN_004a6c20(&param_2);
    FUN_004780a0();
    *puVar1 = &PTR_FUN_00619ff0;
  }
  FUN_0049dd10(puVar1);
  puVar1 = (undefined4 *)FUN_00423d90(0x30);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_EffectAnimatedCorona_00646d80);
    FUN_004a6c20(&param_2);
    FUN_004780a0();
    *puVar1 = &PTR_FUN_00619fbc;
  }
  FUN_0049dd10(puVar1);
  puVar1 = (undefined4 *)FUN_00423d90(0x30);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_EffectPlanetoid_00646d70);
    FUN_004a6c20(&param_2);
    FUN_004780a0();
    *puVar1 = &PTR_FUN_00619f88;
  }
  FUN_0049dd10(puVar1);
  puVar1 = (undefined4 *)FUN_00423d90(0x30);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_EffectTrail_00646d64);
    FUN_004a6c20(&param_2);
    FUN_004780a0();
    *puVar1 = &PTR_FUN_00619f54;
  }
  FUN_0049dd10(puVar1);
  puVar1 = (undefined4 *)FUN_00423d90(0x30);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_EffectAnimatedLight_00646d50);
    FUN_004a6c20(&param_2);
    FUN_004780a0();
    *puVar1 = &PTR_FUN_00619f20;
  }
  FUN_0049dd10(puVar1);
  puVar1 = (undefined4 *)FUN_00423d90(0x30);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_EffectAnimationController_00646d34);
    FUN_004a6c20(&param_2);
    FUN_004780a0();
    *puVar1 = &PTR_FUN_00619eec;
  }
  FUN_0049dd10(puVar1);
  puVar1 = (undefined4 *)FUN_00423d90(0x58);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_EffectPhysics_00646d24);
    FUN_004a6e30(&param_2);
    FUN_004780a0();
    *(undefined1 *)(puVar1 + 0x12) = local_10;
    puVar1[0x13] = uVar4;
    *puVar1 = &PTR_FUN_00619eb4;
    puVar1[0x14] = 0;
    puVar1[0x15] = 0;
  }
  puVar1[0x15] = local_4;
  puVar1[0x14] = uVar3;
  FUN_0049dd10(puVar1);
  puVar1 = (undefined4 *)FUN_00423d90(0x30);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_EffectAnimatedSound_00646d10);
    FUN_004a6c20(&param_2);
    FUN_004780a0();
    *puVar1 = &PTR_FUN_00619e80;
  }
  FUN_0049dd10(puVar1);
  puVar1 = (undefined4 *)FUN_00423d90(0x30);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_EffectDummy_00646d04);
    FUN_004a6c20(&param_2);
    FUN_004780a0();
    *puVar1 = &PTR_FUN_00619e4c;
  }
  FUN_0049dd10(puVar1);
  puVar1 = (undefined4 *)FUN_00423d90(0x34);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_00477f50(s_EffectRealTimeEnvMap_00646cec);
    FUN_004a6c20(&param_2);
    FUN_004780a0();
    FUN_004fbce0(0);
    *puVar1 = &PTR_FUN_00619e18;
  }
  FUN_0049dd10(puVar1);
  iVar2 = FUN_00423d90(0x38);
  if (iVar2 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = FUN_004f3950();
  }
  FUN_0049dd10(uVar4);
  iVar2 = FUN_00423d90(0x30);
  if (iVar2 != 0) {
    uVar4 = FUN_004efe90();
    FUN_0049dd10(uVar4);
    return;
  }
  FUN_0049dd10(0);
  return;
}


