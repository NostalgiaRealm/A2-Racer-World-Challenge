
/* ==== FUN_004ed170 @ 004ed170 ==== 
 * signature: undefined FUN_004ed170(void)
 * body: 004ed170-004ed356
 */

int * __thiscall FUN_004ed170(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 unaff_EBX;
  undefined4 *unaff_retaddr;
  undefined1 local_c [8];
  int iStack_4;
  
  iVar3 = FUN_004797f0(s_Effect_00646a64);
  if (iVar3 != 0) {
    cVar2 = FUN_0047a860(s_NewRandomSeed_00646a54,0);
    if (cVar2 != '\0') {
      FUN_004a1070();
    }
  }
  iVar3 = *param_1;
  uVar4 = FUN_004774b0(local_c,s_EffectBolt_d_00647328,param_1[3]);
  piVar5 = (int *)(**(code **)(iVar3 + 0x14))(uVar4);
  FUN_004780a0();
  (**(code **)(*piVar5 + 0x48))(unaff_retaddr,param_3);
  FUN_004a07e0(unaff_retaddr,piVar5[0x24]);
  uVar4 = FUN_00479ef0(&DAT_00647320);
  FUN_004ed530(uVar4);
  FUN_0048bfe0(&iStack_4,unaff_retaddr,s_Effect_00646a64,s_TargetName_00646af0,&DAT_006633a4);
  if (*(short *)(iStack_4 + 2) != 0) {
    FUN_004fa6b0(&stack0xffffffec,unaff_retaddr,&iStack_4);
    iVar3 = FUN_004fa7e0(unaff_EBX);
    if (iVar3 != 0) {
      FUN_0041b740(iVar3);
      FUN_004e9ca0(iVar3,0);
    }
    FUN_004ed360();
  }
  FUN_004780a0();
  FUN_0048bfe0(&iStack_4,unaff_retaddr,s_Effect_00646a64,s_SourceName_00646afc,&DAT_006633a4);
  if (*(short *)(iStack_4 + 2) == 0) {
    FUN_0041b740(unaff_retaddr);
  }
  else {
    FUN_004fa6b0(&stack0xffffffec,unaff_retaddr,&iStack_4);
    iVar3 = FUN_004fa7e0(unaff_EBX);
    if (iVar3 != 0) {
      FUN_0041b740(iVar3);
      FUN_004e9ca0(iVar3,0);
    }
    FUN_004ed360();
  }
  FUN_004780a0();
  FUN_004edcd0(unaff_retaddr,param_3);
  if (piVar5[0x27] != 0) {
    FUN_004a26f0(piVar5[0x27],1);
  }
  if ((piVar5[0x1b] == 0) || (piVar5[0xc] != 1)) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  FUN_004a0b50(uVar4);
  if (unaff_retaddr != (undefined4 *)0x0) {
    piVar1 = unaff_retaddr + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*unaff_retaddr)(1);
    }
  }
  return piVar5;
}


