
/* ==== FUN_004e5fd0 @ 004e5fd0 ==== 
 * signature: undefined FUN_004e5fd0(void)
 * body: 004e5fd0-004e60b2
 */

int * __thiscall FUN_004e5fd0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *unaff_retaddr;
  
  uVar5 = param_3;
  iVar3 = FUN_004774d0(s_Effect_00638620);
  if (iVar3 != 0) {
    cVar2 = FUN_00478510(s_NewRandomSeed_00638610,0);
    if (cVar2 != '\0') {
      FUN_0049ed10();
    }
  }
  FUN_00475330(&param_3,s__s__d_0063420c,s_EffectAnimationController_006388e0,
               *(undefined4 *)(param_1 + 0xc));
  piVar4 = (int *)FUN_004a4810(&param_3);
  (**(code **)(*piVar4 + 0x48))(unaff_retaddr,uVar5);
  FUN_0049e4c0(unaff_retaddr,piVar4[0x24]);
  FUN_004e6290(unaff_retaddr,unaff_retaddr);
  if ((short)piVar4[0x27] == 0) {
    *(undefined1 *)((int)piVar4 + 0xa3) = 0;
  }
  else {
    FUN_004e6570(uVar5,unaff_retaddr);
  }
  if (*(char *)((int)piVar4 + 0xa3) != '\0') {
    FUN_004a02a0(unaff_retaddr,1);
  }
  uVar5 = (**(code **)(*piVar4 + 0x4c))();
  FUN_0049e830(uVar5);
  FUN_00475e70();
  if (unaff_retaddr != (undefined4 *)0x0) {
    piVar1 = unaff_retaddr + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*unaff_retaddr)(1);
    }
  }
  return piVar4;
}


