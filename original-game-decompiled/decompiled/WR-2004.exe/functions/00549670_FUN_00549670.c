
/* ==== FUN_00549670 @ 00549670 ==== 
 * signature: undefined FUN_00549670(void)
 * body: 00549670-005496a7
 */

undefined4 __fastcall FUN_00549670(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  FUN_00475d20(s_Goals_00636634);
  iVar1 = (int)param_1 + 6;
  (**(code **)(*param_1 + 100))(iVar1);
  uVar2 = FUN_00477bd0(iVar1);
  FUN_00475e70();
  return uVar2;
}


