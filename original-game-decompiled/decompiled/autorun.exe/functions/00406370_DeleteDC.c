
/* ==== GDI32.DLL::DeleteDC @ 00406370 ==== 
 * signature: BOOL __stdcall DeleteDC(HDC hdc)
 * body: 00406370-00406375
 * thunk to: GDI32.DLL::DeleteDC
 */

BOOL __stdcall DeleteDC(HDC hdc)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406370. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DeleteDC(hdc);
  return BVar1;
}


