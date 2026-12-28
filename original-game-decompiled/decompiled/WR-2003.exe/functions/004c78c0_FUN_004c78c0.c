
/* ==== FUN_004c78c0 @ 004c78c0 ==== 
 * signature: undefined FUN_004c78c0(void)
 * body: 004c78c0-004c7e79
 */

void __thiscall FUN_004c78c0(int param_1,undefined4 param_2,undefined4 *param_3)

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
  
  FUN_00477f50(s_Sound_00639b14);
  FUN_00477f20();
  FUN_00477f20();
  FUN_00479ef0(s_General_0063a020);
  cVar1 = FUN_0047ae80(s_DamageSoundEnabled_00644e74,1);
  *(char *)(param_1 + 0xd8) = cVar1;
  puVar5 = param_3;
  if (cVar1 != '\0') {
    puVar9 = local_4;
    FUN_0047a670(s_DamageSettings_00644e50,s_DamageSettings_ini_00644e60);
    uVar3 = FUN_0047b470(puVar9);
    FUN_004780e0(uVar3);
    FUN_004780a0();
    puVar9 = local_8;
    puVar8 = local_10;
    puVar6 = local_4;
    FUN_004825b0(puVar6,puVar8,puVar9);
    uVar3 = FUN_00482570(puVar6,puVar8,puVar9);
    FUN_004780e0(uVar3);
    FUN_004780a0();
    if (DAT_006645ec == 0) {
      iVar4 = FUN_00423d90(0x20);
      if (iVar4 == 0) {
        DAT_006645ec = 0;
      }
      else {
        DAT_006645ec = FUN_004784c0();
      }
    }
    puVar5 = param_3;
    puVar7 = param_3;
    uVar3 = FUN_00478970(local_c);
    cVar1 = FUN_004c7ec0(uVar3,puVar7);
    if (cVar1 == '\0') goto LAB_004c7e55;
  }
  cVar1 = FUN_0047ae80(s_ParticleSoundEnabled_00644e38,1);
  *(char *)(param_1 + 0xd9) = cVar1;
  if (cVar1 != '\0') {
    puVar9 = local_4;
    FUN_0047a670(s_ParticlesSettings_00644e0c,s_ParticlesSettings_ini_00644e20);
    uVar3 = FUN_0047b470(puVar9);
    FUN_004780e0(uVar3);
    FUN_004780a0();
    puVar9 = local_8;
    puVar8 = local_10;
    puVar6 = local_4;
    FUN_004825b0(puVar6,puVar8,puVar9);
    uVar3 = FUN_00482570(puVar6,puVar8,puVar9);
    FUN_004780e0(uVar3);
    FUN_004780a0();
    if (DAT_006645ec == 0) {
      iVar4 = FUN_00423d90(0x20);
      if (iVar4 == 0) {
        DAT_006645ec = 0;
      }
      else {
        DAT_006645ec = FUN_004784c0();
      }
    }
    puVar7 = puVar5;
    uVar3 = FUN_00478970(local_c);
    cVar1 = FUN_004c7fe0(uVar3,puVar7);
    if (cVar1 == '\0') goto LAB_004c7e55;
  }
  uVar2 = FUN_0047ae80(s_UseNewCarEngineModel_00644df4,0);
  *(undefined1 *)(param_1 + 0x34) = uVar2;
  cVar1 = FUN_0047ae80(s_EngineSoundEnabled_00644de0,1);
  *(char *)(param_1 + 0xda) = cVar1;
  if ((cVar1 != '\0') && (*(char *)(param_1 + 0x34) != '\0')) {
    puVar9 = local_4;
    FUN_0047a670(s_EngineSettings_00644dc0,s_DefCarSound_ini_00644dd0);
    uVar3 = FUN_0047b470(puVar9);
    FUN_004780e0(uVar3);
    FUN_004780a0();
    puVar9 = local_8;
    puVar8 = local_10;
    puVar6 = local_4;
    FUN_004825b0(puVar6,puVar8,puVar9);
    uVar3 = FUN_00482570(puVar6,puVar8,puVar9);
    FUN_004780e0(uVar3);
    FUN_004780a0();
    *(undefined4 *)(param_1 + 0x70) = *puVar5;
  }
  cVar1 = FUN_0047ae80(s_SkidSoundEnabled_00644dac,1);
  *(char *)(param_1 + 0xdb) = cVar1;
  if (cVar1 != '\0') {
    puVar9 = local_4;
    FUN_0047a670(s_SkidSettings_00644d88,s_SkidSettings_ini_00644d98);
    uVar3 = FUN_0047b470(puVar9);
    FUN_004780e0(uVar3);
    FUN_004780a0();
    puVar9 = local_8;
    puVar8 = local_10;
    puVar6 = local_4;
    FUN_004825b0(puVar6,puVar8,puVar9);
    uVar3 = FUN_00482570(puVar6,puVar8,puVar9);
    FUN_004780e0(uVar3);
    FUN_004780a0();
    if (DAT_006645ec == 0) {
      iVar4 = FUN_00423d90(0x20);
      if (iVar4 == 0) {
        DAT_006645ec = 0;
      }
      else {
        DAT_006645ec = FUN_004784c0();
      }
    }
    puVar7 = puVar5;
    uVar3 = FUN_00478970(local_c);
    FUN_004c94d0(uVar3,puVar7);
    if (*(char *)(param_1 + 0x7c) == '\0') goto LAB_004c7e55;
  }
  cVar1 = FUN_0047ae80(s_HornSoundEnabled_00644d74,1);
  *(char *)(param_1 + 0xdc) = cVar1;
  if (cVar1 != '\0') {
    puVar9 = local_4;
    FUN_0047a670(s_HornSettings_00644d50,s_HornSettings_ini_00644d60);
    uVar3 = FUN_0047b470(puVar9);
    FUN_004780e0(uVar3);
    FUN_004780a0();
    puVar9 = local_8;
    puVar8 = local_10;
    puVar6 = local_4;
    FUN_004825b0(puVar6,puVar8,puVar9);
    uVar3 = FUN_00482570(puVar6,puVar8,puVar9);
    FUN_004780e0(uVar3);
    FUN_004780a0();
    if (DAT_006645ec == 0) {
      iVar4 = FUN_00423d90(0x20);
      if (iVar4 == 0) {
        DAT_006645ec = 0;
      }
      else {
        DAT_006645ec = FUN_004784c0();
      }
    }
    puVar5 = *(undefined4 **)(param_1 + 0x9c);
    puVar7 = param_3;
    uVar3 = FUN_00478970(local_c);
    (*(code *)*puVar5)(uVar3,puVar7);
    puVar5 = param_3;
    if (*(char *)(param_1 + 0xa4) == '\0') goto LAB_004c7e55;
  }
  cVar1 = FUN_0047ae80(s_EngineOnFireSoundEnabled_00644d34,1);
  *(char *)(param_1 + 0xde) = cVar1;
  if (cVar1 != '\0') {
    puVar9 = local_4;
    FUN_0047a670(s_EngineOnFireSettings_00644d00,s_EngineOnFireSettings_ini_00644d18);
    uVar3 = FUN_0047b470(puVar9);
    FUN_004780e0(uVar3);
    FUN_004780a0();
    puVar9 = local_8;
    puVar8 = local_10;
    puVar6 = local_4;
    FUN_004825b0(puVar6,puVar8,puVar9);
    uVar3 = FUN_00482570(puVar6,puVar8,puVar9);
    FUN_004780e0(uVar3);
    FUN_004780a0();
    if (DAT_006645ec == 0) {
      iVar4 = FUN_00423d90(0x20);
      if (iVar4 == 0) {
        DAT_006645ec = 0;
      }
      else {
        DAT_006645ec = FUN_004784c0();
      }
    }
    puVar5 = *(undefined4 **)(param_1 + 0xa8);
    puVar7 = param_3;
    uVar3 = FUN_00478970(local_c);
    (*(code *)*puVar5)(uVar3,puVar7);
    puVar5 = param_3;
    if (*(char *)(param_1 + 0xbc) == '\0') goto LAB_004c7e55;
  }
  cVar1 = FUN_0047ae80(s_TurboSoundEnabled_00644cec,1);
  *(char *)(param_1 + 0xdf) = cVar1;
  if (cVar1 != '\0') {
    puVar7 = &param_3;
    FUN_0047a670(s_TurboSettings_00644cc8,s_TurboSettings_ini_00644cd8);
    uVar3 = FUN_0047b470(puVar7);
    FUN_004780e0(uVar3);
    FUN_004780a0();
    puVar9 = local_8;
    puVar8 = local_10;
    puVar7 = &param_3;
    FUN_004825b0(puVar7,puVar8,puVar9);
    uVar3 = FUN_00482570(puVar7,puVar8,puVar9);
    FUN_004780e0(uVar3);
    FUN_004780a0();
    if (DAT_006645ec == 0) {
      iVar4 = FUN_00423d90(0x20);
      if (iVar4 == 0) {
        DAT_006645ec = 0;
      }
      else {
        DAT_006645ec = FUN_004784c0();
      }
    }
    puVar7 = *(undefined4 **)(param_1 + 0xc0);
    uVar3 = FUN_00478970(local_c);
    (*(code *)*puVar7)(uVar3,puVar5);
    if (*(char *)(param_1 + 0xcc) == '\0') goto LAB_004c7e55;
  }
  FUN_00478e90();
  *(undefined1 *)(param_1 + 4) = 1;
LAB_004c7e55:
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  return;
}


