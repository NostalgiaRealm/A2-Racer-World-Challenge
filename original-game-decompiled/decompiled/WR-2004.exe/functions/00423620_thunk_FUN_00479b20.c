
/* ==== thunk_FUN_00479b20 @ 00423620 ==== 
 * signature: undefined thunk_FUN_00479b20(void)
 * body: 00423620-00423624
 * thunk to: FUN_00479b20
 */

void thunk_FUN_00479b20(undefined4 param_1)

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
  FUN_0047baa0(param_1);
  return;
}


