
/* ==== GDI32.DLL::CreateCompatibleDC @ 00406330 ==== 
 * signature: HDC __stdcall CreateCompatibleDC(HDC hdc)
 * body: 00406330-00406335
 * thunk to: GDI32.DLL::CreateCompatibleDC
 */

HDC __stdcall CreateCompatibleDC(HDC hdc)

{
  HDC pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406330. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = CreateCompatibleDC(hdc);
  return pHVar1;
}


