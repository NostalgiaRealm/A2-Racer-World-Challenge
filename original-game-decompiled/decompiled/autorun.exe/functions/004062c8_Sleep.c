
/* ==== KERNEL32.DLL::Sleep @ 004062c8 ==== 
 * signature: void __stdcall Sleep(DWORD dwMilliseconds)
 * body: 004062c8-004062cd
 * thunk to: KERNEL32.DLL::Sleep
 */

void __stdcall Sleep(DWORD dwMilliseconds)

{
                    /* WARNING: Could not recover jumptable at 0x004062c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Sleep(dwMilliseconds);
  return;
}


