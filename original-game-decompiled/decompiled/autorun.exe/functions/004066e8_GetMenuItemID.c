
/* ==== USER32.DLL::GetMenuItemID @ 004066e8 ==== 
 * signature: UINT __stdcall GetMenuItemID(HMENU hMenu, int nPos)
 * body: 004066e8-004066ed
 * thunk to: USER32.DLL::GetMenuItemID
 */

UINT __stdcall GetMenuItemID(HMENU hMenu,int nPos)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004066e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = GetMenuItemID(hMenu,nPos);
  return UVar1;
}


