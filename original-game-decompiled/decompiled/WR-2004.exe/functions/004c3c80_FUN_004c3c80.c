
/* ==== FUN_004c3c80 @ 004c3c80 ==== 
 * signature: undefined FUN_004c3c80(void)
 * body: 004c3c80-004c4239
 */

void __thiscall FUN_004c3c80(int param_1,undefined4 param_2,undefined4 *param_3)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_00475d20(s_Sound_0062bab4);
  FUN_00475cf0();
  FUN_00475cf0();
  FUN_00477bd0(s_General_0062bfa8);
  cVar1 = FUN_00478b20(s_DamageSoundEnabled_00636ab4,1);
  *(char *)(param_1 + 0xd8) = cVar1;
  puVar5 = param_3;
  if (cVar1 != '\0') {
    puVar9 = local_4;
    FUN_00478330(s_DamageSettings_00636a90,s_DamageSettings_ini_00636aa0);
    uVar3 = FUN_00479110(puVar9);
    FUN_00475eb0(uVar3);
    FUN_00475e70();
    puVar9 = local_8;
    puVar8 = local_10;
    puVar6 = local_4;
    FUN_00480530(puVar6,puVar8,puVar9);
    uVar3 = FUN_004804f0(puVar6,puVar8,puVar9);
    FUN_00475eb0(uVar3);
    FUN_00475e70();
    if (DAT_006560b8 == 0) {
      iVar4 = thunk_FUN_00479a60(0x20);
      if (iVar4 == 0) {
        DAT_006560b8 = 0;
      }
      else {
        DAT_006560b8 = FUN_00476280();
      }
    }
    puVar5 = param_3;
    puVar7 = param_3;
    uVar3 = FUN_004766f0(local_c);
    cVar1 = FUN_004c4280(uVar3,puVar7);
    if (cVar1 == '\0') goto LAB_004c4215;
  }
  cVar1 = FUN_00478b20(s_ParticleSoundEnabled_00636a78,1);
  *(char *)(param_1 + 0xd9) = cVar1;
  if (cVar1 != '\0') {
    puVar9 = local_4;
    FUN_00478330(s_ParticlesSettings_00636a4c,s_ParticlesSettings_ini_00636a60);
    uVar3 = FUN_00479110(puVar9);
    FUN_00475eb0(uVar3);
    FUN_00475e70();
    puVar9 = local_8;
    puVar8 = local_10;
    puVar6 = local_4;
    FUN_00480530(puVar6,puVar8,puVar9);
    uVar3 = FUN_004804f0(puVar6,puVar8,puVar9);
    FUN_00475eb0(uVar3);
    FUN_00475e70();
    if (DAT_006560b8 == 0) {
      iVar4 = thunk_FUN_00479a60(0x20);
      if (iVar4 == 0) {
        DAT_006560b8 = 0;
      }
      else {
        DAT_006560b8 = FUN_00476280();
      }
    }
    puVar7 = puVar5;
    uVar3 = FUN_004766f0(local_c);
    cVar1 = FUN_004c43a0(uVar3,puVar7);
    if (cVar1 == '\0') goto LAB_004c4215;
  }
  uVar2 = FUN_00478b20(s_UseNewCarEngineModel_00636a34,0);
  *(undefined1 *)(param_1 + 0x34) = uVar2;
  cVar1 = FUN_00478b20(s_EngineSoundEnabled_00636a20,1);
  *(char *)(param_1 + 0xda) = cVar1;
  if ((cVar1 != '\0') && (*(char *)(param_1 + 0x34) != '\0')) {
    puVar9 = local_4;
    FUN_00478330(s_EngineSettings_00636a00,s_DefCarSound_ini_00636a10);
    uVar3 = FUN_00479110(puVar9);
    FUN_00475eb0(uVar3);
    FUN_00475e70();
    puVar9 = local_8;
    puVar8 = local_10;
    puVar6 = local_4;
    FUN_00480530(puVar6,puVar8,puVar9);
    uVar3 = FUN_004804f0(puVar6,puVar8,puVar9);
    FUN_00475eb0(uVar3);
    FUN_00475e70();
    *(undefined4 *)(param_1 + 0x70) = *puVar5;
  }
  cVar1 = FUN_00478b20(s_SkidSoundEnabled_006369ec,1);
  *(char *)(param_1 + 0xdb) = cVar1;
  if (cVar1 != '\0') {
    puVar9 = local_4;
    FUN_00478330(s_SkidSettings_006369c8,s_SkidSettings_ini_006369d8);
    uVar3 = FUN_00479110(puVar9);
    FUN_00475eb0(uVar3);
    FUN_00475e70();
    puVar9 = local_8;
    puVar8 = local_10;
    puVar6 = local_4;
    FUN_00480530(puVar6,puVar8,puVar9);
    uVar3 = FUN_004804f0(puVar6,puVar8,puVar9);
    FUN_00475eb0(uVar3);
    FUN_00475e70();
    if (DAT_006560b8 == 0) {
      iVar4 = thunk_FUN_00479a60(0x20);
      if (iVar4 == 0) {
        DAT_006560b8 = 0;
      }
      else {
        DAT_006560b8 = FUN_00476280();
      }
    }
    puVar7 = puVar5;
    uVar3 = FUN_004766f0(local_c);
    FUN_004c5800(uVar3,puVar7);
    if (*(char *)(param_1 + 0x7c) == '\0') goto LAB_004c4215;
  }
  cVar1 = FUN_00478b20(s_HornSoundEnabled_006369b4,1);
  *(char *)(param_1 + 0xdc) = cVar1;
  if (cVar1 != '\0') {
    puVar9 = local_4;
    FUN_00478330(s_HornSettings_00636990,s_HornSettings_ini_006369a0);
    uVar3 = FUN_00479110(puVar9);
    FUN_00475eb0(uVar3);
    FUN_00475e70();
    puVar9 = local_8;
    puVar8 = local_10;
    puVar6 = local_4;
    FUN_00480530(puVar6,puVar8,puVar9);
    uVar3 = FUN_004804f0(puVar6,puVar8,puVar9);
    FUN_00475eb0(uVar3);
    FUN_00475e70();
    if (DAT_006560b8 == 0) {
      iVar4 = thunk_FUN_00479a60(0x20);
      if (iVar4 == 0) {
        DAT_006560b8 = 0;
      }
      else {
        DAT_006560b8 = FUN_00476280();
      }
    }
    puVar5 = *(undefined4 **)(param_1 + 0x9c);
    puVar7 = param_3;
    uVar3 = FUN_004766f0(local_c);
    (*(code *)*puVar5)(uVar3,puVar7);
    puVar5 = param_3;
    if (*(char *)(param_1 + 0xa4) == '\0') goto LAB_004c4215;
  }
  cVar1 = FUN_00478b20(s_EngineOnFireSoundEnabled_00636974,1);
  *(char *)(param_1 + 0xde) = cVar1;
  if (cVar1 != '\0') {
    puVar9 = local_4;
    FUN_00478330(s_EngineOnFireSettings_00636940,s_EngineOnFireSettings_ini_00636958);
    uVar3 = FUN_00479110(puVar9);
    FUN_00475eb0(uVar3);
    FUN_00475e70();
    puVar9 = local_8;
    puVar8 = local_10;
    puVar6 = local_4;
    FUN_00480530(puVar6,puVar8,puVar9);
    uVar3 = FUN_004804f0(puVar6,puVar8,puVar9);
    FUN_00475eb0(uVar3);
    FUN_00475e70();
    if (DAT_006560b8 == 0) {
      iVar4 = thunk_FUN_00479a60(0x20);
      if (iVar4 == 0) {
        DAT_006560b8 = 0;
      }
      else {
        DAT_006560b8 = FUN_00476280();
      }
    }
    puVar5 = *(undefined4 **)(param_1 + 0xa8);
    puVar7 = param_3;
    uVar3 = FUN_004766f0(local_c);
    (*(code *)*puVar5)(uVar3,puVar7);
    puVar5 = param_3;
    if (*(char *)(param_1 + 0xbc) == '\0') goto LAB_004c4215;
  }
  cVar1 = FUN_00478b20(s_TurboSoundEnabled_0063692c,1);
  *(char *)(param_1 + 0xdf) = cVar1;
  if (cVar1 != '\0') {
    puVar7 = &param_3;
    FUN_00478330(s_TurboSettings_00636908,s_TurboSettings_ini_00636918);
    uVar3 = FUN_00479110(puVar7);
    FUN_00475eb0(uVar3);
    FUN_00475e70();
    puVar9 = local_8;
    puVar8 = local_10;
    puVar7 = &param_3;
    FUN_00480530(puVar7,puVar8,puVar9);
    uVar3 = FUN_004804f0(puVar7,puVar8,puVar9);
    FUN_00475eb0(uVar3);
    FUN_00475e70();
    if (DAT_006560b8 == 0) {
      iVar4 = thunk_FUN_00479a60(0x20);
      if (iVar4 == 0) {
        DAT_006560b8 = 0;
      }
      else {
        DAT_006560b8 = FUN_00476280();
      }
    }
    puVar7 = *(undefined4 **)(param_1 + 0xc0);
    uVar3 = FUN_004766f0(local_c);
    (*(code *)*puVar7)(uVar3,puVar5);
    if (*(char *)(param_1 + 0xcc) == '\0') goto LAB_004c4215;
  }
  FUN_00476b90();
  *(undefined1 *)(param_1 + 4) = 1;
LAB_004c4215:
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  return;
}


