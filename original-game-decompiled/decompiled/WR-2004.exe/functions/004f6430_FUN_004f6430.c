
/* ==== FUN_004f6430 @ 004f6430 ==== 
 * signature: undefined FUN_004f6430(void)
 * body: 004f6430-004f656a
 */

int * __thiscall FUN_004f6430(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *unaff_EBX;
  undefined4 *unaff_retaddr;
  undefined1 local_c [8];
  undefined1 auStack_4 [4];
  
  iVar4 = FUN_004774d0(s_Effect_00638620);
  if (iVar4 != 0) {
    cVar3 = FUN_00478510(s_NewRandomSeed_00638610,0);
    if (cVar3 != '\0') {
      FUN_0049ed10();
    }
  }
  iVar4 = *param_1;
  uVar5 = FUN_00475330(local_c,s_EffectTrail_d_0063a23c,param_1[3]);
  piVar6 = (int *)(**(code **)(iVar4 + 0x14))(uVar5);
  FUN_00475e70();
  (**(code **)(*piVar6 + 0x48))(unaff_retaddr,param_3);
  FUN_00489d70(auStack_4,unaff_retaddr,s_Effect_00638620,s_TargetName_006386a8,&DAT_00654ebc);
  iVar4 = FUN_004f5cd0(&stack0xffffffec,unaff_retaddr,auStack_4);
  iVar4 = FUN_004f5df0(*(undefined4 *)(iVar4 + 4));
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar2 = (undefined4 *)piVar6[0x27];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  piVar6[0x27] = iVar4;
  if ((unaff_EBX != (undefined4 *)0x0) &&
     (iVar4 = unaff_EBX[1], unaff_EBX[1] = iVar4 + -1, iVar4 + -1 == 0)) {
    (**(code **)*unaff_EBX)(1);
  }
  FUN_00475e70();
  FUN_00475e70();
  FUN_0049e4c0(unaff_retaddr,piVar6[0x24]);
  FUN_004f66e0(unaff_retaddr,param_3);
  uVar5 = (**(code **)(*piVar6 + 0x4c))();
  FUN_0049e830(uVar5);
  if (unaff_retaddr != (undefined4 *)0x0) {
    piVar1 = unaff_retaddr + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*unaff_retaddr)(1);
    }
  }
  return piVar6;
}


