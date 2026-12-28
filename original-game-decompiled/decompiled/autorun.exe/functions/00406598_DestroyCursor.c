
/* ==== USER32.DLL::DestroyCursor @ 00406598 ==== 
 * signature: BOOL __stdcall DestroyCursor(HCURSOR hCursor)
 * body: 00406598-0040659d
 * thunk to: USER32.DLL::DestroyCursor
 */

BOOL __stdcall DestroyCursor(HCURSOR hCursor)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406598. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DestroyCursor(hCursor);
  return BVar1;
}


