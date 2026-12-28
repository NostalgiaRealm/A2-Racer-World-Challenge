
/* ==== USER32.DLL::CreatePopupMenu @ 00406568 ==== 
 * signature: HMENU __stdcall CreatePopupMenu(void)
 * body: 00406568-0040656d
 * thunk to: USER32.DLL::CreatePopupMenu
 */

HMENU __stdcall CreatePopupMenu(void)

{
  HMENU pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406568. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = CreatePopupMenu();
  return pHVar1;
}


