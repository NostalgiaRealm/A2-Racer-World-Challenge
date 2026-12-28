
/* ==== USER32.DLL::EnumWindows @ 00406618 ==== 
 * signature: BOOL __stdcall EnumWindows(WNDENUMPROC lpEnumFunc, LPARAM lParam)
 * body: 00406618-0040661d
 * thunk to: USER32.DLL::EnumWindows
 */

BOOL __stdcall EnumWindows(WNDENUMPROC lpEnumFunc,LPARAM lParam)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406618. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = EnumWindows(lpEnumFunc,lParam);
  return BVar1;
}


