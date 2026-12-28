
/* ==== USER32.DLL::SetCapture @ 004068d0 ==== 
 * signature: HWND __stdcall SetCapture(HWND hWnd)
 * body: 004068d0-004068d5
 * thunk to: USER32.DLL::SetCapture
 */

HWND __stdcall SetCapture(HWND hWnd)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004068d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = SetCapture(hWnd);
  return pHVar1;
}


