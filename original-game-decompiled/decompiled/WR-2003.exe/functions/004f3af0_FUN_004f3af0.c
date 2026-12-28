
/* ==== FUN_004f3af0 @ 004f3af0 ==== 
 * signature: undefined FUN_004f3af0(void)
 * body: 004f3af0-004f3b8d
 */

int * __thiscall FUN_004f3af0(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 *unaff_retaddr;
  
  uVar6 = param_3;
  iVar3 = FUN_004797f0(s_Effect_00646a64);
  if (iVar3 != 0) {
    cVar2 = FUN_0047a860(s_NewRandomSeed_00646a54,0);
    if (cVar2 != '\0') {
      FUN_004a1070();
    }
  }
  iVar3 = *param_1;
  uVar4 = FUN_004774b0(&param_3,s_EffectParticleSystem_d_00647ed4,param_1[3]);
  piVar5 = (int *)(**(code **)(iVar3 + 0x14))(uVar4);
  FUN_004780a0();
  FUN_004f5360(unaff_retaddr,uVar6,param_3,0);
  (**(code **)(*piVar5 + 0x48))(unaff_retaddr,uVar6);
  uVar6 = (**(code **)(*piVar5 + 0x4c))();
  FUN_004a0b50(uVar6);
  if (unaff_retaddr != (undefined4 *)0x0) {
    piVar1 = unaff_retaddr + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*unaff_retaddr)(1);
    }
  }
  return piVar5;
}


