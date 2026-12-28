
/* ==== USER32.DLL::GetSystemMetrics @ 00406750 ==== 
 * signature: int __stdcall GetSystemMetrics(int nIndex)
 * body: 00406750-00406755
 * thunk to: USER32.DLL::GetSystemMetrics
 */

int __stdcall GetSystemMetrics(int nIndex)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetSystemMetrics(nIndex);
  return iVar1;
}


