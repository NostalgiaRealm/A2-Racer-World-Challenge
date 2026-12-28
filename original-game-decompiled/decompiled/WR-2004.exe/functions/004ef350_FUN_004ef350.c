
/* ==== FUN_004ef350 @ 004ef350 ==== 
 * signature: undefined FUN_004ef350(void)
 * body: 004ef350-004ef3ed
 */

int * __thiscall FUN_004ef350(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *unaff_retaddr;
  
  uVar6 = param_3;
  iVar3 = FUN_004774d0(s_Effect_00638620);
  if (iVar3 != 0) {
    cVar2 = FUN_00478510(s_NewRandomSeed_00638610,0);
    if (cVar2 != '\0') {
      FUN_0049ed10();
    }
  }
  iVar3 = *param_1;
  uVar4 = FUN_00475330(&param_3,s_EffectParticleSystem_d_00639a70,param_1[3]);
  piVar5 = (int *)(**(code **)(iVar3 + 0x14))(uVar4);
  FUN_00475e70();
  FUN_004f0b40(unaff_retaddr,uVar6,param_3,0);
  (**(code **)(*piVar5 + 0x48))(unaff_retaddr,uVar6);
  uVar6 = (**(code **)(*piVar5 + 0x4c))();
  FUN_0049e830(uVar6);
  if (unaff_retaddr != (undefined4 *)0x0) {
    piVar1 = unaff_retaddr + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*unaff_retaddr)(1);
    }
  }
  return piVar5;
}


