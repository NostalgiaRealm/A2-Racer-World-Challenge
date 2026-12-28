
/* ==== FUN_00529c0a @ 00529c0a ==== 
 * signature: undefined FUN_00529c0a(void)
 * body: 00529c0a-00529c63
 */

undefined1 __fastcall FUN_00529c0a(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 local_14;
  
  piVar1 = (int *)FUN_00533250();
  iVar2 = (**(code **)(*piVar1 + 0x28))();
  FUN_00533250();
  iVar3 = FUN_00533ac0();
  if ((iVar3 == 0) && (*(int *)(param_1 + 0xa4) < iVar2)) {
    local_14 = 1;
  }
  else {
    local_14 = 0;
  }
  return local_14;
}


