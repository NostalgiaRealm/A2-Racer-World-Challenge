
/* ==== USER32.DLL::GetKeyboardState @ 004066c8 ==== 
 * signature: BOOL __stdcall GetKeyboardState(PBYTE lpKeyState)
 * body: 004066c8-004066cd
 * thunk to: USER32.DLL::GetKeyboardState
 */

BOOL __stdcall GetKeyboardState(PBYTE lpKeyState)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004066c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = GetKeyboardState(lpKeyState);
  return BVar1;
}


