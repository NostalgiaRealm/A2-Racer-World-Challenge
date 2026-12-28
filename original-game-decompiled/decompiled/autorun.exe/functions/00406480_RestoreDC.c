
/* ==== GDI32.DLL::RestoreDC @ 00406480 ==== 
 * signature: BOOL __stdcall RestoreDC(HDC hdc, int nSavedDC)
 * body: 00406480-00406485
 * thunk to: GDI32.DLL::RestoreDC
 */

BOOL __stdcall RestoreDC(HDC hdc,int nSavedDC)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406480. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = RestoreDC(hdc,nSavedDC);
  return BVar1;
}


