
/* ==== KERNEL32.DLL::WinExec @ 004062e8 ==== 
 * signature: UINT __stdcall WinExec(LPCSTR lpCmdLine, UINT uCmdShow)
 * body: 004062e8-004062ed
 * thunk to: KERNEL32.DLL::WinExec
 */

UINT __stdcall WinExec(LPCSTR lpCmdLine,UINT uCmdShow)

{
  UINT UVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004062e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  UVar1 = WinExec(lpCmdLine,uCmdShow);
  return UVar1;
}


