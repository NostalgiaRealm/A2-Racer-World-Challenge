
/* ==== USER32.DLL::IsWindowVisible @ 004067f0 ==== 
 * signature: BOOL __stdcall IsWindowVisible(HWND hWnd)
 * body: 004067f0-004067f5
 * thunk to: USER32.DLL::IsWindowVisible
 */

BOOL __stdcall IsWindowVisible(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004067f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsWindowVisible(hWnd);
  return BVar1;
}


