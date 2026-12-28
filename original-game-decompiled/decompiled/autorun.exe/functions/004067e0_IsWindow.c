
/* ==== USER32.DLL::IsWindow @ 004067e0 ==== 
 * signature: BOOL __stdcall IsWindow(HWND hWnd)
 * body: 004067e0-004067e5
 * thunk to: USER32.DLL::IsWindow
 */

BOOL __stdcall IsWindow(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004067e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsWindow(hWnd);
  return BVar1;
}


