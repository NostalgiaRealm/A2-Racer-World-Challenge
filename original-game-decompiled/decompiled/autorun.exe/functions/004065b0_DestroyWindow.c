
/* ==== USER32.DLL::DestroyWindow @ 004065b0 ==== 
 * signature: BOOL __stdcall DestroyWindow(HWND hWnd)
 * body: 004065b0-004065b5
 * thunk to: USER32.DLL::DestroyWindow
 */

BOOL __stdcall DestroyWindow(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004065b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DestroyWindow(hWnd);
  return BVar1;
}


