
/* ==== USER32.DLL::SetClassLongA @ 004068d8 ==== 
 * signature: DWORD __stdcall SetClassLongA(HWND hWnd, int nIndex, LONG dwNewLong)
 * body: 004068d8-004068dd
 * thunk to: USER32.DLL::SetClassLongA
 */

DWORD __stdcall SetClassLongA(HWND hWnd,int nIndex,LONG dwNewLong)

{
  DWORD DVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004068d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DVar1 = SetClassLongA(hWnd,nIndex,dwNewLong);
  return DVar1;
}


