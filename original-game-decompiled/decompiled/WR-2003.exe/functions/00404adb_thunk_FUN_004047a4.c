
/* ==== thunk_FUN_004047a4 @ 00404adb ==== 
 * signature: undefined thunk_FUN_004047a4(void)
 * body: 00404adb-00404adf
 * thunk to: FUN_004047a4
 */

void thunk_FUN_004047a4(void)

{
  char *pcVar1;
  char unaff_BL;
  uint unaff_EDI;
  
  pcVar1 = (char *)(unaff_EDI * 2 + 0x5e);
  *pcVar1 = *pcVar1 + unaff_BL + CARRY4(unaff_EDI,unaff_EDI);
  return;
}


