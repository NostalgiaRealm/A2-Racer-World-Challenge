
/* ==== ADVAPI32.DLL::RegFlushKey @ 004060e0 ==== 
 * signature: LSTATUS __stdcall RegFlushKey(HKEY hKey)
 * body: 004060e0-004060e5
 * thunk to: ADVAPI32.DLL::RegFlushKey
 */

LSTATUS __stdcall RegFlushKey(HKEY hKey)

{
  LSTATUS LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004060e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = RegFlushKey(hKey);
  return LVar1;
}


