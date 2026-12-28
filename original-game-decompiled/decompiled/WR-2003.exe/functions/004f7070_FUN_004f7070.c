
/* ==== FUN_004f7070 @ 004f7070 ==== 
 * signature: undefined FUN_004f7070(void)
 * body: 004f7070-004f71d1
 */

int * __thiscall FUN_004f7070(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  char *pcVar9;
  int local_c;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  FUN_00477f50(s_EffectParticleSystem_00647ebc);
  local_4 = FUN_0049db10(&local_c);
  FUN_004780a0();
  iVar4 = *(int *)(param_1 + 0x10);
  if (iVar4 != 0) {
    if (iVar4 == 1) {
      pcVar9 = s_CREATE_00647fc4;
      goto LAB_004f70c1;
    }
    if (iVar4 == 2) {
      pcVar9 = s_DESTROY_00647fd4;
      goto LAB_004f70c1;
    }
  }
  pcVar9 = &DAT_00647fbc;
LAB_004f70c1:
  FUN_00477f50(pcVar9);
  FUN_004774b0(local_8,s_EVENT_PARTICLE_SYSTEM__s_00648014,local_c + 6);
  FUN_004780a0();
  iVar4 = FUN_00423d90(0x118);
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)FUN_00583ce0();
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[1] = puVar5[1] + 1;
    }
  }
  uVar7 = *(undefined4 *)(param_1 + 0x18);
  uVar2 = *(undefined4 *)(param_1 + 8);
  iVar4 = FUN_004797f0(s_Effect_00646a64);
  if (iVar4 != 0) {
    cVar3 = FUN_0047a860(s_NewRandomSeed_00646a54,0);
    if (cVar3 != '\0') {
      FUN_004a1070();
    }
  }
  piVar6 = (int *)FUN_004a6d40(local_8);
  FUN_004f5360(puVar5,uVar7,param_2,uVar2);
  (**(code **)(*piVar6 + 0x48))(puVar5,uVar7);
  uVar7 = (**(code **)(*piVar6 + 0x4c))();
  FUN_004a0b50(uVar7);
  DAT_0066595c = DAT_0066595c + 1;
  if (DAT_0066595c % 10 == 0) {
    uVar8 = piVar6[2] | 2;
  }
  else {
    uVar8 = piVar6[2] & 0xfffffffd;
  }
  piVar6[2] = uVar8;
  FUN_0049de60(piVar6);
  if (puVar5 != (undefined4 *)0x0) {
    piVar1 = puVar5 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar5)(1);
    }
  }
  FUN_004780a0();
  return piVar6;
}


