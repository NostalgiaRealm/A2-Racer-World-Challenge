
/* ==== USER32.DLL::GetKeyNameTextA @ 004066a8 ==== 
 * signature: int __stdcall GetKeyNameTextA(LONG lParam, LPSTR lpString, int cchSize)
 * body: 004066a8-004066ad
 * thunk to: USER32.DLL::GetKeyNameTextA
 */

int __stdcall GetKeyNameTextA(LONG lParam,LPSTR lpString,int cchSize)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004066a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetKeyNameTextA(lParam,lpString,cchSize);
  return iVar1;
}


