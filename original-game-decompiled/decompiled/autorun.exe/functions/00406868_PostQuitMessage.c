
/* ==== USER32.DLL::PostQuitMessage @ 00406868 ==== 
 * signature: void __stdcall PostQuitMessage(int nExitCode)
 * body: 00406868-0040686d
 * thunk to: USER32.DLL::PostQuitMessage
 */

void __stdcall PostQuitMessage(int nExitCode)

{
                    /* WARNING: Could not recover jumptable at 0x00406868. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  PostQuitMessage(nExitCode);
  return;
}


