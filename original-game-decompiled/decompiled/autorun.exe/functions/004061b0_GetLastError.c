
/* ==== KERNEL32.DLL::GetLastError @ 004061b0 ==== 
 * signature: DWORD __stdcall GetLastError(void)
 * body: 004061b0-004061b5
 * thunk to: KERNEL32.DLL::GetLastError
 */

DWORD __stdcall GetLastError(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004061b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetLastError();
  return DVar1;
}


