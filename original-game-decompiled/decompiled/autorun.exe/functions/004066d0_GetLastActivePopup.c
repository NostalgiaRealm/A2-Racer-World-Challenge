
/* ==== USER32.DLL::GetLastActivePopup @ 004066d0 ==== 
 * signature: HWND __stdcall GetLastActivePopup(HWND hWnd)
 * body: 004066d0-004066d5
 * thunk to: USER32.DLL::GetLastActivePopup
 */

HWND __stdcall GetLastActivePopup(HWND hWnd)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004066d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetLastActivePopup(hWnd);
  return pHVar1;
}


