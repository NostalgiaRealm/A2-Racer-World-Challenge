
/* ==== KERNEL32.DLL::GetVersion @ 00406200 ==== 
 * signature: DWORD __stdcall GetVersion(void)
 * body: 00406200-00406205
 * thunk to: KERNEL32.DLL::GetVersion
 */

DWORD __stdcall GetVersion(void)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406200. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = GetVersion();
  return DVar1;
}


