
/* ==== USER32.DLL::GetActiveWindow @ 00406640 ==== 
 * signature: HWND __stdcall GetActiveWindow(void)
 * body: 00406640-00406645
 * thunk to: USER32.DLL::GetActiveWindow
 */

HWND __stdcall GetActiveWindow(void)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406640. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetActiveWindow();
  return pHVar1;
}


