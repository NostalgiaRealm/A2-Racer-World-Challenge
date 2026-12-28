
/* ==== USER32.DLL::RemoveMenu @ 004068a0 ==== 
 * signature: BOOL __stdcall RemoveMenu(HMENU hMenu, UINT uPosition, UINT uFlags)
 * body: 004068a0-004068a5
 * thunk to: USER32.DLL::RemoveMenu
 */

BOOL __stdcall RemoveMenu(HMENU hMenu,UINT uPosition,UINT uFlags)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004068a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = RemoveMenu(hMenu,uPosition,uFlags);
  return BVar1;
}


