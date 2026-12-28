
/* ==== USER32.DLL::WindowFromPoint @ 004069c8 ==== 
 * signature: HWND __stdcall WindowFromPoint(POINT Point)
 * body: 004069c8-004069cd
 * thunk to: USER32.DLL::WindowFromPoint
 */

HWND __stdcall WindowFromPoint(POINT Point)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004069c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = WindowFromPoint(Point);
  return pHVar1;
}


