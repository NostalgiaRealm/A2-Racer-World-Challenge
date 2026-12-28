
/* ==== KERNEL32.DLL::SetEndOfFile @ 00406298 ==== 
 * signature: BOOL __stdcall SetEndOfFile(HANDLE hFile)
 * body: 00406298-0040629d
 * thunk to: KERNEL32.DLL::SetEndOfFile
 */

BOOL __stdcall SetEndOfFile(HANDLE hFile)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00406298. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetEndOfFile(hFile);
  return BVar1;
}


