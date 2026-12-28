
/* ==== USER32.DLL::GetDesktopWindow @ 00406688 ==== 
 * signature: HWND __stdcall GetDesktopWindow(void)
 * body: 00406688-0040668d
 * thunk to: USER32.DLL::GetDesktopWindow
 */

HWND __stdcall GetDesktopWindow(void)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406688. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetDesktopWindow();
  return pHVar1;
}


