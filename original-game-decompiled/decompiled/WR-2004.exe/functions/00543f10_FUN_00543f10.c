
/* ==== FUN_00543f10 @ 00543f10 ==== 
 * signature: undefined FUN_00543f10(void)
 * body: 00543f10-00543f4e
 */

undefined4 __fastcall FUN_00543f10(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_00475d20(s_Goals_00636634);
  (**(code **)(*param_1 + 100))();
  iVar2 = (int)param_1 + 6;
  (**(code **)(*param_1 + 100))(iVar2);
  uVar1 = FUN_00477bd0(iVar2);
  FUN_00475e70();
  return uVar1;
}


