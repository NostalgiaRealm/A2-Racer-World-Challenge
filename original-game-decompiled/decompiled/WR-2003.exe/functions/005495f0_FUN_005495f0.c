
/* ==== FUN_005495f0 @ 005495f0 ==== 
 * signature: undefined FUN_005495f0(void)
 * body: 005495f0-0054962e
 */

undefined4 __fastcall FUN_005495f0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  FUN_00477f50(s_Goals_006449dc);
  (**(code **)(*param_1 + 100))();
  iVar2 = (int)param_1 + 6;
  (**(code **)(*param_1 + 100))(iVar2);
  uVar1 = FUN_00479ef0(iVar2);
  FUN_004780a0();
  return uVar1;
}


