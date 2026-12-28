
/* ==== KERNEL32.DLL::MulDiv @ 00406278 ==== 
 * signature: int __stdcall MulDiv(int nNumber, int nNumerator, int nDenominator)
 * body: 00406278-0040627d
 * thunk to: KERNEL32.DLL::MulDiv
 */

int __stdcall MulDiv(int nNumber,int nNumerator,int nDenominator)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406278. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = MulDiv(nNumber,nNumerator,nDenominator);
  return iVar1;
}


