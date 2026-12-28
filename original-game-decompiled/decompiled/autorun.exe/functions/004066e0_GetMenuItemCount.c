
/* ==== USER32.DLL::GetMenuItemCount @ 004066e0 ==== 
 * signature: int __stdcall GetMenuItemCount(HMENU hMenu)
 * body: 004066e0-004066e5
 * thunk to: USER32.DLL::GetMenuItemCount
 */

int __stdcall GetMenuItemCount(HMENU hMenu)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004066e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = GetMenuItemCount(hMenu);
  return iVar1;
}


