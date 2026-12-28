
/* ==== GDI32.DLL::Polyline @ 00406460 ==== 
 * signature: BOOL __stdcall Polyline(HDC hdc, POINT * apt, int cpt)
 * body: 00406460-00406465
 * thunk to: GDI32.DLL::Polyline
 */

BOOL __stdcall Polyline(HDC hdc,POINT *apt,int cpt)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406460. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = Polyline(hdc,apt,cpt);
  return BVar1;
}


