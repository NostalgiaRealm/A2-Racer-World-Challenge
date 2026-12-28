
/* ==== KERNEL32.DLL::ReleaseMutex @ 00406288 ==== 
 * signature: BOOL __stdcall ReleaseMutex(HANDLE hMutex)
 * body: 00406288-0040628d
 * thunk to: KERNEL32.DLL::ReleaseMutex
 */

BOOL __stdcall ReleaseMutex(HANDLE hMutex)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406288. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = ReleaseMutex(hMutex);
  return BVar1;
}


