
/* ==== USER32.DLL::SetFocus @ 004068e8 ==== 
 * signature: HWND __stdcall SetFocus(HWND hWnd)
 * body: 004068e8-004068ed
 * thunk to: USER32.DLL::SetFocus
 */

HWND __stdcall SetFocus(HWND hWnd)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004068e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = SetFocus(hWnd);
  return pHVar1;
}


