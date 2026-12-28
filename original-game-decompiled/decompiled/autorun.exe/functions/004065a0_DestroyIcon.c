
/* ==== USER32.DLL::DestroyIcon @ 004065a0 ==== 
 * signature: BOOL __stdcall DestroyIcon(HICON hIcon)
 * body: 004065a0-004065a5
 * thunk to: USER32.DLL::DestroyIcon
 */

BOOL __stdcall DestroyIcon(HICON hIcon)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004065a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = DestroyIcon(hIcon);
  return BVar1;
}


