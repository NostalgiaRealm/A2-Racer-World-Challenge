
/* ==== FUN_004f27b0 @ 004f27b0 ==== 
 * signature: undefined FUN_004f27b0(void)
 * body: 004f27b0-004f2911
 */

int * __fastcall FUN_004f27b0(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 unaff_retaddr;
  char *pcVar9;
  int local_c;
  undefined1 local_8 [4];
  undefined4 local_4;
  
  FUN_00475d20(s_EffectParticleSystem_00639a58);
  local_4 = FUN_0049b400(&local_c);
  FUN_00475e70();
  iVar4 = *(int *)(param_1 + 0x10);
  if (iVar4 != 0) {
    if (iVar4 == 1) {
      pcVar9 = s_CREATE_00639b54;
      goto LAB_004f2801;
    }
    if (iVar4 == 2) {
      pcVar9 = s_DESTROY_00639b64;
      goto LAB_004f2801;
    }
  }
  pcVar9 = &DAT_00639b4c;
LAB_004f2801:
  FUN_00475d20(pcVar9);
  FUN_00475330(local_8,s_EVENT_PARTICLE_SYSTEM__s_00639ba4,local_c + 6);
  FUN_00475e70();
  iVar4 = thunk_FUN_00479a60(0x118);
  if (iVar4 == 0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = (undefined4 *)FUN_0057e1a0();
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[1] = puVar5[1] + 1;
    }
  }
  uVar7 = *(undefined4 *)(param_1 + 0x18);
  uVar2 = *(undefined4 *)(param_1 + 8);
  iVar4 = FUN_004774d0(s_Effect_00638620);
  if (iVar4 != 0) {
    cVar3 = FUN_00478510(s_NewRandomSeed_00638610,0);
    if (cVar3 != '\0') {
      FUN_0049ed10();
    }
  }
  piVar6 = (int *)FUN_004a4810(local_8);
  FUN_004f0b40(puVar5,uVar7,unaff_retaddr,uVar2);
  (**(code **)(*piVar6 + 0x48))(puVar5,uVar7);
  uVar7 = (**(code **)(*piVar6 + 0x4c))();
  FUN_0049e830(uVar7);
  DAT_006573e8 = DAT_006573e8 + 1;
  if (DAT_006573e8 % 10 == 0) {
    uVar8 = piVar6[2] | 2;
  }
  else {
    uVar8 = piVar6[2] & 0xfffffffd;
  }
  piVar6[2] = uVar8;
  FUN_0049b750(piVar6);
  if (puVar5 != (undefined4 *)0x0) {
    piVar1 = puVar5 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar5)(1);
    }
  }
  FUN_00475e70();
  return piVar6;
}


