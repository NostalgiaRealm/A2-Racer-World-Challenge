
/* ==== thunk_FUN_00479a60 @ 004235e0 ==== 
 * signature: undefined thunk_FUN_00479a60(void)
 * body: 004235e0-004235e4
 * thunk to: FUN_00479a60
 */

void thunk_FUN_00479a60(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_00631c90 < 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (&DAT_006564e8)[DAT_00631c90];
  }
  if ((iVar1 == 0) && (DAT_006564e0 == 0)) {
    FUN_0047bcd0();
  }
  FUN_0047bae0(param_1);
  return;
}


