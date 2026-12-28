
/* ==== USER32.DLL::DestroyMenu @ 004065a8 ==== 
 * signature: BOOL __stdcall DestroyMenu(HMENU hMenu)
 * body: 004065a8-004065ad
 * thunk to: USER32.DLL::DestroyMenu
 */

BOOL __stdcall DestroyMenu(HMENU hMenu)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004065a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DestroyMenu(hMenu);
  return BVar1;
}


