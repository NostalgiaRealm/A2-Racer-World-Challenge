
/* ==== USER32.DLL::IsIconic @ 004067d0 ==== 
 * signature: BOOL __stdcall IsIconic(HWND hWnd)
 * body: 004067d0-004067d5
 * thunk to: USER32.DLL::IsIconic
 */

BOOL __stdcall IsIconic(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004067d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsIconic(hWnd);
  return BVar1;
}


