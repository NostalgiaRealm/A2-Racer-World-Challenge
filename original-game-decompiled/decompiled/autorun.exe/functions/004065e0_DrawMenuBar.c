
/* ==== USER32.DLL::DrawMenuBar @ 004065e0 ==== 
 * signature: BOOL __stdcall DrawMenuBar(HWND hWnd)
 * body: 004065e0-004065e5
 * thunk to: USER32.DLL::DrawMenuBar
 */

BOOL __stdcall DrawMenuBar(HWND hWnd)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004065e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DrawMenuBar(hWnd);
  return BVar1;
}


