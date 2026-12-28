
/* ==== KERNEL32.DLL::SetThreadLocale @ 004062b8 ==== 
 * signature: BOOL __stdcall SetThreadLocale(LCID Locale)
 * body: 004062b8-004062bd
 * thunk to: KERNEL32.DLL::SetThreadLocale
 */

BOOL __stdcall SetThreadLocale(LCID Locale)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004062b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetThreadLocale(Locale);
  return BVar1;
}


