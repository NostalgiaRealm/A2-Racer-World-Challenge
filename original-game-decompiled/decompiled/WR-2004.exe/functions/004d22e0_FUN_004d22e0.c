
/* ==== FUN_004d22e0 @ 004d22e0 ==== 
 * signature: undefined FUN_004d22e0(void)
 * body: 004d22e0-004d23ca
 */

void __thiscall
FUN_004d22e0(int param_1,undefined4 *param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int local_4;
  
  local_4 = param_1;
  FUN_00475d20(s_Corona_0063423c);
  iVar2 = param_4;
  FUN_0049b400(&local_4);
  FUN_00475e70();
  uVar7 = 1;
  uVar4 = param_5;
  uVar5 = param_3;
  uVar6 = param_5;
  FUN_004bf620(&param_2);
  iVar2 = FUN_0049f750(uVar4,uVar5,iVar2,uVar6,uVar7);
  piVar1 = (int *)(param_1 + 0x1c);
  if (iVar2 == 0) {
    if (*piVar1 != 0) {
      FUN_00401e10();
    }
    *piVar1 = 0;
  }
  else {
    piVar3 = (int *)FUN_00479ca0(&param_5);
    param_4 = *piVar3;
    if (param_4 != 0) {
      *(int *)(param_4 + 4) = *(int *)(param_4 + 4) + 1;
    }
    FUN_0053eb80();
    FUN_0041b330(param_4);
    FUN_0041b5d0();
  }
  if (*piVar1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(*piVar1 + 8);
  }
  FUN_0049b750(uVar4);
  uVar4 = FUN_004d0610(param_1 + 8);
  *(undefined4 *)(param_1 + 0x10) = uVar4;
  if ((param_2 != (undefined4 *)0x0) &&
     (iVar2 = param_2[1], param_2[1] = iVar2 + -1, iVar2 + -1 == 0)) {
    (**(code **)*param_2)(1);
  }
  return;
}


