
/* ==== FUN_004eb770 @ 004eb770 ==== 
 * signature: undefined FUN_004eb770(void)
 * body: 004eb770-004eb7f7
 */

int * __thiscall FUN_004eb770(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *unaff_retaddr;
  
  uVar2 = param_3;
  iVar4 = FUN_004774d0(s_Effect_00638620);
  if (iVar4 != 0) {
    cVar3 = FUN_00478510(s_NewRandomSeed_00638610,0);
    if (cVar3 != '\0') {
      FUN_0049ed10();
    }
  }
  iVar4 = *param_1;
  uVar5 = FUN_00475330(&param_3,s_DeformerBend_d_00639568,param_1[3]);
  piVar6 = (int *)(**(code **)(iVar4 + 0x14))(uVar5);
  FUN_00475e70();
  (**(code **)(*piVar6 + 0x48))(unaff_retaddr,uVar2);
  FUN_004ebce0(unaff_retaddr,uVar2);
  if (unaff_retaddr != (undefined4 *)0x0) {
    piVar1 = unaff_retaddr + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*unaff_retaddr)(1);
    }
  }
  return piVar6;
}


