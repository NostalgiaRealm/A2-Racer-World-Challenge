
/* ==== USER32.DLL::IsRectEmpty @ 004067d8 ==== 
 * signature: BOOL __stdcall IsRectEmpty(RECT * lprc)
 * body: 004067d8-004067dd
 * thunk to: USER32.DLL::IsRectEmpty
 */

BOOL __stdcall IsRectEmpty(RECT *lprc)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004067d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = IsRectEmpty(lprc);
  return BVar1;
}


