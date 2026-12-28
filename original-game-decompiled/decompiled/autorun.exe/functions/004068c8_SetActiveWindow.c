
/* ==== USER32.DLL::SetActiveWindow @ 004068c8 ==== 
 * signature: HWND __stdcall SetActiveWindow(HWND hWnd)
 * body: 004068c8-004068cd
 * thunk to: USER32.DLL::SetActiveWindow
 */

HWND __stdcall SetActiveWindow(HWND hWnd)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004068c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = SetActiveWindow(hWnd);
  return pHVar1;
}


