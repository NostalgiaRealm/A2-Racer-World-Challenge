
/* ==== USER32.DLL::SetForegroundWindow @ 004068f0 ==== 
 * signature: BOOL __stdcall SetForegroundWindow(HWND hWnd)
 * body: 004068f0-004068f5
 * thunk to: USER32.DLL::SetForegroundWindow
 */

BOOL __stdcall SetForegroundWindow(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004068f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetForegroundWindow(hWnd);
  return BVar1;
}


