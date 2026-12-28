
/* ==== FUN_00479990 @ 00479990 ==== 
 * signature: undefined FUN_00479990(void)
 * body: 00479990-004799d0
 */

void FUN_00479990(undefined4 param_1,undefined4 *param_2)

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
  iVar1 = FUN_0047b940(param_1,param_2);
  if (iVar1 == 0) {
    *param_2 = 0;
  }
  return;
}


