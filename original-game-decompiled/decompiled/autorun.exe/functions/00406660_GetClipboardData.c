
/* ==== USER32.DLL::GetClipboardData @ 00406660 ==== 
 * signature: HANDLE __stdcall GetClipboardData(UINT uFormat)
 * body: 00406660-00406665
 * thunk to: USER32.DLL::GetClipboardData
 */

HANDLE __stdcall GetClipboardData(UINT uFormat)

{
  HANDLE pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406660. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = GetClipboardData(uFormat);
  return pvVar1;
}


