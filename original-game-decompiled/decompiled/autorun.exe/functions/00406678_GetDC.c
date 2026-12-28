
/* ==== USER32.DLL::GetDC @ 00406678 ==== 
 * signature: HDC __stdcall GetDC(HWND hWnd)
 * body: 00406678-0040667d
 * thunk to: USER32.DLL::GetDC
 */

HDC __stdcall GetDC(HWND hWnd)

{
  HDC pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406678. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetDC(hWnd);
  return pHVar1;
}


