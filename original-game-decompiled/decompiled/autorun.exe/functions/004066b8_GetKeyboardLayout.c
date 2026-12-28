
/* ==== USER32.DLL::GetKeyboardLayout @ 004066b8 ==== 
 * signature: HKL __stdcall GetKeyboardLayout(DWORD idThread)
 * body: 004066b8-004066bd
 * thunk to: USER32.DLL::GetKeyboardLayout
 */

HKL __stdcall GetKeyboardLayout(DWORD idThread)

{
  HKL pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004066b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = GetKeyboardLayout(idThread);
  return pHVar1;
}


