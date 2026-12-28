
/* ==== FUN_004e8b80 @ 004e8b80 ==== 
 * signature: undefined FUN_004e8b80(void)
 * body: 004e8b80-004e8d66
 */

int * __thiscall FUN_004e8b80(int *param_1,undefined4 param_2,undefined4 param_3)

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
  
  iVar3 = FUN_004774d0(s_Effect_00638620);
  if (iVar3 != 0) {
    cVar2 = FUN_00478510(s_NewRandomSeed_00638610,0);
    if (cVar2 != '\0') {
      FUN_0049ed10();
    }
  }
  iVar3 = *param_1;
  uVar4 = FUN_00475330(local_c,s_EffectBolt_d_00638ed8,param_1[3]);
  piVar5 = (int *)(**(code **)(iVar3 + 0x14))(uVar4);
  FUN_00475e70();
  (**(code **)(*piVar5 + 0x48))(unaff_retaddr,param_3);
  FUN_0049e4c0(unaff_retaddr,piVar5[0x24]);
  uVar4 = FUN_00477bd0(&DAT_00638ed0);
  FUN_004e8f30(uVar4);
  FUN_00489d70(&iStack_4,unaff_retaddr,s_Effect_00638620,s_TargetName_006386a8,&DAT_00654ebc);
  if (*(short *)(iStack_4 + 2) != 0) {
    FUN_004f5cd0(&stack0xffffffec,unaff_retaddr,&iStack_4);
    iVar3 = FUN_004f5df0(unaff_EBX);
    if (iVar3 != 0) {
      FUN_0041b2e0(iVar3);
      FUN_004e5650(iVar3,0);
    }
    FUN_004e8d70();
  }
  FUN_00475e70();
  FUN_00489d70(&iStack_4,unaff_retaddr,s_Effect_00638620,s_SourceName_006386b4,&DAT_00654ebc);
  if (*(short *)(iStack_4 + 2) == 0) {
    FUN_0041b2e0(unaff_retaddr);
  }
  else {
    FUN_004f5cd0(&stack0xffffffec,unaff_retaddr,&iStack_4);
    iVar3 = FUN_004f5df0(unaff_EBX);
    if (iVar3 != 0) {
      FUN_0041b2e0(iVar3);
      FUN_004e5650(iVar3,0);
    }
    FUN_004e8d70();
  }
  FUN_00475e70();
  FUN_004e9690(unaff_retaddr,param_3);
  if (piVar5[0x27] != 0) {
    FUN_004a02a0(piVar5[0x27],1);
  }
  if ((piVar5[0x1b] == 0) || (piVar5[0xc] != 1)) {
    uVar4 = 0;
  }
  else {
    uVar4 = 1;
  }
  FUN_0049e830(uVar4);
  if (unaff_retaddr != (undefined4 *)0x0) {
    piVar1 = unaff_retaddr + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*unaff_retaddr)(1);
    }
  }
  return piVar5;
}


