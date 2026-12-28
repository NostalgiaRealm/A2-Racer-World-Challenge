
/* ==== KERNEL32.DLL::GetThreadLocale @ 004061f0 ==== 
 * signature: LCID __stdcall GetThreadLocale(void)
 * body: 004061f0-004061f5
 * thunk to: KERNEL32.DLL::GetThreadLocale
 */

LCID __stdcall GetThreadLocale(void)

{
  LCID LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004061f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = GetThreadLocale();
  return LVar1;
}


