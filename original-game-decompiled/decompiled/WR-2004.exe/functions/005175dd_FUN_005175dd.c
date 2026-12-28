
/* ==== FUN_005175dd @ 005175dd ==== 
 * signature: undefined FUN_005175dd(void)
 * body: 005175dd-00517693
 */

void __fastcall FUN_005175dd(undefined4 param_1)

{
  int iVar1;
  undefined4 local_18;
  undefined4 local_14;
  
  iVar1 = thunk_FUN_00479a60(0x98);
  if (iVar1 == 0) {
    local_14 = 0;
  }
  else {
    local_14 = FUN_005249d4(param_1);
  }
  FUN_00538d20(local_14);
  iVar1 = thunk_FUN_00479a60(0xbc);
  if (iVar1 == 0) {
    local_18 = 0;
  }
  else {
    local_18 = FUN_00530acb(param_1);
  }
  FUN_00538d20(local_18);
  FUN_00538910();
  FUN_005195ac();
  FUN_00538910();
  FUN_005195ac();
  return;
}


