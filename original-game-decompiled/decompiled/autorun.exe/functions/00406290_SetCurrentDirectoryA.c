
/* ==== KERNEL32.DLL::SetCurrentDirectoryA @ 00406290 ==== 
 * signature: BOOL __stdcall SetCurrentDirectoryA(LPCSTR lpPathName)
 * body: 00406290-00406295
 * thunk to: KERNEL32.DLL::SetCurrentDirectoryA
 */

BOOL __stdcall SetCurrentDirectoryA(LPCSTR lpPathName)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406290. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetCurrentDirectoryA(lpPathName);
  return BVar1;
}


