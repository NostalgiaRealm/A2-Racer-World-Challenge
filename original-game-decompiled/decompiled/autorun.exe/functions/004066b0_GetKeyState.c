
/* ==== USER32.DLL::GetKeyState @ 004066b0 ==== 
 * signature: SHORT __stdcall GetKeyState(int nVirtKey)
 * body: 004066b0-004066b5
 * thunk to: USER32.DLL::GetKeyState
 */

SHORT __stdcall GetKeyState(int nVirtKey)

{
  SHORT SVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004066b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SVar1 = GetKeyState(nVirtKey);
  return SVar1;
}


