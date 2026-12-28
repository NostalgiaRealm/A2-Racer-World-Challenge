
/* ==== USER32.DLL::GetCapture @ 00406648 ==== 
 * signature: HWND __stdcall GetCapture(void)
 * body: 00406648-0040664d
 * thunk to: USER32.DLL::GetCapture
 */

HWND __stdcall GetCapture(void)

{
  HWND pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406648. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetCapture();
  return pHVar1;
}


