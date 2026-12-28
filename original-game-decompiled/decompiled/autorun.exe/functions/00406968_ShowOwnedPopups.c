
/* ==== USER32.DLL::ShowOwnedPopups @ 00406968 ==== 
 * signature: BOOL __stdcall ShowOwnedPopups(HWND hWnd, BOOL fShow)
 * body: 00406968-0040696d
 * thunk to: USER32.DLL::ShowOwnedPopups
 */

BOOL __stdcall ShowOwnedPopups(HWND hWnd,BOOL fShow)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406968. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ShowOwnedPopups(hWnd,fShow);
  return BVar1;
}


