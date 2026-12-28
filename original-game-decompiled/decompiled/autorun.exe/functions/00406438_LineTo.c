
/* ==== GDI32.DLL::LineTo @ 00406438 ==== 
 * signature: BOOL __stdcall LineTo(HDC hdc, int x, int y)
 * body: 00406438-0040643d
 * thunk to: GDI32.DLL::LineTo
 */

BOOL __stdcall LineTo(HDC hdc,int x,int y)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406438. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = LineTo(hdc,x,y);
  return BVar1;
}


