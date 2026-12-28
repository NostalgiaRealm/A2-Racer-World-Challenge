
/* ==== KERNEL32.DLL::SetEvent @ 004062a8 ==== 
 * signature: BOOL __stdcall SetEvent(HANDLE hEvent)
 * body: 004062a8-004062ad
 * thunk to: KERNEL32.DLL::SetEvent
 */

BOOL __stdcall SetEvent(HANDLE hEvent)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004062a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetEvent(hEvent);
  return BVar1;
}


