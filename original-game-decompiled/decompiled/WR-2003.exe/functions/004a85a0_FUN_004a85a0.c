
/* ==== FUN_004a85a0 @ 004a85a0 ==== 
 * signature: undefined FUN_004a85a0(void)
 * body: 004a85a0-004a85ef
 */

undefined1 __fastcall FUN_004a85a0(int *param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int unaff_ESI;
  int *local_4;
  
  local_4 = param_1;
  (**(code **)(*param_1 + 0xc))(&local_4,4);
  uVar2 = FUN_00423d90(unaff_ESI + 1);
  uVar1 = (**(code **)(*param_1 + 0xc))(uVar2,unaff_ESI + 1);
  FUN_00478130(uVar2);
  FUN_00423dd0(uVar2);
  return uVar1;
}


