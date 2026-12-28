
/* ==== FUN_004eff70 @ 004eff70 ==== 
 * signature: undefined FUN_004eff70(void)
 * body: 004eff70-004efff7
 */

int * __thiscall FUN_004eff70(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *unaff_retaddr;
  
  uVar2 = param_3;
  iVar4 = FUN_004797f0(s_Effect_00646a64);
  if (iVar4 != 0) {
    cVar3 = FUN_0047a860(s_NewRandomSeed_00646a54,0);
    if (cVar3 != '\0') {
      FUN_004a1070();
    }
  }
  iVar4 = *param_1;
  uVar5 = FUN_004774b0(&param_3,s_DeformerBend_d_006479b4,param_1[3]);
  piVar6 = (int *)(**(code **)(iVar4 + 0x14))(uVar5);
  FUN_004780a0();
  (**(code **)(*piVar6 + 0x48))(unaff_retaddr,uVar2);
  FUN_004f04f0(unaff_retaddr,uVar2);
  if (unaff_retaddr != (undefined4 *)0x0) {
    piVar1 = unaff_retaddr + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*unaff_retaddr)(1);
    }
  }
  return piVar6;
}


